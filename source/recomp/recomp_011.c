#include "recomp.h"
#include "leaves.h"

void f_44c880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2420);
  /* 44c880 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44c881 mov ebx, ecx */ ebx = ecx;
  /* 44c883 mov ecx, dword ptr [0x958058] */ ecx = LD32((uint32_t)(0x958058u));
  /* 44c889 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c88b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c88c je 0x44c894 */ if (zf) { goto L_44c894; }
  /* 44c88e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44c890 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c892 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c894u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_44c894:
  /* 44c894 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c895 mov dword ptr [0x958058], 0 */ ST32((uint32_t)(0x958058u), 0x0u);
  /* 44c89f lea esi, [ebx + 0xac] */ esi = (uint32_t)(ebx + 0xacu);
  /* 44c8a5 mov edi, 3 */ edi = 0x3u;
  /* 44c8aa lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_44c8b0:
  /* 44c8b0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 44c8b2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c8b3 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 44c8b9 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c8bc call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x44c8c1u); f_5d6f20(c); RC_CHECKRET(0x44c8c1u, 0x5d6f20u, 0x44c8c1u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c8c1 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 44c8c7 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44c8ca dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44c8cb jne 0x44c8b0 */ if (!zf) { BARRIER; goto L_44c8b0; }
  /* 44c8cd mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 44c8d0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44c8d2 mov ecx, esi */ ecx = esi;
  /* 44c8d4 call dword ptr [edx + 0x294] */ { uint32_t t = LD32((uint32_t)(edx + 0x294u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c8dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44c8da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c8dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c8dd je 0x44c8f0 */ if (zf) { goto L_44c8f0; }
  /* 44c8df mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44c8e1 mov ecx, esi */ ecx = esi;
  /* 44c8e3 call dword ptr [eax + 0x298] */ { uint32_t t = LD32((uint32_t)(eax + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c8e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44c8e9 mov ecx, eax */ ecx = eax;
  /* 44c8eb call 0x4f2bc0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6812)) { c->esp -= 4; ST32(c->esp, 0x44c8f0u); f_4f2bc0(c); RC_CHECKRET(0x44c8f0u, 0x4f2bc0u, 0x44c8f0u); } else rc_native(c, 0x4f2bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_44c8f0:
  /* 44c8f0 mov ecx, dword ptr [ebx + 0xd8] */ ecx = LD32((uint32_t)(ebx + 0xd8u));
  /* 44c8f6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c8f7 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 44c8fd add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 44c900 call 0x5d6f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12189)) { c->esp -= 4; ST32(c->esp, 0x44c905u); f_5d6f20(c); RC_CHECKRET(0x44c905u, 0x5d6f20u, 0x44c905u); } else rc_native(c, 0x5d6f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44c905 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c906 mov dword ptr [ebx + 0xd8], 0 */ ST32((uint32_t)(ebx + 0xd8u), 0x0u);
  /* 44c910 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44c911 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44c880u); RC_RETCHK(ebp, 0x44c880u); RC_RETCHK(esi, 0x44c880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_44c920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2421);
  goto L_44c920;
L_44c660:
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
  /* 44c6d0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44c920:
  /* 44c920 jmp 0x44c660 */ BARRIER; goto L_44c660;
}

void f_44c930(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2422);
  /* 44c930 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44c936 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44c938 push 0x82aa14 */ { uint32_t v = 0x82aa14u; esp -= 4; ST32(esp, v); }
  /* 44c93d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44c93e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44c945 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c948 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44c949 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44c94a mov esi, ecx */ esi = ecx;
  /* 44c94c mov ecx, dword ptr [0x96c3a4] */ ecx = LD32((uint32_t)(0x96c3a4u));
  /* 44c952 mov eax, dword ptr [esi + 0xdc] */ eax = LD32((uint32_t)(esi + 0xdcu));
  /* 44c958 mov ebx, dword ptr [eax + 0x20] */ ebx = LD32((uint32_t)(eax + 0x20u));
  /* 44c95b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44c95c mov edi, dword ptr [esp + 0x38] */ edi = LD32((uint32_t)(esp + 0x38u));
  /* 44c960 cmp edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c962 je 0x44cba7 */ if (zf) { goto L_44cba7; }
  /* 44c968 mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 44c96b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c96d jne 0x44c9ec */ if (!zf) { goto L_44c9ec; }
  /* 44c96f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44c971 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c972 mov eax, esp */ eax = esp;
  /* 44c974 mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 44c978 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 44c97a call 0x68a060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16922)) { c->esp -= 4; ST32(c->esp, 0x44c97fu); f_68a060(c); RC_CHECKRET(0x44c97fu, 0x68a060u, 0x44c97fu); } else rc_native(c, 0x68a060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44c97au); }
  /* 44c97f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c982 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c984 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44c98a cmp edi, dword ptr [0x9583b4] */ { uint32_t a = edi, b = LD32((uint32_t)(0x9583b4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c990 je 0x44cba7 */ if (zf) { goto L_44cba7; }
  /* 44c996 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44c997 mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 44c99d mov eax, esp */ eax = esp;
  /* 44c99f mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 44c9a3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44c9a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44c9a7 mov ecx, ebx */ ecx = ebx;
  /* 44c9a9 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 44c9b1 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44c9b6u); f_689ba0(c); RC_CHECKRET(0x44c9b6u, 0x689ba0u, 0x44c9b6u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44c9b1u); }
  /* 44c9b6 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44c9b8 mov ecx, eax */ ecx = eax;
  /* 44c9ba mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 44c9c2 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44c9c5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x44c9c2u); s0 = ST(0); FPOP(); }
  /* 44c9c5 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44c9cb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44c9cd test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44c9d0 jp 0x44cba7 */ if (pf) { goto L_44cba7; }
  /* 44c9d6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44c9d8 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44c9dc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44c9e3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44c9e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44c9e5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44c9e6 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44c9e9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c930u); RC_RETCHK(esi, 0x44c930u); RC_RETCHK(edi, 0x44c930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44c9ec:
  /* 44c9ec cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44c9ef jne 0x44cb24 */ if (!zf) { goto L_44cb24; }
  /* 44c9f5 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 44c9f8 mov ebx, dword ptr [eax + 0x28] */ ebx = LD32((uint32_t)(eax + 0x28u));
  /* 44c9fb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44c9fd call dword ptr [eax + 0x220] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x220u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ca03u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x44c9fdu); s0 = ST(0); FPOP(); }
  /* 44ca03 fld st(0) */ s1 = (s0);
  /* 44ca05 fmul dword ptr [esi + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x48u));
  /* 44ca08 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44ca0c fld st(1) */ s2 = (s0);
  /* 44ca0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ca0f fmul dword ptr [esi + 0x44] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x44u));
  /* 44ca12 mov ecx, ebx */ ecx = ebx;
  /* 44ca14 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 44ca18 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44ca1a fmul dword ptr [esi + 0x40] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x40u));
  /* 44ca1d fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 44ca21 fadd dword ptr [esi + 0x3c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 44ca24 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44ca28 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44ca2c fadd dword ptr [esi + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 44ca2f fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 44ca33 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44ca37 fadd dword ptr [esi + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 44ca3a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44ca3e call 0x68aff0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16947)) { c->esp -= 4; ST32(c->esp, 0x44ca43u); f_68aff0(c); RC_CHECKRET(0x44ca43u, 0x68aff0u, 0x44ca43u); } else rc_native(c, 0x68aff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ca3eu); }
  /* 44ca43 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 44ca46 fsub dword ptr [esp + 0xc] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 44ca4a fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 44ca4d fsub dword ptr [esp + 0x38] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 44ca51 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 44ca53 fsub dword ptr [esp + 0x10] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 44ca57 fld st(0) */ s3 = (s2);
  /* 44ca59 fmul st(1) */ s3 = s3 * s2;
  /* 44ca5b fld st(2) */ s4 = (s1);
  /* 44ca5d fmul st(3) */ s4 = s4 * s1;
  /* 44ca5f faddp st(1) */ s3 = s3 + s4; ;
  /* 44ca61 fld st(3) */ s4 = (s0);
  /* 44ca63 fmul st(4) */ s4 = s4 * s0;
  /* 44ca65 faddp st(1) */ s3 = s3 + s4; ;
  /* 44ca67 fstp st(3) */ s0 = s3; ;
  /* 44ca69 fstp st(0) */ s2 = s2; ;
  /* 44ca6b fstp st(0) */ s1 = s1; ;
  /* 44ca6d fsqrt  */ s0 = rc_fsqrt(s0);
  /* 44ca6f fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 44ca73 fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 44ca76 fcomp dword ptr [0x870d44] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x870d44u))); ;
  /* 44ca7c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44ca7e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ca81 jne 0x44ca87 */ if (!zf) { goto L_44ca87; }
  /* 44ca83 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44ca85 jmp 0x44ca89 */ goto L_44ca89;
L_44ca87:
  /* 44ca87 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_44ca89:
  /* 44ca89 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ca8b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ca8c mov eax, esp */ eax = esp;
  /* 44ca8e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44ca92 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 44ca94 call 0x68a060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16922)) { c->esp -= 4; ST32(c->esp, 0x44ca99u); f_68a060(c); RC_CHECKRET(0x44ca99u, 0x68a060u, 0x44ca99u); } else rc_native(c, 0x68a060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ca94u); }
  /* 44ca99 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ca9c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ca9e je 0x44cad3 */ if (zf) { goto L_44cad3; }
  /* 44caa0 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44caa2 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44caa8 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44caac fcomp dword ptr [0x91f6a0] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f6a0u))); ;
  /* 44cab2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44cab4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cab7 jp 0x44cba7 */ if (pf) { goto L_44cba7; }
  /* 44cabd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44cabf mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44cac3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44caca pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44cacb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44cacc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44cacd add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cad0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c930u); RC_RETCHK(esi, 0x44c930u); RC_RETCHK(edi, 0x44c930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44cad3:
  /* 44cad3 cmp edi, dword ptr [0x9583b4] */ { uint32_t a = edi, b = LD32((uint32_t)(0x9583b4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44cad9 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44cadf test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cae1 je 0x44cba7 */ if (zf) { goto L_44cba7; }
  /* 44cae7 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 44caea mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 44caec call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44caf2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x44caecu); }
  /* 44caf2 mov ecx, eax */ ecx = eax;
  /* 44caf4 call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x44caf9u); f_4bcc50(c); RC_CHECKRET(0x44caf9u, 0x4bcc50u, 0x44caf9u); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x44caf4u); s0 = ST(0); FPOP(); }
  /* 44caf9 fadd dword ptr [0x87e63c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x87e63cu));
  /* 44caff fcomp dword ptr [esp + 0x38] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x38u))); ;
  /* 44cb03 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44cb05 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cb08 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
L_44cb0e:
  /* 44cb0e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44cb10 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44cb14 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44cb1b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44cb1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44cb1d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44cb1e add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cb21 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c930u); RC_RETCHK(esi, 0x44c930u); RC_RETCHK(edi, 0x44c930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44cb24:
  /* 44cb24 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44cb27 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44cb29 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44cb2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cb2c mov eax, esp */ eax = esp;
  /* 44cb2e mov dword ptr [esp + 0x40], esp */ ST32((uint32_t)(esp + 0x40u), esp);
  /* 44cb32 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 44cb34 call 0x68a060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16922)) { c->esp -= 4; ST32(c->esp, 0x44cb39u); f_68a060(c); RC_CHECKRET(0x44cb39u, 0x68a060u, 0x44cb39u); } else rc_native(c, 0x68a060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44cb34u); }
  /* 44cb39 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cb3c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cb3e jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44cb40 cmp edi, dword ptr [0x9583b4] */ { uint32_t a = edi, b = LD32((uint32_t)(0x9583b4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44cb46 je 0x44cba7 */ if (zf) { goto L_44cba7; }
  /* 44cb48 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cb49 mov ecx, dword ptr [0x95a968] */ ecx = LD32((uint32_t)(0x95a968u));
  /* 44cb4f mov eax, esp */ eax = esp;
  /* 44cb51 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 44cb55 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44cb57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cb59 mov ecx, ebx */ ecx = ebx;
  /* 44cb5b mov dword ptr [esp + 0x38], 1 */ ST32((uint32_t)(esp + 0x38u), 0x1u);
  /* 44cb63 call 0x689ba0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44cb68u); f_689ba0(c); RC_CHECKRET(0x44cb68u, 0x689ba0u, 0x44cb68u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44cb63u); }
  /* 44cb68 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44cb6a mov ecx, eax */ ecx = eax;
  /* 44cb6c mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 44cb74 call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44cb77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x44cb74u); s0 = ST(0); FPOP(); }
  /* 44cb77 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 44cb7b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44cb7d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cb7e mov eax, esp */ eax = esp;
  /* 44cb80 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44cb84 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 44cb86 call 0x68a060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16922)) { c->esp -= 4; ST32(c->esp, 0x44cb8bu); f_68a060(c); RC_CHECKRET(0x44cb8bu, 0x68a060u, 0x44cb8bu); } else rc_native(c, 0x68a060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44cb86u); }
  /* 44cb8b add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cb8e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cb90 jne 0x44cba7 */ if (!zf) { goto L_44cba7; }
  /* 44cb92 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44cb96 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44cb9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44cb9e test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cba1 jnp 0x44cb0e */ if (!pf) { BARRIER; goto L_44cb0e; }
L_44cba7:
  /* 44cba7 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 44cbab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44cbac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44cbad xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44cbaf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44cbb6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44cbb7 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cbba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44c930u); RC_RETCHK(esi, 0x44c930u); RC_RETCHK(edi, 0x44c930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44cbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2423);
  /* 44cbc0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x44cbc0u); RC_RETCHK(ecx, 0x44cbc0u); RC_RETCHK(edx, 0x44cbc0u); RC_RETCHK(ebx, 0x44cbc0u); RC_RETCHK(ebp, 0x44cbc0u); RC_RETCHK(esi, 0x44cbc0u); RC_RETCHK(edi, 0x44cbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_44cbd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2424);
  /* 44cbd0 sub esp, 0xb8 */ { uint32_t a = esp, b = 0xb8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cbd6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 44cbd7 mov ebx, dword ptr [esp + 0xc0] */ ebx = LD32((uint32_t)(esp + 0xc0u));
  /* 44cbde test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44cbe0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 44cbe1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44cbe2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44cbe3 je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44cbe9 mov al, byte ptr [ebx + 0x58] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x58u))) & 0xffu) << 0);
  /* 44cbec test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cbee je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44cbf4 lea edi, [ebx + 0x18] */ edi = (uint32_t)(ebx + 0x18u);
  /* 44cbf7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44cbf8 call 0x538570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x44cbfdu); f_538570(c); RC_CHECKRET(0x44cbfdu, 0x538570u, 0x44cbfdu); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44cbf8u); }
  /* 44cbfd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cc00 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cc02 je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44cc08 fld dword ptr [ebx + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x1cu)));
  /* 44cc0b fcomp dword ptr [0x91f4a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x91f4a4u))); ;
  /* 44cc11 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44cc13 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cc16 jnp 0x44ce74 */ if (!pf) { goto L_44ce74; }
  /* 44cc1c mov ecx, dword ptr [0x91f4ec] */ ecx = LD32((uint32_t)(0x91f4ecu));
  /* 44cc22 mov edx, dword ptr [0x91f4f0] */ edx = LD32((uint32_t)(0x91f4f0u));
  /* 44cc28 mov eax, dword ptr [0x91f4e8] */ eax = LD32((uint32_t)(0x91f4e8u));
  /* 44cc2d mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 44cc31 mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 44cc35 push 0x3c23d70a */ { uint32_t v = 0x3c23d70au; esp -= 4; ST32(esp, v); }
  /* 44cc3a lea esi, [ebx + 0x24] */ esi = (uint32_t)(ebx + 0x24u);
  /* 44cc3d sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cc40 mov ecx, esi */ ecx = esi;
  /* 44cc42 mov ebp, dword ptr [ecx] */ ebp = LD32((uint32_t)(ecx));
  /* 44cc44 mov edx, esp */ edx = esp;
  /* 44cc46 mov dword ptr [edx], ebp */ ST32((uint32_t)(edx), ebp);
  /* 44cc48 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 44cc4b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 44cc4e mov dword ptr [edx + 4], ebp */ ST32((uint32_t)(edx + 0x4u), ebp);
  /* 44cc51 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44cc54 mov ecx, dword ptr [0x91f4f0] */ ecx = LD32((uint32_t)(0x91f4f0u));
  /* 44cc5a sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cc5d mov edx, esp */ edx = esp;
  /* 44cc5f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 44cc61 mov dword ptr [esp + 0x44], eax */ ST32((uint32_t)(esp + 0x44u), eax);
  /* 44cc65 mov eax, dword ptr [0x91f4ec] */ eax = LD32((uint32_t)(0x91f4ecu));
  /* 44cc6a mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 44cc6d mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 44cc70 call 0x5bf0b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11708)) { c->esp -= 4; ST32(c->esp, 0x44cc75u); f_5bf0b0(c); RC_CHECKRET(0x44cc75u, 0x5bf0b0u, 0x44cc75u); } else rc_native(c, 0x5bf0b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44cc70u); }
  /* 44cc75 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cc78 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cc7a je 0x44cc99 */ if (zf) { goto L_44cc99; }
  /* 44cc7c mov edx, dword ptr [0x91f4dc] */ edx = LD32((uint32_t)(0x91f4dcu));
  /* 44cc82 mov eax, dword ptr [0x91f4e0] */ eax = LD32((uint32_t)(0x91f4e0u));
  /* 44cc87 mov ecx, dword ptr [0x91f4e4] */ ecx = LD32((uint32_t)(0x91f4e4u));
  /* 44cc8d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 44cc91 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 44cc95 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
L_44cc99:
  /* 44cc99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44cc9a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44cc9b lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 44cc9f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44cca0 lea ecx, [esp + 0x94] */ ecx = (uint32_t)(esp + 0x94u);
  /* 44cca7 call 0x5bd050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11686)) { c->esp -= 4; ST32(c->esp, 0x44ccacu); f_5bd050(c); RC_CHECKRET(0x44ccacu, 0x5bd050u, 0x44ccacu); } else rc_native(c, 0x5bd050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44cca7u); }
  /* 44ccac fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 44ccae fmul dword ptr [0x87e628] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e628u));
  /* 44ccb4 mov eax, dword ptr [0x958080] */ eax = LD32((uint32_t)(0x958080u));
  /* 44ccb9 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 44ccbc mov ecx, dword ptr [0x958084] */ ecx = LD32((uint32_t)(0x958084u));
  /* 44ccc2 fmul dword ptr [0x87e628] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e628u));
  /* 44ccc8 mov edx, dword ptr [0x958088] */ edx = LD32((uint32_t)(0x958088u));
  /* 44ccce fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 44ccd1 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 44ccd5 fmul dword ptr [0x87e628] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x87e628u));
  /* 44ccdb mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 44ccdf lea eax, [esp + 0x40] */ eax = (uint32_t)(esp + 0x40u);
  /* 44cce3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44cce4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 44cce8 mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 44ccec fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 44ccee mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 44ccf2 fadd dword ptr [edi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edi));
  /* 44ccf4 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 44ccf9 lea ecx, [esp + 0x90] */ ecx = (uint32_t)(esp + 0x90u);
  /* 44cd00 mov dword ptr [esp + 0x50], edx */ ST32((uint32_t)(esp + 0x50u), edx);
  /* 44cd04 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 44cd08 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 44cd0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cd0d fadd dword ptr [edi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 44cd10 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 44cd14 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44cd15 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 44cd19 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 44cd1d fadd dword ptr [edi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 44cd20 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 44cd24 call 0x68aa30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16938)) { c->esp -= 4; ST32(c->esp, 0x44cd29u); f_68aa30(c); RC_CHECKRET(0x44cd29u, 0x68aa30u, 0x44cd29u); } else rc_native(c, 0x68aa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44cd24u); }
  /* 44cd29 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cd2c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cd2e je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44cd34 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 44cd38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44cd39 push 0x3f000000 */ { uint32_t v = 0x3f000000u; esp -= 4; ST32(esp, v); }
  /* 44cd3e lea ecx, [esp + 0xb0] */ ecx = (uint32_t)(esp + 0xb0u);
  /* 44cd45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cd46 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 44cd4a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44cd4b call 0x68aa30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16938)) { c->esp -= 4; ST32(c->esp, 0x44cd50u); f_68aa30(c); RC_CHECKRET(0x44cd50u, 0x68aa30u, 0x44cd50u); } else rc_native(c, 0x68aa30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44cd4bu); }
  /* 44cd50 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cd53 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cd55 je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44cd5b fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 44cd5f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 44cd63 fadd dword ptr [esp + 0x40] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 44cd67 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 44cd6b fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 44cd6f fadd dword ptr [esp + 0x44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 44cd73 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 44cd77 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 44cd7b fadd dword ptr [esp + 0x48] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 44cd7f fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 44cd83 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 44cd87 fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 44cd8b fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s0); ;
  /* 44cd8f fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 44cd93 fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 44cd97 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 44cd9b fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 44cd9f fadd dword ptr [esp + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 44cda3 fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s0); ;
  /* 44cda7 call 0x401670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(36)) { c->esp -= 4; ST32(c->esp, 0x44cdacu); f_401670(c); RC_CHECKRET(0x44cdacu, 0x401670u, 0x44cdacu); } else rc_native(c, 0x401670u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x44cda7u); s0 = ST(0); FPOP(); }
  /* 44cdac fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 44cdb2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 44cdb4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cdb7 jne 0x44ce65 */ if (!zf) { goto L_44ce65; }
  /* 44cdbd mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 44cdc3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cdc5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cdc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cdc9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cdcb lea eax, [esp + 0x8c] */ eax = (uint32_t)(esp + 0x8cu);
  /* 44cdd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44cdd3 mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 44cdd8 lea ecx, [esp + 0x84] */ ecx = (uint32_t)(esp + 0x84u);
  /* 44cddf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cde0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44cde1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44cde2 push 0xbdcccccd */ { uint32_t v = 0xbdcccccdu; esp -= 4; ST32(esp, v); }
  /* 44cde7 lea ecx, [esp + 0x88] */ ecx = (uint32_t)(esp + 0x88u);
  /* 44cdee push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44cdef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cdf0 call 0x4017f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(42)) { c->esp -= 4; ST32(c->esp, 0x44cdf5u); fi_4017f0(c); RC_CHECKRET(0x44cdf5u, 0x4017f0u, 0x44cdf5u); } else rc_native(c, 0x4017f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44cdf0u); }
  /* 44cdf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44cdf6 lea edx, [esp + 0x7c] */ edx = (uint32_t)(esp + 0x7cu);
  /* 44cdfa push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44cdfb lea eax, [esp + 0x8c] */ eax = (uint32_t)(esp + 0x8cu);
  /* 44ce02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ce03 call 0x401790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(40)) { c->esp -= 4; ST32(c->esp, 0x44ce08u); f_401790(c); RC_CHECKRET(0x44ce08u, 0x401790u, 0x44ce08u); } else rc_native(c, 0x401790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x44ce03u); }
  /* 44ce08 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ce0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ce0c lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 44ce10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ce11 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x44ce16u); f_5c4dd0(c); RC_CHECKRET(0x44ce16u, 0x5c4dd0u, 0x44ce16u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ce11u); }
  /* 44ce16 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ce19 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44ce1b je 0x44ce74 */ if (zf) { goto L_44ce74; }
  /* 44ce1d lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 44ce21 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44ce22 mov ecx, edi */ ecx = edi;
  /* 44ce24 call 0x48a7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3716)) { c->esp -= 4; ST32(c->esp, 0x44ce29u); fi_48a7f0(c); RC_CHECKRET(0x44ce29u, 0x48a7f0u, 0x44ce29u); } else rc_native(c, 0x48a7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x44ce24u); }
  /* 44ce29 lea esi, [ebx + 0x48] */ esi = (uint32_t)(ebx + 0x48u);
  /* 44ce2c mov ecx, esi */ ecx = esi;
  /* 44ce2e call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44ce33u); f_601660(c); RC_CHECKRET(0x44ce33u, 0x601660u, 0x44ce33u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ce2eu); }
  /* 44ce33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ce35 je 0x44ce65 */ if (zf) { goto L_44ce65; }
  /* 44ce37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ce38 lea eax, [esp + 0x5c] */ eax = (uint32_t)(esp + 0x5cu);
  /* 44ce3c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ce3d mov ecx, esi */ ecx = esi;
  /* 44ce3f call 0x601660 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44ce44u); f_601660(c); RC_CHECKRET(0x44ce44u, 0x601660u, 0x44ce44u); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x44ce3fu); }
  /* 44ce44 mov ecx, eax */ ecx = eax;
  /* 44ce46 call 0x48ac20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3733)) { c->esp -= 4; ST32(c->esp, 0x44ce4bu); f_48ac20(c); RC_CHECKRET(0x44ce4bu, 0x48ac20u, 0x44ce4bu); } else rc_native(c, 0x48ac20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x44ce46u); }
  /* 44ce4b mov ecx, eax */ ecx = eax;
  /* 44ce4d call 0x48aac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3727)) { c->esp -= 4; ST32(c->esp, 0x44ce52u); f_48aac0(c); RC_CHECKRET(0x44ce52u, 0x48aac0u, 0x44ce52u); } else rc_native(c, 0x48aac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x44ce4du); }
  /* 44ce52 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44ce54 add ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 44ce57 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 44ce59 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 44ce5c mov dword ptr [ebx + 4], edx */ ST32((uint32_t)(ebx + 0x4u), edx);
  /* 44ce5f mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 44ce62 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
L_44ce65:
  /* 44ce65 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 44ce67 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ce68 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ce69 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44ce6a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ce6b add esp, 0xb8 */ { uint32_t a = esp, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ce71 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44cbd0u); RC_RETCHK(ebp, 0x44cbd0u); RC_RETCHK(esi, 0x44cbd0u); RC_RETCHK(edi, 0x44cbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44ce74:
  /* 44ce74 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ce75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ce76 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 44ce77 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 44ce79 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 44ce7a add esp, 0xb8 */ { uint32_t a = esp, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ce80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44cbd0u); RC_RETCHK(ebp, 0x44cbd0u); RC_RETCHK(esi, 0x44cbd0u); RC_RETCHK(edi, 0x44cbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ce90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2425);
  /* 44ce90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44ce92 push 0x82aa26 */ { uint32_t v = 0x82aa26u; esp -= 4; ST32(esp, v); }
  /* 44ce97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44ce9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44ce9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44cea5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cea8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44cea9 mov esi, ecx */ esi = ecx;
  /* 44ceab mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 44ceae mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 44ceb1 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 44ceb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ceb6 mov ecx, eax */ ecx = eax;
  /* 44ceb8 call 0x6bd4d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18372)) { c->esp -= 4; ST32(c->esp, 0x44cebdu); f_6bd4d0(c); RC_CHECKRET(0x44cebdu, 0x6bd4d0u, 0x44cebdu); } else rc_native(c, 0x6bd4d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44cebd mov edx, dword ptr [0x96c158] */ edx = LD32((uint32_t)(0x96c158u));
  /* 44cec3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44cec5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cec6 mov eax, esp */ eax = esp;
  /* 44cec8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44cecc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44cece mov ecx, esi */ ecx = esi;
  /* 44ced0 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 44ced8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x44ceddu); fi_6bd4c0(c); RC_CHECKRET(0x44ceddu, 0x6bd4c0u, 0x44ceddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44cedd mov ecx, eax */ ecx = eax;
  /* 44cedf call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44cee4u); f_6a3390(c); RC_CHECKRET(0x44cee4u, 0x6a3390u, 0x44cee4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44cee4 mov esi, eax */ esi = eax;
  /* 44cee6 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 44ceea cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ceed mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44cef0 je 0x44cef7 */ if (zf) { goto L_44cef7; }
  /* 44cef2 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44cef5 jne 0x44cf69 */ if (!zf) { goto L_44cf69; }
L_44cef7:
  /* 44cef7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44cef9 call dword ptr [eax + 0xb4] */ { uint32_t t = LD32((uint32_t)(eax + 0xb4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44ceffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44ceff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cf01 je 0x44cf15 */ if (zf) { goto L_44cf15; }
  /* 44cf03 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44cf07 mov ecx, dword ptr [0x95886c] */ ecx = LD32((uint32_t)(0x95886cu));
  /* 44cf0d mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 44cf13 jmp 0x44cf86 */ goto L_44cf86;
L_44cf15:
  /* 44cf15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cf16 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44cf1a mov eax, esp */ eax = esp;
  /* 44cf1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44cf1e mov ecx, esi */ ecx = esi;
  /* 44cf20 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44cf24 call 0x6a7770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17897)) { c->esp -= 4; ST32(c->esp, 0x44cf29u); f_6a7770(c); RC_CHECKRET(0x44cf29u, 0x6a7770u, 0x44cf29u); } else rc_native(c, 0x6a7770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44cf29 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cf2b je 0x44cf3f */ if (zf) { goto L_44cf3f; }
  /* 44cf2d mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44cf31 mov ecx, dword ptr [0x9583b4] */ ecx = LD32((uint32_t)(0x9583b4u));
  /* 44cf37 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 44cf3d jmp 0x44cf86 */ goto L_44cf86;
L_44cf3f:
  /* 44cf3f mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 44cf43 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cf44 mov eax, esp */ eax = esp;
  /* 44cf46 mov ecx, esi */ ecx = esi;
  /* 44cf48 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44cf4c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44cf4e call 0x6a7110 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17895)) { c->esp -= 4; ST32(c->esp, 0x44cf53u); f_6a7110(c); RC_CHECKRET(0x44cf53u, 0x6a7110u, 0x44cf53u); } else rc_native(c, 0x6a7110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44cf53 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44cf55 je 0x44cf69 */ if (zf) { goto L_44cf69; }
  /* 44cf57 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44cf5b mov ecx, dword ptr [0x958430] */ ecx = LD32((uint32_t)(0x958430u));
  /* 44cf61 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 44cf67 jmp 0x44cf86 */ goto L_44cf86;
L_44cf69:
  /* 44cf69 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cf6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cf6d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44cf6f lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 44cf73 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44cf78u); f_547a00(c); RC_CHECKRET(0x44cf78u, 0x547a00u, 0x44cf78u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44cf78 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 44cf7c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 44cf80 mov dword ptr [eax], 3 */ ST32((uint32_t)(eax), 0x3u);
L_44cf86:
  /* 44cf86 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44cf89 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 44cf8d mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44cf94 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44cf9b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44cfa2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44cfa3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cfa6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x44ce90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44cfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2426);
  /* 44cfb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44cfb1 mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 44cfb7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44cfb8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44cfbc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cfbf mov eax, esp */ eax = esp;
  /* 44cfc1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44cfc3 mov ecx, esi */ ecx = esi;
  /* 44cfc5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44cfc9 mov dword ptr [eax + 4], 0x192 */ ST32((uint32_t)(eax + 0x4u), 0x192u);
  /* 44cfd0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44cfd5u); f_6d6e20(c); RC_CHECKRET(0x44cfd5u, 0x6d6e20u, 0x44cfd5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44cfd5 mov ecx, dword ptr [0x96c158] */ ecx = LD32((uint32_t)(0x96c158u));
  /* 44cfdb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cfde mov eax, esp */ eax = esp;
  /* 44cfe0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44cfe2 mov ecx, esi */ ecx = esi;
  /* 44cfe4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44cfe8 mov dword ptr [eax + 4], 0x180 */ ST32((uint32_t)(eax + 0x4u), 0x180u);
  /* 44cfef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44cff4u); f_6d6e20(c); RC_CHECKRET(0x44cff4u, 0x6d6e20u, 0x44cff4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44cff4 mov ecx, dword ptr [0x9584bc] */ ecx = LD32((uint32_t)(0x9584bcu));
  /* 44cffa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44cffd mov eax, esp */ eax = esp;
  /* 44cfff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d001 mov ecx, esi */ ecx = esi;
  /* 44d003 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d007 mov dword ptr [eax + 4], 0x13e */ ST32((uint32_t)(eax + 0x4u), 0x13eu);
  /* 44d00e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d013u); f_6d6e20(c); RC_CHECKRET(0x44d013u, 0x6d6e20u, 0x44d013u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d013 mov ecx, dword ptr [0x9584c8] */ ecx = LD32((uint32_t)(0x9584c8u));
  /* 44d019 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d01c mov eax, esp */ eax = esp;
  /* 44d01e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d020 mov ecx, esi */ ecx = esi;
  /* 44d022 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d026 mov dword ptr [eax + 4], 0x146 */ ST32((uint32_t)(eax + 0x4u), 0x146u);
  /* 44d02d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d032u); f_6d6e20(c); RC_CHECKRET(0x44d032u, 0x6d6e20u, 0x44d032u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d032 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 44d038 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d03b mov eax, esp */ eax = esp;
  /* 44d03d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d03f mov ecx, esi */ ecx = esi;
  /* 44d041 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d045 mov dword ptr [eax + 4], 0x166 */ ST32((uint32_t)(eax + 0x4u), 0x166u);
  /* 44d04c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d051u); f_6d6e20(c); RC_CHECKRET(0x44d051u, 0x6d6e20u, 0x44d051u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d051 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 44d057 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d05a mov eax, esp */ eax = esp;
  /* 44d05c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d05e mov ecx, esi */ ecx = esi;
  /* 44d060 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d064 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 44d06b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d070u); f_6d6e20(c); RC_CHECKRET(0x44d070u, 0x6d6e20u, 0x44d070u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d070 mov ecx, dword ptr [0x95851c] */ ecx = LD32((uint32_t)(0x95851cu));
  /* 44d076 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d079 mov eax, esp */ eax = esp;
  /* 44d07b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d07d mov ecx, esi */ ecx = esi;
  /* 44d07f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d083 mov dword ptr [eax + 4], 0x17f */ ST32((uint32_t)(eax + 0x4u), 0x17fu);
  /* 44d08a call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d08fu); f_6d6e20(c); RC_CHECKRET(0x44d08fu, 0x6d6e20u, 0x44d08fu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d08f mov ecx, dword ptr [0x96bfe4] */ ecx = LD32((uint32_t)(0x96bfe4u));
  /* 44d095 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d098 mov eax, esp */ eax = esp;
  /* 44d09a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d09c mov ecx, esi */ ecx = esi;
  /* 44d09e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d0a2 mov dword ptr [eax + 4], 0xb */ ST32((uint32_t)(eax + 0x4u), 0xbu);
  /* 44d0a9 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d0aeu); f_6d6e20(c); RC_CHECKRET(0x44d0aeu, 0x6d6e20u, 0x44d0aeu); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d0ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d0af pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d0b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44cfb0u); RC_RETCHK(ebp, 0x44cfb0u); RC_RETCHK(esi, 0x44cfb0u); RC_RETCHK(edi, 0x44cfb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2427);
  /* 44d0c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d0c1 mov ecx, dword ptr [0x96c290] */ ecx = LD32((uint32_t)(0x96c290u));
  /* 44d0c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d0c8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44d0cc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d0cf mov eax, esp */ eax = esp;
  /* 44d0d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d0d3 mov ecx, esi */ ecx = esi;
  /* 44d0d5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44d0d9 mov dword ptr [eax + 4], 0x192 */ ST32((uint32_t)(eax + 0x4u), 0x192u);
  /* 44d0e0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d0e5u); f_6d6e20(c); RC_CHECKRET(0x44d0e5u, 0x6d6e20u, 0x44d0e5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d0e5 mov ecx, dword ptr [0x96c158] */ ecx = LD32((uint32_t)(0x96c158u));
  /* 44d0eb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d0ee mov eax, esp */ eax = esp;
  /* 44d0f0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d0f2 mov ecx, esi */ ecx = esi;
  /* 44d0f4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d0f8 mov dword ptr [eax + 4], 0x180 */ ST32((uint32_t)(eax + 0x4u), 0x180u);
  /* 44d0ff call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d104u); f_6d6e20(c); RC_CHECKRET(0x44d104u, 0x6d6e20u, 0x44d104u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d104 mov ecx, dword ptr [0x9584c8] */ ecx = LD32((uint32_t)(0x9584c8u));
  /* 44d10a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d10d mov eax, esp */ eax = esp;
  /* 44d10f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d111 mov ecx, esi */ ecx = esi;
  /* 44d113 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d117 mov dword ptr [eax + 4], 0x146 */ ST32((uint32_t)(eax + 0x4u), 0x146u);
  /* 44d11e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d123u); f_6d6e20(c); RC_CHECKRET(0x44d123u, 0x6d6e20u, 0x44d123u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d123 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 44d129 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d12c mov eax, esp */ eax = esp;
  /* 44d12e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d130 mov ecx, esi */ ecx = esi;
  /* 44d132 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d136 mov dword ptr [eax + 4], 0x166 */ ST32((uint32_t)(eax + 0x4u), 0x166u);
  /* 44d13d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d142u); f_6d6e20(c); RC_CHECKRET(0x44d142u, 0x6d6e20u, 0x44d142u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d142 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 44d148 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d14b mov eax, esp */ eax = esp;
  /* 44d14d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d14f mov ecx, esi */ ecx = esi;
  /* 44d151 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d155 mov dword ptr [eax + 4], 0x156 */ ST32((uint32_t)(eax + 0x4u), 0x156u);
  /* 44d15c call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d161u); f_6d6e20(c); RC_CHECKRET(0x44d161u, 0x6d6e20u, 0x44d161u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d161 mov ecx, dword ptr [0x95851c] */ ecx = LD32((uint32_t)(0x95851cu));
  /* 44d167 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d16a mov eax, esp */ eax = esp;
  /* 44d16c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d16e mov ecx, esi */ ecx = esi;
  /* 44d170 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44d174 mov dword ptr [eax + 4], 0x17f */ ST32((uint32_t)(eax + 0x4u), 0x17fu);
  /* 44d17b call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d180u); f_6d6e20(c); RC_CHECKRET(0x44d180u, 0x6d6e20u, 0x44d180u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d180 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d181 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d182 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d0c0u); RC_RETCHK(ebp, 0x44d0c0u); RC_RETCHK(esi, 0x44d0c0u); RC_RETCHK(edi, 0x44d0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2428);
  /* 44d190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d195 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d196 mov esi, ecx */ esi = ecx;
  /* 44d198 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x44d19du); fi_6bd900(c); RC_CHECKRET(0x44d19du, 0x6bd900u, 0x44d19du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d19d mov dword ptr [esi], 0x8774f8 */ ST32((uint32_t)(esi), 0x8774f8u);
  /* 44d1a3 mov eax, esi */ eax = esi;
  /* 44d1a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d1a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d190u); RC_RETCHK(ebx, 0x44d190u); RC_RETCHK(ebp, 0x44d190u); RC_RETCHK(esi, 0x44d190u); RC_RETCHK(edi, 0x44d190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2429);
  /* 44d1b0 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44d1b0u); RC_RETCHK(ecx, 0x44d1b0u); RC_RETCHK(edx, 0x44d1b0u); RC_RETCHK(ebx, 0x44d1b0u); RC_RETCHK(ebp, 0x44d1b0u); RC_RETCHK(esi, 0x44d1b0u); RC_RETCHK(edi, 0x44d1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2430);
  /* 44d1c0 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x44d1c0u); RC_RETCHK(ecx, 0x44d1c0u); RC_RETCHK(edx, 0x44d1c0u); RC_RETCHK(ebx, 0x44d1c0u); RC_RETCHK(ebp, 0x44d1c0u); RC_RETCHK(esi, 0x44d1c0u); RC_RETCHK(edi, 0x44d1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2431);
  /* 44d1d0 mov eax, 0x143 */ eax = 0x143u;
  /* 44d1d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d1d0u); RC_RETCHK(edx, 0x44d1d0u); RC_RETCHK(ebx, 0x44d1d0u); RC_RETCHK(ebp, 0x44d1d0u); RC_RETCHK(esi, 0x44d1d0u); RC_RETCHK(edi, 0x44d1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2432);
  /* 44d1e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d1e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d1e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d1e6 mov esi, ecx */ esi = ecx;
  /* 44d1e8 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x44d1edu); fi_6bd900(c); RC_CHECKRET(0x44d1edu, 0x6bd900u, 0x44d1edu); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d1ed mov dword ptr [esi], 0x877534 */ ST32((uint32_t)(esi), 0x877534u);
  /* 44d1f3 mov eax, esi */ eax = esi;
  /* 44d1f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d1f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d1e0u); RC_RETCHK(ebx, 0x44d1e0u); RC_RETCHK(ebp, 0x44d1e0u); RC_RETCHK(esi, 0x44d1e0u); RC_RETCHK(edi, 0x44d1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2433);
  /* 44d200 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44d200u); RC_RETCHK(ecx, 0x44d200u); RC_RETCHK(edx, 0x44d200u); RC_RETCHK(ebx, 0x44d200u); RC_RETCHK(ebp, 0x44d200u); RC_RETCHK(esi, 0x44d200u); RC_RETCHK(edi, 0x44d200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2434);
  /* 44d210 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x44d210u); RC_RETCHK(ecx, 0x44d210u); RC_RETCHK(edx, 0x44d210u); RC_RETCHK(ebx, 0x44d210u); RC_RETCHK(ebp, 0x44d210u); RC_RETCHK(esi, 0x44d210u); RC_RETCHK(edi, 0x44d210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2435);
  /* 44d220 mov eax, 0x144 */ eax = 0x144u;
  /* 44d225 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d220u); RC_RETCHK(edx, 0x44d220u); RC_RETCHK(ebx, 0x44d220u); RC_RETCHK(ebp, 0x44d220u); RC_RETCHK(esi, 0x44d220u); RC_RETCHK(edi, 0x44d220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2436);
  /* 44d230 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d235 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d236 mov esi, ecx */ esi = ecx;
  /* 44d238 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x44d23du); fi_6bd900(c); RC_CHECKRET(0x44d23du, 0x6bd900u, 0x44d23du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d23d mov dword ptr [esi], 0x877570 */ ST32((uint32_t)(esi), 0x877570u);
  /* 44d243 mov eax, esi */ eax = esi;
  /* 44d245 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d246 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d230u); RC_RETCHK(ebx, 0x44d230u); RC_RETCHK(ebp, 0x44d230u); RC_RETCHK(esi, 0x44d230u); RC_RETCHK(edi, 0x44d230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2437);
  /* 44d250 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44d250u); RC_RETCHK(ecx, 0x44d250u); RC_RETCHK(edx, 0x44d250u); RC_RETCHK(ebx, 0x44d250u); RC_RETCHK(ebp, 0x44d250u); RC_RETCHK(esi, 0x44d250u); RC_RETCHK(edi, 0x44d250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2438);
  /* 44d260 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x44d260u); RC_RETCHK(ecx, 0x44d260u); RC_RETCHK(edx, 0x44d260u); RC_RETCHK(ebx, 0x44d260u); RC_RETCHK(ebp, 0x44d260u); RC_RETCHK(esi, 0x44d260u); RC_RETCHK(edi, 0x44d260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_44d270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2439);
  /* 44d270 mov eax, 0x145 */ eax = 0x145u;
  /* 44d275 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d270u); RC_RETCHK(edx, 0x44d270u); RC_RETCHK(ebx, 0x44d270u); RC_RETCHK(ebp, 0x44d270u); RC_RETCHK(esi, 0x44d270u); RC_RETCHK(edi, 0x44d270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2440);
  /* 44d280 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_44d290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2441);
  /* 44d290 mov eax, 0x102 */ eax = 0x102u;
  /* 44d295 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d290u); RC_RETCHK(edx, 0x44d290u); RC_RETCHK(ebx, 0x44d290u); RC_RETCHK(ebp, 0x44d290u); RC_RETCHK(esi, 0x44d290u); RC_RETCHK(edi, 0x44d290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2442);
  /* 44d2a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d2a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d2a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d2a6 mov esi, ecx */ esi = ecx;
  /* 44d2a8 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44d2adu); f_68bac0(c); RC_CHECKRET(0x44d2adu, 0x68bac0u, 0x44d2adu); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d2ad mov dword ptr [esi], 0x876b70 */ ST32((uint32_t)(esi), 0x876b70u);
  /* 44d2b3 mov eax, esi */ eax = esi;
  /* 44d2b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d2b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d2a0u); RC_RETCHK(ebx, 0x44d2a0u); RC_RETCHK(ebp, 0x44d2a0u); RC_RETCHK(esi, 0x44d2a0u); RC_RETCHK(edi, 0x44d2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2443);
  /* 44d2c0 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44d2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2444);
  /* 44d2d0 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44d2e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2445);
  /* 44d2e0 mov eax, 0x106 */ eax = 0x106u;
  /* 44d2e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d2e0u); RC_RETCHK(edx, 0x44d2e0u); RC_RETCHK(ebx, 0x44d2e0u); RC_RETCHK(ebp, 0x44d2e0u); RC_RETCHK(esi, 0x44d2e0u); RC_RETCHK(edi, 0x44d2e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d2f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2446);
  /* 44d2f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d2f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d2f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d2f6 mov esi, ecx */ esi = ecx;
  /* 44d2f8 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x44d2fdu); f_6882a0(c); RC_CHECKRET(0x44d2fdu, 0x6882a0u, 0x44d2fdu); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d2fd mov dword ptr [esi], 0x876bb8 */ ST32((uint32_t)(esi), 0x876bb8u);
  /* 44d303 mov eax, esi */ eax = esi;
  /* 44d305 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d306 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d2f0u); RC_RETCHK(ebx, 0x44d2f0u); RC_RETCHK(ebp, 0x44d2f0u); RC_RETCHK(esi, 0x44d2f0u); RC_RETCHK(edi, 0x44d2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2447);
  /* 44d310 jmp 0x6882c0 */ goto L_6882c0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44d320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2448);
  /* 44d320 jmp 0x6882d0 */ goto L_6882d0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44d330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2449);
  /* 44d330 mov eax, 0x108 */ eax = 0x108u;
  /* 44d335 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d330u); RC_RETCHK(edx, 0x44d330u); RC_RETCHK(ebx, 0x44d330u); RC_RETCHK(ebp, 0x44d330u); RC_RETCHK(esi, 0x44d330u); RC_RETCHK(edi, 0x44d330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2450);
  /* 44d340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d344 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d345 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d346 mov esi, ecx */ esi = ecx;
  /* 44d348 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44d34du); f_6882f0(c); RC_CHECKRET(0x44d34du, 0x6882f0u, 0x44d34du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d34d mov dword ptr [esi], 0x879d90 */ ST32((uint32_t)(esi), 0x879d90u);
  /* 44d353 mov eax, esi */ eax = esi;
  /* 44d355 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d356 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d340u); RC_RETCHK(ebx, 0x44d340u); RC_RETCHK(ebp, 0x44d340u); RC_RETCHK(esi, 0x44d340u); RC_RETCHK(edi, 0x44d340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44d360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2451);
  /* 44d360 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44d370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2452);
  /* 44d370 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44d370u); RC_RETCHK(ebx, 0x44d370u); RC_RETCHK(ebp, 0x44d370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44d380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2453);
  /* 44d380 mov eax, 0x10b */ eax = 0x10bu;
  /* 44d385 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d380u); RC_RETCHK(edx, 0x44d380u); RC_RETCHK(ebx, 0x44d380u); RC_RETCHK(ebp, 0x44d380u); RC_RETCHK(esi, 0x44d380u); RC_RETCHK(edi, 0x44d380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2454);
  /* 44d390 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d395 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d396 mov esi, ecx */ esi = ecx;
  /* 44d398 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44d39du); fi_6bd970(c); RC_CHECKRET(0x44d39du, 0x6bd970u, 0x44d39du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d39d mov dword ptr [esi], 0x876bf8 */ ST32((uint32_t)(esi), 0x876bf8u);
  /* 44d3a3 mov eax, esi */ eax = esi;
  /* 44d3a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d3a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d390u); RC_RETCHK(ebx, 0x44d390u); RC_RETCHK(ebp, 0x44d390u); RC_RETCHK(esi, 0x44d390u); RC_RETCHK(edi, 0x44d390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2455);
  /* 44d3b0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44d3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2456);
  /* 44d3c0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44d3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2457);
  /* 44d3d0 mov eax, 0x10a */ eax = 0x10au;
  /* 44d3d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d3d0u); RC_RETCHK(edx, 0x44d3d0u); RC_RETCHK(ebx, 0x44d3d0u); RC_RETCHK(ebp, 0x44d3d0u); RC_RETCHK(esi, 0x44d3d0u); RC_RETCHK(edi, 0x44d3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2458);
  /* 44d3e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d3e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d3e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d3e6 mov esi, ecx */ esi = ecx;
  /* 44d3e8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44d3edu); f_6936e0(c); RC_CHECKRET(0x44d3edu, 0x6936e0u, 0x44d3edu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d3ed mov dword ptr [esi], 0x876c38 */ ST32((uint32_t)(esi), 0x876c38u);
  /* 44d3f3 mov eax, esi */ eax = esi;
  /* 44d3f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d3f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d3e0u); RC_RETCHK(ebx, 0x44d3e0u); RC_RETCHK(ebp, 0x44d3e0u); RC_RETCHK(esi, 0x44d3e0u); RC_RETCHK(edi, 0x44d3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2459);
  /* 44d400 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44d410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2460);
  /* 44d410 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44d420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2461);
  /* 44d420 mov eax, 0x104 */ eax = 0x104u;
  /* 44d425 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d420u); RC_RETCHK(edx, 0x44d420u); RC_RETCHK(ebx, 0x44d420u); RC_RETCHK(ebp, 0x44d420u); RC_RETCHK(esi, 0x44d420u); RC_RETCHK(edi, 0x44d420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2462);
  /* 44d430 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d434 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d435 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d436 mov esi, ecx */ esi = ecx;
  /* 44d438 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44d43du); f_6936e0(c); RC_CHECKRET(0x44d43du, 0x6936e0u, 0x44d43du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d43d mov dword ptr [esi], 0x876c80 */ ST32((uint32_t)(esi), 0x876c80u);
  /* 44d443 mov eax, esi */ eax = esi;
  /* 44d445 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d446 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d430u); RC_RETCHK(ebx, 0x44d430u); RC_RETCHK(ebp, 0x44d430u); RC_RETCHK(esi, 0x44d430u); RC_RETCHK(edi, 0x44d430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2463);
  /* 44d450 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44d460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2464);
  /* 44d460 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44d470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2465);
  /* 44d470 mov eax, 0x109 */ eax = 0x109u;
  /* 44d475 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d470u); RC_RETCHK(edx, 0x44d470u); RC_RETCHK(ebx, 0x44d470u); RC_RETCHK(ebp, 0x44d470u); RC_RETCHK(esi, 0x44d470u); RC_RETCHK(edi, 0x44d470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2466);
  /* 44d480 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d484 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d485 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d486 mov esi, ecx */ esi = ecx;
  /* 44d488 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44d48du); f_6936e0(c); RC_CHECKRET(0x44d48du, 0x6936e0u, 0x44d48du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d48d mov dword ptr [esi], 0x876cc8 */ ST32((uint32_t)(esi), 0x876cc8u);
  /* 44d493 mov eax, esi */ eax = esi;
  /* 44d495 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d496 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d480u); RC_RETCHK(ebx, 0x44d480u); RC_RETCHK(ebp, 0x44d480u); RC_RETCHK(esi, 0x44d480u); RC_RETCHK(edi, 0x44d480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2467);
  /* 44d4a0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44d4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2468);
  /* 44d4b0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44d4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2469);
  /* 44d4c0 mov eax, 0x105 */ eax = 0x105u;
  /* 44d4c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d4c0u); RC_RETCHK(edx, 0x44d4c0u); RC_RETCHK(ebx, 0x44d4c0u); RC_RETCHK(ebp, 0x44d4c0u); RC_RETCHK(esi, 0x44d4c0u); RC_RETCHK(edi, 0x44d4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2470);
  /* 44d4d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d4d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d4d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d4d6 mov esi, ecx */ esi = ecx;
  /* 44d4d8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44d4ddu); fi_6bd970(c); RC_CHECKRET(0x44d4ddu, 0x6bd970u, 0x44d4ddu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d4dd mov dword ptr [esi], 0x876d10 */ ST32((uint32_t)(esi), 0x876d10u);
  /* 44d4e3 mov eax, esi */ eax = esi;
  /* 44d4e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d4e6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d4d0u); RC_RETCHK(ebx, 0x44d4d0u); RC_RETCHK(ebp, 0x44d4d0u); RC_RETCHK(esi, 0x44d4d0u); RC_RETCHK(edi, 0x44d4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2471);
  /* 44d4f0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44d500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2472);
  /* 44d500 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44d510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2473);
  /* 44d510 mov eax, 0x10d */ eax = 0x10du;
  /* 44d515 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d510u); RC_RETCHK(edx, 0x44d510u); RC_RETCHK(ebx, 0x44d510u); RC_RETCHK(ebp, 0x44d510u); RC_RETCHK(esi, 0x44d510u); RC_RETCHK(edi, 0x44d510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2474);
  /* 44d520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d525 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d526 mov esi, ecx */ esi = ecx;
  /* 44d528 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44d52du); fi_6bd970(c); RC_CHECKRET(0x44d52du, 0x6bd970u, 0x44d52du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d52d mov dword ptr [esi], 0x876d50 */ ST32((uint32_t)(esi), 0x876d50u);
  /* 44d533 mov eax, esi */ eax = esi;
  /* 44d535 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d536 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d520u); RC_RETCHK(ebx, 0x44d520u); RC_RETCHK(ebp, 0x44d520u); RC_RETCHK(esi, 0x44d520u); RC_RETCHK(edi, 0x44d520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2475);
  /* 44d540 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44d550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2476);
  /* 44d550 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44d560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2477);
  /* 44d560 mov eax, 0x107 */ eax = 0x107u;
  /* 44d565 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d560u); RC_RETCHK(edx, 0x44d560u); RC_RETCHK(ebx, 0x44d560u); RC_RETCHK(ebp, 0x44d560u); RC_RETCHK(esi, 0x44d560u); RC_RETCHK(edi, 0x44d560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2478);
  /* 44d570 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d574 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d575 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d576 mov esi, ecx */ esi = ecx;
  /* 44d578 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44d57du); f_6882f0(c); RC_CHECKRET(0x44d57du, 0x6882f0u, 0x44d57du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d57d mov dword ptr [esi], 0x879dd8 */ ST32((uint32_t)(esi), 0x879dd8u);
  /* 44d583 mov eax, esi */ eax = esi;
  /* 44d585 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d586 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d570u); RC_RETCHK(ebx, 0x44d570u); RC_RETCHK(ebp, 0x44d570u); RC_RETCHK(esi, 0x44d570u); RC_RETCHK(edi, 0x44d570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44d590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2479);
  /* 44d590 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44d5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2480);
  /* 44d5a0 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44d5a0u); RC_RETCHK(ebx, 0x44d5a0u); RC_RETCHK(ebp, 0x44d5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44d5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2481);
  /* 44d5b0 mov eax, 0x103 */ eax = 0x103u;
  /* 44d5b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d5b0u); RC_RETCHK(edx, 0x44d5b0u); RC_RETCHK(ebx, 0x44d5b0u); RC_RETCHK(ebp, 0x44d5b0u); RC_RETCHK(esi, 0x44d5b0u); RC_RETCHK(edi, 0x44d5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2482);
  /* 44d5c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d5c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d5c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d5c6 mov esi, ecx */ esi = ecx;
  /* 44d5c8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44d5cdu); f_6936e0(c); RC_CHECKRET(0x44d5cdu, 0x6936e0u, 0x44d5cdu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44d5cd mov dword ptr [esi], 0x876d90 */ ST32((uint32_t)(esi), 0x876d90u);
  /* 44d5d3 mov eax, esi */ eax = esi;
  /* 44d5d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d5d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44d5c0u); RC_RETCHK(ebx, 0x44d5c0u); RC_RETCHK(ebp, 0x44d5c0u); RC_RETCHK(esi, 0x44d5c0u); RC_RETCHK(edi, 0x44d5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44d5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2483);
  /* 44d5e0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44d5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2484);
  /* 44d5f0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44d600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2485);
  /* 44d600 mov eax, 0x10c */ eax = 0x10cu;
  /* 44d605 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d600u); RC_RETCHK(edx, 0x44d600u); RC_RETCHK(ebx, 0x44d600u); RC_RETCHK(ebp, 0x44d600u); RC_RETCHK(esi, 0x44d600u); RC_RETCHK(edi, 0x44d600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2486);
  /* 44d610 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_44d620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2487);
  /* 44d620 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d621 mov esi, ecx */ esi = ecx;
  /* 44d623 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44d624 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 44d627 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44d629 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44d62eu); f_601660(c); RC_CHECKRET(0x44d62eu, 0x601660u, 0x44d62eu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d62e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d630 je 0x44d649 */ if (zf) { goto L_44d649; }
  /* 44d632 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44d635 lea edx, [ecx*4 + 0x958bd8] */ edx = (uint32_t)(ecx*4 + 0x958bd8u);
  /* 44d63c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d63e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44d63f mov ecx, eax */ ecx = eax;
  /* 44d641 call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x44d646u); f_4d0590(c); RC_CHECKRET(0x44d646u, 0x4d0590u, 0x44d646u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d646 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d647 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d648 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44d620u); RC_RETCHK(ebp, 0x44d620u); RC_RETCHK(esi, 0x44d620u); RC_RETCHK(edi, 0x44d620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44d649:
  /* 44d649 mov eax, edi */ eax = edi;
  /* 44d64b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d64c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d64d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44d620u); RC_RETCHK(ebp, 0x44d620u); RC_RETCHK(esi, 0x44d620u); RC_RETCHK(edi, 0x44d620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2488);
  /* 44d650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d651 mov esi, ecx */ esi = ecx;
  /* 44d653 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44d654 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 44d657 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44d65cu); f_601660(c); RC_CHECKRET(0x44d65cu, 0x601660u, 0x44d65cu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d65c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d65e je 0x44d696 */ if (zf) { goto L_44d696; }
  /* 44d660 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44d663 lea edx, [ecx*4 + 0x958bd8] */ edx = (uint32_t)(ecx*4 + 0x958bd8u);
  /* 44d66a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d66c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44d66d mov ecx, eax */ ecx = eax;
  /* 44d66f call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x44d674u); f_4d0590(c); RC_CHECKRET(0x44d674u, 0x4d0590u, 0x44d674u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d674 mov edi, eax */ edi = eax;
  /* 44d676 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d678 je 0x44d696 */ if (zf) { goto L_44d696; }
  /* 44d67a mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44d67d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44d680 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44d682 je 0x44d68d */ if (zf) { goto L_44d68d; }
  /* 44d684 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d686 mov ecx, edi */ ecx = edi;
  /* 44d688 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44d68du); f_4db590(c); RC_CHECKRET(0x44d68du, 0x4db590u, 0x44d68du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44d68d:
  /* 44d68d mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44d690 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d691 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44d694 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44d650u); RC_RETCHK(edi, 0x44d650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44d696:
  /* 44d696 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44d699 mov esi, dword ptr [ecx + 0x64] */ esi = LD32((uint32_t)(ecx + 0x64u));
  /* 44d69c mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44d69f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44d6a2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44d6a5 je 0x44d6b0 */ if (zf) { goto L_44d6b0; }
  /* 44d6a7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d6a9 mov ecx, esi */ ecx = esi;
  /* 44d6ab call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44d6b0u); f_4db590(c); RC_CHECKRET(0x44d6b0u, 0x4db590u, 0x44d6b0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44d6b0:
  /* 44d6b0 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44d6b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d6b4 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44d6b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d6b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44d650u); RC_RETCHK(edi, 0x44d650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2489);
  /* 44d6c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d6c1 mov esi, ecx */ esi = ecx;
  /* 44d6c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44d6c4 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 44d6c7 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44d6ccu); f_601660(c); RC_CHECKRET(0x44d6ccu, 0x601660u, 0x44d6ccu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d6cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d6ce je 0x44d706 */ if (zf) { goto L_44d706; }
  /* 44d6d0 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44d6d3 lea edx, [ecx*4 + 0x958bd8] */ edx = (uint32_t)(ecx*4 + 0x958bd8u);
  /* 44d6da push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d6dc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44d6dd mov ecx, eax */ ecx = eax;
  /* 44d6df call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x44d6e4u); f_4d0590(c); RC_CHECKRET(0x44d6e4u, 0x4d0590u, 0x44d6e4u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d6e4 mov edi, eax */ edi = eax;
  /* 44d6e6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d6e8 je 0x44d706 */ if (zf) { goto L_44d706; }
  /* 44d6ea mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 44d6ed shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 44d6f0 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44d6f2 je 0x44d6fd */ if (zf) { goto L_44d6fd; }
  /* 44d6f4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d6f6 mov ecx, edi */ ecx = edi;
  /* 44d6f8 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44d6fdu); f_4db590(c); RC_CHECKRET(0x44d6fdu, 0x4db590u, 0x44d6fdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44d6fd:
  /* 44d6fd mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 44d700 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d701 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44d704 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d705 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44d6c0u); RC_RETCHK(edi, 0x44d6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44d706:
  /* 44d706 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 44d709 mov esi, dword ptr [ecx + 0x64] */ esi = LD32((uint32_t)(ecx + 0x64u));
  /* 44d70c mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 44d70f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 44d712 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44d715 je 0x44d720 */ if (zf) { goto L_44d720; }
  /* 44d717 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d719 mov ecx, esi */ ecx = esi;
  /* 44d71b call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x44d720u); f_4db590(c); RC_CHECKRET(0x44d720u, 0x4db590u, 0x44d720u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_44d720:
  /* 44d720 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 44d723 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d724 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44d727 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d728 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44d6c0u); RC_RETCHK(edi, 0x44d6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2490);
  /* 44d730 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d731 mov esi, ecx */ esi = ecx;
  /* 44d733 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44d734 lea ecx, [esi + 0x28] */ ecx = (uint32_t)(esi + 0x28u);
  /* 44d737 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 44d739 call 0x601660 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13389)) { c->esp -= 4; ST32(c->esp, 0x44d73eu); f_601660(c); RC_CHECKRET(0x44d73eu, 0x601660u, 0x44d73eu); } else rc_native(c, 0x601660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d73e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d740 je 0x44d759 */ if (zf) { goto L_44d759; }
  /* 44d742 mov ecx, dword ptr [esi + 0x2c] */ ecx = LD32((uint32_t)(esi + 0x2cu));
  /* 44d745 lea edx, [ecx*4 + 0x9583d8] */ edx = (uint32_t)(ecx*4 + 0x9583d8u);
  /* 44d74c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d74e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44d74f mov ecx, eax */ ecx = eax;
  /* 44d751 call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x44d756u); f_4d0590(c); RC_CHECKRET(0x44d756u, 0x4d0590u, 0x44d756u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d756 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d757 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d758 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44d730u); RC_RETCHK(ebp, 0x44d730u); RC_RETCHK(esi, 0x44d730u); RC_RETCHK(edi, 0x44d730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44d759:
  /* 44d759 mov eax, edi */ eax = edi;
  /* 44d75b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44d75c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d75d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x44d730u); RC_RETCHK(ebp, 0x44d730u); RC_RETCHK(esi, 0x44d730u); RC_RETCHK(edi, 0x44d730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2491);
  /* 44d760 mov al, byte ptr [ecx + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x1cu))) & 0xffu) << 0);
  /* 44d763 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 44d765 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 44d768 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44d760u); RC_RETCHK(edx, 0x44d760u); RC_RETCHK(ebx, 0x44d760u); RC_RETCHK(ebp, 0x44d760u); RC_RETCHK(esi, 0x44d760u); RC_RETCHK(edi, 0x44d760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44d770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2492);
  /* 44d770 mov edx, dword ptr [ecx + 0x34] */ edx = LD32((uint32_t)(ecx + 0x34u));
  /* 44d773 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44d775 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44d777 je 0x44d780 */ if (zf) { goto L_44d780; }
  /* 44d779 mov ecx, edx */ ecx = edx;
  /* 44d77b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44d77d jmp dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT; rc_jmp(c, t, 0x44d77du); return; }
L_44d780:
  /* 44d780 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2493);
  /* 44d790 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d791 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44d795 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d796 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44d79bu); f_68bd20(c); RC_CHECKRET(0x44d79bu, 0x68bd20u, 0x44d79bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d79b mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44d7a1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d7a4 mov eax, esp */ eax = esp;
  /* 44d7a6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d7a8 mov ecx, esi */ ecx = esi;
  /* 44d7aa mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44d7ae mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44d7b5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d7bau); f_6d6e20(c); RC_CHECKRET(0x44d7bau, 0x6d6e20u, 0x44d7bau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d7ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d7bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d790u); RC_RETCHK(ebp, 0x44d790u); RC_RETCHK(esi, 0x44d790u); RC_RETCHK(edi, 0x44d790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2494);
  /* 44d7c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d7c1 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44d7c7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d7ca mov eax, esp */ eax = esp;
  /* 44d7cc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d7ce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44d7d2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44d7d6 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44d7dd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d7e2u); f_6d6e20(c); RC_CHECKRET(0x44d7e2u, 0x6d6e20u, 0x44d7e2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d7e2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d7e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d7c0u); RC_RETCHK(ebp, 0x44d7c0u); RC_RETCHK(esi, 0x44d7c0u); RC_RETCHK(edi, 0x44d7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2495);
  /* 44d7f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d7f1 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44d7f7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d7fa mov eax, esp */ eax = esp;
  /* 44d7fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d7fe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44d802 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44d806 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44d80d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d812u); f_6d6e20(c); RC_CHECKRET(0x44d812u, 0x6d6e20u, 0x44d812u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d812 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d813 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d7f0u); RC_RETCHK(ebp, 0x44d7f0u); RC_RETCHK(esi, 0x44d7f0u); RC_RETCHK(edi, 0x44d7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2496);
  /* 44d820 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d821 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d823 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d825 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d827 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44d82b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44d830u); f_547a00(c); RC_CHECKRET(0x44d830u, 0x547a00u, 0x44d830u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44d830 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44d834 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44d837 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44d83d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44d840 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44d847 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44d84e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d84f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44d820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2497);
  /* 44d860 jmp 0x6bd5a0 */ SYNC_OUT; rc_tail(c, 0x6bd5a0u); return;
}

void f_44d870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2498);
  /* 44d870 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d873 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d874 mov esi, ecx */ esi = ecx;
  /* 44d876 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 44d878 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 44d87c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d87d mov ecx, esi */ ecx = esi;
  /* 44d87f call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44d882u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44d882 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 44d886 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 44d888 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44d88a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d88b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 44d88f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d890 mov ecx, esi */ ecx = esi;
  /* 44d892 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44d895u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44d895 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44d897 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 44d89b mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 44d89f mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44d8a2 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 44d8a6 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 44d8a9 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 44d8ad mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 44d8b1 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 44d8b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d8b5 mov ecx, esi */ ecx = esi;
  /* 44d8b7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 44d8bb call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x44d8c0u); fi_401980(c); RC_CHECKRET(0x44d8c0u, 0x401980u, 0x44d8c0u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d8c0 mov eax, esi */ eax = esi;
  /* 44d8c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d8c3 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d8c6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x44d870u); RC_RETCHK(ebp, 0x44d870u); RC_RETCHK(esi, 0x44d870u); RC_RETCHK(edi, 0x44d870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_44d8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2499);
  /* 44d8d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d8d1 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44d8d7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d8da mov eax, esp */ eax = esp;
  /* 44d8dc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d8de mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44d8e2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44d8e6 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44d8ed call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d8f2u); f_6d6e20(c); RC_CHECKRET(0x44d8f2u, 0x6d6e20u, 0x44d8f2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d8f2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d8f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d8d0u); RC_RETCHK(ebp, 0x44d8d0u); RC_RETCHK(esi, 0x44d8d0u); RC_RETCHK(edi, 0x44d8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2500);
  /* 44d900 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d901 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d903 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d905 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d907 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44d90b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44d910u); f_547a00(c); RC_CHECKRET(0x44d910u, 0x547a00u, 0x44d910u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44d910 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44d914 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44d917 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44d91d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44d920 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44d927 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44d92e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d92f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44d900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2501);
  /* 44d940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d941 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44d945 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d946 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44d94bu); f_68bd20(c); RC_CHECKRET(0x44d94bu, 0x68bd20u, 0x44d94bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d94b mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44d951 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d954 mov eax, esp */ eax = esp;
  /* 44d956 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d958 mov ecx, esi */ ecx = esi;
  /* 44d95a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44d95e mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44d965 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d96au); f_6d6e20(c); RC_CHECKRET(0x44d96au, 0x6d6e20u, 0x44d96au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d96a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44d970 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44d973 mov eax, esp */ eax = esp;
  /* 44d975 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44d977 mov ecx, esi */ ecx = esi;
  /* 44d979 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44d97d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44d984 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44d989u); f_6d6e20(c); RC_CHECKRET(0x44d989u, 0x6d6e20u, 0x44d989u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d989 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44d98a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d940u); RC_RETCHK(ebp, 0x44d940u); RC_RETCHK(esi, 0x44d940u); RC_RETCHK(edi, 0x44d940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2502);
  /* 44d990 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44d991 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d993 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d995 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44d997 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44d99b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44d9a0u); f_547a00(c); RC_CHECKRET(0x44d9a0u, 0x547a00u, 0x44d9a0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44d9a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44d9a4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44d9a7 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44d9ad mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44d9b0 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44d9b7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44d9be pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44d9bf ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44d990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2503);
  /* 44d9d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44d9d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44d9d5 call 0x6b0db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x44d9dau); f_6b0db0(c); RC_CHECKRET(0x44d9dau, 0x6b0db0u, 0x44d9dau); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 44d9da mov eax, 1 */ eax = 0x1u;
  /* 44d9df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x44d9d0u); RC_RETCHK(esi, 0x44d9d0u); RC_RETCHK(edi, 0x44d9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44d9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2504);
  /* 44d9f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d9f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44d9f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44d9f6 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44d9fbu); f_68bd20(c); RC_CHECKRET(0x44d9fbu, 0x68bd20u, 0x44d9fbu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44d9fb mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44da01 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44da04 mov eax, esp */ eax = esp;
  /* 44da06 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44da08 mov ecx, esi */ ecx = esi;
  /* 44da0a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44da0e mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44da15 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44da1au); f_6d6e20(c); RC_CHECKRET(0x44da1au, 0x6d6e20u, 0x44da1au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44da1a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44da20 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44da23 mov eax, esp */ eax = esp;
  /* 44da25 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44da27 mov ecx, esi */ ecx = esi;
  /* 44da29 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44da2d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44da34 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44da39u); f_6d6e20(c); RC_CHECKRET(0x44da39u, 0x6d6e20u, 0x44da39u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44da39 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44da3a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44d9f0u); RC_RETCHK(ebp, 0x44d9f0u); RC_RETCHK(esi, 0x44d9f0u); RC_RETCHK(edi, 0x44d9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44da40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2505);
  /* 44da40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44da41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44da43 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44da45 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44da47 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44da4b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44da50u); f_547a00(c); RC_CHECKRET(0x44da50u, 0x547a00u, 0x44da50u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44da50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44da54 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44da57 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44da5d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44da60 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44da67 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44da6e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44da6f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44da40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44da80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2506);
  /* 44da80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44da81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44da85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44da86 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44da8bu); f_68bd20(c); RC_CHECKRET(0x44da8bu, 0x68bd20u, 0x44da8bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44da8b mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44da91 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44da94 mov eax, esp */ eax = esp;
  /* 44da96 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44da98 mov ecx, esi */ ecx = esi;
  /* 44da9a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44da9e mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44daa5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44daaau); f_6d6e20(c); RC_CHECKRET(0x44daaau, 0x6d6e20u, 0x44daaau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44daaa mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44dab0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dab3 mov eax, esp */ eax = esp;
  /* 44dab5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44dab7 mov ecx, esi */ ecx = esi;
  /* 44dab9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44dabd mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44dac4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dac9u); f_6d6e20(c); RC_CHECKRET(0x44dac9u, 0x6d6e20u, 0x44dac9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dac9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44daca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44da80u); RC_RETCHK(ebp, 0x44da80u); RC_RETCHK(esi, 0x44da80u); RC_RETCHK(edi, 0x44da80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2507);
  /* 44dad0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44dad1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dad3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dad5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dad7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44dadb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44dae0u); f_547a00(c); RC_CHECKRET(0x44dae0u, 0x547a00u, 0x44dae0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44dae0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44dae4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44dae7 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44daed mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44daf0 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44daf7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44dafe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44daff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44dad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44db10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2508);
  /* 44db10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44db11 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44db17 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44db1a mov eax, esp */ eax = esp;
  /* 44db1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44db1e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44db22 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44db26 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44db2d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44db32u); f_6d6e20(c); RC_CHECKRET(0x44db32u, 0x6d6e20u, 0x44db32u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44db32 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44db33 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44db10u); RC_RETCHK(ebp, 0x44db10u); RC_RETCHK(esi, 0x44db10u); RC_RETCHK(edi, 0x44db10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44db40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2509);
  /* 44db40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44db41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44db43 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44db45 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44db47 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44db4b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44db50u); f_547a00(c); RC_CHECKRET(0x44db50u, 0x547a00u, 0x44db50u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44db50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44db54 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44db57 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44db5d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44db60 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44db67 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44db6e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44db6f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44db40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44db80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2510);
  /* 44db80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44db81 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44db87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44db88 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44db8c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44db8f mov eax, esp */ eax = esp;
  /* 44db91 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44db93 mov ecx, esi */ ecx = esi;
  /* 44db95 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44db99 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44dba0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dba5u); f_6d6e20(c); RC_CHECKRET(0x44dba5u, 0x6d6e20u, 0x44dba5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dba5 mov ecx, dword ptr [0x96c3a0] */ ecx = LD32((uint32_t)(0x96c3a0u));
  /* 44dbab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dbae mov eax, esp */ eax = esp;
  /* 44dbb0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44dbb2 mov ecx, esi */ ecx = esi;
  /* 44dbb4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44dbb8 mov dword ptr [eax + 4], 0x177 */ ST32((uint32_t)(eax + 0x4u), 0x177u);
  /* 44dbbf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dbc4u); f_6d6e20(c); RC_CHECKRET(0x44dbc4u, 0x6d6e20u, 0x44dbc4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dbc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dbc5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44dbc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44db80u); RC_RETCHK(ebp, 0x44db80u); RC_RETCHK(esi, 0x44db80u); RC_RETCHK(edi, 0x44db80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2511);
  /* 44dbd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44dbd1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dbd3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dbd5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dbd7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44dbdb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44dbe0u); f_547a00(c); RC_CHECKRET(0x44dbe0u, 0x547a00u, 0x44dbe0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44dbe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44dbe4 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44dbe7 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44dbed mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44dbf0 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44dbf7 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44dbfe pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44dbff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44dbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dc10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2512);
  /* 44dc10 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc13 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 44dc17 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 44dc19 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dc1a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 44dc1c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44dc1e mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 44dc26 jne 0x44dc2c */ if (!zf) { goto L_44dc2c; }
  /* 44dc28 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
L_44dc2c:
  /* 44dc2c mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 44dc2f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44dc31 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 44dc39 jne 0x44dc43 */ if (!zf) { goto L_44dc43; }
  /* 44dc3b mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_44dc43:
  /* 44dc43 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 44dc46 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44dc48 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 44dc50 jne 0x44dc5a */ if (!zf) { goto L_44dc5a; }
  /* 44dc52 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_44dc5a:
  /* 44dc5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dc5c lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 44dc60 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 44dc62 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44dc63 call 0x48acd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(3738)) { c->esp -= 4; ST32(c->esp, 0x44dc68u); f_48acd0(c); RC_CHECKRET(0x44dc68u, 0x48acd0u, 0x44dc68u); } else rc_native(c, 0x48acd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 44dc68 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc6b sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44dc6e je 0x44dc8e */ if (zf) { goto L_44dc8e; }
  /* 44dc70 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44dc71 je 0x44dc82 */ if (zf) { goto L_44dc82; }
  /* 44dc73 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44dc74 jne 0x44dc98 */ if (!zf) { goto L_44dc98; }
  /* 44dc76 mov eax, 2 */ eax = 0x2u;
  /* 44dc7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dc7c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc7f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dc10u); RC_RETCHK(ebp, 0x44dc10u); RC_RETCHK(esi, 0x44dc10u); RC_RETCHK(edi, 0x44dc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44dc82:
  /* 44dc82 mov eax, 1 */ eax = 0x1u;
  /* 44dc87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dc88 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dc10u); RC_RETCHK(ebp, 0x44dc10u); RC_RETCHK(esi, 0x44dc10u); RC_RETCHK(edi, 0x44dc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44dc8e:
  /* 44dc8e or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 44dc91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dc92 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc95 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dc10u); RC_RETCHK(ebp, 0x44dc10u); RC_RETCHK(esi, 0x44dc10u); RC_RETCHK(edi, 0x44dc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_44dc98:
  /* 44dc98 mov eax, esi */ eax = esi;
  /* 44dc9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dc9b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dc9e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dc10u); RC_RETCHK(ebp, 0x44dc10u); RC_RETCHK(esi, 0x44dc10u); RC_RETCHK(edi, 0x44dc10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dcb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2513);
  /* 44dcb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44dcb1 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44dcb7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dcba mov eax, esp */ eax = esp;
  /* 44dcbc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44dcbe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44dcc2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44dcc6 mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44dccd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dcd2u); f_6d6e20(c); RC_CHECKRET(0x44dcd2u, 0x6d6e20u, 0x44dcd2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dcd2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44dcd3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dcb0u); RC_RETCHK(ebp, 0x44dcb0u); RC_RETCHK(esi, 0x44dcb0u); RC_RETCHK(edi, 0x44dcb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2514);
  /* 44dce0 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_44dcf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2515);
  /* 44dcf0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44dcf1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dcf3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dcf5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dcf7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 44dcfb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x44dd00u); f_547a00(c); RC_CHECKRET(0x44dd00u, 0x547a00u, 0x44dd00u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44dd00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 44dd04 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 44dd07 mov dword ptr [eax], 4 */ ST32((uint32_t)(eax), 0x4u);
  /* 44dd0d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44dd10 mov dword ptr [eax + 8], 0x4b */ ST32((uint32_t)(eax + 0x8u), 0x4bu);
  /* 44dd17 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 44dd1e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44dd1f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44dcf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2516);
  /* 44dd30 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 44dd34 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 44dd38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dd39 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44dd3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44dd3e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 44dd3f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dd40 call 0x6d34f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18879)) { c->esp -= 4; ST32(c->esp, 0x44dd45u); f_6d34f0(c); RC_CHECKRET(0x44dd45u, 0x6d34f0u, 0x44dd45u); } else rc_native(c, 0x6d34f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44dd45 mov eax, esi */ eax = esi;
  /* 44dd47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dd48 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x44dd30u); RC_RETCHK(edi, 0x44dd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44dd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2517);
  /* 44dd50 jmp 0x6a8050 */ SYNC_OUT; rc_tail(c, 0x6a8050u); return;
}

void f_44dd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2518);
  /* 44dd60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dd61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44dd65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dd66 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44dd6bu); f_68bd20(c); RC_CHECKRET(0x44dd6bu, 0x68bd20u, 0x44dd6bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dd6b mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44dd71 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dd74 mov eax, esp */ eax = esp;
  /* 44dd76 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44dd78 mov ecx, esi */ ecx = esi;
  /* 44dd7a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44dd7e mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44dd85 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dd8au); f_6d6e20(c); RC_CHECKRET(0x44dd8au, 0x6d6e20u, 0x44dd8au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dd8a mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44dd90 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44dd93 mov eax, esp */ eax = esp;
  /* 44dd95 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44dd97 mov ecx, esi */ ecx = esi;
  /* 44dd99 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44dd9d mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44dda4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dda9u); f_6d6e20(c); RC_CHECKRET(0x44dda9u, 0x6d6e20u, 0x44dda9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dda9 mov ecx, dword ptr [0x958530] */ ecx = LD32((uint32_t)(0x958530u));
  /* 44ddaf sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ddb2 mov eax, esp */ eax = esp;
  /* 44ddb4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ddb6 mov ecx, esi */ ecx = esi;
  /* 44ddb8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44ddbc mov dword ptr [eax + 4], 0x102 */ ST32((uint32_t)(eax + 0x4u), 0x102u);
  /* 44ddc3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44ddc8u); f_6d6e20(c); RC_CHECKRET(0x44ddc8u, 0x6d6e20u, 0x44ddc8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44ddc8 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 44ddce sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44ddd1 mov eax, esp */ eax = esp;
  /* 44ddd3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ddd5 mov ecx, esi */ ecx = esi;
  /* 44ddd7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44dddb mov dword ptr [eax + 4], 0x1ae */ ST32((uint32_t)(eax + 0x4u), 0x1aeu);
  /* 44dde2 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44dde7u); f_6d6e20(c); RC_CHECKRET(0x44dde7u, 0x6d6e20u, 0x44dde7u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44dde7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dde8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44dd60u); RC_RETCHK(ebp, 0x44dd60u); RC_RETCHK(esi, 0x44dd60u); RC_RETCHK(edi, 0x44dd60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ddf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2519);
  /* 44ddf0 jmp 0x689200 */ SYNC_OUT; rc_tail(c, 0x689200u); return;
}

void f_44de00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2520);
  /* 44de00 mov eax, 0xf9 */ eax = 0xf9u;
  /* 44de05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44de00u); RC_RETCHK(edx, 0x44de00u); RC_RETCHK(ebx, 0x44de00u); RC_RETCHK(ebp, 0x44de00u); RC_RETCHK(esi, 0x44de00u); RC_RETCHK(edi, 0x44de00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44de10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2521);
  /* 44de10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44de14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44de15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44de16 mov esi, ecx */ esi = ecx;
  /* 44de18 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44de1du); f_68bac0(c); RC_CHECKRET(0x44de1du, 0x68bac0u, 0x44de1du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44de1d mov dword ptr [esi], 0x8769c8 */ ST32((uint32_t)(esi), 0x8769c8u);
  /* 44de23 mov eax, esi */ eax = esi;
  /* 44de25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44de26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44de10u); RC_RETCHK(ebx, 0x44de10u); RC_RETCHK(ebp, 0x44de10u); RC_RETCHK(esi, 0x44de10u); RC_RETCHK(edi, 0x44de10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44de30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2522);
  /* 44de30 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44de40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2523);
  /* 44de40 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44de50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2524);
  /* 44de50 mov eax, 0xfe */ eax = 0xfeu;
  /* 44de55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44de50u); RC_RETCHK(edx, 0x44de50u); RC_RETCHK(ebx, 0x44de50u); RC_RETCHK(ebp, 0x44de50u); RC_RETCHK(esi, 0x44de50u); RC_RETCHK(edi, 0x44de50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44de60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2525);
  /* 44de60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44de64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44de65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44de66 mov esi, ecx */ esi = ecx;
  /* 44de68 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x44de6du); f_6882a0(c); RC_CHECKRET(0x44de6du, 0x6882a0u, 0x44de6du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44de6d mov dword ptr [esi], 0x876a10 */ ST32((uint32_t)(esi), 0x876a10u);
  /* 44de73 mov eax, esi */ eax = esi;
  /* 44de75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44de76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44de60u); RC_RETCHK(ebx, 0x44de60u); RC_RETCHK(ebp, 0x44de60u); RC_RETCHK(esi, 0x44de60u); RC_RETCHK(edi, 0x44de60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44de80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2526);
  /* 44de80 jmp 0x6882c0 */ goto L_6882c0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44de90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2527);
  /* 44de90 jmp 0x6882d0 */ goto L_6882d0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44dea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2528);
  /* 44dea0 mov eax, 0x100 */ eax = 0x100u;
  /* 44dea5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44dea0u); RC_RETCHK(edx, 0x44dea0u); RC_RETCHK(ebx, 0x44dea0u); RC_RETCHK(ebp, 0x44dea0u); RC_RETCHK(esi, 0x44dea0u); RC_RETCHK(edi, 0x44dea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44deb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2529);
  /* 44deb0 mov eax, 0xfc */ eax = 0xfcu;
  /* 44deb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44deb0u); RC_RETCHK(edx, 0x44deb0u); RC_RETCHK(ebx, 0x44deb0u); RC_RETCHK(ebp, 0x44deb0u); RC_RETCHK(esi, 0x44deb0u); RC_RETCHK(edi, 0x44deb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44dec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2530);
  /* 44dec0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44dec4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dec5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44dec6 mov esi, ecx */ esi = ecx;
  /* 44dec8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44decdu); fi_6bd970(c); RC_CHECKRET(0x44decdu, 0x6bd970u, 0x44decdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44decd mov dword ptr [esi], 0x876ab0 */ ST32((uint32_t)(esi), 0x876ab0u);
  /* 44ded3 mov eax, esi */ eax = esi;
  /* 44ded5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ded6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44dec0u); RC_RETCHK(ebx, 0x44dec0u); RC_RETCHK(ebp, 0x44dec0u); RC_RETCHK(esi, 0x44dec0u); RC_RETCHK(edi, 0x44dec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44dee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2531);
  /* 44dee0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44def0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2532);
  /* 44def0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44df00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2533);
  /* 44df00 mov eax, 0xfb */ eax = 0xfbu;
  /* 44df05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44df00u); RC_RETCHK(edx, 0x44df00u); RC_RETCHK(ebx, 0x44df00u); RC_RETCHK(ebp, 0x44df00u); RC_RETCHK(esi, 0x44df00u); RC_RETCHK(edi, 0x44df00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44df10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2534);
  /* 44df10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44df14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44df15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44df16 mov esi, ecx */ esi = ecx;
  /* 44df18 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44df1du); f_6882f0(c); RC_CHECKRET(0x44df1du, 0x6882f0u, 0x44df1du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44df1d mov dword ptr [esi], 0x879d48 */ ST32((uint32_t)(esi), 0x879d48u);
  /* 44df23 mov eax, esi */ eax = esi;
  /* 44df25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44df26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44df10u); RC_RETCHK(ebx, 0x44df10u); RC_RETCHK(ebp, 0x44df10u); RC_RETCHK(esi, 0x44df10u); RC_RETCHK(edi, 0x44df10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44df30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2535);
  /* 44df30 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44df40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2536);
  /* 44df40 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44df40u); RC_RETCHK(ebx, 0x44df40u); RC_RETCHK(ebp, 0x44df40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44df50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2537);
  /* 44df50 mov eax, 0xfd */ eax = 0xfdu;
  /* 44df55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44df50u); RC_RETCHK(edx, 0x44df50u); RC_RETCHK(ebx, 0x44df50u); RC_RETCHK(ebp, 0x44df50u); RC_RETCHK(esi, 0x44df50u); RC_RETCHK(edi, 0x44df50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44df60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2538);
  /* 44df60 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_44df70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2539);
  /* 44df70 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_44df80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2540);
  /* 44df80 mov eax, 0xfa */ eax = 0xfau;
  /* 44df85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44df80u); RC_RETCHK(edx, 0x44df80u); RC_RETCHK(ebx, 0x44df80u); RC_RETCHK(ebp, 0x44df80u); RC_RETCHK(esi, 0x44df80u); RC_RETCHK(edi, 0x44df80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44df90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2541);
  /* 44df90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44df94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44df95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44df96 mov esi, ecx */ esi = ecx;
  /* 44df98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44df9du); fi_6bd970(c); RC_CHECKRET(0x44df9du, 0x6bd970u, 0x44df9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44df9d mov dword ptr [esi], 0x876af0 */ ST32((uint32_t)(esi), 0x876af0u);
  /* 44dfa3 mov eax, esi */ eax = esi;
  /* 44dfa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dfa6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44df90u); RC_RETCHK(ebx, 0x44df90u); RC_RETCHK(ebp, 0x44df90u); RC_RETCHK(esi, 0x44df90u); RC_RETCHK(edi, 0x44df90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44dfb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2542);
  /* 44dfb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44dfc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2543);
  /* 44dfc0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44dfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2544);
  /* 44dfd0 mov eax, 0xff */ eax = 0xffu;
  /* 44dfd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44dfd0u); RC_RETCHK(edx, 0x44dfd0u); RC_RETCHK(ebx, 0x44dfd0u); RC_RETCHK(ebp, 0x44dfd0u); RC_RETCHK(esi, 0x44dfd0u); RC_RETCHK(edi, 0x44dfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44dfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2545);
  /* 44dfe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44dfe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44dfe5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44dfe6 mov esi, ecx */ esi = ecx;
  /* 44dfe8 call 0x6a58e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17882)) { c->esp -= 4; ST32(c->esp, 0x44dfedu); f_6a58e0(c); RC_CHECKRET(0x44dfedu, 0x6a58e0u, 0x44dfedu); } else rc_native(c, 0x6a58e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 44dfed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44dfef mov ecx, esi */ ecx = esi;
  /* 44dff1 call 0x693300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17454)) { c->esp -= 4; ST32(c->esp, 0x44dff6u); f_693300(c); RC_CHECKRET(0x44dff6u, 0x693300u, 0x44dff6u); } else rc_native(c, 0x693300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44dff6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44dff7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44dfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2546);
  /* 44e000 mov byte ptr [ecx + 0x54], 0 */ ST8((uint32_t)(ecx + 0x54u), 0x0u);
  /* 44e004 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44e000u); RC_RETCHK(ecx, 0x44e000u); RC_RETCHK(edx, 0x44e000u); RC_RETCHK(ebx, 0x44e000u); RC_RETCHK(ebp, 0x44e000u); RC_RETCHK(esi, 0x44e000u); RC_RETCHK(edi, 0x44e000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2547);
  /* 44e010 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e011 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 44e015 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e016 call 0x68bd20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17035)) { c->esp -= 4; ST32(c->esp, 0x44e01bu); f_68bd20(c); RC_CHECKRET(0x44e01bu, 0x68bd20u, 0x44e01bu); } else rc_native(c, 0x68bd20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e01b mov ecx, dword ptr [0x958514] */ ecx = LD32((uint32_t)(0x958514u));
  /* 44e021 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e024 mov eax, esp */ eax = esp;
  /* 44e026 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e028 mov ecx, esi */ ecx = esi;
  /* 44e02a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 44e02e mov dword ptr [eax + 4], 0xf9 */ ST32((uint32_t)(eax + 0x4u), 0xf9u);
  /* 44e035 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e03au); f_6d6e20(c); RC_CHECKRET(0x44e03au, 0x6d6e20u, 0x44e03au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e03a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e03b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e010u); RC_RETCHK(ebp, 0x44e010u); RC_RETCHK(esi, 0x44e010u); RC_RETCHK(edi, 0x44e010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2548);
  /* 44e040 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_44e050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2549);
  /* 44e050 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e051 mov ecx, dword ptr [0x958514] */ ecx = LD32((uint32_t)(0x958514u));
  /* 44e057 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e058 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44e05c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e05f mov eax, esp */ eax = esp;
  /* 44e061 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e063 mov ecx, esi */ ecx = esi;
  /* 44e065 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44e069 mov dword ptr [eax + 4], 0xf9 */ ST32((uint32_t)(eax + 0x4u), 0xf9u);
  /* 44e070 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e075u); f_6d6e20(c); RC_CHECKRET(0x44e075u, 0x6d6e20u, 0x44e075u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e075 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44e07b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e07e mov eax, esp */ eax = esp;
  /* 44e080 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e082 mov ecx, esi */ ecx = esi;
  /* 44e084 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e088 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44e08f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e094u); f_6d6e20(c); RC_CHECKRET(0x44e094u, 0x6d6e20u, 0x44e094u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e094 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 44e09a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e09d mov eax, esp */ eax = esp;
  /* 44e09f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e0a1 mov ecx, esi */ ecx = esi;
  /* 44e0a3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e0a7 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 44e0ae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e0b3u); f_6d6e20(c); RC_CHECKRET(0x44e0b3u, 0x6d6e20u, 0x44e0b3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e0b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e0b4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e0b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e050u); RC_RETCHK(ebp, 0x44e050u); RC_RETCHK(esi, 0x44e050u); RC_RETCHK(edi, 0x44e050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e0c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2550);
  /* 44e0c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e0c1 mov ecx, dword ptr [0x958514] */ ecx = LD32((uint32_t)(0x958514u));
  /* 44e0c7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e0ca mov eax, esp */ eax = esp;
  /* 44e0cc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e0ce mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44e0d2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44e0d6 mov dword ptr [eax + 4], 0xf9 */ ST32((uint32_t)(eax + 0x4u), 0xf9u);
  /* 44e0dd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e0e2u); f_6d6e20(c); RC_CHECKRET(0x44e0e2u, 0x6d6e20u, 0x44e0e2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e0e2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e0e3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e0c0u); RC_RETCHK(ebp, 0x44e0c0u); RC_RETCHK(esi, 0x44e0c0u); RC_RETCHK(edi, 0x44e0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2551);
  /* 44e0f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e0f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e0f5 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x44e0fau); fi_6bd5a0(c); RC_CHECKRET(0x44e0fau, 0x6bd5a0u, 0x44e0fau); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44e0fa mov eax, 1 */ eax = 0x1u;
  /* 44e0ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x44e0f0u); RC_RETCHK(edx, 0x44e0f0u); RC_RETCHK(ebx, 0x44e0f0u); RC_RETCHK(ebp, 0x44e0f0u); RC_RETCHK(esi, 0x44e0f0u); RC_RETCHK(edi, 0x44e0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2552);
  /* 44e110 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e111 mov ecx, dword ptr [0x958514] */ ecx = LD32((uint32_t)(0x958514u));
  /* 44e117 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e11a mov eax, esp */ eax = esp;
  /* 44e11c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e11e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44e122 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44e126 mov dword ptr [eax + 4], 0xf9 */ ST32((uint32_t)(eax + 0x4u), 0xf9u);
  /* 44e12d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e132u); f_6d6e20(c); RC_CHECKRET(0x44e132u, 0x6d6e20u, 0x44e132u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e132 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e133 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e110u); RC_RETCHK(ebp, 0x44e110u); RC_RETCHK(esi, 0x44e110u); RC_RETCHK(edi, 0x44e110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2553);
  /* 44e140 jmp 0x6bd3e0 */ SYNC_OUT; rc_tail(c, 0x6bd3e0u); return;
}

void f_44e150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2554);
  /* 44e150 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e154 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 44e157 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x44e150u); RC_RETCHK(edx, 0x44e150u); RC_RETCHK(ebx, 0x44e150u); RC_RETCHK(ebp, 0x44e150u); RC_RETCHK(esi, 0x44e150u); RC_RETCHK(edi, 0x44e150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2555);
  /* 44e160 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_44e170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2556);
  /* 44e170 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_44e180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2557);
  /* 44e180 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e181 mov ecx, dword ptr [0x9583f0] */ ecx = LD32((uint32_t)(0x9583f0u));
  /* 44e187 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e188 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44e18c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e18f mov eax, esp */ eax = esp;
  /* 44e191 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e193 mov ecx, esi */ ecx = esi;
  /* 44e195 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44e199 mov dword ptr [eax + 4], 0xfa */ ST32((uint32_t)(eax + 0x4u), 0xfau);
  /* 44e1a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e1a5u); f_6d6e20(c); RC_CHECKRET(0x44e1a5u, 0x6d6e20u, 0x44e1a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e1a5 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 44e1ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e1ae mov eax, esp */ eax = esp;
  /* 44e1b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e1b2 mov ecx, esi */ ecx = esi;
  /* 44e1b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e1b8 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 44e1bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e1c4u); f_6d6e20(c); RC_CHECKRET(0x44e1c4u, 0x6d6e20u, 0x44e1c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e1c4 mov ecx, dword ptr [0x96c038] */ ecx = LD32((uint32_t)(0x96c038u));
  /* 44e1ca sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e1cd mov eax, esp */ eax = esp;
  /* 44e1cf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e1d1 mov ecx, esi */ ecx = esi;
  /* 44e1d3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e1d7 mov dword ptr [eax + 4], 0x198 */ ST32((uint32_t)(eax + 0x4u), 0x198u);
  /* 44e1de call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e1e3u); f_6d6e20(c); RC_CHECKRET(0x44e1e3u, 0x6d6e20u, 0x44e1e3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e1e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e1e4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e1e5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e180u); RC_RETCHK(ebp, 0x44e180u); RC_RETCHK(esi, 0x44e180u); RC_RETCHK(edi, 0x44e180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2558);
  /* 44e1f0 jmp 0x689200 */ SYNC_OUT; rc_tail(c, 0x689200u); return;
}

void f_44e200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2559);
  /* 44e200 mov eax, 0x119 */ eax = 0x119u;
  /* 44e205 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e200u); RC_RETCHK(edx, 0x44e200u); RC_RETCHK(ebx, 0x44e200u); RC_RETCHK(ebp, 0x44e200u); RC_RETCHK(esi, 0x44e200u); RC_RETCHK(edi, 0x44e200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2560);
  /* 44e210 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e215 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e216 mov esi, ecx */ esi = ecx;
  /* 44e218 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x44e21du); f_6882a0(c); RC_CHECKRET(0x44e21du, 0x6882a0u, 0x44e21du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e21d mov dword ptr [esi], 0x876e18 */ ST32((uint32_t)(esi), 0x876e18u);
  /* 44e223 mov eax, esi */ eax = esi;
  /* 44e225 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e226 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e210u); RC_RETCHK(ebx, 0x44e210u); RC_RETCHK(ebp, 0x44e210u); RC_RETCHK(esi, 0x44e210u); RC_RETCHK(edi, 0x44e210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2561);
  /* 44e230 jmp 0x6882c0 */ goto L_6882c0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44e240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2562);
  /* 44e240 jmp 0x6882d0 */ goto L_6882d0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44e250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2563);
  /* 44e250 mov eax, 0x11b */ eax = 0x11bu;
  /* 44e255 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e250u); RC_RETCHK(edx, 0x44e250u); RC_RETCHK(ebx, 0x44e250u); RC_RETCHK(ebp, 0x44e250u); RC_RETCHK(esi, 0x44e250u); RC_RETCHK(edi, 0x44e250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2564);
  /* 44e260 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e264 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e265 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e266 mov esi, ecx */ esi = ecx;
  /* 44e268 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44e26du); f_6882f0(c); RC_CHECKRET(0x44e26du, 0x6882f0u, 0x44e26du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e26d mov dword ptr [esi], 0x879e28 */ ST32((uint32_t)(esi), 0x879e28u);
  /* 44e273 mov eax, esi */ eax = esi;
  /* 44e275 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e276 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e260u); RC_RETCHK(ebx, 0x44e260u); RC_RETCHK(ebp, 0x44e260u); RC_RETCHK(esi, 0x44e260u); RC_RETCHK(edi, 0x44e260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2565);
  /* 44e280 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44e290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2566);
  /* 44e290 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44e290u); RC_RETCHK(ebx, 0x44e290u); RC_RETCHK(ebp, 0x44e290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2567);
  /* 44e2a0 mov eax, 0x11a */ eax = 0x11au;
  /* 44e2a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e2a0u); RC_RETCHK(edx, 0x44e2a0u); RC_RETCHK(ebx, 0x44e2a0u); RC_RETCHK(ebp, 0x44e2a0u); RC_RETCHK(esi, 0x44e2a0u); RC_RETCHK(edi, 0x44e2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2568);
  /* 44e2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e2b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e2b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e2b6 mov esi, ecx */ esi = ecx;
  /* 44e2b8 call 0x6a58e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17882)) { c->esp -= 4; ST32(c->esp, 0x44e2bdu); f_6a58e0(c); RC_CHECKRET(0x44e2bdu, 0x6a58e0u, 0x44e2bdu); } else rc_native(c, 0x6a58e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 44e2bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44e2bf mov ecx, esi */ ecx = esi;
  /* 44e2c1 call 0x693300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17454)) { c->esp -= 4; ST32(c->esp, 0x44e2c6u); f_693300(c); RC_CHECKRET(0x44e2c6u, 0x693300u, 0x44e2c6u); } else rc_native(c, 0x693300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44e2c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e2c7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44e2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2569);
  /* 44e2d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e2d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44e2d2 mov edi, ecx */ edi = ecx;
  /* 44e2d4 call 0x693330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17455)) { c->esp -= 4; ST32(c->esp, 0x44e2d9u); fi_693330(c); RC_CHECKRET(0x44e2d9u, 0x693330u, 0x44e2d9u); } else rc_native(c, 0x693330u); SYNC_IN_SEL(esp = c->esp);
  /* 44e2d9 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 44e2dd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44e2df jne 0x44e358 */ if (!zf) { goto L_44e358; }
  /* 44e2e1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44e2e3 push 0x43340000 */ { uint32_t v = 0x43340000u; esp -= 4; ST32(esp, v); }
  /* 44e2e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e2e9 mov ecx, dword ptr [0x96bfac] */ ecx = LD32((uint32_t)(0x96bfacu));
  /* 44e2ef mov eax, esp */ eax = esp;
  /* 44e2f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e2f3 lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 44e2f6 mov ecx, esi */ ecx = esi;
  /* 44e2f8 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44e2fc call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44e301u); f_6d69a0(c); RC_CHECKRET(0x44e301u, 0x6d69a0u, 0x44e301u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44e301 mov edx, dword ptr [0x96c15c] */ edx = LD32((uint32_t)(0x96c15cu));
  /* 44e307 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44e309 push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44e30e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e30f mov eax, esp */ eax = esp;
  /* 44e311 mov ecx, esi */ ecx = esi;
  /* 44e313 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44e317 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44e319 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44e31eu); f_6d69a0(c); RC_CHECKRET(0x44e31eu, 0x6d69a0u, 0x44e31eu); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44e31e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44e320 push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44e325 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e326 mov ecx, dword ptr [0x96c008] */ ecx = LD32((uint32_t)(0x96c008u));
  /* 44e32c mov eax, esp */ eax = esp;
  /* 44e32e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e330 mov ecx, esi */ ecx = esi;
  /* 44e332 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44e336 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44e33bu); f_6d69a0(c); RC_CHECKRET(0x44e33bu, 0x6d69a0u, 0x44e33bu); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44e33b mov edx, dword ptr [0x96c094] */ edx = LD32((uint32_t)(0x96c094u));
  /* 44e341 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44e343 push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44e348 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e349 mov eax, esp */ eax = esp;
  /* 44e34b mov ecx, esi */ ecx = esi;
  /* 44e34d mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44e351 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44e353 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44e358u); f_6d69a0(c); RC_CHECKRET(0x44e358u, 0x6d69a0u, 0x44e358u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_44e358:
  /* 44e358 mov dword ptr [edi + 0x1c], 0x96c2e4 */ ST32((uint32_t)(edi + 0x1cu), 0x96c2e4u);
  /* 44e35f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44e360 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e361 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44e2d0u); RC_RETCHK(edi, 0x44e2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2570);
  /* 44e370 jmp 0x689410 */ SYNC_OUT; rc_tail(c, 0x689410u); return;
}

void f_44e380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2571);
  /* 44e380 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 44e382 push 0x82aa38 */ { uint32_t v = 0x82aa38u; esp -= 4; ST32(esp, v); }
  /* 44e387 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 44e38d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e38e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 44e395 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e396 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 44e39a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44e39c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e39d je 0x44e414 */ if (zf) { goto L_44e414; }
  /* 44e39f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 44e3a1 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44e3a4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44e3a4 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 44e3aa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44e3ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e3ad mov ecx, esp */ ecx = esp;
  /* 44e3af mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 44e3b1 mov ecx, eax */ ecx = eax;
  /* 44e3b3 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44e3b7 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x44e3bcu); f_6a3390(c); RC_CHECKRET(0x44e3bcu, 0x6a3390u, 0x44e3bcu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44e3bc mov esi, eax */ esi = eax;
  /* 44e3be test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44e3c0 je 0x44e414 */ if (zf) { goto L_44e414; }
  /* 44e3c2 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44e3c6 call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x44e3cbu); fi_493bb0(c); RC_CHECKRET(0x44e3cbu, 0x493bb0u, 0x44e3cbu); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 44e3cb mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 44e3cf sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e3d2 mov eax, esp */ eax = esp;
  /* 44e3d4 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 44e3d7 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 44e3db mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 44e3e3 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 44e3e9 call 0x499620 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(4480)) { c->esp -= 4; ST32(c->esp, 0x44e3eeu); f_499620(c); RC_CHECKRET(0x44e3eeu, 0x499620u, 0x44e3eeu); } else rc_native(c, 0x499620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44e3ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44e3f0 mov ecx, esi */ ecx = esi;
  /* 44e3f2 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x44e3f7u); f_689ba0(c); RC_CHECKRET(0x44e3f7u, 0x689ba0u, 0x44e3f7u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 44e3f7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 44e3f9 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44e3fd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e3fe mov ecx, eax */ ecx = eax;
  /* 44e400 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x44e403u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 44e403 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 44e407 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 44e40f call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x44e414u); f_49fe60(c); RC_CHECKRET(0x44e414u, 0x49fe60u, 0x44e414u); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
L_44e414:
  /* 44e414 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 44e418 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 44e41f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e420 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e423 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x44e380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2572);
  /* 44e430 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e431 mov ecx, dword ptr [0x958814] */ ecx = LD32((uint32_t)(0x958814u));
  /* 44e437 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e438 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44e43c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e43f mov eax, esp */ eax = esp;
  /* 44e441 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e443 mov ecx, esi */ ecx = esi;
  /* 44e445 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44e449 mov dword ptr [eax + 4], 0x119 */ ST32((uint32_t)(eax + 0x4u), 0x119u);
  /* 44e450 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e455u); f_6d6e20(c); RC_CHECKRET(0x44e455u, 0x6d6e20u, 0x44e455u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e455 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44e45b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e45e mov eax, esp */ eax = esp;
  /* 44e460 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e462 mov ecx, esi */ ecx = esi;
  /* 44e464 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e468 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44e46f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e474u); f_6d6e20(c); RC_CHECKRET(0x44e474u, 0x6d6e20u, 0x44e474u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e474 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e475 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e476 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e430u); RC_RETCHK(ebp, 0x44e430u); RC_RETCHK(esi, 0x44e430u); RC_RETCHK(edi, 0x44e430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2573);
  /* 44e480 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e481 mov ecx, dword ptr [0x958814] */ ecx = LD32((uint32_t)(0x958814u));
  /* 44e487 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e48a mov eax, esp */ eax = esp;
  /* 44e48c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e48e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 44e492 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 44e496 mov dword ptr [eax + 4], 0x119 */ ST32((uint32_t)(eax + 0x4u), 0x119u);
  /* 44e49d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e4a2u); f_6d6e20(c); RC_CHECKRET(0x44e4a2u, 0x6d6e20u, 0x44e4a2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e4a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e4a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e480u); RC_RETCHK(ebp, 0x44e480u); RC_RETCHK(esi, 0x44e480u); RC_RETCHK(edi, 0x44e480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2574);
  /* 44e4b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e4b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e4b6 mov esi, ecx */ esi = ecx;
  /* 44e4b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x44e4bdu); fi_6bd970(c); RC_CHECKRET(0x44e4bdu, 0x6bd970u, 0x44e4bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e4bd mov dword ptr [esi], 0x876dd8 */ ST32((uint32_t)(esi), 0x876dd8u);
  /* 44e4c3 mov eax, esi */ eax = esi;
  /* 44e4c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e4c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e4b0u); RC_RETCHK(ebx, 0x44e4b0u); RC_RETCHK(ebp, 0x44e4b0u); RC_RETCHK(esi, 0x44e4b0u); RC_RETCHK(edi, 0x44e4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2575);
  /* 44e4d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44e4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2576);
  /* 44e4e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44e4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2577);
  /* 44e4f0 mov eax, 0x118 */ eax = 0x118u;
  /* 44e4f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e4f0u); RC_RETCHK(edx, 0x44e4f0u); RC_RETCHK(ebx, 0x44e4f0u); RC_RETCHK(ebp, 0x44e4f0u); RC_RETCHK(esi, 0x44e4f0u); RC_RETCHK(edi, 0x44e4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2578);
  /* 44e500 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_44e510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2579);
  /* 44e510 mov eax, 0x4b */ eax = 0x4bu;
  /* 44e515 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x44e510u); RC_RETCHK(edx, 0x44e510u); RC_RETCHK(ebx, 0x44e510u); RC_RETCHK(ebp, 0x44e510u); RC_RETCHK(esi, 0x44e510u); RC_RETCHK(edi, 0x44e510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2580);
  /* 44e520 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44e521 mov ecx, dword ptr [0x96c158] */ ecx = LD32((uint32_t)(0x96c158u));
  /* 44e527 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e528 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 44e52c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e52f mov eax, esp */ eax = esp;
  /* 44e531 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e533 mov ecx, esi */ ecx = esi;
  /* 44e535 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 44e539 mov dword ptr [eax + 4], 0x180 */ ST32((uint32_t)(eax + 0x4u), 0x180u);
  /* 44e540 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e545u); f_6d6e20(c); RC_CHECKRET(0x44e545u, 0x6d6e20u, 0x44e545u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e545 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 44e54b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e54e mov eax, esp */ eax = esp;
  /* 44e550 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e552 mov ecx, esi */ ecx = esi;
  /* 44e554 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e558 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 44e55f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e564u); f_6d6e20(c); RC_CHECKRET(0x44e564u, 0x6d6e20u, 0x44e564u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e564 mov ecx, dword ptr [0x95855c] */ ecx = LD32((uint32_t)(0x95855cu));
  /* 44e56a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 44e56d mov eax, esp */ eax = esp;
  /* 44e56f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44e571 mov ecx, esi */ ecx = esi;
  /* 44e573 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 44e577 mov dword ptr [eax + 4], 0x166 */ ST32((uint32_t)(eax + 0x4u), 0x166u);
  /* 44e57e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x44e583u); f_6d6e20(c); RC_CHECKRET(0x44e583u, 0x6d6e20u, 0x44e583u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 44e583 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e584 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 44e585 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x44e520u); RC_RETCHK(ebp, 0x44e520u); RC_RETCHK(esi, 0x44e520u); RC_RETCHK(edi, 0x44e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44e590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2581);
  /* 44e590 jmp 0x689200 */ SYNC_OUT; rc_tail(c, 0x689200u); return;
}

void f_44e5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2582);
  /* 44e5a0 mov eax, 0x11c */ eax = 0x11cu;
  /* 44e5a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e5a0u); RC_RETCHK(edx, 0x44e5a0u); RC_RETCHK(ebx, 0x44e5a0u); RC_RETCHK(ebp, 0x44e5a0u); RC_RETCHK(esi, 0x44e5a0u); RC_RETCHK(edi, 0x44e5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2583);
  /* 44e5b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e5b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e5b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e5b6 mov esi, ecx */ esi = ecx;
  /* 44e5b8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44e5bdu); f_6882f0(c); RC_CHECKRET(0x44e5bdu, 0x6882f0u, 0x44e5bdu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e5bd mov dword ptr [esi], 0x879e70 */ ST32((uint32_t)(esi), 0x879e70u);
  /* 44e5c3 mov eax, esi */ eax = esi;
  /* 44e5c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e5c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e5b0u); RC_RETCHK(ebx, 0x44e5b0u); RC_RETCHK(ebp, 0x44e5b0u); RC_RETCHK(esi, 0x44e5b0u); RC_RETCHK(edi, 0x44e5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2584);
  /* 44e5d0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44e5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2585);
  /* 44e5e0 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44e5e0u); RC_RETCHK(ebx, 0x44e5e0u); RC_RETCHK(ebp, 0x44e5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2586);
  /* 44e5f0 mov eax, 0x129 */ eax = 0x129u;
  /* 44e5f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e5f0u); RC_RETCHK(edx, 0x44e5f0u); RC_RETCHK(ebx, 0x44e5f0u); RC_RETCHK(ebp, 0x44e5f0u); RC_RETCHK(esi, 0x44e5f0u); RC_RETCHK(edi, 0x44e5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2587);
  /* 44e600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e604 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e605 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e606 mov esi, ecx */ esi = ecx;
  /* 44e608 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44e60du); f_68bac0(c); RC_CHECKRET(0x44e60du, 0x68bac0u, 0x44e60du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e60d mov dword ptr [esi], 0x876e58 */ ST32((uint32_t)(esi), 0x876e58u);
  /* 44e613 mov eax, esi */ eax = esi;
  /* 44e615 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e616 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e600u); RC_RETCHK(ebx, 0x44e600u); RC_RETCHK(ebp, 0x44e600u); RC_RETCHK(esi, 0x44e600u); RC_RETCHK(edi, 0x44e600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2588);
  /* 44e620 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44e630(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2589);
  /* 44e630 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2590);
  /* 44e640 mov eax, 0x11e */ eax = 0x11eu;
  /* 44e645 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e640u); RC_RETCHK(edx, 0x44e640u); RC_RETCHK(ebx, 0x44e640u); RC_RETCHK(ebp, 0x44e640u); RC_RETCHK(esi, 0x44e640u); RC_RETCHK(edi, 0x44e640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2591);
  /* 44e650 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e655 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e656 mov esi, ecx */ esi = ecx;
  /* 44e658 call 0x6882a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16770)) { c->esp -= 4; ST32(c->esp, 0x44e65du); f_6882a0(c); RC_CHECKRET(0x44e65du, 0x6882a0u, 0x44e65du); } else rc_native(c, 0x6882a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e65d mov dword ptr [esi], 0x876ea0 */ ST32((uint32_t)(esi), 0x876ea0u);
  /* 44e663 mov eax, esi */ eax = esi;
  /* 44e665 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e666 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e650u); RC_RETCHK(ebx, 0x44e650u); RC_RETCHK(ebp, 0x44e650u); RC_RETCHK(esi, 0x44e650u); RC_RETCHK(edi, 0x44e650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2592);
  /* 44e670 jmp 0x6882c0 */ goto L_6882c0;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_44e680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2593);
  /* 44e680 jmp 0x6882d0 */ goto L_6882d0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_44e690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2594);
  /* 44e690 mov eax, 0x11f */ eax = 0x11fu;
  /* 44e695 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e690u); RC_RETCHK(edx, 0x44e690u); RC_RETCHK(ebx, 0x44e690u); RC_RETCHK(ebp, 0x44e690u); RC_RETCHK(esi, 0x44e690u); RC_RETCHK(edi, 0x44e690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e6a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2595);
  /* 44e6a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e6a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e6a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e6a6 mov esi, ecx */ esi = ecx;
  /* 44e6a8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44e6adu); f_6936e0(c); RC_CHECKRET(0x44e6adu, 0x6936e0u, 0x44e6adu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e6ad mov dword ptr [esi], 0x876ee0 */ ST32((uint32_t)(esi), 0x876ee0u);
  /* 44e6b3 mov eax, esi */ eax = esi;
  /* 44e6b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e6b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e6a0u); RC_RETCHK(ebx, 0x44e6a0u); RC_RETCHK(ebp, 0x44e6a0u); RC_RETCHK(esi, 0x44e6a0u); RC_RETCHK(edi, 0x44e6a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2596);
  /* 44e6c0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44e6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2597);
  /* 44e6d0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44e6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2598);
  /* 44e6e0 mov eax, 0x120 */ eax = 0x120u;
  /* 44e6e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e6e0u); RC_RETCHK(edx, 0x44e6e0u); RC_RETCHK(ebx, 0x44e6e0u); RC_RETCHK(ebp, 0x44e6e0u); RC_RETCHK(esi, 0x44e6e0u); RC_RETCHK(edi, 0x44e6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2599);
  /* 44e6f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e6f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e6f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e6f6 mov esi, ecx */ esi = ecx;
  /* 44e6f8 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44e6fdu); f_68bac0(c); RC_CHECKRET(0x44e6fdu, 0x68bac0u, 0x44e6fdu); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e6fd mov dword ptr [esi], 0x876f28 */ ST32((uint32_t)(esi), 0x876f28u);
  /* 44e703 mov eax, esi */ eax = esi;
  /* 44e705 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e706 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e6f0u); RC_RETCHK(ebx, 0x44e6f0u); RC_RETCHK(ebp, 0x44e6f0u); RC_RETCHK(esi, 0x44e6f0u); RC_RETCHK(edi, 0x44e6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2600);
  /* 44e710 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44e720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2601);
  /* 44e720 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44e730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2602);
  /* 44e730 mov eax, 0x121 */ eax = 0x121u;
  /* 44e735 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e730u); RC_RETCHK(edx, 0x44e730u); RC_RETCHK(ebx, 0x44e730u); RC_RETCHK(ebp, 0x44e730u); RC_RETCHK(esi, 0x44e730u); RC_RETCHK(edi, 0x44e730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2603);
  /* 44e740 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e744 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e745 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e746 mov esi, ecx */ esi = ecx;
  /* 44e748 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44e74du); f_6936e0(c); RC_CHECKRET(0x44e74du, 0x6936e0u, 0x44e74du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e74d mov dword ptr [esi], 0x876f70 */ ST32((uint32_t)(esi), 0x876f70u);
  /* 44e753 mov eax, esi */ eax = esi;
  /* 44e755 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e756 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e740u); RC_RETCHK(ebx, 0x44e740u); RC_RETCHK(ebp, 0x44e740u); RC_RETCHK(esi, 0x44e740u); RC_RETCHK(edi, 0x44e740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2604);
  /* 44e760 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44e770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2605);
  /* 44e770 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44e780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2606);
  /* 44e780 mov eax, 0x128 */ eax = 0x128u;
  /* 44e785 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e780u); RC_RETCHK(edx, 0x44e780u); RC_RETCHK(ebx, 0x44e780u); RC_RETCHK(ebp, 0x44e780u); RC_RETCHK(esi, 0x44e780u); RC_RETCHK(edi, 0x44e780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2607);
  /* 44e790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e794 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e795 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e796 mov esi, ecx */ esi = ecx;
  /* 44e798 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44e79du); f_6936e0(c); RC_CHECKRET(0x44e79du, 0x6936e0u, 0x44e79du); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e79d mov dword ptr [esi], 0x876fb8 */ ST32((uint32_t)(esi), 0x876fb8u);
  /* 44e7a3 mov eax, esi */ eax = esi;
  /* 44e7a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e7a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e790u); RC_RETCHK(ebx, 0x44e790u); RC_RETCHK(ebp, 0x44e790u); RC_RETCHK(esi, 0x44e790u); RC_RETCHK(edi, 0x44e790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2608);
  /* 44e7b0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44e7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2609);
  /* 44e7c0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44e7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2610);
  /* 44e7d0 mov eax, 0x127 */ eax = 0x127u;
  /* 44e7d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e7d0u); RC_RETCHK(edx, 0x44e7d0u); RC_RETCHK(ebx, 0x44e7d0u); RC_RETCHK(ebp, 0x44e7d0u); RC_RETCHK(esi, 0x44e7d0u); RC_RETCHK(edi, 0x44e7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2611);
  /* 44e7e0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_44e7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2612);
  /* 44e7f0 mov eax, 0x11d */ eax = 0x11du;
  /* 44e7f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e7f0u); RC_RETCHK(edx, 0x44e7f0u); RC_RETCHK(ebx, 0x44e7f0u); RC_RETCHK(ebp, 0x44e7f0u); RC_RETCHK(esi, 0x44e7f0u); RC_RETCHK(edi, 0x44e7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2613);
  /* 44e800 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e804 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e805 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e806 mov esi, ecx */ esi = ecx;
  /* 44e808 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x44e80du); f_6882f0(c); RC_CHECKRET(0x44e80du, 0x6882f0u, 0x44e80du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e80d mov dword ptr [esi], 0x879eb8 */ ST32((uint32_t)(esi), 0x879eb8u);
  /* 44e813 mov eax, esi */ eax = esi;
  /* 44e815 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e816 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e800u); RC_RETCHK(ebx, 0x44e800u); RC_RETCHK(ebp, 0x44e800u); RC_RETCHK(esi, 0x44e800u); RC_RETCHK(edi, 0x44e800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2614);
  /* 44e820 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_44e830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2615);
  /* 44e830 jmp 0x69bd70 */ goto L_69bd70;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x44e830u); RC_RETCHK(ebx, 0x44e830u); RC_RETCHK(ebp, 0x44e830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_44e840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2616);
  /* 44e840 mov eax, 0x126 */ eax = 0x126u;
  /* 44e845 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e840u); RC_RETCHK(edx, 0x44e840u); RC_RETCHK(ebx, 0x44e840u); RC_RETCHK(ebp, 0x44e840u); RC_RETCHK(esi, 0x44e840u); RC_RETCHK(edi, 0x44e840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2617);
  /* 44e850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e854 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e855 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e856 mov esi, ecx */ esi = ecx;
  /* 44e858 call 0x6bd900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18392)) { c->esp -= 4; ST32(c->esp, 0x44e85du); fi_6bd900(c); RC_CHECKRET(0x44e85du, 0x6bd900u, 0x44e85du); } else rc_native(c, 0x6bd900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e85d mov dword ptr [esi], 0x877000 */ ST32((uint32_t)(esi), 0x877000u);
  /* 44e863 mov eax, esi */ eax = esi;
  /* 44e865 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e866 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e850u); RC_RETCHK(ebx, 0x44e850u); RC_RETCHK(ebp, 0x44e850u); RC_RETCHK(esi, 0x44e850u); RC_RETCHK(edi, 0x44e850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2618);
  /* 44e870 jmp 0x6bd920 */ goto L_6bd920;
L_6bd920:
  /* 6bd920 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x44e870u); RC_RETCHK(ecx, 0x44e870u); RC_RETCHK(edx, 0x44e870u); RC_RETCHK(ebx, 0x44e870u); RC_RETCHK(ebp, 0x44e870u); RC_RETCHK(esi, 0x44e870u); RC_RETCHK(edi, 0x44e870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2619);
  /* 44e880 jmp 0x6bd930 */ goto L_6bd930;
L_6bd930:
  /* 6bd930 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x44e880u); RC_RETCHK(ecx, 0x44e880u); RC_RETCHK(edx, 0x44e880u); RC_RETCHK(ebx, 0x44e880u); RC_RETCHK(ebp, 0x44e880u); RC_RETCHK(esi, 0x44e880u); RC_RETCHK(edi, 0x44e880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2620);
  /* 44e890 mov eax, 0x125 */ eax = 0x125u;
  /* 44e895 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e890u); RC_RETCHK(edx, 0x44e890u); RC_RETCHK(ebx, 0x44e890u); RC_RETCHK(ebp, 0x44e890u); RC_RETCHK(esi, 0x44e890u); RC_RETCHK(edi, 0x44e890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2621);
  /* 44e8a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e8a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e8a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e8a6 mov esi, ecx */ esi = ecx;
  /* 44e8a8 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44e8adu); f_68bac0(c); RC_CHECKRET(0x44e8adu, 0x68bac0u, 0x44e8adu); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e8ad mov dword ptr [esi], 0x877038 */ ST32((uint32_t)(esi), 0x877038u);
  /* 44e8b3 mov eax, esi */ eax = esi;
  /* 44e8b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e8b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e8a0u); RC_RETCHK(ebx, 0x44e8a0u); RC_RETCHK(ebp, 0x44e8a0u); RC_RETCHK(esi, 0x44e8a0u); RC_RETCHK(edi, 0x44e8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2622);
  /* 44e8c0 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44e8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2623);
  /* 44e8d0 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44e8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2624);
  /* 44e8e0 mov eax, 0x12a */ eax = 0x12au;
  /* 44e8e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e8e0u); RC_RETCHK(edx, 0x44e8e0u); RC_RETCHK(ebx, 0x44e8e0u); RC_RETCHK(ebp, 0x44e8e0u); RC_RETCHK(esi, 0x44e8e0u); RC_RETCHK(edi, 0x44e8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2625);
  /* 44e8f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e8f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e8f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e8f6 mov esi, ecx */ esi = ecx;
  /* 44e8f8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x44e8fdu); f_6936e0(c); RC_CHECKRET(0x44e8fdu, 0x6936e0u, 0x44e8fdu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e8fd mov dword ptr [esi], 0x877080 */ ST32((uint32_t)(esi), 0x877080u);
  /* 44e903 mov eax, esi */ eax = esi;
  /* 44e905 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e906 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e8f0u); RC_RETCHK(ebx, 0x44e8f0u); RC_RETCHK(ebp, 0x44e8f0u); RC_RETCHK(esi, 0x44e8f0u); RC_RETCHK(edi, 0x44e8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2626);
  /* 44e910 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_44e920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2627);
  /* 44e920 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_44e930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2628);
  /* 44e930 mov eax, 0x122 */ eax = 0x122u;
  /* 44e935 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e930u); RC_RETCHK(edx, 0x44e930u); RC_RETCHK(ebx, 0x44e930u); RC_RETCHK(ebp, 0x44e930u); RC_RETCHK(esi, 0x44e930u); RC_RETCHK(edi, 0x44e930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2629);
  /* 44e940 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e944 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e945 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e946 mov esi, ecx */ esi = ecx;
  /* 44e948 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44e94du); f_68bac0(c); RC_CHECKRET(0x44e94du, 0x68bac0u, 0x44e94du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e94d mov dword ptr [esi], 0x8770c8 */ ST32((uint32_t)(esi), 0x8770c8u);
  /* 44e953 mov eax, esi */ eax = esi;
  /* 44e955 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e956 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e940u); RC_RETCHK(ebx, 0x44e940u); RC_RETCHK(ebp, 0x44e940u); RC_RETCHK(esi, 0x44e940u); RC_RETCHK(edi, 0x44e940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2630);
  /* 44e960 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44e970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2631);
  /* 44e970 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44e980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2632);
  /* 44e980 mov eax, 0x123 */ eax = 0x123u;
  /* 44e985 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e980u); RC_RETCHK(edx, 0x44e980u); RC_RETCHK(ebx, 0x44e980u); RC_RETCHK(ebp, 0x44e980u); RC_RETCHK(esi, 0x44e980u); RC_RETCHK(edi, 0x44e980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2633);
  /* 44e990 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e995 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e996 mov esi, ecx */ esi = ecx;
  /* 44e998 call 0x68bac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17017)) { c->esp -= 4; ST32(c->esp, 0x44e99du); f_68bac0(c); RC_CHECKRET(0x44e99du, 0x68bac0u, 0x44e99du); } else rc_native(c, 0x68bac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 44e99d mov dword ptr [esi], 0x877110 */ ST32((uint32_t)(esi), 0x877110u);
  /* 44e9a3 mov eax, esi */ eax = esi;
  /* 44e9a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e9a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x44e990u); RC_RETCHK(ebx, 0x44e990u); RC_RETCHK(ebp, 0x44e990u); RC_RETCHK(esi, 0x44e990u); RC_RETCHK(edi, 0x44e990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_44e9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2634);
  /* 44e9b0 jmp 0x68bae0 */ SYNC_OUT; rc_tail(c, 0x68bae0u); return;
}

void f_44e9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2635);
  /* 44e9c0 jmp 0x68baf0 */ SYNC_OUT; rc_tail(c, 0x68baf0u); return;
}

void f_44e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2636);
  /* 44e9d0 mov eax, 0x124 */ eax = 0x124u;
  /* 44e9d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x44e9d0u); RC_RETCHK(edx, 0x44e9d0u); RC_RETCHK(ebx, 0x44e9d0u); RC_RETCHK(ebp, 0x44e9d0u); RC_RETCHK(esi, 0x44e9d0u); RC_RETCHK(edi, 0x44e9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_44e9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2637);
  /* 44e9e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44e9e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44e9e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 44e9e6 mov esi, ecx */ esi = ecx;
  /* 44e9e8 call 0x6a58e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17882)) { c->esp -= 4; ST32(c->esp, 0x44e9edu); f_6a58e0(c); RC_CHECKRET(0x44e9edu, 0x6a58e0u, 0x44e9edu); } else rc_native(c, 0x6a58e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 44e9ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 44e9ef mov ecx, esi */ ecx = esi;
  /* 44e9f1 call 0x693300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17454)) { c->esp -= 4; ST32(c->esp, 0x44e9f6u); f_693300(c); RC_CHECKRET(0x44e9f6u, 0x693300u, 0x44e9f6u); } else rc_native(c, 0x693300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44e9f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44e9f7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44e9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ea00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2638);
  /* 44ea00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 44ea04 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 44ea06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 44ea07 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 44ea08 mov edi, ecx */ edi = ecx;
  /* 44ea0a jne 0x44ea83 */ if (!zf) { goto L_44ea83; }
  /* 44ea0c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ea0e push 0x43340000 */ { uint32_t v = 0x43340000u; esp -= 4; ST32(esp, v); }
  /* 44ea13 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ea14 mov ecx, dword ptr [0x96bfac] */ ecx = LD32((uint32_t)(0x96bfacu));
  /* 44ea1a mov eax, esp */ eax = esp;
  /* 44ea1c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ea1e lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 44ea21 mov ecx, esi */ ecx = esi;
  /* 44ea23 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44ea27 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44ea2cu); f_6d69a0(c); RC_CHECKRET(0x44ea2cu, 0x6d69a0u, 0x44ea2cu); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44ea2c mov edx, dword ptr [0x96c15c] */ edx = LD32((uint32_t)(0x96c15cu));
  /* 44ea32 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ea34 push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44ea39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ea3a mov eax, esp */ eax = esp;
  /* 44ea3c mov ecx, esi */ ecx = esi;
  /* 44ea3e mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44ea42 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44ea44 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44ea49u); f_6d69a0(c); RC_CHECKRET(0x44ea49u, 0x6d69a0u, 0x44ea49u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44ea49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ea4b push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44ea50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ea51 mov ecx, dword ptr [0x96c008] */ ecx = LD32((uint32_t)(0x96c008u));
  /* 44ea57 mov eax, esp */ eax = esp;
  /* 44ea59 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 44ea5b mov ecx, esi */ ecx = esi;
  /* 44ea5d mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44ea61 call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44ea66u); f_6d69a0(c); RC_CHECKRET(0x44ea66u, 0x6d69a0u, 0x44ea66u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 44ea66 mov edx, dword ptr [0x96c094] */ edx = LD32((uint32_t)(0x96c094u));
  /* 44ea6c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 44ea6e push 0x42960000 */ { uint32_t v = 0x42960000u; esp -= 4; ST32(esp, v); }
  /* 44ea73 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 44ea74 mov eax, esp */ eax = esp;
  /* 44ea76 mov ecx, esi */ ecx = esi;
  /* 44ea78 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 44ea7c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 44ea7e call 0x6d69a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18904)) { c->esp -= 4; ST32(c->esp, 0x44ea83u); f_6d69a0(c); RC_CHECKRET(0x44ea83u, 0x6d69a0u, 0x44ea83u); } else rc_native(c, 0x6d69a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_44ea83:
  /* 44ea83 mov dword ptr [edi + 0x1c], 0x9585fc */ ST32((uint32_t)(edi + 0x1cu), 0x9585fcu);
  /* 44ea8a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 44ea8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 44ea8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x44ea00u); RC_RETCHK(edi, 0x44ea00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_44ea90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(2639);
  /* 44ea90 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 44ea92 call 0x693540 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17457)) { c->esp -= 4; ST32(c->esp, 0x44ea97u); f_693540(c); RC_CHECKRET(0x44ea97u, 0x693540u, 0x44ea97u); } else rc_native(c, 0x693540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 44ea97 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x44ea90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

