#include "recomp.h"
#include "leaves.h"

void f_5b6890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11440);
  /* 5b6890 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b6896 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b6898 push 0x83371a */ { uint32_t v = 0x83371au; esp -= 4; ST32(esp, v); }
  /* 5b689d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b689e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b68a2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b68a9 sub esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b68ac push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b68ad mov ebp, ecx */ ebp = ecx;
  /* 5b68af mov cl, byte ptr [eax + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b68b2 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b68b4 je 0x5b690f */ if (zf) { goto L_5b690f; }
  /* 5b68b6 push 0x883834 */ { uint32_t v = 0x883834u; esp -= 4; ST32(esp, v); }
  /* 5b68bb lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b68bf call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x5b68c5u); SYNC_IN; }
  /* 5b68c5 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5b68c9 mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 5b68d1 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x5b68d7u); SYNC_IN; }
  /* 5b68d7 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b68db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b68dc lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 5b68e0 mov byte ptr [esp + 0x5c], 1 */ ST8((uint32_t)(esp + 0x5cu), 0x1u);
  /* 5b68e5 mov dword ptr [esp + 0x2c], 0x86f844 */ ST32((uint32_t)(esp + 0x2cu), 0x86f844u);
  /* 5b68ed call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x5b68f3u); SYNC_IN; }
  /* 5b68f3 push 0x8f3f40 */ { uint32_t v = 0x8f3f40u; esp -= 4; ST32(esp, v); }
  /* 5b68f8 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5b68fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b68fd mov byte ptr [esp + 0x60], 0 */ ST8((uint32_t)(esp + 0x60u), 0x0u);
  /* 5b6902 mov dword ptr [esp + 0x30], 0x87e680 */ ST32((uint32_t)(esp + 0x30u), 0x87e680u);
  /* 5b690a call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5b690fu); f_8221d6(c); RC_CHECKRET(0x5b690fu, 0x8221d6u, 0x5b690fu); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5b690f:
  /* 5b690f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b6910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6911 mov ebx, eax */ ebx = eax;
  /* 5b6913 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6914 lea ecx, [esp + 0x70] */ ecx = (uint32_t)(esp + 0x70u);
  /* 5b6918 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 5b691c call 0x5b31e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11331)) { c->esp -= 4; ST32(c->esp, 0x5b6921u); f_5b31e0(c); RC_CHECKRET(0x5b6921u, 0x5b31e0u, 0x5b6921u); } else rc_native(c, 0x5b31e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5b6921 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5b6923 mov cl, byte ptr [eax + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b6926 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6928 je 0x5b692f */ if (zf) { goto L_5b692f; }
  /* 5b692a mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 5b692d jmp 0x5b6948 */ goto L_5b6948;
L_5b692f:
  /* 5b692f mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b6932 mov cl, byte ptr [edx + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x21u))) & 0xffu) << 0);
  /* 5b6935 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6937 je 0x5b693d */ if (zf) { goto L_5b693d; }
  /* 5b6939 mov edi, eax */ edi = eax;
  /* 5b693b jmp 0x5b6948 */ goto L_5b6948;
L_5b693d:
  /* 5b693d mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 5b6941 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6943 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 5b6946 jne 0x5b69b6 */ if (!zf) { goto L_5b69b6; }
L_5b6948:
  /* 5b6948 mov al, byte ptr [edi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x21u))) & 0xffu) << 0);
  /* 5b694b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b694d mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 5b6950 jne 0x5b6955 */ if (!zf) { goto L_5b6955; }
  /* 5b6952 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_5b6955:
  /* 5b6955 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 5b6958 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b695b jne 0x5b6962 */ if (!zf) { goto L_5b6962; }
  /* 5b695d mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 5b6960 jmp 0x5b696d */ goto L_5b696d;
L_5b6962:
  /* 5b6962 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6964 jne 0x5b696a */ if (!zf) { goto L_5b696a; }
  /* 5b6966 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b6968 jmp 0x5b696d */ goto L_5b696d;
L_5b696a:
  /* 5b696a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
L_5b696d:
  /* 5b696d mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b6970 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5b6972 cmp eax, dword ptr [esp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6976 jne 0x5b698e */ if (!zf) { goto L_5b698e; }
  /* 5b6978 mov al, byte ptr [edi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x21u))) & 0xffu) << 0);
  /* 5b697b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b697d je 0x5b6983 */ if (zf) { goto L_5b6983; }
  /* 5b697f mov eax, esi */ eax = esi;
  /* 5b6981 jmp 0x5b698c */ goto L_5b698c;
L_5b6983:
  /* 5b6983 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6984 call 0x5b2080 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11274)) { c->esp -= 4; ST32(c->esp, 0x5b6989u); fi_5b2080(c); RC_CHECKRET(0x5b6989u, 0x5b2080u, 0x5b6989u); } else rc_native(c, 0x5b2080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6989 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b698c:
  /* 5b698c mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
L_5b698e:
  /* 5b698e mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b6991 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b6995 cmp dword ptr [ebx + 8], ecx */ { uint32_t A = (uint32_t)(ebx + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6998 jne 0x5b6a0e */ if (!zf) { goto L_5b6a0e; }
  /* 5b699a mov al, byte ptr [edi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x21u))) & 0xffu) << 0);
  /* 5b699d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b699f je 0x5b69a8 */ if (zf) { goto L_5b69a8; }
  /* 5b69a1 mov eax, esi */ eax = esi;
  /* 5b69a3 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 5b69a6 jmp 0x5b6a0e */ goto L_5b6a0e;
L_5b69a8:
  /* 5b69a8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b69a9 call 0x5b21a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11279)) { c->esp -= 4; ST32(c->esp, 0x5b69aeu); fi_5b21a0(c); RC_CHECKRET(0x5b69aeu, 0x5b21a0u, 0x5b69aeu); } else rc_native(c, 0x5b21a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b69ae add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b69b1 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 5b69b4 jmp 0x5b6a0e */ goto L_5b6a0e;
L_5b69b6:
  /* 5b69b6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b69b9 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5b69bb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b69bd cmp ecx, dword ptr [ebx + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b69c0 jne 0x5b69c6 */ if (!zf) { goto L_5b69c6; }
  /* 5b69c2 mov esi, ecx */ esi = ecx;
  /* 5b69c4 jmp 0x5b69e1 */ goto L_5b69e1;
L_5b69c6:
  /* 5b69c6 mov al, byte ptr [edi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x21u))) & 0xffu) << 0);
  /* 5b69c9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b69cb mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5b69ce jne 0x5b69d3 */ if (!zf) { goto L_5b69d3; }
  /* 5b69d0 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_5b69d3:
  /* 5b69d3 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b69d5 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 5b69d8 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5b69db mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b69de mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
L_5b69e1:
  /* 5b69e1 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 5b69e4 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b69e7 jne 0x5b69ee */ if (!zf) { goto L_5b69ee; }
  /* 5b69e9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b69ec jmp 0x5b69fc */ goto L_5b69fc;
L_5b69ee:
  /* 5b69ee mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5b69f1 cmp dword ptr [eax], ebx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b69f3 jne 0x5b69f9 */ if (!zf) { goto L_5b69f9; }
  /* 5b69f5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b69f7 jmp 0x5b69fc */ goto L_5b69fc;
L_5b69f9:
  /* 5b69f9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_5b69fc:
  /* 5b69fc mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5b69ff mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5b6a02 mov dl, byte ptr [ebx + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x20u))) & 0xffu) << 0);
  /* 5b6a05 mov al, byte ptr [ecx + 0x20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x20u))) & 0xffu) << 0);
  /* 5b6a08 mov byte ptr [ecx + 0x20], dl */ ST8((uint32_t)(ecx + 0x20u), (edx & 0xffu));
  /* 5b6a0b mov byte ptr [ebx + 0x20], al */ ST8((uint32_t)(ebx + 0x20u), (eax & 0xffu));
L_5b6a0e:
  /* 5b6a0e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b6a12 mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 5b6a15 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b6a17 cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a19 jne 0x5b6b21 */ if (!zf) { goto L_5b6b21; }
  /* 5b6a1f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b6a22 cmp edi, dword ptr [ecx + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6a25 je 0x5b6b1e */ if (zf) { goto L_5b6b1e; }
  /* 5b6a2b jmp 0x5b6a30 */ goto L_5b6a30;
L_5b6a30:
  /* 5b6a30 cmp byte ptr [edi + 0x20], bl */ { uint32_t A = (uint32_t)(edi + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a33 jne 0x5b6b1e */ if (!zf) { goto L_5b6b1e; }
  /* 5b6a39 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b6a3b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6a3d jne 0x5b6aa6 */ if (!zf) { goto L_5b6aa6; }
  /* 5b6a3f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b6a42 mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 5b6a45 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a47 jne 0x5b6a5b */ if (!zf) { goto L_5b6a5b; }
  /* 5b6a49 mov byte ptr [eax + 0x20], bl */ ST8((uint32_t)(eax + 0x20u), (ebx & 0xffu));
  /* 5b6a4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6a4d mov ecx, ebp */ ecx = ebp;
  /* 5b6a4f mov byte ptr [esi + 0x20], 0 */ ST8((uint32_t)(esi + 0x20u), 0x0u);
  /* 5b6a53 call 0x5b3470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11338)) { c->esp -= 4; ST32(c->esp, 0x5b6a58u); f_5b3470(c); RC_CHECKRET(0x5b6a58u, 0x5b3470u, 0x5b6a58u); } else rc_native(c, 0x5b3470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6a58 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_5b6a5b:
  /* 5b6a5b mov cl, byte ptr [eax + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b6a5e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a60 jne 0x5b6ad8 */ if (!zf) { goto L_5b6ad8; }
  /* 5b6a62 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b6a64 cmp byte ptr [edx + 0x20], bl */ { uint32_t A = (uint32_t)(edx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a67 jne 0x5b6a71 */ if (!zf) { goto L_5b6a71; }
  /* 5b6a69 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5b6a6c cmp byte ptr [ecx + 0x20], bl */ { uint32_t A = (uint32_t)(ecx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a6f je 0x5b6ad4 */ if (zf) { goto L_5b6ad4; }
L_5b6a71:
  /* 5b6a71 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5b6a74 cmp byte ptr [ecx + 0x20], bl */ { uint32_t A = (uint32_t)(ecx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6a77 jne 0x5b6a8d */ if (!zf) { goto L_5b6a8d; }
  /* 5b6a79 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b6a7b mov byte ptr [edx + 0x20], bl */ ST8((uint32_t)(edx + 0x20u), (ebx & 0xffu));
  /* 5b6a7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6a7f mov ecx, ebp */ ecx = ebp;
  /* 5b6a81 mov byte ptr [eax + 0x20], 0 */ ST8((uint32_t)(eax + 0x20u), 0x0u);
  /* 5b6a85 call 0x5b21c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11280)) { c->esp -= 4; ST32(c->esp, 0x5b6a8au); f_5b21c0(c); RC_CHECKRET(0x5b6a8au, 0x5b21c0u, 0x5b6a8au); } else rc_native(c, 0x5b21c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6a8a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_5b6a8d:
  /* 5b6a8d mov cl, byte ptr [esi + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x20u))) & 0xffu) << 0);
  /* 5b6a90 mov byte ptr [eax + 0x20], cl */ ST8((uint32_t)(eax + 0x20u), (ecx & 0xffu));
  /* 5b6a93 mov byte ptr [esi + 0x20], bl */ ST8((uint32_t)(esi + 0x20u), (ebx & 0xffu));
  /* 5b6a96 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b6a99 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6a9a mov ecx, ebp */ ecx = ebp;
  /* 5b6a9c mov byte ptr [edx + 0x20], bl */ ST8((uint32_t)(edx + 0x20u), (ebx & 0xffu));
  /* 5b6a9f call 0x5b3470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11338)) { c->esp -= 4; ST32(c->esp, 0x5b6aa4u); f_5b3470(c); RC_CHECKRET(0x5b6aa4u, 0x5b3470u, 0x5b6aa4u); } else rc_native(c, 0x5b3470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6aa4 jmp 0x5b6b1e */ goto L_5b6b1e;
L_5b6aa6:
  /* 5b6aa6 mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 5b6aa9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6aab jne 0x5b6abe */ if (!zf) { goto L_5b6abe; }
  /* 5b6aad mov byte ptr [eax + 0x20], bl */ ST8((uint32_t)(eax + 0x20u), (ebx & 0xffu));
  /* 5b6ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6ab1 mov ecx, ebp */ ecx = ebp;
  /* 5b6ab3 mov byte ptr [esi + 0x20], 0 */ ST8((uint32_t)(esi + 0x20u), 0x0u);
  /* 5b6ab7 call 0x5b21c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11280)) { c->esp -= 4; ST32(c->esp, 0x5b6abcu); f_5b21c0(c); RC_CHECKRET(0x5b6abcu, 0x5b21c0u, 0x5b6abcu); } else rc_native(c, 0x5b21c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6abc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_5b6abe:
  /* 5b6abe mov cl, byte ptr [eax + 0x21] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b6ac1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6ac3 jne 0x5b6ad8 */ if (!zf) { goto L_5b6ad8; }
  /* 5b6ac5 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b6ac8 cmp byte ptr [edx + 0x20], bl */ { uint32_t A = (uint32_t)(edx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6acb jne 0x5b6aed */ if (!zf) { goto L_5b6aed; }
  /* 5b6acd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b6acf cmp byte ptr [ecx + 0x20], bl */ { uint32_t A = (uint32_t)(ecx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6ad2 jne 0x5b6aed */ if (!zf) { goto L_5b6aed; }
L_5b6ad4:
  /* 5b6ad4 mov byte ptr [eax + 0x20], 0 */ ST8((uint32_t)(eax + 0x20u), 0x0u);
L_5b6ad8:
  /* 5b6ad8 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b6adb mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 5b6ade mov edi, esi */ edi = esi;
  /* 5b6ae0 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6ae2 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 5b6ae5 jne 0x5b6a30 */ if (!zf) { BARRIER; goto L_5b6a30; }
  /* 5b6aeb jmp 0x5b6b1e */ goto L_5b6b1e;
L_5b6aed:
  /* 5b6aed mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b6aef cmp byte ptr [ecx + 0x20], bl */ { uint32_t A = (uint32_t)(ecx + 0x20u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6af2 jne 0x5b6b08 */ if (!zf) { goto L_5b6b08; }
  /* 5b6af4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b6af7 mov byte ptr [edx + 0x20], bl */ ST8((uint32_t)(edx + 0x20u), (ebx & 0xffu));
  /* 5b6afa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6afb mov ecx, ebp */ ecx = ebp;
  /* 5b6afd mov byte ptr [eax + 0x20], 0 */ ST8((uint32_t)(eax + 0x20u), 0x0u);
  /* 5b6b01 call 0x5b3470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11338)) { c->esp -= 4; ST32(c->esp, 0x5b6b06u); f_5b3470(c); RC_CHECKRET(0x5b6b06u, 0x5b3470u, 0x5b6b06u); } else rc_native(c, 0x5b3470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6b06 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_5b6b08:
  /* 5b6b08 mov cl, byte ptr [esi + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x20u))) & 0xffu) << 0);
  /* 5b6b0b mov byte ptr [eax + 0x20], cl */ ST8((uint32_t)(eax + 0x20u), (ecx & 0xffu));
  /* 5b6b0e mov byte ptr [esi + 0x20], bl */ ST8((uint32_t)(esi + 0x20u), (ebx & 0xffu));
  /* 5b6b11 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b6b13 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6b14 mov ecx, ebp */ ecx = ebp;
  /* 5b6b16 mov byte ptr [edx + 0x20], bl */ ST8((uint32_t)(edx + 0x20u), (ebx & 0xffu));
  /* 5b6b19 call 0x5b21c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11280)) { c->esp -= 4; ST32(c->esp, 0x5b6b1eu); f_5b21c0(c); RC_CHECKRET(0x5b6b1eu, 0x5b21c0u, 0x5b6b1eu); } else rc_native(c, 0x5b21c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5b6b1e:
  /* 5b6b1e mov byte ptr [edi + 0x20], bl */ ST8((uint32_t)(edi + 0x20u), (ebx & 0xffu));
L_5b6b21:
  /* 5b6b21 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5b6b25 add esi, 0xc */ { uint32_t a = esi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b6b28 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 5b6b2c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6b2e mov ecx, esi */ ecx = esi;
  /* 5b6b30 mov dword ptr [esp + 0x68], 2 */ ST32((uint32_t)(esp + 0x68u), 0x2u);
  /* 5b6b38 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5b6b3du); f_4209c0(c); RC_CHECKRET(0x5b6b3du, 0x4209c0u, 0x5b6b3du); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b6b3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6b3f mov ecx, esi */ ecx = esi;
  /* 5b6b41 mov dword ptr [esp + 0x68], 0xffffffff */ ST32((uint32_t)(esp + 0x68u), 0xffffffffu);
  /* 5b6b49 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5b6b4eu); fi_41f890(c); RC_CHECKRET(0x5b6b4eu, 0x41f890u, 0x5b6b4eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5b6b4e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b6b52 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6b53 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6b58u); f_82207c(c); RC_CHECKRET(0x5b6b58u, 0x82207cu, 0x5b6b58u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6b58;
L_5b6b58:
  /* 5b6b58 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5b6b5b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6b5e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6b60 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6b61 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6b62 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b6b63 jbe 0x5b6b69 */ if ((cf|zf)) { goto L_5b6b69; }
  /* 5b6b65 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6b66 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
L_5b6b69:
  /* 5b6b69 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 5b6b6d mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 5b6b71 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b6b73 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 5b6b77 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b6b78 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b6b7f add esp, 0x58 */ { uint32_t a = esp, b = 0x58u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6b82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5b6890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11441);
  /* 5b6b90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b6b91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6b92 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6b93 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 5b6b97 mov al, byte ptr [edi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x21u))) & 0xffu) << 0);
  /* 5b6b9a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6b9c mov ebx, ecx */ ebx = ecx;
  /* 5b6b9e mov esi, edi */ esi = edi;
  /* 5b6ba0 jne 0x5b6bc8 */ if (!zf) { goto L_5b6bc8; }
L_5b6ba2:
  /* 5b6ba2 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b6ba5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6ba6 mov ecx, ebx */ ecx = ebx;
  /* 5b6ba8 call 0x5b6b90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11441)) { c->esp -= 4; ST32(c->esp, 0x5b6badu); f_5b6b90(c); RC_CHECKRET(0x5b6badu, 0x5b6b90u, 0x5b6badu); } else rc_native(c, 0x5b6b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b6bad mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5b6baf mov ecx, edi */ ecx = edi;
  /* 5b6bb1 call 0x5b3560 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11342)) { c->esp -= 4; ST32(c->esp, 0x5b6bb6u); f_5b3560(c); RC_CHECKRET(0x5b6bb6u, 0x5b3560u, 0x5b6bb6u); } else rc_native(c, 0x5b3560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b6bb6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6bb7 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6bbcu); f_82207c(c); RC_CHECKRET(0x5b6bbcu, 0x82207cu, 0x5b6bbcu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6bbc;
L_5b6bc8:
  /* 5b6bc8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6bc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6bca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b6bcb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b6b90u); RC_RETCHK(esi, 0x5b6b90u); RC_RETCHK(edi, 0x5b6b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6bbc:
  /* 5b6bbc mov al, byte ptr [esi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x21u))) & 0xffu) << 0);
  /* 5b6bbf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6bc2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6bc4 mov edi, esi */ edi = esi;
  /* 5b6bc6 je 0x5b6ba2 */ if (zf) { BARRIER; goto L_5b6ba2; }
  goto L_5b6bc8;
}

void f_5b6bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11442);
  /* 5b6bd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6bd1 mov esi, ecx */ esi = ecx;
  /* 5b6bd3 call 0x5a31b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11095)) { c->esp -= 4; ST32(c->esp, 0x5b6bd8u); f_5a31b0(c); RC_CHECKRET(0x5b6bd8u, 0x5a31b0u, 0x5b6bd8u); } else rc_native(c, 0x5a31b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b6bd8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6bdd je 0x5b6be8 */ if (zf) { goto L_5b6be8; }
  /* 5b6bdf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6be0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6be5u); f_82207c(c); RC_CHECKRET(0x5b6be5u, 0x82207cu, 0x5b6be5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6be5;
L_5b6be8:
  /* 5b6be8 mov eax, esi */ eax = esi;
  /* 5b6bea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6beb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b6bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6be5:
  /* 5b6be5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5b6be8;
}

void f_5b6bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11443);
  /* 5b6bf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6bf1 mov esi, ecx */ esi = ecx;
  /* 5b6bf3 call 0x5b6c10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(11444)) { c->esp -= 4; ST32(c->esp, 0x5b6bf8u); f_5b6c10(c); RC_CHECKRET(0x5b6bf8u, 0x5b6c10u, 0x5b6bf8u); } else rc_native(c, 0x5b6c10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b6bf8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b6bfd je 0x5b6c08 */ if (zf) { goto L_5b6c08; }
  /* 5b6bff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6c00 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6c05u); f_82207c(c); RC_CHECKRET(0x5b6c05u, 0x82207cu, 0x5b6c05u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6c05;
L_5b6c08:
  /* 5b6c08 mov eax, esi */ eax = esi;
  /* 5b6c0a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6c0b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b6bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6c05:
  /* 5b6c05 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5b6c08;
}

void f_5b6c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11444);
  /* 5b6c10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6c11 mov esi, ecx */ esi = ecx;
  /* 5b6c13 mov eax, dword ptr [esi + 0xa0] */ eax = LD32((uint32_t)(esi + 0xa0u));
  /* 5b6c19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6c1b je 0x5b6c26 */ if (zf) { goto L_5b6c26; }
  /* 5b6c1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c1e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6c23u); f_82207c(c); RC_CHECKRET(0x5b6c23u, 0x82207cu, 0x5b6c23u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6c23;
L_5b6c26:
  /* 5b6c26 mov dword ptr [esi + 0xa0], 0 */ ST32((uint32_t)(esi + 0xa0u), 0x0u);
  /* 5b6c30 mov dword ptr [esi + 0xa4], 0 */ ST32((uint32_t)(esi + 0xa4u), 0x0u);
  /* 5b6c3a mov dword ptr [esi + 0xa8], 0 */ ST32((uint32_t)(esi + 0xa8u), 0x0u);
  /* 5b6c44 mov ecx, esi */ ecx = esi;
  /* 5b6c46 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6c47 jmp 0x5a31b0 */ SYNC_OUT; rc_tail(c, 0x5a31b0u); return;
L_5b6c23:
  /* 5b6c23 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5b6c26;
}

void f_5b6c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11445);
  /* 5b6c50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6c52 mov esi, ecx */ esi = ecx;
  /* 5b6c54 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c57 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b6c59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c5a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c5b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b6c5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c60 mov ecx, esi */ ecx = esi;
  /* 5b6c62 call 0x5b4cf0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11394)) { c->esp -= 4; ST32(c->esp, 0x5b6c67u); f_5b4cf0(c); RC_CHECKRET(0x5b6c67u, 0x5b4cf0u, 0x5b6c67u); } else rc_native(c, 0x5b4cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b6c67 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c6b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6c70u); f_82207c(c); RC_CHECKRET(0x5b6c70u, 0x82207cu, 0x5b6c70u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6c70;
L_5b6c70:
  /* 5b6c70 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6c73 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6c75 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6c78 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b6c7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6c7c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b6c7d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b6c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11446);
  /* 5b6c80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6c82 mov esi, ecx */ esi = ecx;
  /* 5b6c84 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c87 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b6c89 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c8b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b6c8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6c90 mov ecx, esi */ ecx = esi;
  /* 5b6c92 call 0x5b5770 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11407)) { c->esp -= 4; ST32(c->esp, 0x5b6c97u); f_5b5770(c); RC_CHECKRET(0x5b6c97u, 0x5b5770u, 0x5b6c97u); } else rc_native(c, 0x5b5770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b6c97 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b6c9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6c9b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b6ca0u); f_82207c(c); RC_CHECKRET(0x5b6ca0u, 0x82207cu, 0x5b6ca0u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b6ca0;
L_5b6ca0:
  /* 5b6ca0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6ca3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6ca5 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6ca8 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b6cab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6cac pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b6cad ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b6c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b6cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11447);
  /* 5b6cb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b6cb2 push 0x83373b */ { uint32_t v = 0x83373bu; esp -= 4; ST32(esp, v); }
  /* 5b6cb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b6cbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6cbe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b6cc5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6cc8 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5b6ccc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b6ccd mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b6cd1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b6cd2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6cd3 mov esi, ecx */ esi = ecx;
  /* 5b6cd5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6cd6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6cd8 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b6cda mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6cdd mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 5b6ce0 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 5b6ce4 mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 5b6ce7 mov dword ptr [esi + 0xc], 0x87188c */ ST32((uint32_t)(esi + 0xcu), 0x87188cu);
  /* 5b6cee mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5b6cf2 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 5b6cf6 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 5b6cfa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6cfb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6cfc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6cfe push 0x40000 */ { uint32_t v = 0x40000u; esp -= 4; ST32(esp, v); }
  /* 5b6d03 mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 5b6d07 mov dword ptr [esi + 0x40], ecx */ ST32((uint32_t)(esi + 0x40u), ecx);
  /* 5b6d0a mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 5b6d0d mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 5b6d10 call 0x775ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23642)) { c->esp -= 4; ST32(c->esp, 0x5b6d15u); f_775ae0(c); RC_CHECKRET(0x5b6d15u, 0x775ae0u, 0x5b6d15u); } else rc_native(c, 0x775ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6d15 mov ebp, dword ptr [esp + 0x44] */ ebp = LD32((uint32_t)(esp + 0x44u));
  /* 5b6d19 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6d1c cmp ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6d1e je 0x5b6d25 */ if (zf) { goto L_5b6d25; }
  /* 5b6d20 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5b6d23 jmp 0x5b6d27 */ goto L_5b6d27;
L_5b6d25:
  /* 5b6d25 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_5b6d27:
  /* 5b6d27 mov ebx, dword ptr [ebx + 8] */ ebx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b6d2a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6d2b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 5b6d2d push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5b6d2f call dword ptr [0x973b1c] */ { uint32_t t = LD32((uint32_t)(0x973b1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b6d35u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b6d35 mov edi, eax */ edi = eax;
  /* 5b6d37 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6d3a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6d3c je 0x5b6d44 */ if (zf) { goto L_5b6d44; }
  /* 5b6d3e mov dword ptr [edi], 0x871a60 */ ST32((uint32_t)(edi), 0x871a60u);
L_5b6d44:
  /* 5b6d44 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5b6d48 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6d4a push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 5b6d4c push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 5b6d4e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6d50 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6d51 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6d53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6d54 imul eax, ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6d57 shl eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b6d59 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6d5a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b6d5b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6d5c call 0x771d10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23540)) { c->esp -= 4; ST32(c->esp, 0x5b6d61u); f_771d10(c); RC_CHECKRET(0x5b6d61u, 0x771d10u, 0x5b6d61u); } else rc_native(c, 0x771d10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6d61 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6d64 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5b6d68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6d69 mov ecx, edi */ ecx = edi;
  /* 5b6d6b call 0x413c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(428)) { c->esp -= 4; ST32(c->esp, 0x5b6d70u); f_413c60(c); RC_CHECKRET(0x5b6d70u, 0x413c60u, 0x5b6d70u); } else rc_native(c, 0x413c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6d70 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b6d73 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b6d77 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 5b6d7a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b6d7d mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 5b6d80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6d81 mov eax, esi */ eax = esi;
  /* 5b6d83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6d84 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b6d85 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b6d86 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b6d8d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6d90 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x5b6cb0u); RC_RETCHK(ebp, 0x5b6cb0u); RC_RETCHK(esi, 0x5b6cb0u); RC_RETCHK(edi, 0x5b6cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11448);
  /* 5b6da0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b6da2 push 0x83373b */ { uint32_t v = 0x83373bu; esp -= 4; ST32(esp, v); }
  /* 5b6da7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b6dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6dae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b6db5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6db8 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5b6dbc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b6dbd mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b6dc1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b6dc2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6dc3 mov esi, ecx */ esi = ecx;
  /* 5b6dc5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6dc6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6dc8 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b6dca mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6dcd mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 5b6dd0 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 5b6dd4 mov dword ptr [esi + 0x14], edi */ ST32((uint32_t)(esi + 0x14u), edi);
  /* 5b6dd7 mov dword ptr [esi + 0xc], 0x871ac4 */ ST32((uint32_t)(esi + 0xcu), 0x871ac4u);
  /* 5b6dde mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5b6de2 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 5b6de6 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 5b6dea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6deb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6dec push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6dee push 0x40000 */ { uint32_t v = 0x40000u; esp -= 4; ST32(esp, v); }
  /* 5b6df3 mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 5b6df7 mov dword ptr [esi + 0x44], ecx */ ST32((uint32_t)(esi + 0x44u), ecx);
  /* 5b6dfa mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 5b6dfd mov dword ptr [esi + 0x4c], eax */ ST32((uint32_t)(esi + 0x4cu), eax);
  /* 5b6e00 call 0x775ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23642)) { c->esp -= 4; ST32(c->esp, 0x5b6e05u); f_775ae0(c); RC_CHECKRET(0x5b6e05u, 0x775ae0u, 0x5b6e05u); } else rc_native(c, 0x775ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6e05 mov ebp, dword ptr [esp + 0x44] */ ebp = LD32((uint32_t)(esp + 0x44u));
  /* 5b6e09 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6e0c cmp ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6e0e je 0x5b6e15 */ if (zf) { goto L_5b6e15; }
  /* 5b6e10 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5b6e13 jmp 0x5b6e17 */ goto L_5b6e17;
L_5b6e15:
  /* 5b6e15 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_5b6e17:
  /* 5b6e17 mov ebx, dword ptr [ebx + 8] */ ebx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b6e1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6e1b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 5b6e1d push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 5b6e1f call dword ptr [0x973b1c] */ { uint32_t t = LD32((uint32_t)(0x973b1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b6e25u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b6e25 mov edi, eax */ edi = eax;
  /* 5b6e27 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6e2a test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6e2c je 0x5b6e34 */ if (zf) { goto L_5b6e34; }
  /* 5b6e2e mov dword ptr [edi], 0x871ab0 */ ST32((uint32_t)(edi), 0x871ab0u);
L_5b6e34:
  /* 5b6e34 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5b6e38 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6e3a push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 5b6e3c push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 5b6e3e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6e40 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6e41 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b6e43 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6e44 imul eax, ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6e47 shl eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b6e49 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6e4a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b6e4b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6e4c call 0x771d10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23540)) { c->esp -= 4; ST32(c->esp, 0x5b6e51u); f_771d10(c); RC_CHECKRET(0x5b6e51u, 0x771d10u, 0x5b6e51u); } else rc_native(c, 0x771d10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6e51 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6e54 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5b6e58 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6e59 mov ecx, edi */ ecx = edi;
  /* 5b6e5b call 0x5b48e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11390)) { c->esp -= 4; ST32(c->esp, 0x5b6e60u); f_5b48e0(c); RC_CHECKRET(0x5b6e60u, 0x5b48e0u, 0x5b6e60u); } else rc_native(c, 0x5b48e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6e60 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b6e63 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b6e67 mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
  /* 5b6e6a mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b6e6d mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 5b6e70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6e71 mov eax, esi */ eax = esi;
  /* 5b6e73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6e74 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b6e75 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b6e76 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b6e7d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6e80 ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(ebx, 0x5b6da0u); RC_RETCHK(ebp, 0x5b6da0u); RC_RETCHK(esi, 0x5b6da0u); RC_RETCHK(edi, 0x5b6da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11449);
  /* 5b6e90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6e91 mov esi, ecx */ esi = ecx;
  /* 5b6e93 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b6e96 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6e98 jne 0x5b6e9e */ if (!zf) { goto L_5b6e9e; }
  /* 5b6e9a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b6e9c jmp 0x5b6ea6 */ goto L_5b6ea6;
L_5b6e9e:
  /* 5b6e9e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5b6ea1 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b6ea3 sar ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_5b6ea6:
  /* 5b6ea6 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6ea8 je 0x5b6edb */ if (zf) { goto L_5b6edb; }
  /* 5b6eaa mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5b6ead sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6eaf sar eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b6eb2 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6eb4 jae 0x5b6edb */ if (!cf) { goto L_5b6edb; }
  /* 5b6eb6 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b6eba mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b6ebe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6ebf mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 5b6ec2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6ec3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6ec4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6ec5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6ec7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6ec8 call 0x5b4260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(11377)) { c->esp -= 4; ST32(c->esp, 0x5b6ecdu); f_5b4260(c); RC_CHECKRET(0x5b6ecdu, 0x5b4260u, 0x5b6ecdu); } else rc_native(c, 0x5b4260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 5b6ecd add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6ed0 add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6ed3 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5b6ed6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6ed7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6ed8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5b6e90u); RC_RETCHK(esi, 0x5b6e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6edb:
  /* 5b6edb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5b6edf mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b6ee2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b6ee3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6ee5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6ee6 mov ecx, esi */ ecx = esi;
  /* 5b6ee8 call 0x5b58a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11410)) { c->esp -= 4; ST32(c->esp, 0x5b6eedu); f_5b58a0(c); RC_CHECKRET(0x5b6eedu, 0x5b58a0u, 0x5b6eedu); } else rc_native(c, 0x5b58a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6eed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6eee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5b6e90u); RC_RETCHK(esi, 0x5b6e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11450);
  /* 5b6f00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6f01 mov esi, ecx */ esi = ecx;
  /* 5b6f03 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b6f06 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6f08 jne 0x5b6f0e */ if (!zf) { goto L_5b6f0e; }
  /* 5b6f0a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b6f0c jmp 0x5b6f16 */ goto L_5b6f16;
L_5b6f0e:
  /* 5b6f0e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5b6f11 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b6f13 sar ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_5b6f16:
  /* 5b6f16 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6f18 je 0x5b6f4b */ if (zf) { goto L_5b6f4b; }
  /* 5b6f1a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 5b6f1d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b6f1f sar eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b6f22 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6f24 jae 0x5b6f4b */ if (!cf) { goto L_5b6f4b; }
  /* 5b6f26 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b6f2a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b6f2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6f2f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 5b6f32 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6f33 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6f34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b6f35 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6f37 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6f38 call 0x6dbdb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(19054)) { c->esp -= 4; ST32(c->esp, 0x5b6f3du); f_6dbdb0(c); RC_CHECKRET(0x5b6f3du, 0x6dbdb0u, 0x5b6f3du); } else rc_native(c, 0x6dbdb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 5b6f3d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b6f40 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6f43 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5b6f46 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6f47 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6f48 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b6f00u); RC_RETCHK(ebp, 0x5b6f00u); RC_RETCHK(esi, 0x5b6f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6f4b:
  /* 5b6f4b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5b6f4f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b6f52 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b6f53 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b6f55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b6f56 mov ecx, esi */ ecx = esi;
  /* 5b6f58 call 0x5b5b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11412)) { c->esp -= 4; ST32(c->esp, 0x5b6f5du); f_5b5b10(c); RC_CHECKRET(0x5b6f5du, 0x5b5b10u, 0x5b6f5du); } else rc_native(c, 0x5b5b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b6f5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6f5e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b6f00u); RC_RETCHK(ebp, 0x5b6f00u); RC_RETCHK(esi, 0x5b6f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11451);
  /* 5b6f70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6f71 mov esi, ecx */ esi = ecx;
  /* 5b6f73 call 0x5e3e50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(12483)) { c->esp -= 4; ST32(c->esp, 0x5b6f78u); f_5e3e50(c); RC_CHECKRET(0x5b6f78u, 0x5e3e50u, 0x5b6f78u); } else rc_native(c, 0x5e3e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b6f78 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b6f7b mov byte ptr [eax + 0x11], 1 */ ST8((uint32_t)(eax + 0x11u), 0x1u);
  /* 5b6f7f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6f82 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 5b6f85 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6f88 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 5b6f8a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b6f8d mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 5b6f90 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 5b6f97 mov eax, esi */ eax = esi;
  /* 5b6f99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6f9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b6f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b6fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11452);
  /* 5b6fa0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b6fa1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b6fa2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b6fa3 mov esi, ecx */ esi = ecx;
  /* 5b6fa5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b6fa9 mov ebp, dword ptr [esi + 0x12b88] */ ebp = LD32((uint32_t)(esi + 0x12b88u));
  /* 5b6faf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b6fb0 mov edi, ecx */ edi = ecx;
  /* 5b6fb2 sub edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6fb4 mov eax, 0xf6603d99 */ eax = 0xf6603d99u;
  /* 5b6fb9 imul edi */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edi; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 5b6fbb mov eax, dword ptr [esi + 0x12b8c] */ eax = LD32((uint32_t)(esi + 0x12b8cu));
  /* 5b6fc1 add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5b6fc3 sar edx, 0xd */ { uint32_t a = edx, n = 0xdu & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5b6fc6 mov edi, edx */ edi = edx;
  /* 5b6fc8 shr edi, 0x1f */ { uint32_t a = edi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5b6fcb add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b6fcd cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b6fd0 mov ebx, dword ptr [esi + edi*4 + 0x12b64] */ ebx = LD32((uint32_t)(esi + edi*4 + 0x12b64u));
  /* 5b6fd7 jne 0x5b6fe7 */ if (!zf) { goto L_5b6fe7; }
  /* 5b6fd9 mov ecx, esi */ ecx = esi;
  /* 5b6fdb call 0x5b6670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11435)) { c->esp -= 4; ST32(c->esp, 0x5b6fe0u); f_5b6670(c); RC_CHECKRET(0x5b6fe0u, 0x5b6670u, 0x5b6fe0u); } else rc_native(c, 0x5b6670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b6fe0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b6fe1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b6fe2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b6fe3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b6fe4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b6fa0u); RC_RETCHK(ebp, 0x5b6fa0u); RC_RETCHK(esi, 0x5b6fa0u); RC_RETCHK(edi, 0x5b6fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b6fe7:
  /* 5b6fe7 call 0x5b6150 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11420)) { c->esp -= 4; ST32(c->esp, 0x5b6fecu); f_5b6150(c); RC_CHECKRET(0x5b6fecu, 0x5b6150u, 0x5b6fecu); } else rc_native(c, 0x5b6150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b6fec mov ebp, dword ptr [esi + 0x12b8c] */ ebp = LD32((uint32_t)(esi + 0x12b8cu));
  /* 5b6ff2 mov edx, dword ptr [esi + 0x12b88] */ edx = LD32((uint32_t)(esi + 0x12b88u));
  /* 5b6ff8 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5b6ff9 mov dword ptr [esi + 0x12b8c], ebp */ ST32((uint32_t)(esi + 0x12b8cu), ebp);
  /* 5b6fff mov eax, ebp */ eax = ebp;
  /* 5b7001 mov ebp, dword ptr [esi + eax*4 + 0x12b40] */ ebp = LD32((uint32_t)(esi + eax*4 + 0x12b40u));
  /* 5b7008 mov ecx, ebp */ ecx = ebp;
  /* 5b700a sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b700c mov eax, 0xf6603d99 */ eax = 0xf6603d99u;
  /* 5b7011 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 5b7013 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5b7015 mov ecx, dword ptr [esi + ebx*4 + 0x12b40] */ ecx = LD32((uint32_t)(esi + ebx*4 + 0x12b40u));
  /* 5b701c sar edx, 0xd */ { uint32_t a = edx, n = 0xdu & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5b701f mov dword ptr [esi + ebx*4 + 0x12b40], ebp */ ST32((uint32_t)(esi + ebx*4 + 0x12b40u), ebp);
  /* 5b7026 mov eax, edx */ eax = edx;
  /* 5b7028 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b702b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b702d mov edx, dword ptr [esi + 0x12b8c] */ edx = LD32((uint32_t)(esi + 0x12b8cu));
  /* 5b7033 mov dword ptr [esi + edx*4 + 0x12b40], ecx */ ST32((uint32_t)(esi + edx*4 + 0x12b40u), ecx);
  /* 5b703a mov ecx, dword ptr [esi + 0x12b8c] */ ecx = LD32((uint32_t)(esi + 0x12b8cu));
  /* 5b7040 mov dword ptr [esi + edi*4 + 0x12b64], ecx */ ST32((uint32_t)(esi + edi*4 + 0x12b64u), ecx);
  /* 5b7047 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7048 mov dword ptr [esi + eax*4 + 0x12b64], ebx */ ST32((uint32_t)(esi + eax*4 + 0x12b64u), ebx);
  /* 5b704f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7050 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7051 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7052 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b6fa0u); RC_RETCHK(ebp, 0x5b6fa0u); RC_RETCHK(esi, 0x5b6fa0u); RC_RETCHK(edi, 0x5b6fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11453);
  /* 5b7060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7061 mov esi, ecx */ esi = ecx;
  /* 5b7063 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7064 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 5b7067 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7069 jne 0x5b706f */ if (!zf) { goto L_5b706f; }
  /* 5b706b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b706d jmp 0x5b7085 */ goto L_5b7085;
L_5b706f:
  /* 5b706f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5b7072 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b7074 mov eax, 0x2e8ba2e9 */ eax = 0x2e8ba2e9u;
  /* 5b7079 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 5b707b sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5b707e mov ecx, edx */ ecx = edx;
  /* 5b7080 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5b7083 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_5b7085:
  /* 5b7085 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7087 je 0x5b70c7 */ if (zf) { goto L_5b70c7; }
  /* 5b7089 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 5b708c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5b708e mov eax, 0x2e8ba2e9 */ eax = 0x2e8ba2e9u;
  /* 5b7093 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 5b7095 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5b7098 mov eax, edx */ eax = edx;
  /* 5b709a shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b709d add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b709f cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b70a1 jae 0x5b70c7 */ if (!cf) { goto L_5b70c7; }
  /* 5b70a3 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5b70a7 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b70ab mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 5b70ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b70af push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b70b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b70b1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b70b3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b70b4 call 0x5b42a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(11378)) { c->esp -= 4; ST32(c->esp, 0x5b70b9u); f_5b42a0(c); RC_CHECKRET(0x5b70b9u, 0x5b42a0u, 0x5b70b9u); } else rc_native(c, 0x5b42a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 5b70b9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b70bc add edi, 0x2c */ { uint32_t a = edi, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b70bf mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 5b70c2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b70c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b70c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5b7060u); RC_RETCHK(esi, 0x5b7060u); RC_RETCHK(edi, 0x5b7060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b70c7:
  /* 5b70c7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5b70cb mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b70ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b70cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b70d0 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 5b70d4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b70d5 mov ecx, esi */ ecx = esi;
  /* 5b70d7 call 0x5b66e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11436)) { c->esp -= 4; ST32(c->esp, 0x5b70dcu); f_5b66e0(c); RC_CHECKRET(0x5b70dcu, 0x5b66e0u, 0x5b70dcu); } else rc_native(c, 0x5b66e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b70dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b70dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b70de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5b7060u); RC_RETCHK(esi, 0x5b7060u); RC_RETCHK(edi, 0x5b7060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b70f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11454);
  /* 5b70f0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b70f1 mov ebp, esp */ ebp = esp;
  /* 5b70f3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b70f5 push 0x833750 */ { uint32_t v = 0x833750u; esp -= 4; ST32(esp, v); }
  /* 5b70fa mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7100 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7101 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7108 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b710b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b710c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b710d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b710e mov esi, ecx */ esi = ecx;
  /* 5b7110 mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 5b7113 mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 5b7116 call 0x566a70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9673)) { c->esp -= 4; ST32(c->esp, 0x5b711bu); f_566a70(c); RC_CHECKRET(0x5b711bu, 0x566a70u, 0x5b711bu); } else rc_native(c, 0x566a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b711b mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 5b711e mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 5b7121 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b7124 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 5b712b mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b712e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7130 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5b7132 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7133 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7134 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b7135 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7136 mov ecx, esi */ ecx = esi;
  /* 5b7138 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 5b713f call 0x5b6010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11416)) { c->esp -= 4; ST32(c->esp, 0x5b7144u); f_5b6010(c); RC_CHECKRET(0x5b7144u, 0x5b6010u, 0x5b7144u); } else rc_native(c, 0x5b6010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7144 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 5b7147 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7148 mov eax, esi */ eax = esi;
  /* 5b714a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b714b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7152 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7153 mov esp, ebp */ esp = ebp;
  /* 5b7155 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7156 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b70f0u); RC_RETCHK(ebp, 0x5b70f0u); RC_RETCHK(esi, 0x5b70f0u); RC_RETCHK(edi, 0x5b70f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7159(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11455);
  /* 5b7159 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 5b715c call 0x5b65d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(11432)) { c->esp -= 4; ST32(c->esp, 0x5b7161u); f_5b65d0(c); RC_CHECKRET(0x5b7161u, 0x5b65d0u, 0x5b7161u); } else rc_native(c, 0x5b65d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7161 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7163 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7165 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5b716au); f_8221d6(c); RC_CHECKRET(0x5b716au, 0x8221d6u, 0x5b716au); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b716a;
L_5b716a:
  /* 5b716a int3  */ SYNC_OUT; rc_trap(c, 0x5b716au, "int3"); return;
}

void f_5b7170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11456);
  /* 5b7170 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7172 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7178 push 0x833798 */ { uint32_t v = 0x833798u; esp -= 4; ST32(esp, v); }
  /* 5b717d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b717e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7185 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7188 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7189 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 5b718d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b718e mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 5b7192 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7193 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7194 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 5b7198 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7199 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b719a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b719b mov esi, ecx */ esi = ecx;
  /* 5b719d call 0x585720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(10428)) { c->esp -= 4; ST32(c->esp, 0x5b71a2u); f_585720(c); RC_CHECKRET(0x5b71a2u, 0x585720u, 0x5b71a2u); } else rc_native(c, 0x585720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b71a2 mov eax, dword ptr [0x9659a8] */ eax = LD32((uint32_t)(0x9659a8u));
  /* 5b71a7 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b71aa jne 0x5b7786 */ if (!zf) { goto L_5b7786; }
  /* 5b71b0 cmp edi, 0x205 */ { uint32_t a = edi, b = 0x205u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b71b6 je 0x5b724b */ if (zf) { goto L_5b724b; }
  /* 5b71bc cmp edi, 0x101 */ { uint32_t a = edi, b = 0x101u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b71c2 jne 0x5b7296 */ if (!zf) { goto L_5b7296; }
  /* 5b71c8 cmp ebp, 0xd */ { uint32_t a = ebp, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b71cb jne 0x5b7242 */ if (!zf) { goto L_5b7242; }
  /* 5b71cd mov al, byte ptr [0x965c20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x965c20u))) & 0xffu) << 0);
  /* 5b71d2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b71d4 je 0x5b71f9 */ if (zf) { goto L_5b71f9; }
  /* 5b71d6 mov ecx, dword ptr [0x96193c] */ ecx = LD32((uint32_t)(0x96193cu));
  /* 5b71dc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b71de push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b71df push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b71e0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b71e1 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b71e4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b71e4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b71e8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b71ef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b71f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b71f1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b71f2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b71f3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b71f6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b71f9:
  /* 5b71f9 mov esi, dword ptr [0x961928] */ esi = LD32((uint32_t)(0x961928u));
  /* 5b71ff mov ecx, esi */ ecx = esi;
  /* 5b7201 call 0x5b1b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11259)) { c->esp -= 4; ST32(c->esp, 0x5b7206u); fi_5b1b10(c); RC_CHECKRET(0x5b7206u, 0x5b1b10u, 0x5b7206u); } else rc_native(c, 0x5b1b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5b7206 mov ecx, eax */ ecx = eax;
  /* 5b7208 mov eax, dword ptr [0x965970] */ eax = LD32((uint32_t)(0x965970u));
  /* 5b720d sub ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b7210 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7212 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
L_5b7218:
  /* 5b7218 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b721b lea eax, [edx + eax*4] */ eax = (uint32_t)(edx + eax*4);
  /* 5b721e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5b7220 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7222 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 5b7224 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7225 call 0x5a4080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11111)) { c->esp -= 4; ST32(c->esp, 0x5b722au); f_5a4080(c); RC_CHECKRET(0x5b722au, 0x5a4080u, 0x5b722au); } else rc_native(c, 0x5a4080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b722a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b722d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7231 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7238 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7239 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b723a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b723b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b723c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b723f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7242:
  /* 5b7242 cmp ebp, 0x1b */ { uint32_t a = ebp, b = 0x1bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7245 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
L_5b724b:
  /* 5b724b mov al, byte ptr [0x965dfd] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x965dfdu))) & 0xffu) << 0);
  /* 5b7250 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7252 jne 0x5b727a */ if (!zf) { goto L_5b727a; }
  /* 5b7254 mov dword ptr [0x922988], 0 */ ST32((uint32_t)(0x922988u), 0x0u);
  /* 5b725e mov byte ptr [0x965c20], 0 */ ST8((uint32_t)(0x965c20u), 0x0u);
  /* 5b7265 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7269 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7270 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7271 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7272 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7273 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7274 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7277 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b727a:
  /* 5b727a mov byte ptr [0x965dfd], 0 */ ST8((uint32_t)(0x965dfdu), 0x0u);
  /* 5b7281 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7285 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b728c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b728d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b728e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b728f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7290 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7293 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7296:
  /* 5b7296 cmp edi, 0x100 */ { uint32_t a = edi, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b729c jne 0x5b7761 */ if (!zf) { goto L_5b7761; }
  /* 5b72a2 mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 5b72a6 mov al, byte ptr [0x965c20] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x965c20u))) & 0xffu) << 0);
  /* 5b72ab test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b72ad jne 0x5b773a */ if (!zf) { goto L_5b773a; }
  /* 5b72b3 add ebp, -0xd */ { uint32_t a = ebp, b = 0xfffffff3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5b72b6 cmp ebp, 0x1b */ { uint32_t a = ebp, b = 0x1bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b72b9 ja 0x5b78e2 */ if (!(cf|zf)) { goto L_5b78e2; }
  /* 5b72bf movzx ecx, byte ptr [ebp + 0x5b7910] */ ecx = (LD8((uint32_t)(ebp + 0x5b7910u)) & 0xffffffffu);
  /* 5b72c6 jmp dword ptr [ecx*4 + 0x5b78f8] */ { uint32_t t = LD32((uint32_t)(ecx*4 + 0x5b78f8u)); switch (t) { case 0x5b72cdu: goto L_5b72cd; case 0x5b73c7u: goto L_5b73c7; case 0x5b74c0u: goto L_5b74c0; case 0x5b75e4u: goto L_5b75e4; case 0x5b7716u: goto L_5b7716; case 0x5b78e2u: goto L_5b78e2; default: break; } SYNC_OUT; rc_jmp(c, t, 0x5b72c6u); return; }
L_5b773a:
  /* 5b773a mov ecx, dword ptr [0x96193c] */ ecx = LD32((uint32_t)(0x96193cu));
  /* 5b7740 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7742 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7743 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b7744 push 0x100 */ { uint32_t v = 0x100u; esp -= 4; ST32(esp, v); }
  /* 5b7749 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b774cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b774c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7750 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7757 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7758 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7759 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b775a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b775b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b775e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7761:
  /* 5b7761 cmp edi, 0x200 */ { uint32_t a = edi, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7767 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
L_5b776d:
  /* 5b776d mov byte ptr [esi + 0x38], 1 */ ST8((uint32_t)(esi + 0x38u), 0x1u);
  /* 5b7771 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7775 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b777c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b777d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b777e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b777f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7780 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7783 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7786:
  /* 5b7786 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7788 jne 0x5b7899 */ if (!zf) { goto L_5b7899; }
  /* 5b778e cmp edi, 0x200 */ { uint32_t a = edi, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7794 je 0x5b776d */ if (zf) { BARRIER; goto L_5b776d; }
  /* 5b7796 cmp edi, 0x101 */ { uint32_t a = edi, b = 0x101u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b779c jne 0x5b77e9 */ if (!zf) { goto L_5b77e9; }
  /* 5b779e cmp ebp, 0xd */ { uint32_t a = ebp, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b77a1 mov byte ptr [esi + 0x38], al */ ST8((uint32_t)(esi + 0x38u), (eax & 0xffu));
  /* 5b77a4 jne 0x5b77cd */ if (!zf) { goto L_5b77cd; }
  /* 5b77a6 mov al, byte ptr [0x922994] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x922994u))) & 0xffu) << 0);
  /* 5b77ab test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b77ad jne 0x5b77cd */ if (!zf) { goto L_5b77cd; }
  /* 5b77af mov eax, dword ptr [0x965974] */ eax = LD32((uint32_t)(0x965974u));
  /* 5b77b4 mov cl, byte ptr [eax + 0x78] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x78u))) & 0xffu) << 0);
  /* 5b77b7 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b77b9 jne 0x5b77c0 */ if (!zf) { goto L_5b77c0; }
  /* 5b77bb mov eax, dword ptr [0x9659ac] */ eax = LD32((uint32_t)(0x9659acu));
L_5b77c0:
  /* 5b77c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b77c2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 5b77c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b77c5 call 0x594e60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(10850)) { c->esp -= 4; ST32(c->esp, 0x5b77cau); f_594e60(c); RC_CHECKRET(0x5b77cau, 0x594e60u, 0x5b77cau); } else rc_native(c, 0x594e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b77ca add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b77cd:
  /* 5b77cd mov byte ptr [0x922994], 0 */ ST8((uint32_t)(0x922994u), 0x0u);
  /* 5b77d4 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b77d8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b77df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b77e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b77e1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b77e2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b77e3 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b77e6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b77e9:
  /* 5b77e9 cmp edi, 0x100 */ { uint32_t a = edi, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b77ef jne 0x5b7869 */ if (!zf) { goto L_5b7869; }
  /* 5b77f1 cmp ebp, 0x25 */ { uint32_t a = ebp, b = 0x25u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b77f4 je 0x5b77ff */ if (zf) { goto L_5b77ff; }
  /* 5b77f6 cmp ebp, 0x27 */ { uint32_t a = ebp, b = 0x27u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b77f9 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
L_5b77ff:
  /* 5b77ff mov ecx, dword ptr [0x965974] */ ecx = LD32((uint32_t)(0x965974u));
  /* 5b7805 mov al, byte ptr [ecx + 0x78] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x78u))) & 0xffu) << 0);
  /* 5b7808 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b780a jne 0x5b7835 */ if (!zf) { goto L_5b7835; }
  /* 5b780c mov edx, dword ptr [0x9659ac] */ edx = LD32((uint32_t)(0x9659acu));
  /* 5b7812 mov bl, byte ptr [edx + 0x78] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x78u))) & 0xffu) << 0);
  /* 5b7815 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7817 jne 0x5b7835 */ if (!zf) { goto L_5b7835; }
  /* 5b7819 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b781b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b781d call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7820 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7824 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b782b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b782c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b782d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b782e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b782f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7832 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7835:
  /* 5b7835 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7837 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7839 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5b783c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b783d call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7840 mov ecx, dword ptr [0x9659ac] */ ecx = LD32((uint32_t)(0x9659acu));
  /* 5b7846 mov bl, byte ptr [ecx + 0x78] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x78u))) & 0xffu) << 0);
  /* 5b7849 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b784b test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b784d sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5b7850 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7851 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7854u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7854 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7858 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b785f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7860 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7861 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7862 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7863 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7866 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7869:
  /* 5b7869 cmp edi, 0x205 */ { uint32_t a = edi, b = 0x205u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b786f jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
  /* 5b7871 mov ecx, dword ptr [0x9659ac] */ ecx = LD32((uint32_t)(0x9659acu));
  /* 5b7877 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7879 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 5b787b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b787c call 0x594e60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx)); if (RC_ON(10850)) { c->esp -= 4; ST32(c->esp, 0x5b7881u); f_594e60(c); RC_CHECKRET(0x5b7881u, 0x594e60u, 0x5b7881u); } else rc_native(c, 0x594e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7881 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7884 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7888 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b788f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7890 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7891 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7892 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7893 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7896 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7899:
  /* 5b7899 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b789c jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
  /* 5b789e cmp edi, 0x200 */ { uint32_t a = edi, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b78a4 je 0x5b776d */ if (zf) { BARRIER; goto L_5b776d; }
  /* 5b78aa cmp edi, 0x100 */ { uint32_t a = edi, b = 0x100u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b78b0 jne 0x5b78cb */ if (!zf) { goto L_5b78cb; }
  /* 5b78b2 mov byte ptr [esi + 0x38], 0 */ ST8((uint32_t)(esi + 0x38u), 0x0u);
  /* 5b78b6 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b78ba mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b78c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b78c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b78c3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b78c4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b78c5 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b78c8 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b78cb:
  /* 5b78cb cmp edi, 0x101 */ { uint32_t a = edi, b = 0x101u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b78d1 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
  /* 5b78d3 cmp ebp, 0xd */ { uint32_t a = ebp, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b78d6 jne 0x5b78e2 */ if (!zf) { goto L_5b78e2; }
  /* 5b78d8 mov dword ptr [0x922990], 0 */ ST32((uint32_t)(0x922990u), 0x0u);
  goto L_5b78e2;
L_5b78e2:
  /* 5b78e2 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b78e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b78e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b78e8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b78e9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b78f0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b78f1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b78f4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b72cd:
  /* 5b72cd mov edx, dword ptr [0x961928] */ edx = LD32((uint32_t)(0x961928u));
  /* 5b72d3 mov ecx, dword ptr [0x965970] */ ecx = LD32((uint32_t)(0x965970u));
  /* 5b72d9 mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 5b72dc mov esi, dword ptr [0x965bd8] */ esi = LD32((uint32_t)(0x965bd8u));
  /* 5b72e2 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5b72e5 mov edx, dword ptr [ecx + eax] */ edx = LD32((uint32_t)(ecx + eax));
  /* 5b72e8 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b72ea jne 0x5b7313 */ if (!zf) { goto L_5b7313; }
  /* 5b72ec dec dword ptr [0x96594c] */ { uint32_t A = (uint32_t)(0x96594cu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5b72f2 jns 0x5b72fe */ if (!sf) { goto L_5b72fe; }
  /* 5b72f4 mov dword ptr [0x96594c], 2 */ ST32((uint32_t)(0x96594cu), 0x2u);
L_5b72fe:
  /* 5b72fe mov eax, dword ptr [0x9670a4] */ eax = LD32((uint32_t)(0x9670a4u));
  /* 5b7303 mov ecx, dword ptr [0x96594c] */ ecx = LD32((uint32_t)(0x96594cu));
  /* 5b7309 mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 5b730c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b730e push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 5b7310 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b7311 jmp 0x5b7344 */ goto L_5b7344;
L_5b73c7:
  /* 5b73c7 mov eax, dword ptr [0x961928] */ eax = LD32((uint32_t)(0x961928u));
  /* 5b73cc mov ecx, dword ptr [0x965970] */ ecx = LD32((uint32_t)(0x965970u));
  /* 5b73d2 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b73d5 mov esi, dword ptr [0x965bd8] */ esi = LD32((uint32_t)(0x965bd8u));
  /* 5b73db shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5b73de mov edx, dword ptr [ecx + eax] */ edx = LD32((uint32_t)(ecx + eax));
  /* 5b73e1 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b73e3 jne 0x5b740c */ if (!zf) { goto L_5b740c; }
  /* 5b73e5 mov eax, dword ptr [0x96594c] */ eax = LD32((uint32_t)(0x96594cu));
  /* 5b73ea inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b73eb cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b73ee mov dword ptr [0x96594c], eax */ ST32((uint32_t)(0x96594cu), eax);
  /* 5b73f3 jle 0x5b73fc */ if ((zf|(sf!=of))) { goto L_5b73fc; }
  /* 5b73f5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b73f7 mov dword ptr [0x96594c], eax */ ST32((uint32_t)(0x96594cu), eax);
L_5b73fc:
  /* 5b73fc mov ecx, dword ptr [0x9670a4] */ ecx = LD32((uint32_t)(0x9670a4u));
  /* 5b7402 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 5b7405 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7407 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 5b7409 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b740a jmp 0x5b743d */ goto L_5b743d;
L_5b74c0:
  /* 5b74c0 mov eax, dword ptr [0x965970] */ eax = LD32((uint32_t)(0x965970u));
  /* 5b74c5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b74c7 jle 0x5b74f1 */ if ((zf|(sf!=of))) { goto L_5b74f1; }
  /* 5b74c9 mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b74cf mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b74d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b74d3 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b74d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b74d6 mov eax, dword ptr [0x965970] */ eax = LD32((uint32_t)(0x965970u));
  /* 5b74db mov ecx, dword ptr [0x961928] */ ecx = LD32((uint32_t)(0x961928u));
  /* 5b74e1 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b74e2 mov dword ptr [0x965970], eax */ ST32((uint32_t)(0x965970u), eax);
  /* 5b74e7 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b74ea mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 5b74ed mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b74ef jmp 0x5b7548 */ goto L_5b7548;
L_5b75e4:
  /* 5b75e4 mov ecx, dword ptr [0x961928] */ ecx = LD32((uint32_t)(0x961928u));
  /* 5b75ea call 0x5b1b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11259)) { c->esp -= 4; ST32(c->esp, 0x5b75efu); fi_5b1b10(c); RC_CHECKRET(0x5b75efu, 0x5b1b10u, 0x5b75efu); } else rc_native(c, 0x5b1b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5b75ef mov ecx, dword ptr [0x965970] */ ecx = LD32((uint32_t)(0x965970u));
  /* 5b75f5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b75f6 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b75f8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b75fa jae 0x5b7620 */ if (!cf) { goto L_5b7620; }
  /* 5b75fc mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b7602 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b7604 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7607u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7607 mov eax, dword ptr [0x965970] */ eax = LD32((uint32_t)(0x965970u));
  /* 5b760c mov ecx, dword ptr [0x961928] */ ecx = LD32((uint32_t)(0x961928u));
  /* 5b7612 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b7613 mov dword ptr [0x965970], eax */ ST32((uint32_t)(0x965970u), eax);
  /* 5b7618 mov ecx, dword ptr [ecx + 4] */ ecx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b761b mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 5b761e jmp 0x5b7678 */ goto L_5b7678;
L_5b7716:
  /* 5b7716 mov esi, dword ptr [0x961928] */ esi = LD32((uint32_t)(0x961928u));
  /* 5b771c mov ecx, esi */ ecx = esi;
  /* 5b771e call 0x5b1b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11259)) { c->esp -= 4; ST32(c->esp, 0x5b7723u); fi_5b1b10(c); RC_CHECKRET(0x5b7723u, 0x5b1b10u, 0x5b7723u); } else rc_native(c, 0x5b1b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5b7723 mov ecx, eax */ ecx = eax;
  /* 5b7725 mov eax, dword ptr [0x965970] */ eax = LD32((uint32_t)(0x965970u));
  /* 5b772a sub ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b772d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b772f jae 0x5b78e2 */ if (!cf) { goto L_5b78e2; }
  /* 5b7735 jmp 0x5b7218 */ BARRIER; goto L_5b7218;
L_5b7313:
  /* 5b7313 mov edx, dword ptr [ecx + eax] */ edx = LD32((uint32_t)(ecx + eax));
  /* 5b7316 mov esi, dword ptr [edx + 0x80] */ esi = LD32((uint32_t)(edx + 0x80u));
  /* 5b731c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b731e je 0x5b734c */ if (zf) { goto L_5b734c; }
  /* 5b7320 mov eax, edx */ eax = edx;
  /* 5b7322 mov ecx, dword ptr [eax + 0x80] */ ecx = LD32((uint32_t)(eax + 0x80u));
  /* 5b7328 call 0x583ea0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10370)) { c->esp -= 4; ST32(c->esp, 0x5b732du); f_583ea0(c); RC_CHECKRET(0x5b732du, 0x583ea0u, 0x5b732du); } else rc_native(c, 0x583ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b732d mov ecx, dword ptr [0x961928] */ ecx = LD32((uint32_t)(0x961928u));
  /* 5b7333 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5b7336 mov edx, dword ptr [0x965970] */ edx = LD32((uint32_t)(0x965970u));
  /* 5b733c mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 5b733f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7341 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b7343 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
L_5b7344:
  /* 5b7344 call 0x5a4080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11111)) { c->esp -= 4; ST32(c->esp, 0x5b7349u); f_5a4080(c); RC_CHECKRET(0x5b7349u, 0x5a4080u, 0x5b7349u); } else rc_native(c, 0x5a4080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7349 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b734c:
  /* 5b734c test byte ptr [0x967e60], 1 */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7353 jne 0x5b738c */ if (!zf) { goto L_5b738c; }
  /* 5b7355 or dword ptr [0x967e60], 1 */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5b735c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b735e push 0x88ebbc */ { uint32_t v = 0x88ebbcu; esp -= 4; ST32(esp, v); }
  /* 5b7363 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7365 mov ecx, 0x967e5c */ ecx = 0x967e5cu;
  /* 5b736a mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 5b7372 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x5b7377u); f_547a00(c); RC_CHECKRET(0x5b7377u, 0x547a00u, 0x5b7377u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7377 push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 5b737c call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x5b7381u); f_822293(c); RC_CHECKRET(0x5b7381u, 0x822293u, 0x5b7381u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b7381 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7384 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
L_5b738c:
  /* 5b738c push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b7391 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b7396 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7397 mov ecx, dword ptr [0x967e5c] */ ecx = LD32((uint32_t)(0x967e5cu));
  /* 5b739d mov eax, esp */ eax = esp;
  /* 5b739f lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 5b73a3 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 5b73a7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b73a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b73aa call 0x60b960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13651)) { c->esp -= 4; ST32(c->esp, 0x5b73afu); f_60b960(c); RC_CHECKRET(0x5b73afu, 0x60b960u, 0x5b73afu); } else rc_native(c, 0x60b960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b73af add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b73b2 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b73b6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b73bd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b73be pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b73bf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b73c0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b73c1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b73c4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b740c:
  /* 5b740c mov edx, dword ptr [ecx + eax] */ edx = LD32((uint32_t)(ecx + eax));
  /* 5b740f mov esi, dword ptr [edx + 0x80] */ esi = LD32((uint32_t)(edx + 0x80u));
  /* 5b7415 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7417 je 0x5b7445 */ if (zf) { goto L_5b7445; }
  /* 5b7419 mov eax, edx */ eax = edx;
  /* 5b741b mov ecx, dword ptr [eax + 0x80] */ ecx = LD32((uint32_t)(eax + 0x80u));
  /* 5b7421 call 0x583ee0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10371)) { c->esp -= 4; ST32(c->esp, 0x5b7426u); f_583ee0(c); RC_CHECKRET(0x5b7426u, 0x583ee0u, 0x5b7426u); } else rc_native(c, 0x583ee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7426 mov ecx, dword ptr [0x961928] */ ecx = LD32((uint32_t)(0x961928u));
  /* 5b742c mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5b742f mov edx, dword ptr [0x965970] */ edx = LD32((uint32_t)(0x965970u));
  /* 5b7435 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 5b7438 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b743a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b743c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
L_5b743d:
  /* 5b743d call 0x5a4080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(11111)) { c->esp -= 4; ST32(c->esp, 0x5b7442u); f_5a4080(c); RC_CHECKRET(0x5b7442u, 0x5a4080u, 0x5b7442u); } else rc_native(c, 0x5a4080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7442 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b7445:
  /* 5b7445 test byte ptr [0x967e60], 2 */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD8(A), b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b744c jne 0x5b7485 */ if (!zf) { goto L_5b7485; }
  /* 5b744e or dword ptr [0x967e60], 2 */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD32(A), b = 0x2u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5b7455 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7457 push 0x88ebbc */ { uint32_t v = 0x88ebbcu; esp -= 4; ST32(esp, v); }
  /* 5b745c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b745e mov ecx, 0x967e58 */ ecx = 0x967e58u;
  /* 5b7463 mov dword ptr [esp + 0x2c], 1 */ ST32((uint32_t)(esp + 0x2cu), 0x1u);
  /* 5b746b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x5b7470u); f_547a00(c); RC_CHECKRET(0x5b7470u, 0x547a00u, 0x5b7470u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7470 push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 5b7475 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x5b747au); f_822293(c); RC_CHECKRET(0x5b747au, 0x822293u, 0x5b747au); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b747a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b747d mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
L_5b7485:
  /* 5b7485 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b748a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b748f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7490 mov ecx, dword ptr [0x967e58] */ ecx = LD32((uint32_t)(0x967e58u));
  /* 5b7496 mov eax, esp */ eax = esp;
  /* 5b7498 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 5b749c mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 5b74a0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b74a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b74a3 call 0x60b960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13651)) { c->esp -= 4; ST32(c->esp, 0x5b74a8u); f_60b960(c); RC_CHECKRET(0x5b74a8u, 0x60b960u, 0x5b74a8u); } else rc_native(c, 0x60b960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b74a8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b74ab mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b74af mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b74b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b74b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b74b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b74b9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b74ba add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b74bd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b74f1:
  /* 5b74f1 cmp dword ptr [0x965bd4], 0x966cf0 */ { uint32_t A = (uint32_t)(0x965bd4u); uint32_t a = LD32(A), b = 0x966cf0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b74fb jne 0x5b751e */ if (!zf) { goto L_5b751e; }
  /* 5b74fd mov ecx, dword ptr [0x96193c] */ ecx = LD32((uint32_t)(0x96193cu));
  /* 5b7503 mov byte ptr [0x965c20], 1 */ ST8((uint32_t)(0x965c20u), 0x1u);
  /* 5b750a call 0x587170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10461)) { c->esp -= 4; ST32(c->esp, 0x5b750fu); fi_587170(c); RC_CHECKRET(0x5b750fu, 0x587170u, 0x5b750fu); } else rc_native(c, 0x587170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5b750f mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b7515 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b7517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7519 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b751cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b751c jmp 0x5b754d */ goto L_5b754d;
L_5b7548:
  /* 5b7548 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b754a call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b754du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_5b754d:
  /* 5b754d mov eax, dword ptr [0x961928] */ eax = LD32((uint32_t)(0x961928u));
  /* 5b7552 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b7555 mov ecx, dword ptr [0x965970] */ ecx = LD32((uint32_t)(0x965970u));
  /* 5b755b mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 5b755e mov cl, byte ptr [0x967e60] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x967e60u))) & 0xffu) << 0);
  /* 5b7564 mov eax, 4 */ eax = 0x4u;
  /* 5b7569 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b756b mov dword ptr [0x96192c], edx */ ST32((uint32_t)(0x96192cu), edx);
  /* 5b7571 jne 0x5b75a9 */ if (!zf) { goto L_5b75a9; }
  /* 5b7573 or dword ptr [0x967e60], eax */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5b7579 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b757b push 0x88f4fc */ { uint32_t v = 0x88f4fcu; esp -= 4; ST32(esp, v); }
  /* 5b7580 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7582 mov ecx, 0x967e54 */ ecx = 0x967e54u;
  /* 5b7587 mov dword ptr [esp + 0x2c], 2 */ ST32((uint32_t)(esp + 0x2cu), 0x2u);
  /* 5b758f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x5b7594u); f_547a00(c); RC_CHECKRET(0x5b7594u, 0x547a00u, 0x5b7594u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7594 push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 5b7599 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x5b759eu); f_822293(c); RC_CHECKRET(0x5b759eu, 0x822293u, 0x5b759eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b759e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b75a1 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
L_5b75a9:
  /* 5b75a9 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b75ae push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b75b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b75b4 mov ecx, dword ptr [0x967e54] */ ecx = LD32((uint32_t)(0x967e54u));
  /* 5b75ba mov eax, esp */ eax = esp;
  /* 5b75bc lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 5b75c0 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 5b75c4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b75c5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b75c7 call 0x60b960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13651)) { c->esp -= 4; ST32(c->esp, 0x5b75ccu); f_60b960(c); RC_CHECKRET(0x5b75ccu, 0x60b960u, 0x5b75ccu); } else rc_native(c, 0x60b960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b75cc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b75cf mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b75d3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b75da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b75db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b75dc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b75dd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b75de add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b75e1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7620:
  /* 5b7620 cmp dword ptr [0x965bd4], 0x966cf0 */ { uint32_t A = (uint32_t)(0x965bd4u); uint32_t a = LD32(A), b = 0x966cf0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b762a jne 0x5b7659 */ if (!zf) { goto L_5b7659; }
  /* 5b762c mov eax, dword ptr [0x96193c] */ eax = LD32((uint32_t)(0x96193cu));
  /* 5b7631 mov byte ptr [0x965c20], 1 */ ST8((uint32_t)(0x965c20u), 0x1u);
  /* 5b7638 mov dword ptr [eax + 0x414], 0 */ ST32((uint32_t)(eax + 0x414u), 0x0u);
  /* 5b7642 mov dword ptr [eax + 0x410], 1 */ ST32((uint32_t)(eax + 0x410u), 0x1u);
  /* 5b764c mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b7652 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5b7654 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7657u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7657 jmp 0x5b767f */ goto L_5b767f;
L_5b7678:
  /* 5b7678 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b767a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b767c call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b767fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_5b767f:
  /* 5b767f mov eax, dword ptr [0x961928] */ eax = LD32((uint32_t)(0x961928u));
  /* 5b7684 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b7687 mov ecx, dword ptr [0x965970] */ ecx = LD32((uint32_t)(0x965970u));
  /* 5b768d mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 5b7690 mov cl, byte ptr [0x967e60] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x967e60u))) & 0xffu) << 0);
  /* 5b7696 mov eax, 8 */ eax = 0x8u;
  /* 5b769b test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b769d mov dword ptr [0x96192c], edx */ ST32((uint32_t)(0x96192cu), edx);
  /* 5b76a3 jne 0x5b76db */ if (!zf) { goto L_5b76db; }
  /* 5b76a5 or dword ptr [0x967e60], eax */ { uint32_t A = (uint32_t)(0x967e60u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5b76ab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b76ad push 0x88f4fc */ { uint32_t v = 0x88f4fcu; esp -= 4; ST32(esp, v); }
  /* 5b76b2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b76b4 mov ecx, 0x967e50 */ ecx = 0x967e50u;
  /* 5b76b9 mov dword ptr [esp + 0x2c], 3 */ ST32((uint32_t)(esp + 0x2cu), 0x3u);
  /* 5b76c1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x5b76c6u); f_547a00(c); RC_CHECKRET(0x5b76c6u, 0x547a00u, 0x5b76c6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b76c6 push 0x8651f0 */ { uint32_t v = 0x8651f0u; esp -= 4; ST32(esp, v); }
  /* 5b76cb call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x5b76d0u); f_822293(c); RC_CHECKRET(0x5b76d0u, 0x822293u, 0x5b76d0u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b76d0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b76d3 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
L_5b76db:
  /* 5b76db push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b76e0 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5b76e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b76e6 mov ecx, dword ptr [0x967e50] */ ecx = LD32((uint32_t)(0x967e50u));
  /* 5b76ec mov eax, esp */ eax = esp;
  /* 5b76ee lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 5b76f2 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 5b76f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b76f7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b76f9 call 0x60b960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13651)) { c->esp -= 4; ST32(c->esp, 0x5b76feu); f_60b960(c); RC_CHECKRET(0x5b76feu, 0x60b960u, 0x5b76feu); } else rc_native(c, 0x60b960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b76fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7701 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b7705 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b770c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b770d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b770e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b770f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7710 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7713 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7170u); RC_RETCHK(ebp, 0x5b7170u); RC_RETCHK(esi, 0x5b7170u); RC_RETCHK(edi, 0x5b7170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b751e:
  /* 5b751e mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b7524 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7526 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7528 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b752bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b752b mov esi, dword ptr [0x961928] */ esi = LD32((uint32_t)(0x961928u));
  /* 5b7531 mov ecx, esi */ ecx = esi;
  /* 5b7533 call 0x5b1b10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11259)) { c->esp -= 4; ST32(c->esp, 0x5b7538u); fi_5b1b10(c); RC_CHECKRET(0x5b7538u, 0x5b1b10u, 0x5b7538u); } else rc_native(c, 0x5b1b10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 5b7538 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b7539 mov dword ptr [0x965970], eax */ ST32((uint32_t)(0x965970u), eax);
  /* 5b753e mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 5b7541 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 5b7544 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b7546 mov ecx, eax */ ecx = eax;
  goto L_5b7548;
L_5b7659:
  /* 5b7659 mov ecx, dword ptr [0x96192c] */ ecx = LD32((uint32_t)(0x96192cu));
  /* 5b765f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7661 call dword ptr [edx + 0x60] */ { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b7664u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b7664 mov eax, dword ptr [0x961928] */ eax = LD32((uint32_t)(0x961928u));
  /* 5b7669 mov dword ptr [0x965970], 0 */ ST32((uint32_t)(0x965970u), 0x0u);
  /* 5b7673 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b7676 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  goto L_5b7678;
}

void f_5b7930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11457);
  /* 5b7930 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7931 mov esi, ecx */ esi = ecx;
  /* 5b7933 call 0x681350 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(16583)) { c->esp -= 4; ST32(c->esp, 0x5b7938u); f_681350(c); RC_CHECKRET(0x5b7938u, 0x681350u, 0x5b7938u); } else rc_native(c, 0x681350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7938 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b793d je 0x5b794a */ if (zf) { goto L_5b794a; }
  /* 5b793f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7941 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7942 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5b7947u); f_59dca0(c); RC_CHECKRET(0x5b7947u, 0x59dca0u, 0x5b7947u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b7947 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b794a:
  /* 5b794a mov eax, esi */ eax = esi;
  /* 5b794c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b794d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b7930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11458);
  /* 5b7950 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7952 push 0x8337bb */ { uint32_t v = 0x8337bbu; esp -= 4; ST32(esp, v); }
  /* 5b7957 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b795d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b795e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7965 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7966 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7967 mov esi, ecx */ esi = ecx;
  /* 5b7969 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b796a lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 5b796d mov ecx, edi */ ecx = edi;
  /* 5b796f mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5b7973 call 0x504d60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(7159)) { c->esp -= 4; ST32(c->esp, 0x5b7978u); f_504d60(c); RC_CHECKRET(0x5b7978u, 0x504d60u, 0x5b7978u); } else rc_native(c, 0x504d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7978 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 5b797b mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 5b7982 lea edi, [esi + 0x10] */ edi = (uint32_t)(esi + 0x10u);
  /* 5b7985 mov ecx, edi */ ecx = edi;
  /* 5b7987 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 5b798f call 0x566a70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(9673)) { c->esp -= 4; ST32(c->esp, 0x5b7994u); f_566a70(c); RC_CHECKRET(0x5b7994u, 0x566a70u, 0x5b7994u); } else rc_native(c, 0x566a70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7994 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b7998 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 5b799b mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 5b79a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b79a3 mov eax, esi */ eax = esi;
  /* 5b79a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b79a6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b79ad add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b79b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7950u); RC_RETCHK(edi, 0x5b7950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b79c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11459);
  /* 5b79c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b79c2 push 0x8337bb */ { uint32_t v = 0x8337bbu; esp -= 4; ST32(esp, v); }
  /* 5b79c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b79cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b79ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b79d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b79d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b79d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b79d8 mov edi, ecx */ edi = ecx;
  /* 5b79da mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 5b79de lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 5b79e1 mov ecx, esi */ ecx = esi;
  /* 5b79e3 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 5b79eb call 0x5b5860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11409)) { c->esp -= 4; ST32(c->esp, 0x5b79f0u); f_5b5860(c); RC_CHECKRET(0x5b79f0u, 0x5b5860u, 0x5b79f0u); } else rc_native(c, 0x5b5860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b79f0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b79f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b79f4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b79f9u); f_82207c(c); RC_CHECKRET(0x5b79f9u, 0x82207cu, 0x5b79f9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b79f9;
L_5b79f9:
  /* 5b79f9 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7a00 lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 5b7a03 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7a06 mov ecx, esi */ ecx = esi;
  /* 5b7a08 call 0x504b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(7150)) { c->esp -= 4; ST32(c->esp, 0x5b7a0du); f_504b80(c); RC_CHECKRET(0x5b7a0du, 0x504b80u, 0x5b7a0du); } else rc_native(c, 0x504b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7a0d mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7a10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7a11 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7a16u); f_82207c(c); RC_CHECKRET(0x5b7a16u, 0x82207cu, 0x5b7a16u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b7a16 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b7a1a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7a1d mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7a24 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7a25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7a26 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7a2d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7a30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b79c0u); RC_RETCHK(edi, 0x5b79c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11460);
  /* 5b7a40 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b7a43 jmp 0x5b79c0 */ SYNC_OUT; rc_tail(c, 0x5b79c0u); return;
}

void f_5b7a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11461);
  /* 5b7a50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7a51 mov esi, ecx */ esi = ecx;
  /* 5b7a53 call 0x5a5860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(11125)) { c->esp -= 4; ST32(c->esp, 0x5b7a58u); f_5a5860(c); RC_CHECKRET(0x5b7a58u, 0x5a5860u, 0x5b7a58u); } else rc_native(c, 0x5a5860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5b7a58 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7a5d je 0x5b7a68 */ if (zf) { goto L_5b7a68; }
  /* 5b7a5f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7a60 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7a65u); f_82207c(c); RC_CHECKRET(0x5b7a65u, 0x82207cu, 0x5b7a65u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7a65;
L_5b7a68:
  /* 5b7a68 mov eax, esi */ eax = esi;
  /* 5b7a6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7a6b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b7a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7a65:
  /* 5b7a65 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5b7a68;
}

void f_5b7a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11462);
  /* 5b7a70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7a71 mov esi, ecx */ esi = ecx;
  /* 5b7a73 call 0x5b6790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11438)) { c->esp -= 4; ST32(c->esp, 0x5b7a78u); f_5b6790(c); RC_CHECKRET(0x5b7a78u, 0x5b6790u, 0x5b7a78u); } else rc_native(c, 0x5b6790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b7a78 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7a7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7a7c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7a81u); f_82207c(c); RC_CHECKRET(0x5b7a81u, 0x82207cu, 0x5b7a81u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7a81;
L_5b7a81:
  /* 5b7a81 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7a84 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7a8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7a8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b7a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11463);
  /* 5b7a90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7a92 push 0x8337bb */ { uint32_t v = 0x8337bbu; esp -= 4; ST32(esp, v); }
  /* 5b7a97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7a9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7a9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7aa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7aa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7aa7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7aa8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 5b7aac mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 5b7aae mov esi, ecx */ esi = ecx;
  /* 5b7ab0 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 5b7ab3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7ab4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 5b7ab7 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 5b7abb mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5b7abd call 0x5b65f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11433)) { c->esp -= 4; ST32(c->esp, 0x5b7ac2u); f_5b65f0(c); RC_CHECKRET(0x5b7ac2u, 0x5b65f0u, 0x5b7ac2u); } else rc_native(c, 0x5b65f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7ac2 add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b7ac5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7ac6 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 5b7ac9 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 5b7ad1 call 0x5b70f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11454)) { c->esp -= 4; ST32(c->esp, 0x5b7ad6u); f_5b70f0(c); RC_CHECKRET(0x5b7ad6u, 0x5b70f0u, 0x5b7ad6u); } else rc_native(c, 0x5b70f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7ad6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b7ada pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7adb mov eax, esi */ eax = esi;
  /* 5b7add pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7ade mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7ae5 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7ae8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b7a90u); RC_RETCHK(ebp, 0x5b7a90u); RC_RETCHK(esi, 0x5b7a90u); RC_RETCHK(edi, 0x5b7a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11464);
  /* 5b7af0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7af1 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 5b7af5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7af6 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5b7afa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7afb mov edi, ecx */ edi = ecx;
  /* 5b7afd mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7b00 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7b02 jne 0x5b7b3c */ if (!zf) { goto L_5b7b3c; }
  /* 5b7b04 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7b06 jne 0x5b7b3c */ if (!zf) { goto L_5b7b3c; }
  /* 5b7b08 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b7b0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7b0c mov ecx, edi */ ecx = edi;
  /* 5b7b0e call 0x5b6b90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11441)) { c->esp -= 4; ST32(c->esp, 0x5b7b13u); f_5b6b90(c); RC_CHECKRET(0x5b7b13u, 0x5b6b90u, 0x5b7b13u); } else rc_native(c, 0x5b6b90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b7b13 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7b16 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 5b7b19 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7b1c mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 5b7b23 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 5b7b25 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7b28 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 5b7b2b mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5b7b2e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b7b30 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b7b34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7b35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7b36 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5b7b38 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7b39 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7af0u); RC_RETCHK(esi, 0x5b7af0u); RC_RETCHK(edi, 0x5b7af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7b3c:
  /* 5b7b3c cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7b3e je 0x5b7b9b */ if (zf) { goto L_5b7b9b; }
L_5b7b40:
  /* 5b7b40 mov al, byte ptr [esi + 0x21] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x21u))) & 0xffu) << 0);
  /* 5b7b43 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b45 mov ecx, esi */ ecx = esi;
  /* 5b7b47 jne 0x5b7b8a */ if (!zf) { goto L_5b7b8a; }
  /* 5b7b49 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b7b4c mov dl, byte ptr [eax + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b7b4f test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b51 jne 0x5b7b6d */ if (!zf) { goto L_5b7b6d; }
  /* 5b7b53 mov esi, eax */ esi = eax;
  /* 5b7b55 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b7b57 mov dl, byte ptr [eax + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b7b5a test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b5c jne 0x5b7b8a */ if (!zf) { goto L_5b7b8a; }
  /* 5b7b5e mov edi, edi */ edi = edi;
L_5b7b60:
  /* 5b7b60 mov esi, eax */ esi = eax;
  /* 5b7b62 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b7b64 mov dl, byte ptr [eax + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b7b67 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b69 je 0x5b7b60 */ if (zf) { BARRIER; goto L_5b7b60; }
  /* 5b7b6b jmp 0x5b7b8a */ goto L_5b7b8a;
L_5b7b6d:
  /* 5b7b6d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7b70 mov dl, byte ptr [eax + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b7b73 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b75 jne 0x5b7b88 */ if (!zf) { goto L_5b7b88; }
L_5b7b77:
  /* 5b7b77 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7b7a jne 0x5b7b88 */ if (!zf) { goto L_5b7b88; }
  /* 5b7b7c mov esi, eax */ esi = eax;
  /* 5b7b7e mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b7b81 mov dl, byte ptr [eax + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x21u))) & 0xffu) << 0);
  /* 5b7b84 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7b86 je 0x5b7b77 */ if (zf) { BARRIER; goto L_5b7b77; }
L_5b7b88:
  /* 5b7b88 mov esi, eax */ esi = eax;
L_5b7b8a:
  /* 5b7b8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7b8b lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5b7b8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7b90 mov ecx, edi */ ecx = edi;
  /* 5b7b92 call 0x5b6890 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(11440)) { c->esp -= 4; ST32(c->esp, 0x5b7b97u); f_5b6890(c); RC_CHECKRET(0x5b7b97u, 0x5b6890u, 0x5b7b97u); } else rc_native(c, 0x5b6890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 5b7b97 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7b99 jne 0x5b7b40 */ if (!zf) { BARRIER; goto L_5b7b40; }
L_5b7b9b:
  /* 5b7b9b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b7b9f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7ba0 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5b7ba2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7ba3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7ba4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b7af0u); RC_RETCHK(esi, 0x5b7af0u); RC_RETCHK(edi, 0x5b7af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11465);
  /* 5b7bb0 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b7bb3 jmp 0x5b79c0 */ SYNC_OUT; rc_tail(c, 0x5b79c0u); return;
}

void f_5b7bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11466);
  /* 5b7bc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7bc1 mov esi, ecx */ esi = ecx;
  /* 5b7bc3 call 0x5a6810 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11131)) { c->esp -= 4; ST32(c->esp, 0x5b7bc8u); f_5a6810(c); RC_CHECKRET(0x5b7bc8u, 0x5a6810u, 0x5b7bc8u); } else rc_native(c, 0x5a6810u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b7bc8 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7bcd je 0x5b7bd8 */ if (zf) { goto L_5b7bd8; }
  /* 5b7bcf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7bd0 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7bd5u); f_82207c(c); RC_CHECKRET(0x5b7bd5u, 0x82207cu, 0x5b7bd5u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7bd5;
L_5b7bd8:
  /* 5b7bd8 mov eax, esi */ eax = esi;
  /* 5b7bda pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7bdb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b7bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b7bd5:
  /* 5b7bd5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_5b7bd8;
}

void f_5b7be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11467);
  /* 5b7be0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7be2 push 0x8337db */ { uint32_t v = 0x8337dbu; esp -= 4; ST32(esp, v); }
  /* 5b7be7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7bed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7bee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7bf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7bf6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7bf7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7bf8 mov edi, ecx */ edi = ecx;
  /* 5b7bfa mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 5b7bfe lea esi, [edi + 0x10] */ esi = (uint32_t)(edi + 0x10u);
  /* 5b7c01 mov ecx, esi */ ecx = esi;
  /* 5b7c03 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 5b7c0b call 0x5b6790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11438)) { c->esp -= 4; ST32(c->esp, 0x5b7c10u); f_5b6790(c); RC_CHECKRET(0x5b7c10u, 0x5b6790u, 0x5b7c10u); } else rc_native(c, 0x5b6790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b7c10 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7c13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7c14 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7c19u); f_82207c(c); RC_CHECKRET(0x5b7c19u, 0x82207cu, 0x5b7c19u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7c19;
L_5b7c19:
  /* 5b7c19 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7c20 lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 5b7c23 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7c26 mov ecx, esi */ ecx = esi;
  /* 5b7c28 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 5b7c30 call 0x5b6790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11438)) { c->esp -= 4; ST32(c->esp, 0x5b7c35u); f_5b6790(c); RC_CHECKRET(0x5b7c35u, 0x5b6790u, 0x5b7c35u); } else rc_native(c, 0x5b6790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b7c35 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7c38 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7c39 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7c3eu); f_82207c(c); RC_CHECKRET(0x5b7c3eu, 0x82207cu, 0x5b7c3eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b7c3e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b7c42 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7c45 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7c4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7c4d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7c4e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7c55 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7c58 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7be0u); RC_RETCHK(edi, 0x5b7be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11468);
  /* 5b7c60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7c61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7c62 mov esi, ecx */ esi = ecx;
  /* 5b7c64 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7c67 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b7c69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7c6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7c6b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b7c6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7c70 mov ecx, esi */ ecx = esi;
  /* 5b7c72 call 0x5b67d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11439)) { c->esp -= 4; ST32(c->esp, 0x5b7c77u); f_5b67d0(c); RC_CHECKRET(0x5b7c77u, 0x5b67d0u, 0x5b7c77u); } else rc_native(c, 0x5b67d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b7c77 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7c7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7c7b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7c80u); f_82207c(c); RC_CHECKRET(0x5b7c80u, 0x82207cu, 0x5b7c80u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7c80;
L_5b7c80:
  /* 5b7c80 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7c83 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b7c85 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b7c88 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b7c8b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7c8c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b7c8d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11469);
  /* 5b7c90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7c92 push 0x8335c8 */ { uint32_t v = 0x8335c8u; esp -= 4; ST32(esp, v); }
  /* 5b7c97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7c9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7c9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7ca5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7ca6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7ca7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7ca8 mov edi, ecx */ edi = ecx;
  /* 5b7caa mov dword ptr [esp + 8], edi */ ST32((uint32_t)(esp + 0x8u), edi);
  /* 5b7cae lea esi, [edi + 0x14] */ esi = (uint32_t)(edi + 0x14u);
  /* 5b7cb1 mov ecx, esi */ ecx = esi;
  /* 5b7cb3 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 5b7cbb call 0x5b6750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11437)) { c->esp -= 4; ST32(c->esp, 0x5b7cc0u); f_5b6750(c); RC_CHECKRET(0x5b7cc0u, 0x5b6750u, 0x5b7cc0u); } else rc_native(c, 0x5b6750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b7cc0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7cc3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7cc4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7cc9u); f_82207c(c); RC_CHECKRET(0x5b7cc9u, 0x82207cu, 0x5b7cc9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7cc9;
L_5b7cc9:
  /* 5b7cc9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7ccc mov ecx, edi */ ecx = edi;
  /* 5b7cce mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5b7cd5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 5b7cdd call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5b7ce2u); f_4015c0(c); RC_CHECKRET(0x5b7ce2u, 0x4015c0u, 0x5b7ce2u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7ce2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b7ce6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7ce7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7ce8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7cef add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7cf2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7c90u); RC_RETCHK(edi, 0x5b7c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11470);
  /* 5b7d00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7d01 mov esi, ecx */ esi = ecx;
  /* 5b7d03 call 0x5b4110 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11374)) { c->esp -= 4; ST32(c->esp, 0x5b7d08u); f_5b4110(c); RC_CHECKRET(0x5b7d08u, 0x5b4110u, 0x5b7d08u); } else rc_native(c, 0x5b4110u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7d08 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b7d0b mov byte ptr [eax + 0x31], 1 */ ST8((uint32_t)(eax + 0x31u), 0x1u);
  /* 5b7d0f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7d12 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 5b7d15 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7d18 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 5b7d1a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7d1d mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 5b7d20 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 5b7d27 mov eax, esi */ eax = esi;
  /* 5b7d29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7d2a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11471);
  /* 5b7d30 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b7d31 mov ebp, esp */ ebp = esp;
  /* 5b7d33 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7d35 push 0x833801 */ { uint32_t v = 0x833801u; esp -= 4; ST32(esp, v); }
  /* 5b7d3a mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7d40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7d41 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7d48 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7d4b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7d4c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7d4d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7d4e mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 5b7d51 push 0x30 */ { uint32_t v = 0x30u; esp -= 4; ST32(esp, v); }
  /* 5b7d53 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x5b7d58u); f_822046(c); RC_CHECKRET(0x5b7d58u, 0x822046u, 0x5b7d58u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b7d58 mov esi, eax */ esi = eax;
  /* 5b7d5a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7d5d mov dword ptr [ebp - 0x14], esi */ ST32((uint32_t)(ebp + 0xffffffecu), esi);
  /* 5b7d60 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 5b7d67 mov dword ptr [ebp - 0x18], esi */ ST32((uint32_t)(ebp + 0xffffffe8u), esi);
  /* 5b7d6a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7d6c mov byte ptr [ebp - 4], 1 */ ST8((uint32_t)(ebp + 0xfffffffcu), 0x1u);
  /* 5b7d70 je 0x5b7da1 */ if (zf) { goto L_5b7da1; }
  /* 5b7d72 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5b7d75 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 5b7d78 mov edx, dword ptr [ebp + 0x10] */ edx = LD32((uint32_t)(ebp + 0x10u));
  /* 5b7d7b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5b7d7d mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 5b7d80 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5b7d83 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5b7d86 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b7d88 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b7d8b mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 5b7d8e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7d8f lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 5b7d92 call 0x5b7a90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11463)) { c->esp -= 4; ST32(c->esp, 0x5b7d97u); f_5b7a90(c); RC_CHECKRET(0x5b7d97u, 0x5b7a90u, 0x5b7d97u); } else rc_native(c, 0x5b7a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7d97 mov dl, byte ptr [ebp + 0x18] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0x18u))) & 0xffu) << 0);
  /* 5b7d9a mov byte ptr [esi + 0x2c], dl */ ST8((uint32_t)(esi + 0x2cu), (edx & 0xffu));
  /* 5b7d9d mov byte ptr [esi + 0x2d], 0 */ ST8((uint32_t)(esi + 0x2du), 0x0u);
L_5b7da1:
  /* 5b7da1 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 5b7da4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7da5 mov eax, esi */ eax = esi;
  /* 5b7da7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7da8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7daf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7db0 mov esp, ebp */ esp = ebp;
  /* 5b7db2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b7db3 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x5b7d30u); RC_RETCHK(ebp, 0x5b7d30u); RC_RETCHK(esi, 0x5b7d30u); RC_RETCHK(edi, 0x5b7d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7db6(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11472);
  /* 5b7db6 mov eax, dword ptr [ebp - 0x14] */ eax = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 5b7db9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7dba call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7dbfu); f_82207c(c); RC_CHECKRET(0x5b7dbfu, 0x82207cu, 0x5b7dbfu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7dbf;
L_5b7dbf:
  /* 5b7dbf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7dc2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7dc4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7dc6 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5b7dcbu); f_8221d6(c); RC_CHECKRET(0x5b7dcbu, 0x8221d6u, 0x5b7dcbu); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b7dcb int3  */ SYNC_OUT; rc_trap(c, 0x5b7dcbu, "int3"); return;
}

void f_5b7dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11473);
  /* 5b7dd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7dd1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7dd2 mov esi, ecx */ esi = ecx;
  /* 5b7dd4 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7dd7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b7dd9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7dda push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7ddb lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b7ddf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7de0 mov ecx, esi */ ecx = esi;
  /* 5b7de2 call 0x5b7af0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11464)) { c->esp -= 4; ST32(c->esp, 0x5b7de7u); f_5b7af0(c); RC_CHECKRET(0x5b7de7u, 0x5b7af0u, 0x5b7de7u); } else rc_native(c, 0x5b7af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b7de7 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7dea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7deb call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b7df0u); f_82207c(c); RC_CHECKRET(0x5b7df0u, 0x82207cu, 0x5b7df0u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b7df0;
L_5b7df0:
  /* 5b7df0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7df3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b7df5 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b7df8 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b7dfb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7dfc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b7dfd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b7dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b7e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11474);
  /* 5b7e00 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b7e06 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b7e08 push 0x833562 */ { uint32_t v = 0x833562u; esp -= 4; ST32(esp, v); }
  /* 5b7e0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7e0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b7e15 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7e18 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7e19 mov edi, ecx */ edi = ecx;
  /* 5b7e1b cmp dword ptr [edi + 8], 0x7fffffe */ { uint32_t A = (uint32_t)(edi + 0x8u); uint32_t a = LD32(A), b = 0x7fffffeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7e22 jb 0x5b7e7d */ if (cf) { goto L_5b7e7d; }
  /* 5b7e24 push 0x88363c */ { uint32_t v = 0x88363cu; esp -= 4; ST32(esp, v); }
  /* 5b7e29 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5b7e2d call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x5b7e33u); SYNC_IN; }
  /* 5b7e33 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 5b7e37 mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 5b7e3f call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x5b7e45u); SYNC_IN; }
  /* 5b7e45 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 5b7e49 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7e4a lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 5b7e4e mov byte ptr [esp + 0x54], 1 */ ST8((uint32_t)(esp + 0x54u), 0x1u);
  /* 5b7e53 mov dword ptr [esp + 0x24], 0x86f844 */ ST32((uint32_t)(esp + 0x24u), 0x86f844u);
  /* 5b7e5b call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x5b7e61u); SYNC_IN; }
  /* 5b7e61 push 0x8ebc98 */ { uint32_t v = 0x8ebc98u; esp -= 4; ST32(esp, v); }
  /* 5b7e66 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 5b7e6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7e6b mov byte ptr [esp + 0x58], 0 */ ST8((uint32_t)(esp + 0x58u), 0x0u);
  /* 5b7e70 mov dword ptr [esp + 0x28], 0x86f84c */ ST32((uint32_t)(esp + 0x28u), 0x86f84cu);
  /* 5b7e78 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5b7e7du); f_8221d6(c); RC_CHECKRET(0x5b7e7du, 0x8221d6u, 0x5b7e7du); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5b7e7d:
  /* 5b7e7d mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 5b7e81 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7e84 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b7e85 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7e86 mov esi, dword ptr [esp + 0x68] */ esi = LD32((uint32_t)(esp + 0x68u));
  /* 5b7e8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b7e8c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b7e8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7e8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7e8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b7e90 mov ecx, edi */ ecx = edi;
  /* 5b7e92 call 0x5b7d30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11471)) { c->esp -= 4; ST32(c->esp, 0x5b7e97u); f_5b7d30(c); RC_CHECKRET(0x5b7e97u, 0x5b7d30u, 0x5b7e97u); } else rc_native(c, 0x5b7d30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7e97 mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 5b7e9a mov ecx, eax */ ecx = eax;
  /* 5b7e9c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7e9f inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5b7ea0 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7ea2 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 5b7ea6 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 5b7ea9 jne 0x5b7ebb */ if (!zf) { goto L_5b7ebb; }
  /* 5b7eab mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b7eae mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7eb1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b7eb3 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 5b7eb6 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5b7eb9 jmp 0x5b7ede */ goto L_5b7ede;
L_5b7ebb:
  /* 5b7ebb mov al, byte ptr [esp + 0x64] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x64u))) & 0xffu) << 0);
  /* 5b7ebf test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7ec1 je 0x5b7ed0 */ if (zf) { goto L_5b7ed0; }
  /* 5b7ec3 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5b7ec5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7ec8 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7eca jne 0x5b7ede */ if (!zf) { goto L_5b7ede; }
  /* 5b7ecc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b7ece jmp 0x5b7ede */ goto L_5b7ede;
L_5b7ed0:
  /* 5b7ed0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 5b7ed3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7ed6 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7ed9 jne 0x5b7ede */ if (!zf) { goto L_5b7ede; }
  /* 5b7edb mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_5b7ede:
  /* 5b7ede mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b7ee1 cmp byte ptr [edx + 0x2c], 0 */ { uint32_t A = (uint32_t)(edx + 0x2cu); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7ee5 lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 5b7ee8 mov esi, ecx */ esi = ecx;
  /* 5b7eea mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b7eec jne 0x5b7f97 */ if (!zf) { goto L_5b7f97; }
  /* 5b7ef2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
L_5b7ef3:
  /* 5b7ef3 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b7ef5 mov ebp, dword ptr [ecx + 4] */ ebp = LD32((uint32_t)(ecx + 0x4u));
  /* 5b7ef8 mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
  /* 5b7efb cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7efd jne 0x5b7f4f */ if (!zf) { goto L_5b7f4f; }
  /* 5b7eff mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 5b7f02 cmp byte ptr [edx + 0x2c], 0 */ { uint32_t A = (uint32_t)(edx + 0x2cu); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7f06 jne 0x5b7f20 */ if (!zf) { goto L_5b7f20; }
L_5b7f08:
  /* 5b7f08 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b7f0a mov byte ptr [ecx + 0x2c], bl */ ST8((uint32_t)(ecx + 0x2cu), (ebx & 0xffu));
  /* 5b7f0d mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b7f10 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b7f12 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 5b7f15 mov byte ptr [ecx + 0x2c], 0 */ ST8((uint32_t)(ecx + 0x2cu), 0x0u);
  /* 5b7f19 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b7f1b mov esi, dword ptr [edx + 4] */ esi = LD32((uint32_t)(edx + 0x4u));
  /* 5b7f1e jmp 0x5b7f81 */ goto L_5b7f81;
L_5b7f20:
  /* 5b7f20 cmp esi, dword ptr [ecx + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7f23 jne 0x5b7f2f */ if (!zf) { goto L_5b7f2f; }
  /* 5b7f25 mov esi, ecx */ esi = ecx;
  /* 5b7f27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7f28 mov ecx, edi */ ecx = edi;
  /* 5b7f2a call 0x5b3240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11332)) { c->esp -= 4; ST32(c->esp, 0x5b7f2fu); f_5b3240(c); RC_CHECKRET(0x5b7f2fu, 0x5b3240u, 0x5b7f2fu); } else rc_native(c, 0x5b3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5b7f2f:
  /* 5b7f2f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f32 mov byte ptr [eax + 0x2c], bl */ ST8((uint32_t)(eax + 0x2cu), (ebx & 0xffu));
  /* 5b7f35 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f38 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b7f3b mov byte ptr [edx + 0x2c], 0 */ ST8((uint32_t)(edx + 0x2cu), 0x0u);
  /* 5b7f3f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f42 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5b7f45 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7f46 mov ecx, edi */ ecx = edi;
  /* 5b7f48 call 0x5b32a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11333)) { c->esp -= 4; ST32(c->esp, 0x5b7f4du); f_5b32a0(c); RC_CHECKRET(0x5b7f4du, 0x5b32a0u, 0x5b7f4du); } else rc_native(c, 0x5b32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b7f4d jmp 0x5b7f81 */ goto L_5b7f81;
L_5b7f4f:
  /* 5b7f4f cmp byte ptr [edx + 0x2c], 0 */ { uint32_t A = (uint32_t)(edx + 0x2cu); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7f53 je 0x5b7f08 */ if (zf) { BARRIER; goto L_5b7f08; }
  /* 5b7f55 cmp esi, dword ptr [ecx] */ { uint32_t a = esi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7f57 jne 0x5b7f63 */ if (!zf) { goto L_5b7f63; }
  /* 5b7f59 mov esi, ecx */ esi = ecx;
  /* 5b7f5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7f5c mov ecx, edi */ ecx = edi;
  /* 5b7f5e call 0x5b32a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11333)) { c->esp -= 4; ST32(c->esp, 0x5b7f63u); f_5b32a0(c); RC_CHECKRET(0x5b7f63u, 0x5b32a0u, 0x5b7f63u); } else rc_native(c, 0x5b32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5b7f63:
  /* 5b7f63 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f66 mov byte ptr [eax + 0x2c], bl */ ST8((uint32_t)(eax + 0x2cu), (ebx & 0xffu));
  /* 5b7f69 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f6c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b7f6f mov byte ptr [edx + 0x2c], 0 */ ST8((uint32_t)(edx + 0x2cu), 0x0u);
  /* 5b7f73 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f76 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5b7f79 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7f7a mov ecx, edi */ ecx = edi;
  /* 5b7f7c call 0x5b3240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11332)) { c->esp -= 4; ST32(c->esp, 0x5b7f81u); f_5b3240(c); RC_CHECKRET(0x5b7f81u, 0x5b3240u, 0x5b7f81u); } else rc_native(c, 0x5b3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5b7f81:
  /* 5b7f81 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b7f84 mov cl, byte ptr [edx + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2cu))) & 0xffu) << 0);
  /* 5b7f87 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7f89 lea eax, [esi + 4] */ eax = (uint32_t)(esi + 0x4u);
  /* 5b7f8c je 0x5b7ef3 */ if (zf) { BARRIER; goto L_5b7ef3; }
  /* 5b7f92 mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 5b7f96 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_5b7f97:
  /* 5b7f97 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b7f9a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b7f9d mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 5b7fa1 mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b7fa4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b7fa5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b7fa7 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5b7fab pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b7fac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b7fad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b7fb4 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b7fb7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(edi, 0x5b7e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b7fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11475);
  /* 5b7fc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b7fc1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b7fc2 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 5b7fc6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b7fc7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b7fc8 mov edi, ecx */ edi = ecx;
  /* 5b7fca mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 5b7fcd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b7fd0 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b7fd3 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7fd5 mov cl, 1 */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b7fd7 mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 5b7fdb jne 0x5b7ffd */ if (!zf) { goto L_5b7ffd; }
  /* 5b7fdd mov edx, dword ptr [ebp] */ edx = LD32((uint32_t)(ebp));
L_5b7fe0:
  /* 5b7fe0 cmp edx, dword ptr [eax + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(eax + 0xcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b7fe3 setl cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf!=of)) & 0xffu) << 0);
  /* 5b7fe6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7fe8 mov esi, eax */ esi = eax;
  /* 5b7fea mov byte ptr [esp + 0xc], cl */ ST8((uint32_t)(esp + 0xcu), (ecx & 0xffu));
  /* 5b7fee je 0x5b7ff4 */ if (zf) { goto L_5b7ff4; }
  /* 5b7ff0 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5b7ff2 jmp 0x5b7ff7 */ goto L_5b7ff7;
L_5b7ff4:
  /* 5b7ff4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
L_5b7ff7:
  /* 5b7ff7 cmp byte ptr [eax + 0x2d], 0 */ { uint32_t A = (uint32_t)(eax + 0x2du); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7ffb je 0x5b7fe0 */ if (zf) { BARRIER; goto L_5b7fe0; }
L_5b7ffd:
  /* 5b7ffd test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b7fff mov edx, esi */ edx = esi;
  /* 5b8001 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 5b8005 je 0x5b803a */ if (zf) { goto L_5b803a; }
  /* 5b8007 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b800a cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b800c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5b8010 jne 0x5b8031 */ if (!zf) { goto L_5b8031; }
  /* 5b8012 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b8013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8014 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b8016 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8017 mov ecx, edi */ ecx = edi;
  /* 5b8019 call 0x5b7e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(11474)) { c->esp -= 4; ST32(c->esp, 0x5b801eu); f_5b7e00(c); RC_CHECKRET(0x5b801eu, 0x5b7e00u, 0x5b801eu); } else rc_native(c, 0x5b7e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 5b801e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b8020 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b8024 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8025 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8026 mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 5b802a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5b802c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b802d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b802e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5b7fc0u); RC_RETCHK(esi, 0x5b7fc0u); RC_RETCHK(edi, 0x5b7fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b8031:
  /* 5b8031 call 0x5b33d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11336)) { c->esp -= 4; ST32(c->esp, 0x5b8036u); f_5b33d0(c); RC_CHECKRET(0x5b8036u, 0x5b33d0u, 0x5b8036u); } else rc_native(c, 0x5b33d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5b8036 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
L_5b803a:
  /* 5b803a mov eax, dword ptr [edx + 0xc] */ eax = LD32((uint32_t)(edx + 0xcu));
  /* 5b803d cmp eax, dword ptr [ebp] */ { uint32_t a = eax, b = LD32((uint32_t)(ebp)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8040 jge 0x5b8068 */ if ((sf==of)) { goto L_5b8068; }
  /* 5b8042 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b8046 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b8047 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8048 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8049 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 5b804d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b804e mov ecx, edi */ ecx = edi;
  /* 5b8050 call 0x5b7e00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(11474)) { c->esp -= 4; ST32(c->esp, 0x5b8055u); f_5b7e00(c); RC_CHECKRET(0x5b8055u, 0x5b7e00u, 0x5b8055u); } else rc_native(c, 0x5b7e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 5b8055 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b8057 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b805b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b805c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b805d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b805f mov byte ptr [eax + 4], 1 */ ST8((uint32_t)(eax + 0x4u), 0x1u);
  /* 5b8063 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b8064 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b8065 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5b7fc0u); RC_RETCHK(esi, 0x5b7fc0u); RC_RETCHK(edi, 0x5b7fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b8068:
  /* 5b8068 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b806c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b806d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b806e mov byte ptr [eax + 4], 0 */ ST8((uint32_t)(eax + 0x4u), 0x0u);
  /* 5b8072 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5b8074 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b8075 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b8076 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5b7fc0u); RC_RETCHK(esi, 0x5b7fc0u); RC_RETCHK(edi, 0x5b7fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11476);
  /* 5b8080 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b8086 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b8088 push 0x833562 */ { uint32_t v = 0x833562u; esp -= 4; ST32(esp, v); }
  /* 5b808d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b808e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b8092 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b8099 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b809c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b809d mov ebp, ecx */ ebp = ecx;
  /* 5b809f mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b80a2 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b80a4 je 0x5b80ff */ if (zf) { goto L_5b80ff; }
  /* 5b80a6 push 0x883834 */ { uint32_t v = 0x883834u; esp -= 4; ST32(esp, v); }
  /* 5b80ab lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5b80af call dword ptr [0x86f1e4] */ { uint32_t t = LD32((uint32_t)(0x86f1e4u)); SYNC_OUT; rc_call(c, t, 0x5b80b5u); SYNC_IN; }
  /* 5b80b5 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 5b80b9 mov dword ptr [esp + 0x54], 0 */ ST32((uint32_t)(esp + 0x54u), 0x0u);
  /* 5b80c1 call dword ptr [0x86f2cc] */ { uint32_t t = LD32((uint32_t)(0x86f2ccu)); SYNC_OUT; rc_call(c, t, 0x5b80c7u); SYNC_IN; }
  /* 5b80c7 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5b80cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b80cc lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 5b80d0 mov byte ptr [esp + 0x58], 1 */ ST8((uint32_t)(esp + 0x58u), 0x1u);
  /* 5b80d5 mov dword ptr [esp + 0x28], 0x86f844 */ ST32((uint32_t)(esp + 0x28u), 0x86f844u);
  /* 5b80dd call dword ptr [0x86f1ec] */ { uint32_t t = LD32((uint32_t)(0x86f1ecu)); SYNC_OUT; rc_call(c, t, 0x5b80e3u); SYNC_IN; }
  /* 5b80e3 push 0x8f3f40 */ { uint32_t v = 0x8f3f40u; esp -= 4; ST32(esp, v); }
  /* 5b80e8 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5b80ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b80ed mov byte ptr [esp + 0x5c], 0 */ ST8((uint32_t)(esp + 0x5cu), 0x0u);
  /* 5b80f2 mov dword ptr [esp + 0x2c], 0x87e680 */ ST32((uint32_t)(esp + 0x2cu), 0x87e680u);
  /* 5b80fa call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x5b80ffu); f_8221d6(c); RC_CHECKRET(0x5b80ffu, 0x8221d6u, 0x5b80ffu); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_5b80ff:
  /* 5b80ff push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8101 mov ebx, eax */ ebx = eax;
  /* 5b8103 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8104 lea ecx, [esp + 0x6c] */ ecx = (uint32_t)(esp + 0x6cu);
  /* 5b8108 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 5b810c call 0x5b3300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11334)) { c->esp -= 4; ST32(c->esp, 0x5b8111u); f_5b3300(c); RC_CHECKRET(0x5b8111u, 0x5b3300u, 0x5b8111u); } else rc_native(c, 0x5b3300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 5b8111 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5b8113 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b8116 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8118 je 0x5b811f */ if (zf) { goto L_5b811f; }
  /* 5b811a mov edi, dword ptr [ebx + 8] */ edi = LD32((uint32_t)(ebx + 0x8u));
  /* 5b811d jmp 0x5b8138 */ goto L_5b8138;
L_5b811f:
  /* 5b811f mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b8122 mov cl, byte ptr [edx + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 5b8125 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8127 je 0x5b812d */ if (zf) { goto L_5b812d; }
  /* 5b8129 mov edi, eax */ edi = eax;
  /* 5b812b jmp 0x5b8138 */ goto L_5b8138;
L_5b812d:
  /* 5b812d mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 5b8131 cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8133 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 5b8136 jne 0x5b81a6 */ if (!zf) { goto L_5b81a6; }
L_5b8138:
  /* 5b8138 mov al, byte ptr [edi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2du))) & 0xffu) << 0);
  /* 5b813b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b813d mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 5b8140 jne 0x5b8145 */ if (!zf) { goto L_5b8145; }
  /* 5b8142 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_5b8145:
  /* 5b8145 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 5b8148 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b814b jne 0x5b8152 */ if (!zf) { goto L_5b8152; }
  /* 5b814d mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 5b8150 jmp 0x5b815d */ goto L_5b815d;
L_5b8152:
  /* 5b8152 cmp dword ptr [esi], ebx */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8154 jne 0x5b815a */ if (!zf) { goto L_5b815a; }
  /* 5b8156 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b8158 jmp 0x5b815d */ goto L_5b815d;
L_5b815a:
  /* 5b815a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
L_5b815d:
  /* 5b815d mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b8160 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 5b8162 cmp eax, dword ptr [esp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8166 jne 0x5b817e */ if (!zf) { goto L_5b817e; }
  /* 5b8168 mov al, byte ptr [edi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2du))) & 0xffu) << 0);
  /* 5b816b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b816d je 0x5b8173 */ if (zf) { goto L_5b8173; }
  /* 5b816f mov eax, esi */ eax = esi;
  /* 5b8171 jmp 0x5b817c */ goto L_5b817c;
L_5b8173:
  /* 5b8173 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8174 call 0x5b2100 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11276)) { c->esp -= 4; ST32(c->esp, 0x5b8179u); fi_5b2100(c); RC_CHECKRET(0x5b8179u, 0x5b2100u, 0x5b8179u); } else rc_native(c, 0x5b2100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b8179 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b817c:
  /* 5b817c mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
L_5b817e:
  /* 5b817e mov ebx, dword ptr [ebp + 4] */ ebx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b8181 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b8185 cmp dword ptr [ebx + 8], ecx */ { uint32_t A = (uint32_t)(ebx + 0x8u); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8188 jne 0x5b81fe */ if (!zf) { goto L_5b81fe; }
  /* 5b818a mov al, byte ptr [edi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2du))) & 0xffu) << 0);
  /* 5b818d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b818f je 0x5b8198 */ if (zf) { goto L_5b8198; }
  /* 5b8191 mov eax, esi */ eax = esi;
  /* 5b8193 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 5b8196 jmp 0x5b81fe */ goto L_5b81fe;
L_5b8198:
  /* 5b8198 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8199 call 0x5b2220 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(11281)) { c->esp -= 4; ST32(c->esp, 0x5b819eu); fi_5b2220(c); RC_CHECKRET(0x5b819eu, 0x5b2220u, 0x5b819eu); } else rc_native(c, 0x5b2220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b819e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b81a1 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 5b81a4 jmp 0x5b81fe */ goto L_5b81fe;
L_5b81a6:
  /* 5b81a6 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b81a9 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 5b81ab mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b81ad cmp ecx, dword ptr [ebx + 8] */ { uint32_t a = ecx, b = LD32((uint32_t)(ebx + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b81b0 jne 0x5b81b6 */ if (!zf) { goto L_5b81b6; }
  /* 5b81b2 mov esi, ecx */ esi = ecx;
  /* 5b81b4 jmp 0x5b81d1 */ goto L_5b81d1;
L_5b81b6:
  /* 5b81b6 mov al, byte ptr [edi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2du))) & 0xffu) << 0);
  /* 5b81b9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b81bb mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5b81be jne 0x5b81c3 */ if (!zf) { goto L_5b81c3; }
  /* 5b81c0 mov dword ptr [edi + 4], esi */ ST32((uint32_t)(edi + 0x4u), esi);
L_5b81c3:
  /* 5b81c3 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 5b81c5 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 5b81c8 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5b81cb mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 5b81ce mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
L_5b81d1:
  /* 5b81d1 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 5b81d4 cmp dword ptr [eax + 4], ebx */ { uint32_t A = (uint32_t)(eax + 0x4u); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b81d7 jne 0x5b81de */ if (!zf) { goto L_5b81de; }
  /* 5b81d9 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b81dc jmp 0x5b81ec */ goto L_5b81ec;
L_5b81de:
  /* 5b81de mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5b81e1 cmp dword ptr [eax], ebx */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b81e3 jne 0x5b81e9 */ if (!zf) { goto L_5b81e9; }
  /* 5b81e5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b81e7 jmp 0x5b81ec */ goto L_5b81ec;
L_5b81e9:
  /* 5b81e9 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_5b81ec:
  /* 5b81ec mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 5b81ef mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5b81f2 mov dl, byte ptr [ebx + 0x2c] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x2cu))) & 0xffu) << 0);
  /* 5b81f5 mov al, byte ptr [ecx + 0x2c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2cu))) & 0xffu) << 0);
  /* 5b81f8 mov byte ptr [ecx + 0x2c], dl */ ST8((uint32_t)(ecx + 0x2cu), (edx & 0xffu));
  /* 5b81fb mov byte ptr [ebx + 0x2c], al */ ST8((uint32_t)(ebx + 0x2cu), (eax & 0xffu));
L_5b81fe:
  /* 5b81fe mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b8202 mov cl, byte ptr [eax + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2cu))) & 0xffu) << 0);
  /* 5b8205 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b8207 cmp cl, bl */ { uint32_t a = (ecx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8209 jne 0x5b8311 */ if (!zf) { goto L_5b8311; }
  /* 5b820f mov ecx, dword ptr [ebp + 4] */ ecx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b8212 cmp edi, dword ptr [ecx + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8215 je 0x5b830e */ if (zf) { goto L_5b830e; }
  /* 5b821b jmp 0x5b8220 */ goto L_5b8220;
L_5b8220:
  /* 5b8220 cmp byte ptr [edi + 0x2c], bl */ { uint32_t A = (uint32_t)(edi + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8223 jne 0x5b830e */ if (!zf) { goto L_5b830e; }
  /* 5b8229 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b822b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b822d jne 0x5b8296 */ if (!zf) { goto L_5b8296; }
  /* 5b822f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b8232 mov cl, byte ptr [eax + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2cu))) & 0xffu) << 0);
  /* 5b8235 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8237 jne 0x5b824b */ if (!zf) { goto L_5b824b; }
  /* 5b8239 mov byte ptr [eax + 0x2c], bl */ ST8((uint32_t)(eax + 0x2cu), (ebx & 0xffu));
  /* 5b823c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b823d mov ecx, ebp */ ecx = ebp;
  /* 5b823f mov byte ptr [esi + 0x2c], 0 */ ST8((uint32_t)(esi + 0x2cu), 0x0u);
  /* 5b8243 call 0x5b3240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11332)) { c->esp -= 4; ST32(c->esp, 0x5b8248u); f_5b3240(c); RC_CHECKRET(0x5b8248u, 0x5b3240u, 0x5b8248u); } else rc_native(c, 0x5b3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b8248 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_5b824b:
  /* 5b824b mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b824e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8250 jne 0x5b82c8 */ if (!zf) { goto L_5b82c8; }
  /* 5b8252 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b8254 cmp byte ptr [edx + 0x2c], bl */ { uint32_t A = (uint32_t)(edx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8257 jne 0x5b8261 */ if (!zf) { goto L_5b8261; }
  /* 5b8259 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5b825c cmp byte ptr [ecx + 0x2c], bl */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b825f je 0x5b82c4 */ if (zf) { goto L_5b82c4; }
L_5b8261:
  /* 5b8261 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 5b8264 cmp byte ptr [ecx + 0x2c], bl */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8267 jne 0x5b827d */ if (!zf) { goto L_5b827d; }
  /* 5b8269 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b826b mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b826e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b826f mov ecx, ebp */ ecx = ebp;
  /* 5b8271 mov byte ptr [eax + 0x2c], 0 */ ST8((uint32_t)(eax + 0x2cu), 0x0u);
  /* 5b8275 call 0x5b32a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11333)) { c->esp -= 4; ST32(c->esp, 0x5b827au); f_5b32a0(c); RC_CHECKRET(0x5b827au, 0x5b32a0u, 0x5b827au); } else rc_native(c, 0x5b32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b827a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
L_5b827d:
  /* 5b827d mov cl, byte ptr [esi + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2cu))) & 0xffu) << 0);
  /* 5b8280 mov byte ptr [eax + 0x2c], cl */ ST8((uint32_t)(eax + 0x2cu), (ecx & 0xffu));
  /* 5b8283 mov byte ptr [esi + 0x2c], bl */ ST8((uint32_t)(esi + 0x2cu), (ebx & 0xffu));
  /* 5b8286 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b8289 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b828a mov ecx, ebp */ ecx = ebp;
  /* 5b828c mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b828f call 0x5b3240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11332)) { c->esp -= 4; ST32(c->esp, 0x5b8294u); f_5b3240(c); RC_CHECKRET(0x5b8294u, 0x5b3240u, 0x5b8294u); } else rc_native(c, 0x5b3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b8294 jmp 0x5b830e */ goto L_5b830e;
L_5b8296:
  /* 5b8296 mov cl, byte ptr [eax + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2cu))) & 0xffu) << 0);
  /* 5b8299 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b829b jne 0x5b82ae */ if (!zf) { goto L_5b82ae; }
  /* 5b829d mov byte ptr [eax + 0x2c], bl */ ST8((uint32_t)(eax + 0x2cu), (ebx & 0xffu));
  /* 5b82a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b82a1 mov ecx, ebp */ ecx = ebp;
  /* 5b82a3 mov byte ptr [esi + 0x2c], 0 */ ST8((uint32_t)(esi + 0x2cu), 0x0u);
  /* 5b82a7 call 0x5b32a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11333)) { c->esp -= 4; ST32(c->esp, 0x5b82acu); f_5b32a0(c); RC_CHECKRET(0x5b82acu, 0x5b32a0u, 0x5b82acu); } else rc_native(c, 0x5b32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b82ac mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_5b82ae:
  /* 5b82ae mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b82b1 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b82b3 jne 0x5b82c8 */ if (!zf) { goto L_5b82c8; }
  /* 5b82b5 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b82b8 cmp byte ptr [edx + 0x2c], bl */ { uint32_t A = (uint32_t)(edx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b82bb jne 0x5b82dd */ if (!zf) { goto L_5b82dd; }
  /* 5b82bd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b82bf cmp byte ptr [ecx + 0x2c], bl */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b82c2 jne 0x5b82dd */ if (!zf) { goto L_5b82dd; }
L_5b82c4:
  /* 5b82c4 mov byte ptr [eax + 0x2c], 0 */ ST8((uint32_t)(eax + 0x2cu), 0x0u);
L_5b82c8:
  /* 5b82c8 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 5b82cb mov eax, dword ptr [edx + 4] */ eax = LD32((uint32_t)(edx + 0x4u));
  /* 5b82ce mov edi, esi */ edi = esi;
  /* 5b82d0 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b82d2 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 5b82d5 jne 0x5b8220 */ if (!zf) { BARRIER; goto L_5b8220; }
  /* 5b82db jmp 0x5b830e */ goto L_5b830e;
L_5b82dd:
  /* 5b82dd mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b82df cmp byte ptr [ecx + 0x2c], bl */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b82e2 jne 0x5b82f8 */ if (!zf) { goto L_5b82f8; }
  /* 5b82e4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5b82e7 mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b82ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b82eb mov ecx, ebp */ ecx = ebp;
  /* 5b82ed mov byte ptr [eax + 0x2c], 0 */ ST8((uint32_t)(eax + 0x2cu), 0x0u);
  /* 5b82f1 call 0x5b3240 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11332)) { c->esp -= 4; ST32(c->esp, 0x5b82f6u); f_5b3240(c); RC_CHECKRET(0x5b82f6u, 0x5b3240u, 0x5b82f6u); } else rc_native(c, 0x5b3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b82f6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
L_5b82f8:
  /* 5b82f8 mov cl, byte ptr [esi + 0x2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2cu))) & 0xffu) << 0);
  /* 5b82fb mov byte ptr [eax + 0x2c], cl */ ST8((uint32_t)(eax + 0x2cu), (ecx & 0xffu));
  /* 5b82fe mov byte ptr [esi + 0x2c], bl */ ST8((uint32_t)(esi + 0x2cu), (ebx & 0xffu));
  /* 5b8301 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b8303 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8304 mov ecx, ebp */ ecx = ebp;
  /* 5b8306 mov byte ptr [edx + 0x2c], bl */ ST8((uint32_t)(edx + 0x2cu), (ebx & 0xffu));
  /* 5b8309 call 0x5b32a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11333)) { c->esp -= 4; ST32(c->esp, 0x5b830eu); f_5b32a0(c); RC_CHECKRET(0x5b830eu, 0x5b32a0u, 0x5b830eu); } else rc_native(c, 0x5b32a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_5b830e:
  /* 5b830e mov byte ptr [edi + 0x2c], bl */ ST8((uint32_t)(edi + 0x2cu), (ebx & 0xffu));
L_5b8311:
  /* 5b8311 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b8315 add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b8318 call 0x5b79c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11459)) { c->esp -= 4; ST32(c->esp, 0x5b831du); f_5b79c0(c); RC_CHECKRET(0x5b831du, 0x5b79c0u, 0x5b831du); } else rc_native(c, 0x5b79c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b831d mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b8321 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8322 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b8327u); f_82207c(c); RC_CHECKRET(0x5b8327u, 0x82207cu, 0x5b8327u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b8327;
L_5b8327:
  /* 5b8327 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 5b832a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b832d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b832f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8330 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8331 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8332 jbe 0x5b8338 */ if ((cf|zf)) { goto L_5b8338; }
  /* 5b8334 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8335 mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
L_5b8338:
  /* 5b8338 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 5b833c mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 5b8340 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b8342 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5b8346 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b8347 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b834e add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8351 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5b8080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11477);
  /* 5b8360 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8361 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8362 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8363 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 5b8367 mov al, byte ptr [edi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x2du))) & 0xffu) << 0);
  /* 5b836a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b836c mov ebx, ecx */ ebx = ecx;
  /* 5b836e mov esi, edi */ esi = edi;
  /* 5b8370 jne 0x5b8398 */ if (!zf) { goto L_5b8398; }
L_5b8372:
  /* 5b8372 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b8375 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8376 mov ecx, ebx */ ecx = ebx;
  /* 5b8378 call 0x5b8360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11477)) { c->esp -= 4; ST32(c->esp, 0x5b837du); f_5b8360(c); RC_CHECKRET(0x5b837du, 0x5b8360u, 0x5b837du); } else rc_native(c, 0x5b8360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b837d mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5b837f mov ecx, edi */ ecx = edi;
  /* 5b8381 call 0x5b7bb0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11465)) { c->esp -= 4; ST32(c->esp, 0x5b8386u); f_5b7bb0(c); RC_CHECKRET(0x5b8386u, 0x5b7bb0u, 0x5b8386u); } else rc_native(c, 0x5b7bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b8386 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8387 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b838cu); f_82207c(c); RC_CHECKRET(0x5b838cu, 0x82207cu, 0x5b838cu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b838c;
L_5b8398:
  /* 5b8398 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8399 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b839a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b839b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b8360u); RC_RETCHK(esi, 0x5b8360u); RC_RETCHK(edi, 0x5b8360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b838c:
  /* 5b838c mov al, byte ptr [esi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2du))) & 0xffu) << 0);
  /* 5b838f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8392 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8394 mov edi, esi */ edi = esi;
  /* 5b8396 je 0x5b8372 */ if (zf) { BARRIER; goto L_5b8372; }
  goto L_5b8398;
}

void f_5b83a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11478);
  /* 5b83a0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b83a1 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 5b83a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b83a6 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 5b83aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b83ab mov edi, ecx */ edi = ecx;
  /* 5b83ad mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b83b0 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b83b2 jne 0x5b83ec */ if (!zf) { goto L_5b83ec; }
  /* 5b83b4 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b83b6 jne 0x5b83ec */ if (!zf) { goto L_5b83ec; }
  /* 5b83b8 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b83bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b83bc mov ecx, edi */ ecx = edi;
  /* 5b83be call 0x5b8360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11477)) { c->esp -= 4; ST32(c->esp, 0x5b83c3u); f_5b8360(c); RC_CHECKRET(0x5b83c3u, 0x5b8360u, 0x5b83c3u); } else rc_native(c, 0x5b8360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b83c3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b83c6 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 5b83c9 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b83cc mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 5b83d3 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 5b83d5 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 5b83d8 mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 5b83db mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 5b83de mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b83e0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b83e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b83e5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b83e6 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5b83e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b83e9 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b83a0u); RC_RETCHK(esi, 0x5b83a0u); RC_RETCHK(edi, 0x5b83a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b83ec:
  /* 5b83ec cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b83ee je 0x5b844b */ if (zf) { goto L_5b844b; }
L_5b83f0:
  /* 5b83f0 mov al, byte ptr [esi + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2du))) & 0xffu) << 0);
  /* 5b83f3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b83f5 mov ecx, esi */ ecx = esi;
  /* 5b83f7 jne 0x5b843a */ if (!zf) { goto L_5b843a; }
  /* 5b83f9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5b83fc mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b83ff test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8401 jne 0x5b841d */ if (!zf) { goto L_5b841d; }
  /* 5b8403 mov esi, eax */ esi = eax;
  /* 5b8405 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b8407 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b840a test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b840c jne 0x5b843a */ if (!zf) { goto L_5b843a; }
  /* 5b840e mov edi, edi */ edi = edi;
L_5b8410:
  /* 5b8410 mov esi, eax */ esi = eax;
  /* 5b8412 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b8414 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b8417 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8419 je 0x5b8410 */ if (zf) { BARRIER; goto L_5b8410; }
  /* 5b841b jmp 0x5b843a */ goto L_5b843a;
L_5b841d:
  /* 5b841d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b8420 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b8423 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8425 jne 0x5b8438 */ if (!zf) { goto L_5b8438; }
L_5b8427:
  /* 5b8427 cmp esi, dword ptr [eax + 8] */ { uint32_t a = esi, b = LD32((uint32_t)(eax + 0x8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b842a jne 0x5b8438 */ if (!zf) { goto L_5b8438; }
  /* 5b842c mov esi, eax */ esi = eax;
  /* 5b842e mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 5b8431 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 5b8434 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8436 je 0x5b8427 */ if (zf) { BARRIER; goto L_5b8427; }
L_5b8438:
  /* 5b8438 mov esi, eax */ esi = eax;
L_5b843a:
  /* 5b843a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b843b lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5b843f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8440 mov ecx, edi */ ecx = edi;
  /* 5b8442 call 0x5b8080 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(11476)) { c->esp -= 4; ST32(c->esp, 0x5b8447u); f_5b8080(c); RC_CHECKRET(0x5b8447u, 0x5b8080u, 0x5b8447u); } else rc_native(c, 0x5b8080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 5b8447 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8449 jne 0x5b83f0 */ if (!zf) { BARRIER; goto L_5b83f0; }
L_5b844b:
  /* 5b844b mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b844f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8450 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5b8452 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8453 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8454 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x5b83a0u); RC_RETCHK(esi, 0x5b83a0u); RC_RETCHK(edi, 0x5b83a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11479);
  /* 5b8460 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8461 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8462 mov esi, ecx */ esi = ecx;
  /* 5b8464 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b8467 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b8469 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b846a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b846b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b846f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8470 mov ecx, esi */ ecx = esi;
  /* 5b8472 call 0x5b83a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11478)) { c->esp -= 4; ST32(c->esp, 0x5b8477u); f_5b83a0(c); RC_CHECKRET(0x5b8477u, 0x5b83a0u, 0x5b8477u); } else rc_native(c, 0x5b83a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b8477 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5b847a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b847b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5b8480u); f_82207c(c); RC_CHECKRET(0x5b8480u, 0x82207cu, 0x5b8480u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5b8480;
L_5b8480:
  /* 5b8480 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8483 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8485 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b8488 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 5b848b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b848c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5b848d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b8460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11480);
  /* 5b8490 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8491 mov esi, ecx */ esi = ecx;
  /* 5b8493 call 0x5b40d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(11373)) { c->esp -= 4; ST32(c->esp, 0x5b8498u); f_5b40d0(c); RC_CHECKRET(0x5b8498u, 0x5b40d0u, 0x5b8498u); } else rc_native(c, 0x5b40d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b8498 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5b849b mov byte ptr [eax + 0x2d], 1 */ ST8((uint32_t)(eax + 0x2du), 0x1u);
  /* 5b849f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b84a2 mov dword ptr [eax + 4], eax */ ST32((uint32_t)(eax + 0x4u), eax);
  /* 5b84a5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b84a8 mov dword ptr [eax], eax */ ST32((uint32_t)(eax), eax);
  /* 5b84aa mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b84ad mov dword ptr [eax + 8], eax */ ST32((uint32_t)(eax + 0x8u), eax);
  /* 5b84b0 mov dword ptr [esi + 8], 0 */ ST32((uint32_t)(esi + 0x8u), 0x0u);
  /* 5b84b7 mov eax, esi */ eax = esi;
  /* 5b84b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b84ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b8490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b84c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11481);
  /* 5b84c0 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x5b84c5u); fi_439820(c); RC_CHECKRET(0x5b84c5u, 0x439820u, 0x5b84c5u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5b84c5 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b84c7 ja 0x5b84d5 */ if (!(cf|zf)) { goto L_5b84d5; }
  /* 5b84c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b84cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b84cc call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x5b84d1u); f_59f750(c); RC_CHECKRET(0x5b84d1u, 0x59f750u, 0x5b84d1u); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b84d1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b84d4 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b84d5:
  /* 5b84d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b84d6 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x5b84dbu); f_822046(c); RC_CHECKRET(0x5b84dbu, 0x822046u, 0x5b84dbu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b84db add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b84de ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b84e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11482);
  /* 5b84e0 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x5b84e5u); fi_439820(c); RC_CHECKRET(0x5b84e5u, 0x439820u, 0x5b84e5u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5b84e5 cmp dword ptr [esp + 4], eax */ { uint32_t A = (uint32_t)(esp + 0x4u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b84e9 jbe 0x5b84f4 */ if ((cf|zf)) { goto L_5b84f4; }
  /* 5b84eb mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 5b84ef jmp 0x82207c */ SYNC_OUT; rc_tail(c, 0x82207cu); return;
L_5b84f4:
  /* 5b84f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b84f6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b84f7 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x5b84fcu); f_59dca0(c); RC_CHECKRET(0x5b84fcu, 0x59dca0u, 0x5b84fcu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b84fc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b84ff ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11483);
  /* 5b8590 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5b8590u); RC_RETCHK(ecx, 0x5b8590u); RC_RETCHK(edx, 0x5b8590u); RC_RETCHK(ebx, 0x5b8590u); RC_RETCHK(ebp, 0x5b8590u); RC_RETCHK(esi, 0x5b8590u); RC_RETCHK(edi, 0x5b8590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b85a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11484);
  /* 5b85a0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5b85a2 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5b85a6 push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 5b85a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b85a9 call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x5b85aeu); f_4dc300(c); RC_CHECKRET(0x5b85aeu, 0x4dc300u, 0x5b85aeu); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5b85ae add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b85b1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5b85a0u); RC_RETCHK(edi, 0x5b85a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b85c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11485);
  /* 5b85c0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5b85c0u); RC_RETCHK(ecx, 0x5b85c0u); RC_RETCHK(edx, 0x5b85c0u); RC_RETCHK(ebx, 0x5b85c0u); RC_RETCHK(ebp, 0x5b85c0u); RC_RETCHK(esi, 0x5b85c0u); RC_RETCHK(edi, 0x5b85c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b85d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11486);
  /* 5b85d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b85d2 push 0x833818 */ { uint32_t v = 0x833818u; esp -= 4; ST32(esp, v); }
  /* 5b85d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b85dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b85de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b85e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b85e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b85e7 mov esi, ecx */ esi = ecx;
  /* 5b85e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b85ea mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5b85ee call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x5b85f3u); fi_420f00(c); RC_CHECKRET(0x5b85f3u, 0x420f00u, 0x5b85f3u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b85f3 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b85f5 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 5b85fa mov ecx, esi */ ecx = esi;
  /* 5b85fc mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 5b8600 mov dword ptr [esi + 0x1c], 0x280 */ ST32((uint32_t)(esi + 0x1cu), 0x280u);
  /* 5b8607 mov dword ptr [esi + 0x20], 0x1e0 */ ST32((uint32_t)(esi + 0x20u), 0x1e0u);
  /* 5b860e mov dword ptr [esi + 0x24], 0x3faaaaab */ ST32((uint32_t)(esi + 0x24u), 0x3faaaaabu);
  /* 5b8615 mov dword ptr [esi + 0x10], edi */ ST32((uint32_t)(esi + 0x10u), edi);
  /* 5b8618 mov dword ptr [esi + 0x14], 0xffffffff */ ST32((uint32_t)(esi + 0x14u), 0xffffffffu);
  /* 5b861f call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5b8624u); f_41fe30(c); RC_CHECKRET(0x5b8624u, 0x41fe30u, 0x5b8624u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b8624 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b8628 mov dword ptr [esi + 0x18], edi */ ST32((uint32_t)(esi + 0x18u), edi);
  /* 5b862b mov dword ptr [esi + 0x28], edi */ ST32((uint32_t)(esi + 0x28u), edi);
  /* 5b862e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b862f mov eax, esi */ eax = esi;
  /* 5b8631 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8632 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b8639 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b863c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b85d0u); RC_RETCHK(ebp, 0x5b85d0u); RC_RETCHK(esi, 0x5b85d0u); RC_RETCHK(edi, 0x5b85d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11487);
  /* 5b8640 jmp 0x4015c0 */ SYNC_OUT; rc_tail(c, 0x4015c0u); return;
}

void f_5b8650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11488);
  /* 5b8650 cmp dword ptr [ecx + 0x18], 2 */ { uint32_t A = (uint32_t)(ecx + 0x18u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8654 je 0x5b865d */ if (zf) { goto L_5b865d; }
  /* 5b8656 mov dword ptr [ecx + 0x18], 1 */ ST32((uint32_t)(ecx + 0x18u), 0x1u);
L_5b865d:
  /* 5b865d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5b8650u); RC_RETCHK(ecx, 0x5b8650u); RC_RETCHK(edx, 0x5b8650u); RC_RETCHK(ebx, 0x5b8650u); RC_RETCHK(ebp, 0x5b8650u); RC_RETCHK(esi, 0x5b8650u); RC_RETCHK(edi, 0x5b8650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b8660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11489);
  /* 5b8660 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5b8660u); RC_RETCHK(ecx, 0x5b8660u); RC_RETCHK(edx, 0x5b8660u); RC_RETCHK(ebx, 0x5b8660u); RC_RETCHK(ebp, 0x5b8660u); RC_RETCHK(esi, 0x5b8660u); RC_RETCHK(edi, 0x5b8660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b8670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11490);
  /* 5b8670 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8673 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8674 mov esi, ecx */ esi = ecx;
  /* 5b8676 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5b8679 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b867b je 0x5b86e4 */ if (zf) { goto L_5b86e4; }
  /* 5b867d cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8680 jne 0x5b86a1 */ if (!zf) { goto L_5b86a1; }
  /* 5b8682 mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 5b8685 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8686 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 5b868a lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
  /* 5b868d push 0x891280 */ { uint32_t v = 0x891280u; esp -= 4; ST32(esp, v); }
  /* 5b8692 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b8693 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
  /* 5b8696 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x5b869cu); SYNC_IN; }
  /* 5b869c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b869f jmp 0x5b86c2 */ goto L_5b86c2;
L_5b86a1:
  /* 5b86a1 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 5b86a4 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5b86a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b86a8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b86a9 lea ecx, [eax + 1] */ ecx = (uint32_t)(eax + 0x1u);
  /* 5b86ac lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b86b0 push 0x891278 */ { uint32_t v = 0x891278u; esp -= 4; ST32(esp, v); }
  /* 5b86b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b86b6 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
  /* 5b86b9 call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x5b86bfu); SYNC_IN; }
  /* 5b86bf add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_5b86c2:
  /* 5b86c2 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5b86c6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b86c7 call 0x775390 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23628)) { c->esp -= 4; ST32(c->esp, 0x5b86ccu); fi_775390(c); RC_CHECKRET(0x5b86ccu, 0x775390u, 0x5b86ccu); } else rc_native(c, 0x775390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5b86cc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b86cd call 0x77a3c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(23750)) { c->esp -= 4; ST32(c->esp, 0x5b86d2u); f_77a3c0(c); RC_CHECKRET(0x5b86d2u, 0x77a3c0u, 0x5b86d2u); } else rc_native(c, 0x77a3c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b86d2 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 5b86d5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b86d8 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b86db jne 0x5b86e4 */ if (!zf) { goto L_5b86e4; }
  /* 5b86dd mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
L_5b86e4:
  /* 5b86e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b86e5 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b86e8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5b8670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b86f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11491);
  /* 5b86f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5b86f0u); RC_RETCHK(ecx, 0x5b86f0u); RC_RETCHK(edx, 0x5b86f0u); RC_RETCHK(ebx, 0x5b86f0u); RC_RETCHK(ebp, 0x5b86f0u); RC_RETCHK(esi, 0x5b86f0u); RC_RETCHK(edi, 0x5b86f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b8700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11492);
  /* 5b8700 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b8702 push 0x833850 */ { uint32_t v = 0x833850u; esp -= 4; ST32(esp, v); }
  /* 5b8707 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b870d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b870e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b8715 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8716 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5b8717 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8718 mov ebp, ecx */ ebp = ecx;
  /* 5b871a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b871b mov dword ptr [esp + 0xc], ebp */ ST32((uint32_t)(esp + 0xcu), ebp);
  /* 5b871f push 0x4015c0 */ { uint32_t v = 0x4015c0u; esp -= 4; ST32(esp, v); }
  /* 5b8724 push 0x420f00 */ { uint32_t v = 0x420f00u; esp -= 4; ST32(esp, v); }
  /* 5b8729 push 0xe */ { uint32_t v = 0xeu; esp -= 4; ST32(esp, v); }
  /* 5b872b push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 5b872d lea edi, [ebp + 0x9c] */ edi = (uint32_t)(ebp + 0x9cu);
  /* 5b8733 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8734 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 5b873c mov dword ptr [ebp], 0x891290 */ ST32((uint32_t)(ebp), 0x891290u);
  /* 5b8743 call 0x8222be */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26280)) { c->esp -= 4; ST32(c->esp, 0x5b8748u); f_8222be(c); RC_CHECKRET(0x5b8748u, 0x8222beu, 0x5b8748u); } else rc_native(c, 0x8222beu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5b8748 lea ecx, [ebp + 0x2ac] */ ecx = (uint32_t)(ebp + 0x2acu);
  /* 5b874e mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 5b8753 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x5b8758u); fi_420f00(c); RC_CHECKRET(0x5b8758u, 0x420f00u, 0x5b8758u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b8758 mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 5b875d lea ecx, [ebp + 4] */ ecx = (uint32_t)(ebp + 0x4u);
  /* 5b8760 mov eax, 0x936678 */ eax = 0x936678u;
L_5b8765:
  /* 5b8765 cmp dword ptr [eax], 0 */ { uint32_t A = (uint32_t)(eax); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8768 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5b876b add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b876e mov byte ptr [ecx], dl */ ST8((uint32_t)(ecx), (edx & 0xffu));
  /* 5b8770 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b8771 cmp eax, 0x9368d0 */ { uint32_t a = eax, b = 0x9368d0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8776 jl 0x5b8765 */ if ((sf!=of)) { BARRIER; goto L_5b8765; }
  /* 5b8778 mov eax, 0x936a70 */ eax = 0x936a70u;
  /* 5b877d lea ecx, [ebp + 0x17c] */ ecx = (uint32_t)(ebp + 0x17cu);
L_5b8783:
  /* 5b8783 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b8785 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b8787 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b878a add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b878d cmp eax, 0x936ba0 */ { uint32_t a = eax, b = 0x936ba0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8792 jl 0x5b8783 */ if ((sf!=of)) { BARRIER; goto L_5b8783; }
  /* 5b8794 mov esi, 0x936908 */ esi = 0x936908u;
  /* 5b8799 lea esp, [esp] */ esp = (uint32_t)(esp);
L_5b87a0:
  /* 5b87a0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b87a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b87a3 mov ecx, edi */ ecx = edi;
  /* 5b87a5 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5b87aau); f_41fe30(c); RC_CHECKRET(0x5b87aau, 0x41fe30u, 0x5b87aau); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b87aa add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b87ad add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b87b0 cmp esi, 0x936940 */ { uint32_t a = esi, b = 0x936940u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b87b6 jl 0x5b87a0 */ if ((sf!=of)) { BARRIER; goto L_5b87a0; }
  /* 5b87b8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b87bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b87bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b87be mov eax, ebp */ eax = ebp;
  /* 5b87c0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5b87c1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b87c8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b87cb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5b8700u); RC_RETCHK(esi, 0x5b8700u); RC_RETCHK(edi, 0x5b8700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b87d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11493);
  /* 5b87d0 mov al, byte ptr [esp + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x8u))) & 0xffu) << 0);
  /* 5b87d4 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5b87d8 mov byte ptr [edx + ecx + 4], al */ ST8((uint32_t)(edx + ecx + 0x4u), (eax & 0xffu));
  /* 5b87dc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5b87d0u); RC_RETCHK(ebx, 0x5b87d0u); RC_RETCHK(ebp, 0x5b87d0u); RC_RETCHK(esi, 0x5b87d0u); RC_RETCHK(edi, 0x5b87d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) fo_5b87e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11494);
  /* 5b87e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b87e4 mov al, byte ptr [eax + ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx + 0x4u))) & 0xffu) << 0);
  /* 5b87e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5b87e0u); RC_RETCHK(edx, 0x5b87e0u); RC_RETCHK(ebx, 0x5b87e0u); RC_RETCHK(ebp, 0x5b87e0u); RC_RETCHK(esi, 0x5b87e0u); RC_RETCHK(edi, 0x5b87e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void fo_5b87f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11495);
  /* 5b87f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b87f4 movzx edx, byte ptr [eax + ecx + 4] */ edx = (LD8((uint32_t)(eax + ecx + 0x4u)) & 0xffffffffu);
  /* 5b87f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b87fa mov esi, 1 */ esi = 0x1u;
  /* 5b87ff sub esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8801 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5b8804 mov byte ptr [eax + ecx + 4], dl */ ST8((uint32_t)(eax + ecx + 0x4u), (edx & 0xffu));
  /* 5b8808 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8809 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5b87f0u); RC_RETCHK(ebx, 0x5b87f0u); RC_RETCHK(ebp, 0x5b87f0u); RC_RETCHK(esi, 0x5b87f0u); RC_RETCHK(edi, 0x5b87f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi); return;
}

void f_5b8810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11496);
  /* 5b8810 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8814 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8818 mov dword ptr [ecx + edx*4 + 0x17c], eax */ ST32((uint32_t)(ecx + edx*4 + 0x17cu), eax);
  /* 5b881f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5b8810u); RC_RETCHK(ebx, 0x5b8810u); RC_RETCHK(ebp, 0x5b8810u); RC_RETCHK(esi, 0x5b8810u); RC_RETCHK(edi, 0x5b8810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) fo_5b8830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11497);
  /* 5b8830 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b8834 mov eax, dword ptr [ecx + eax*4 + 0x17c] */ eax = LD32((uint32_t)(ecx + eax*4 + 0x17cu));
  /* 5b883b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5b8830u); RC_RETCHK(edx, 0x5b8830u); RC_RETCHK(ebx, 0x5b8830u); RC_RETCHK(ebp, 0x5b8830u); RC_RETCHK(esi, 0x5b8830u); RC_RETCHK(edi, 0x5b8830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b8840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11498);
  /* 5b8840 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8844 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8848 shl edx, 4 */ { uint32_t a = edx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5b884b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b884c lea ecx, [edx + ecx + 0x9c] */ ecx = (uint32_t)(edx + ecx + 0x9cu);
  /* 5b8853 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5b8858u); f_41fe10(c); RC_CHECKRET(0x5b8858u, 0x41fe10u, 0x5b8858u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b8858 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5b8840u); RC_RETCHK(ebp, 0x5b8840u); RC_RETCHK(esi, 0x5b8840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11499);
  /* 5b8860 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b8864 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8866 jl 0x5b8886 */ if ((sf!=of)) { goto L_5b8886; }
  /* 5b8868 cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b886b jge 0x5b8886 */ if ((sf==of)) { goto L_5b8886; }
  /* 5b886d shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5b8870 lea eax, [eax + ecx + 0x9c] */ eax = (uint32_t)(eax + ecx + 0x9cu);
  /* 5b8877 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b887b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b887c call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5b8881u); f_41fe10(c); RC_CHECKRET(0x5b8881u, 0x41fe10u, 0x5b8881u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b8881 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b8883 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5b8860u); RC_RETCHK(ebp, 0x5b8860u); RC_RETCHK(esi, 0x5b8860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5b8886:
  /* 5b8886 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b888a push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 5b888f call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5b8894u); f_41fe30(c); RC_CHECKRET(0x5b8894u, 0x41fe30u, 0x5b8894u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5b8894 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b8896 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5b8860u); RC_RETCHK(ebp, 0x5b8860u); RC_RETCHK(esi, 0x5b8860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b88a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11500);
  /* 5b88a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b88a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b88a8 push 0x833862 */ { uint32_t v = 0x833862u; esp -= 4; ST32(esp, v); }
  /* 5b88ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b88ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b88b5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b88b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b88b9 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 5b88bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b88be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b88bf mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 5b88c5 mov esi, 0x936420 */ esi = 0x936420u;
  /* 5b88ca lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5b88d0:
  /* 5b88d0 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 5b88d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b88d4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b88d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b88d7 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b88d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b88d9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b88dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b88de je 0x5b88eb */ if (zf) { goto L_5b88eb; }
  /* 5b88e0 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b88e3 cmp esi, 0x936678 */ { uint32_t a = esi, b = 0x936678u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b88e9 jne 0x5b88d0 */ if (!zf) { BARRIER; goto L_5b88d0; }
L_5b88eb:
  /* 5b88eb sub esi, 0x936420 */ { uint32_t a = esi, b = 0x936420u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b88f1 sar esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5b88f4 cmp esi, 0x96 */ { uint32_t a = esi, b = 0x96u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b88fa jne 0x5b8935 */ if (!zf) { goto L_5b8935; }
  /* 5b88fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b88fd lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8901 push 0x891294 */ { uint32_t v = 0x891294u; esp -= 4; ST32(esp, v); }
  /* 5b8906 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8907 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x5b890cu); f_421410(c); RC_CHECKRET(0x5b890cu, 0x421410u, 0x5b890cu); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5b890c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b890f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b8911 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8915 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5b891d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5b8922u); f_4209c0(c); RC_CHECKRET(0x5b8922u, 0x4209c0u, 0x5b8922u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b8922 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b8924 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8928 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 5b8930 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5b8935u); fi_41f890(c); RC_CHECKRET(0x5b8935u, 0x41f890u, 0x5b8935u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
L_5b8935:
  /* 5b8935 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b8939 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b893a mov eax, esi */ eax = esi;
  /* 5b893c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b893d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b893e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b8945 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8948 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b88a0u); RC_RETCHK(esi, 0x5b88a0u); RC_RETCHK(edi, 0x5b88a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11501);
  /* 5b8950 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b8956 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b8958 push 0x833874 */ { uint32_t v = 0x833874u; esp -= 4; ST32(esp, v); }
  /* 5b895d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b895e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b8965 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8968 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8969 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 5b896d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b896e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b896f mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 5b8975 mov esi, 0x936940 */ esi = 0x936940u;
  /* 5b897a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5b8980:
  /* 5b8980 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 5b8983 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8984 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b8986 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8987 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b8989u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b8989 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b898c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b898e je 0x5b899b */ if (zf) { goto L_5b899b; }
  /* 5b8990 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8993 cmp esi, 0x936a70 */ { uint32_t a = esi, b = 0x936a70u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8999 jne 0x5b8980 */ if (!zf) { BARRIER; goto L_5b8980; }
L_5b899b:
  /* 5b899b sub esi, 0x936940 */ { uint32_t a = esi, b = 0x936940u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b89a1 sar esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5b89a4 cmp esi, 0x4c */ { uint32_t a = esi, b = 0x4cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b89a7 jne 0x5b89e2 */ if (!zf) { goto L_5b89e2; }
  /* 5b89a9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b89aa lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b89ae push 0x8912b0 */ { uint32_t v = 0x8912b0u; esp -= 4; ST32(esp, v); }
  /* 5b89b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b89b4 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x5b89b9u); f_421410(c); RC_CHECKRET(0x5b89b9u, 0x421410u, 0x5b89b9u); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5b89b9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b89bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b89be lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b89c2 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5b89ca call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5b89cfu); f_4209c0(c); RC_CHECKRET(0x5b89cfu, 0x4209c0u, 0x5b89cfu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b89cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b89d1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b89d5 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 5b89dd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5b89e2u); fi_41f890(c); RC_CHECKRET(0x5b89e2u, 0x41f890u, 0x5b89e2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
L_5b89e2:
  /* 5b89e2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b89e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b89e7 mov eax, esi */ eax = esi;
  /* 5b89e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b89ea pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b89eb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b89f2 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b89f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b8950u); RC_RETCHK(esi, 0x5b8950u); RC_RETCHK(edi, 0x5b8950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11502);
  /* 5b8a00 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5b8a06 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5b8a08 push 0x833886 */ { uint32_t v = 0x833886u; esp -= 4; ST32(esp, v); }
  /* 5b8a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5b8a15 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8a18 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8a19 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 5b8a1d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8a1e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8a1f mov edi, dword ptr [0x86f208] */ edi = LD32((uint32_t)(0x86f208u));
  /* 5b8a25 mov esi, 0x9368d0 */ esi = 0x9368d0u;
  /* 5b8a2a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5b8a30:
  /* 5b8a30 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 5b8a33 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8a34 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5b8a36 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8a37 call edi */ { uint32_t t = edi; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b8a39u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b8a39 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8a3c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8a3e je 0x5b8a4b */ if (zf) { goto L_5b8a4b; }
  /* 5b8a40 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8a43 cmp esi, 0x936908 */ { uint32_t a = esi, b = 0x936908u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8a49 jne 0x5b8a30 */ if (!zf) { BARRIER; goto L_5b8a30; }
L_5b8a4b:
  /* 5b8a4b sub esi, 0x9368d0 */ { uint32_t a = esi, b = 0x9368d0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8a51 sar esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5b8a54 cmp esi, 0xe */ { uint32_t a = esi, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8a57 jne 0x5b8a92 */ if (!zf) { goto L_5b8a92; }
  /* 5b8a59 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8a5a lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8a5e push 0x8912c4 */ { uint32_t v = 0x8912c4u; esp -= 4; ST32(esp, v); }
  /* 5b8a63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8a64 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x5b8a69u); f_421410(c); RC_CHECKRET(0x5b8a69u, 0x421410u, 0x5b8a69u); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5b8a69 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8a6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b8a6e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8a72 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5b8a7a call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5b8a7fu); f_4209c0(c); RC_CHECKRET(0x5b8a7fu, 0x4209c0u, 0x5b8a7fu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5b8a7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5b8a81 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5b8a85 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 5b8a8d call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5b8a92u); fi_41f890(c); RC_CHECKRET(0x5b8a92u, 0x41f890u, 0x5b8a92u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
L_5b8a92:
  /* 5b8a92 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b8a96 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8a97 mov eax, esi */ eax = esi;
  /* 5b8a99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8a9a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8a9b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5b8aa2 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8aa5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5b8a00u); RC_RETCHK(esi, 0x5b8a00u); RC_RETCHK(edi, 0x5b8a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b8ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11503);
  /* 5b8ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8ab1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8ab2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5b8ab6 mov eax, edi */ eax = edi;
  /* 5b8ab8 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 5b8abb jmp 0x5b8ac0 */ goto L_5b8ac0;
L_5b8ac0:
  /* 5b8ac0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5b8ac2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8ac3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8ac5 jne 0x5b8ac0 */ if (!zf) { BARRIER; goto L_5b8ac0; }
  /* 5b8ac7 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8ac9 lea esi, [eax - 1] */ esi = (uint32_t)(eax + 0xffffffffu);
  /* 5b8acc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8ace jl 0x5b8aee */ if ((sf!=of)) { goto L_5b8aee; }
  /* 5b8ad0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8ad1 mov ebx, dword ptr [0x86f290] */ ebx = LD32((uint32_t)(0x86f290u));
L_5b8ad7:
  /* 5b8ad7 movsx eax, byte ptr [esi + edi] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(esi + edi)) & 0xffffffffu);
  /* 5b8adb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b8adc call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5b8adeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5b8ade add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8ae1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b8ae3 je 0x5b8aed */ if (zf) { goto L_5b8aed; }
  /* 5b8ae5 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8ae6 mov byte ptr [esi + edi + 1], 0 */ ST8((uint32_t)(esi + edi + 0x1u), 0x0u);
  /* 5b8aeb jns 0x5b8ad7 */ if (!sf) { BARRIER; goto L_5b8ad7; }
L_5b8aed:
  /* 5b8aed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5b8aee:
  /* 5b8aee pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8aef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8af0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5b8ab0u); RC_RETCHK(esi, 0x5b8ab0u); RC_RETCHK(edi, 0x5b8ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5b8b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11504);
  /* 5b8b00 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8b04 mov cl, byte ptr [edx] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx))) & 0xffu) << 0);
  /* 5b8b06 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8b08 cmp cl, 0x3d */ { uint32_t a = (ecx & 0xffu), b = 0x3du, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b0b jne 0x5b8b1d */ if (!zf) { goto L_5b8b1d; }
  /* 5b8b0d mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8b11 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 5b8b13 mov byte ptr [eax + 1], 0 */ ST8((uint32_t)(eax + 0x1u), 0x0u);
  /* 5b8b17 mov eax, 1 */ eax = 0x1u;
  /* 5b8b1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8b00u); RC_RETCHK(ebp, 0x5b8b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b8b1d:
  /* 5b8b1d cmp cl, 0xa */ { uint32_t a = (ecx & 0xffu), b = 0xau, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b20 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8b21 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5b8b25 je 0x5b8b51 */ if (zf) { goto L_5b8b51; }
  /* 5b8b27 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8b28 mov esi, edi */ esi = edi;
  /* 5b8b2a sub esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5b8b2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_5b8b30:
  /* 5b8b30 cmp cl, 0xd */ { uint32_t a = (ecx & 0xffu), b = 0xdu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b33 je 0x5b8b50 */ if (zf) { goto L_5b8b50; }
  /* 5b8b35 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b37 je 0x5b8b50 */ if (zf) { goto L_5b8b50; }
  /* 5b8b39 cmp cl, 0x3d */ { uint32_t a = (ecx & 0xffu), b = 0x3du, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b3c je 0x5b8b50 */ if (zf) { goto L_5b8b50; }
  /* 5b8b3e cmp cl, 0x3b */ { uint32_t a = (ecx & 0xffu), b = 0x3bu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b41 je 0x5b8b50 */ if (zf) { goto L_5b8b50; }
  /* 5b8b43 mov byte ptr [esi + edx], cl */ ST8((uint32_t)(esi + edx), (ecx & 0xffu));
  /* 5b8b46 mov cl, byte ptr [edx + 1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x1u))) & 0xffu) << 0);
  /* 5b8b49 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b8b4a inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5b8b4b cmp cl, 0xa */ { uint32_t a = (ecx & 0xffu), b = 0xau, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8b4e jne 0x5b8b30 */ if (!zf) { BARRIER; goto L_5b8b30; }
L_5b8b50:
  /* 5b8b50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5b8b51:
  /* 5b8b51 mov byte ptr [eax + edi], 0 */ ST8((uint32_t)(eax + edi), 0x0u);
  /* 5b8b55 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8b56 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8b00u); RC_RETCHK(ebp, 0x5b8b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5b8b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11505);
  /* 5b8b60 mov byte ptr [0x968500], 1 */ ST8((uint32_t)(0x968500u), 0x1u);
  /* 5b8b67 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5b8b60u); RC_RETCHK(ecx, 0x5b8b60u); RC_RETCHK(edx, 0x5b8b60u); RC_RETCHK(ebx, 0x5b8b60u); RC_RETCHK(ebp, 0x5b8b60u); RC_RETCHK(esi, 0x5b8b60u); RC_RETCHK(edi, 0x5b8b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b8b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11506);
  /* 5b8b70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b8b74 mov dword ptr [0x9684fc], eax */ ST32((uint32_t)(0x9684fcu), eax);
  /* 5b8b79 mov dword ptr [0x9684f8], 0 */ ST32((uint32_t)(0x9684f8u), 0x0u);
  /* 5b8b83 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b8b70u); RC_RETCHK(edx, 0x5b8b70u); RC_RETCHK(ebx, 0x5b8b70u); RC_RETCHK(ebp, 0x5b8b70u); RC_RETCHK(esi, 0x5b8b70u); RC_RETCHK(edi, 0x5b8b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5b8b90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11507);
  /* 5b8b90 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8b93 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b8b97 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b8b99 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5b8b9d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b8b9e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8b9f mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 5b8ba3 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b8ba5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8ba6 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b8ba9 mov edi, dword ptr [esp + 0x2c] */ edi = LD32((uint32_t)(esp + 0x2cu));
  /* 5b8bad fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b8bb0 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b8bb3 fsub dword ptr [esi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b8bb6 fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8bb9 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8bbb fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b8bbe faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8bc0 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8bc2 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8bc4 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8bc6 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5b8bca fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5b8bcc fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b8bce fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5b8bd1 fsub dword ptr [esi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b8bd4 fld dword ptr [edi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5b8bd7 fsub dword ptr [esi + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b8bda fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8bdd fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8bdf fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b8be2 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8be4 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8be6 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8be8 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8bea fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 5b8bee fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b8bf2 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b8bf8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b8bfa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8bfd jp 0x5b8c10 */ if (pf) { goto L_5b8c10; }
  /* 5b8bff fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5b8c03 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b8c09 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b8c0b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8c0e jnp 0x5b8c32 */ if (!pf) { goto L_5b8c32; }
L_5b8c10:
  /* 5b8c10 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b8c14 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b8c1a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b8c1c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8c1f jne 0x5b8c90 */ if (!zf) { goto L_5b8c90; }
  /* 5b8c21 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 5b8c25 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b8c2b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b8c2d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8c30 jne 0x5b8c90 */ if (!zf) { goto L_5b8c90; }
L_5b8c32:
  /* 5b8c32 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b8c36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b8c37 fabs  */ s0 = fabs((double)(s0));
  /* 5b8c39 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b8c3a fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5b8c3e fabs  */ s1 = fabs((double)(s1));
  /* 5b8c40 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8c42 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8c44 fcompp  */ FCMP(s1, s0); ; ;
  /* 5b8c46 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b8c48 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8c4b je 0x5b8d6a */ if (zf) { goto L_5b8d6a; }
  /* 5b8c51 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5b8c55 mov ecx, edi */ ecx = edi;
  /* 5b8c57 mov ebx, dword ptr [ecx] */ ebx = LD32((uint32_t)(ecx));
  /* 5b8c59 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 5b8c5b mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b8c5e mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 5b8c61 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5b8c64 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 5b8c68 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b8c69 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b8c6a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5b8c6d call 0x5e2070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12401)) { c->esp -= 4; ST32(c->esp, 0x5b8c72u); f_5e2070(c); RC_CHECKRET(0x5b8c72u, 0x5e2070u, 0x5b8c72u); } else rc_native(c, 0x5e2070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5b8c6du); }
  /* 5b8c72 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b8c74 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 5b8c78 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b8c7a mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b8c7d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8c80 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8c81 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5b8c84 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b8c87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8c88 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5b8c8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8c8c add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8c8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8b90u); RC_RETCHK(ebp, 0x5b8b90u); RC_RETCHK(esi, 0x5b8b90u); RC_RETCHK(edi, 0x5b8b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5b8c90:
  /* 5b8c90 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5b8c92 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8c94 fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0);
  /* 5b8c98 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5b8c9b fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8c9e fld dword ptr [edi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5b8ca1 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8ca4 fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8ca7 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8ca9 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b8cac faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8cae fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8cb0 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8cb2 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8cb4 fld st(0) */ s1 = (s0);
  /* 5b8cb6 fabs  */ s1 = fabs((double)(s1));
  /* 5b8cb8 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b8cbe fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b8cc0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8cc3 jne 0x5b8d66 */ if (!zf) { goto L_5b8d66; }
  /* 5b8cc9 fld dword ptr [edx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b8ccc fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b8ccf fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5b8cd2 fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8cd5 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8cd7 fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b8cd9 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 5b8cdd fmul dword ptr [edx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8cdf faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8ce1 fld dword ptr [edx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 5b8ce4 fmul dword ptr [ecx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8ce7 fld dword ptr [ecx] */ s3 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b8ce9 fmul dword ptr [edx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8ceb faddp st(1) */ s2 = s2 + s3; ;
  /* 5b8ced fld dword ptr [edx + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b8cf0 fmul dword ptr [ecx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8cf3 faddp st(1) */ s2 = s2 + s3; ;
  /* 5b8cf5 fsubp st(1) */ s1 = s1 - s2; ;
  /* 5b8cf7 fdivrp st(1) */ s0 = s1 / s0; ;
  /* 5b8cf9 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b8cfd fld dword ptr [edi + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5b8d00 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8d03 fld dword ptr [edi + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 5b8d06 fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8d09 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8d0a fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s3); ;
  /* 5b8d0e fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8d10 fmul st(2) */ s2 = s2 * s0;
  /* 5b8d12 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5b8d16 fmul st(1) */ s1 = s1 * s0;
  /* 5b8d18 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b8d1c fmul st(2) */ s2 = s2 * s0;
  /* 5b8d1e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5b8d22 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b8d26 fadd dword ptr [ecx] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8d28 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5b8d2c mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8d30 fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8d33 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5b8d37 fstp st(0) */ s0 = s0; ;
  /* 5b8d39 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b8d3d fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8d40 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b8d44 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5b8d46 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5b8d49 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5b8d4d mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5b8d51 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5b8d54 mov esi, dword ptr [esp + 0x34] */ esi = LD32((uint32_t)(esp + 0x34u));
  /* 5b8d58 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5b8d5a mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5b8d5d mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5b8d60 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8d61 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8d62 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8d65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8b90u); RC_RETCHK(ebp, 0x5b8b90u); RC_RETCHK(esi, 0x5b8b90u); RC_RETCHK(edi, 0x5b8b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5b8d66:
  /* 5b8d66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b8d67 fstp st(0) */ s0 = s0; ;
  /* 5b8d69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_5b8d6a:
  /* 5b8d6a mov edi, dword ptr [esp + 0x40] */ edi = LD32((uint32_t)(esp + 0x40u));
  /* 5b8d6e mov eax, ecx */ eax = ecx;
  /* 5b8d70 mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 5b8d72 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 5b8d74 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 5b8d77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8d78 mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 5b8d7b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b8d7e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 5b8d82 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b8d83 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 5b8d86 call 0x5e2070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12401)) { c->esp -= 4; ST32(c->esp, 0x5b8d8bu); f_5e2070(c); RC_CHECKRET(0x5b8d8bu, 0x5e2070u, 0x5b8d8bu); } else rc_native(c, 0x5e2070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5b8d86u); }
  /* 5b8d8b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b8d8d mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 5b8d91 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 5b8d93 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5b8d96 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8d99 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b8d9a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5b8d9d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b8da0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b8da1 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 5b8da4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b8da5 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8da8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8b90u); RC_RETCHK(ebp, 0x5b8b90u); RC_RETCHK(esi, 0x5b8b90u); RC_RETCHK(edi, 0x5b8b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b8db0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11508);
  /* 5b8db0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b8db4 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b8db7 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b8dba fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b8dbc fld st(0) */ s3 = (s2);
  /* 5b8dbe fmul st(1) */ s3 = s3 * s2;
  /* 5b8dc0 fld st(2) */ s4 = (s1);
  /* 5b8dc2 fmul st(3) */ s4 = s4 * s1;
  /* 5b8dc4 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b8dc6 fld st(3) */ s4 = (s0);
  /* 5b8dc8 fmul st(4) */ s4 = s4 * s0;
  /* 5b8dca faddp st(1) */ s3 = s3 + s4; ;
  /* 5b8dcc fstp st(3) */ s0 = s3; ;
  /* 5b8dce fstp st(0) */ s2 = s2; ;
  /* 5b8dd0 fstp st(0) */ s1 = s1; ;
  /* 5b8dd2 fld st(0) */ s1 = (s0);
  /* 5b8dd4 fabs  */ s1 = fabs((double)(s1));
  /* 5b8dd6 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b8ddc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b8dde test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8de1 jp 0x5b8dec */ if (pf) { goto L_5b8dec; }
  /* 5b8de3 fstp st(0) */ s0 = s0; ;
  /* 5b8de5 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b8deb ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5b8db0u); RC_RETCHK(ebx, 0x5b8db0u); RC_RETCHK(ebp, 0x5b8db0u); RC_RETCHK(esi, 0x5b8db0u); RC_RETCHK(edi, 0x5b8db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5b8dec:
  /* 5b8dec mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5b8df0 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b8df3 fmul dword ptr [ecx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8df6 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b8df9 fmul dword ptr [ecx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8dfc faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8dfe fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b8e00 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5b8e02 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5b8e06 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8e08 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b8e0b fmul dword ptr [ecx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8e0e fld dword ptr [eax + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b8e11 fmul dword ptr [ecx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8e14 faddp st(1) */ s2 = s2 + s3; ;
  /* 5b8e16 fld dword ptr [eax] */ s3 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b8e18 fmul dword ptr [ecx] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8e1a faddp st(1) */ s2 = s2 + s3; ;
  /* 5b8e1c fsubp st(1) */ s1 = s1 - s2; ;
  /* 5b8e1e fdivrp st(1) */ s0 = s1 / s0; ;
  /* 5b8e20 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5b8db0u); RC_RETCHK(ebx, 0x5b8db0u); RC_RETCHK(ebp, 0x5b8db0u); RC_RETCHK(esi, 0x5b8db0u); RC_RETCHK(edi, 0x5b8db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5b8e30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11509);
  /* 5b8e30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8e34 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5b8e38 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b8e3b fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5b8e3e fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b8e41 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5b8e44 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8e46 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b8e48 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8e4a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8e4e faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8e50 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b8e53 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5b8e56 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b8e59 fmul dword ptr [eax + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5b8e5c faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8e5e fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b8e60 fmul dword ptr [eax] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5b8e62 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8e64 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b8e66 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5b8e30u); RC_RETCHK(ebx, 0x5b8e30u); RC_RETCHK(ebp, 0x5b8e30u); RC_RETCHK(esi, 0x5b8e30u); RC_RETCHK(edi, 0x5b8e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5b8e70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11510);
  /* 5b8e70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8e73 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5b8e77 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b8e7b fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5b8e7d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5b8e81 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5b8e85 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5b8e88 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8e8a fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b8e8e fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5b8e91 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8e93 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5b8e97 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8e9a fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b8e9e fmul dword ptr [ecx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8ea1 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8ea3 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b8ea7 fmul dword ptr [ecx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8ea9 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8eab fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b8ead fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b8eb1 fmul st(1) */ s1 = s1 * s0;
  /* 5b8eb3 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5b8eb7 fmul st(2) */ s2 = s2 * s0;
  /* 5b8eb9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b8ebd fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b8ec1 fmul st(2) */ s2 = s2 * s0;
  /* 5b8ec3 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5b8ec7 fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8ec9 fstp st(1) */ s0 = s1; ;
  /* 5b8ecb fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b8ecf fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8ed2 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b8ed6 fadd dword ptr [ecx + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8ed9 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5b8edd fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b8edf fsub st(2) */ s2 = s2 - s0;
  /* 5b8ee1 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5b8ee4 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b8ee7 fsub st(1) */ s2 = s2 - s1;
  /* 5b8ee9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b8eed mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8ef1 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 5b8ef5 fstp st(0) */ s1 = s1; ;
  /* 5b8ef7 fstp st(0) */ s0 = s0; ;
  /* 5b8ef9 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b8efc mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 5b8eff fsub dword ptr [esp + 0x1c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5b8f03 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 5b8f07 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5b8f0b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5b8f0f mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 5b8f13 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b8f17 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5b8f1b fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 5b8f1f fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 5b8f23 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8f25 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b8f29 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5b8f2d faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8f2f fsqrt  */ s0 = rc_fsqrt(s0);
  /* 5b8f31 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8f34 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8e70u); RC_RETCHK(ebp, 0x5b8e70u); RC_RETCHK(esi, 0x5b8e70u); RC_RETCHK(edi, 0x5b8e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5b8f40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11511);
  /* 5b8f40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5b8f44 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5b8f48 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b8f4a fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8f4c mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5b8f50 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b8f53 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8f56 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b8f59 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8f5c fmul dword ptr [edx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8f5f fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8f61 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b8f64 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8f66 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b8f68 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8f6a faddp st(1) */ s0 = s0 + s1; ;
  /* 5b8f6c fld st(0) */ s1 = (s0);
  /* 5b8f6e fabs  */ s1 = fabs((double)(s1));
  /* 5b8f70 fcomp dword ptr [0x8711fc] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b8f76 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b8f78 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b8f7b jp 0x5b8f82 */ if (pf) { goto L_5b8f82; }
  /* 5b8f7d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b8f7f fstp st(0) */ s0 = s0; ;
  /* 5b8f81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8f40u); RC_RETCHK(ebp, 0x5b8f40u); RC_RETCHK(esi, 0x5b8f40u); RC_RETCHK(edi, 0x5b8f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5b8f82:
  /* 5b8f82 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5b8f86 fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b8f88 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b8f8a fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b8f8d fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b8f90 fld dword ptr [eax + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b8f93 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5b8f97 fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b8f9a fmul dword ptr [edx + 8] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b8f9d fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5b8f9f fmul dword ptr [edx + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b8fa2 faddp st(1) */ s2 = s2 + s3; ;
  /* 5b8fa4 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b8fa6 fmul dword ptr [edx] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b8fa8 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b8faa fdiv st(1) */ s1 = s1 / s0;
  /* 5b8fac fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 5b8fae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b8fb0 fstp st(0) */ s0 = s0; ;
  /* 5b8fb2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8f40u); RC_RETCHK(ebp, 0x5b8f40u); RC_RETCHK(esi, 0x5b8f40u); RC_RETCHK(edi, 0x5b8f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5b8fc0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11512);
  /* 5b8fc0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b8fc3 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5b8fc7 mov ecx, eax */ ecx = eax;
  /* 5b8fc9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b8fcb mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 5b8fcf mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5b8fd2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5b8fd5 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 5b8fd9 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b8fdd fld dword ptr [ecx] */ s0 = ((f80)LDF32((uint32_t)(ecx)));
  /* 5b8fdf mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5b8fe3 fsub dword ptr [eax] */ s0 = s0 - (f80)LDF32((uint32_t)(eax));
  /* 5b8fe5 fld dword ptr [ecx + 4] */ s1 = ((f80)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b8fe8 fsub dword ptr [eax + 4] */ s1 = s1 - (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 5b8feb fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5b8fef fld dword ptr [ecx + 8] */ s1 = ((f80)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b8ff2 fsub dword ptr [eax + 8] */ s1 = s1 - (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 5b8ff5 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 5b8ff9 fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 5b8ffd fld dword ptr [esp + 4] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9001 fmul dword ptr [esp + 4] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x4u));
  /* 5b9005 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b9007 fld st(1) */ s2 = (s0);
  /* 5b9009 fmul st(2) */ s2 = s2 * s0;
  /* 5b900b faddp st(1) */ s1 = s1 + s2; ;
  /* 5b900d fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5b900f fcom dword ptr [0x871780] */ FCMP(s1, (f80)LDF32((uint32_t)(0x871780u)));
  /* 5b9015 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b9017 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b901a jne 0x5b903a */ if (!zf) { goto L_5b903a; }
  /* 5b901c fdivr dword ptr [0x86f840] */ s1 = (f80)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 5b9022 fld st(0) */ s2 = (s1);
  /* 5b9024 fmulp st(2) */ s0 = s0 * s2; ;
  /* 5b9026 fld dword ptr [esp + 4] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b902a fmul st(1) */ s2 = s2 * s1;
  /* 5b902c fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b9030 fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9034 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5b9038 jmp 0x5b903c */ goto L_5b903c;
L_5b903a:
  /* 5b903a fstp st(0) */ s1 = s1; ;
L_5b903c:
  /* 5b903c fld dword ptr [esp + 0x30] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x30u)));
  /* 5b9040 fmul st(1) */ s1 = s1 * s0;
  /* 5b9042 fld dword ptr [esp + 4] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9046 fmul dword ptr [esp + 0x34] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x34u));
  /* 5b904a faddp st(1) */ s1 = s1 + s2; ;
  /* 5b904c fld dword ptr [esp + 8] */ s2 = ((f80)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b9050 fmul dword ptr [esp + 0x38] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 5b9054 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b9056 fld st(0) */ s2 = (s1);
  /* 5b9058 fld qword ptr [0x87e700] */ s3 = ((f80)LDF64((uint32_t)(0x87e700u)));
  /* 5b905e fucompp  */ FCMP(s3, s2); ; ;
  /* 5b9060 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b9062 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9065 jnp 0x5b90ef */ if (!pf) { goto L_5b90ef; }
  /* 5b906b fld dword ptr [esp + 0xc] */ s2 = ((f80)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b906f mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 5b9073 fmul dword ptr [esp + 0x30] */ s2 = s2 * (f80)LDF32((uint32_t)(esp + 0x30u));
  /* 5b9077 mov edx, eax */ edx = eax;
  /* 5b9079 fsubr dword ptr [esp + 0x3c] */ s2 = (f80)LDF32((uint32_t)(esp + 0x3cu)) - s2;
  /* 5b907d fld dword ptr [esp + 0x10] */ s3 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9081 fmul dword ptr [esp + 0x34] */ s3 = s3 * (f80)LDF32((uint32_t)(esp + 0x34u));
  /* 5b9085 fsubp st(1) */ s2 = s2 - s3; ;
  /* 5b9087 fld dword ptr [esp + 0x14] */ s3 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b908b fmul dword ptr [esp + 0x38] */ s3 = s3 * (f80)LDF32((uint32_t)(esp + 0x38u));
  /* 5b908f fsubp st(1) */ s2 = s2 - s3; ;
  /* 5b9091 fdiv st(1) */ s2 = s2 / s1;
  /* 5b9093 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 5b9097 fstp st(0) */ s1 = s1; ;
  /* 5b9099 fmul dword ptr [esp + 0x30] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x30u));
  /* 5b909d fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5b90a1 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5b90a5 fld dword ptr [esp + 4] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b90a9 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 5b90ab fmul dword ptr [esp + 0x30] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x30u));
  /* 5b90af fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5b90b3 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b90b7 fld dword ptr [esp + 8] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b90bb mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5b90be fmul dword ptr [esp + 0x30] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x30u));
  /* 5b90c2 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5b90c6 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b90ca fld dword ptr [esp + 0xc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b90ce mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5b90d1 fadd dword ptr [eax] */ s0 = s0 + (f80)LDF32((uint32_t)(eax));
  /* 5b90d3 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5b90d5 fld dword ptr [esp + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b90d9 fadd dword ptr [eax + 4] */ s0 = s0 + (f80)LDF32((uint32_t)(eax + 0x4u));
  /* 5b90dc fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 5b90df fld dword ptr [esp + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b90e3 fadd dword ptr [eax + 8] */ s0 = s0 + (f80)LDF32((uint32_t)(eax + 0x8u));
  /* 5b90e6 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 5b90e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b90eb add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b90ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8fc0u); RC_RETCHK(ebp, 0x5b8fc0u); RC_RETCHK(esi, 0x5b8fc0u); RC_RETCHK(edi, 0x5b8fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5b90ef:
  /* 5b90ef fstp st(0) */ s1 = s1; ;
  /* 5b90f1 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b90f3 fstp st(0) */ s0 = s0; ;
  /* 5b90f5 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b90f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b8fc0u); RC_RETCHK(ebp, 0x5b8fc0u); RC_RETCHK(esi, 0x5b8fc0u); RC_RETCHK(edi, 0x5b8fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5b9100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11513);
  /* 5b9100 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9103 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9104 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 5b9108 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9109 call 0x5e2120 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12402)) { c->esp -= 4; ST32(c->esp, 0x5b910eu); f_5e2120(c); RC_CHECKRET(0x5b910eu, 0x5e2120u, 0x5b910eu); } else rc_native(c, 0x5e2120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5b910e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9111 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9113 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 5b9117 jne 0x5b915f */ if (!zf) { goto L_5b915f; }
  /* 5b9119 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b911a lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5b911e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b911f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9120 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 5b9128 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 5b9130 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 5b9138 call 0x401870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x5b913du); f_401870(c); RC_CHECKRET(0x5b913du, 0x401870u, 0x5b913du); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b913d mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9141 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b9145 mov edx, eax */ edx = eax;
  /* 5b9147 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 5b9149 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b914d mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5b9150 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5b9154 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9157 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5b915a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b915b add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b915e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9100u); RC_RETCHK(ebp, 0x5b9100u); RC_RETCHK(esi, 0x5b9100u); RC_RETCHK(edi, 0x5b9100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5b915f:
  /* 5b915f lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 5b9163 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b9164 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9165 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9166 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 5b916e mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 5b9176 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 5b917e call 0x401870 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(45)) { c->esp -= 4; ST32(c->esp, 0x5b9183u); f_401870(c); RC_CHECKRET(0x5b9183u, 0x401870u, 0x5b9183u); } else rc_native(c, 0x401870u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b9183 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9187 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5b918b mov ecx, eax */ ecx = eax;
  /* 5b918d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b918f mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5b9193 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5b9196 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5b919a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b919d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5b91a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b91a1 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b91a4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9100u); RC_RETCHK(ebp, 0x5b9100u); RC_RETCHK(esi, 0x5b9100u); RC_RETCHK(edi, 0x5b9100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5b91b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11514);
  /* 5b91b0 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b91b3 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 5b91b7 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5b91bb fld dword ptr [edx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 5b91be fmul dword ptr [ecx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b91c1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b91c2 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b91c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b91c6 fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b91c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b91ca fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b91cc fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 5b91d0 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 5b91d4 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b91d7 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 5b91db fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b91dd fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b91df fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b91e2 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b91e4 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5b91e8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 5b91ec fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b91ee mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 5b91f2 fmul dword ptr [edx + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b91f5 fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 5b91f7 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b91fa fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b91fc fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5b9200 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 5b9204 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 5b9208 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b920c fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 5b9210 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9214 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5b9218 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b921a fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b921e fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b9222 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b9224 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b922a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b922c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b922f jp 0x5b923a */ if (pf) { goto L_5b923a; }
  /* 5b9231 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9232 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9233 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9235 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b9236 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9239 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b91b0u); RC_RETCHK(ebp, 0x5b91b0u); RC_RETCHK(esi, 0x5b91b0u); RC_RETCHK(edi, 0x5b91b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5b923a:
  /* 5b923a mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 5b923e mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 5b9240 mov dword ptr [eax + 4], edi */ ST32((uint32_t)(eax + 0x4u), edi);
  /* 5b9243 mov dword ptr [eax + 8], ebx */ ST32((uint32_t)(eax + 0x8u), ebx);
  /* 5b9246 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b9248 fmul dword ptr [edx] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b924a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b924b fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b924e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b924f fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b9252 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b9253 faddp st(1) */ s0 = s0 + s1; ;
  /* 5b9255 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b9258 fmul dword ptr [edx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b925b faddp st(1) */ s0 = s0 + s1; ;
  /* 5b925d fld st(0) */ s1 = (s0);
  /* 5b925f fmul st(1) */ s1 = s1 * s0;
  /* 5b9261 fsubr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) - s1;
  /* 5b9267 fld st(1) */ s2 = (s0);
  /* 5b9269 fmul dword ptr [esp + 0x34] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5b926d fsub dword ptr [esp + 0x2c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5b9271 fdiv st(1) */ s2 = s2 / s1;
  /* 5b9273 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 5b9277 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b9279 fmul dword ptr [esp + 0x2c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5b927d fsub dword ptr [esp + 0x34] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5b9281 fdivrp st(1) */ s0 = s1 / s0; ;
  /* 5b9283 fld st(0) */ s1 = (s0);
  /* 5b9285 fmul dword ptr [edx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx));
  /* 5b9287 fld st(1) */ s2 = (s0);
  /* 5b9289 fmul dword ptr [edx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b928c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 5b9290 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b9292 fmul dword ptr [edx + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b9295 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 5b9299 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b929d fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b929f fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b92a3 fmul dword ptr [ecx + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b92a6 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b92aa fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b92ae fmul dword ptr [ecx + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b92b1 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 5b92b5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s2); ;
  /* 5b92b9 fadd st(1) */ s1 = s1 + s0;
  /* 5b92bb fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 5b92bf mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5b92c3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b92c5 fstp st(0) */ s0 = s0; ;
  /* 5b92c7 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b92cb fadd dword ptr [esp + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 5b92cf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5b92d3 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5b92d7 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b92db mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5b92de fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b92e2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b92e4 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5b92e8 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5b92ec mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5b92ef add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b92f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b91b0u); RC_RETCHK(ebp, 0x5b91b0u); RC_RETCHK(esi, 0x5b91b0u); RC_RETCHK(edi, 0x5b91b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5b9300(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11515);
  /* 5b9300 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9303 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5b9305 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9307 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b9308 mov edi, eax */ edi = eax;
  /* 5b930a mov dword ptr [esp + 4], 0x7f7fffff */ ST32((uint32_t)(esp + 0x4u), 0x7f7fffffu);
  /* 5b9312 je 0x5b941e */ if (zf) { goto L_5b941e; }
L_5b9318:
  /* 5b9318 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b931a fsub dword ptr [ebx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx));
  /* 5b931c fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b931f fsub dword ptr [ebx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 5b9322 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5b9325 fsub dword ptr [ebx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 5b9328 fld st(0) */ s3 = (s2);
  /* 5b932a fmul st(1) */ s3 = s3 * s2;
  /* 5b932c fld st(2) */ s4 = (s1);
  /* 5b932e fmul st(3) */ s4 = s4 * s1;
  /* 5b9330 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b9332 fld st(3) */ s4 = (s0);
  /* 5b9334 fmul st(4) */ s4 = s4 * s0;
  /* 5b9336 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b9338 fstp st(3) */ s0 = s3; ;
  /* 5b933a fstp st(0) */ s2 = s2; ;
  /* 5b933c fstp st(0) */ s1 = s1; ;
  /* 5b933e fcom dword ptr [esp + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9342 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9344 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9347 jp 0x5b9351 */ if (pf) { goto L_5b9351; }
  /* 5b9349 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5b934d mov edx, ecx */ edx = ecx;
  /* 5b934f jmp 0x5b9353 */ goto L_5b9353;
L_5b9351:
  /* 5b9351 fstp st(0) */ s0 = s0; ;
L_5b9353:
  /* 5b9353 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 5b9356 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9358 jne 0x5b9318 */ if (!zf) { BARRIER; goto L_5b9318; }
  /* 5b935a test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b935c je 0x5b941e */ if (zf) { goto L_5b941e; }
  /* 5b9362 mov eax, edx */ eax = edx;
  /* 5b9364 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b9366 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 5b9368 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5b936b mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 5b936e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b9371 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 5b9374 mov ecx, dword ptr [edx + 0x10] */ ecx = LD32((uint32_t)(edx + 0x10u));
  /* 5b9377 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5b937b imul ecx, ecx, 0x38 */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)0x38u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b937e mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 5b9381 movzx edi, byte ptr [ecx + eax + 0x45] */ edi = (LD8((uint32_t)(ecx + eax + 0x45u)) & 0xffffffffu);
  /* 5b9386 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 5b9389 lea eax, [ecx + eax + 0x10] */ eax = (uint32_t)(ecx + eax + 0x10u);
  /* 5b938d movzx ecx, word ptr [eax + 0x36] */ ecx = (LD16((uint32_t)(eax + 0x36u)) & 0xffffffffu);
  /* 5b9391 shl edi, 0x10 */ { uint32_t a = edi, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 5b9394 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b9396 movzx eax, word ptr [ecx + edi] */ eax = (LD16((uint32_t)(ecx + edi)) & 0xffffffffu);
  /* 5b939a add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5b939c lea eax, [edx + eax*2] */ eax = (uint32_t)(edx + eax*2);
  /* 5b939f lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 5b93a2 lea edx, [ecx + eax*2 + 4] */ edx = (uint32_t)(ecx + eax*2 + 0x4u);
  /* 5b93a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b93a7 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5b93ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b93ac call 0x580bb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10228)) { c->esp -= 4; ST32(c->esp, 0x5b93b1u); f_580bb0(c); RC_CHECKRET(0x5b93b1u, 0x580bb0u, 0x5b93b1u); } else rc_native(c, 0x580bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5b93acu); }
  /* 5b93b1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5b93b5 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5b93b9 mov ecx, esi */ ecx = esi;
  /* 5b93bb mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b93bd mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5b93c1 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5b93c4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5b93c7 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5b93ca fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b93cd fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b93cf fld st(0) */ s3 = (s2);
  /* 5b93d1 fmul st(1) */ s3 = s3 * s2;
  /* 5b93d3 fld st(2) */ s4 = (s1);
  /* 5b93d5 fmul st(3) */ s4 = s4 * s1;
  /* 5b93d7 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b93d9 fld st(3) */ s4 = (s0);
  /* 5b93db fmul st(4) */ s4 = s4 * s0;
  /* 5b93dd faddp st(1) */ s3 = s3 + s4; ;
  /* 5b93df fstp st(3) */ s0 = s3; ;
  /* 5b93e1 fstp st(0) */ s2 = s2; ;
  /* 5b93e3 fstp st(0) */ s1 = s1; ;
  /* 5b93e5 fcom dword ptr [0x86f854] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 5b93eb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b93ed test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b93f0 jne 0x5b9415 */ if (!zf) { goto L_5b9415; }
  /* 5b93f2 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 5b93f4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b93f6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b93f7 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 5b93fd fld st(0) */ s1 = (s0);
  /* 5b93ff fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 5b9401 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s1); ;
  /* 5b9403 fld st(0) */ s1 = (s0);
  /* 5b9405 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b9408 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s1); ;
  /* 5b940b fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b940e fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 5b9411 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9414 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9300u); RC_RETCHK(ebp, 0x5b9300u); RC_RETCHK(esi, 0x5b9300u); RC_RETCHK(edi, 0x5b9300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9415:
  /* 5b9415 fstp st(0) */ s0 = s0; ;
  /* 5b9417 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9419 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b941a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b941d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9300u); RC_RETCHK(ebp, 0x5b9300u); RC_RETCHK(esi, 0x5b9300u); RC_RETCHK(edi, 0x5b9300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b941e:
  /* 5b941e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9420 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9421 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9424 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9300u); RC_RETCHK(ebp, 0x5b9300u); RC_RETCHK(esi, 0x5b9300u); RC_RETCHK(edi, 0x5b9300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5b9430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11516);
  /* 5b9430 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9433 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5b9437 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b9439 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b943a mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 5b943e fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b9440 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5b9444 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b9447 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b944a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5b944e fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b9451 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5b9455 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b9458 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5b945c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b945e fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 5b9460 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9463 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5b9466 fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5b9469 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5b946c fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9470 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b9474 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9478 fmul dword ptr [esp + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b947c faddp st(1) */ s3 = s3 + s4; ;
  /* 5b947e fld dword ptr [esp + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b9482 fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9486 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b9488 fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s3);
  /* 5b948c fcomp dword ptr [0x87e6f8] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 5b9492 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 5b9494 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9497 jp 0x5b94df */ if (pf) { goto L_5b94df; }
  /* 5b9499 fld st(0) */ s3 = (s2);
  /* 5b949b fmul st(1) */ s3 = s3 * s2;
  /* 5b949d fld st(2) */ s4 = (s1);
  /* 5b949f fmul st(3) */ s4 = s4 * s1;
  /* 5b94a1 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b94a3 fld st(3) */ s4 = (s0);
  /* 5b94a5 fmul st(4) */ s4 = s4 * s0;
  /* 5b94a7 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b94a9 fld dword ptr [esp + 0x2c] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5b94ad fmul dword ptr [esp + 0x2c] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5b94b1 fcompp  */ FCMP(s4, s3); ; ;
  /* 5b94b3 fstp st(0) */ s2 = s2; ;
  /* 5b94b5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b94b7 fstp st(0) */ s1 = s1; ;
  /* 5b94b9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b94bc fstp st(0) */ s0 = s0; ;
  /* 5b94be jne 0x5b9657 */ if (!zf) { goto L_5b9657; }
  /* 5b94c4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5b94c6 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5b94ca mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b94cc mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b94cf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5b94d2 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5b94d5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5b94d8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b94da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b94db add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b94de ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9430u); RC_RETCHK(ebp, 0x5b9430u); RC_RETCHK(esi, 0x5b9430u); RC_RETCHK(edi, 0x5b9430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5b94df:
  /* 5b94df fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b94e3 fmul st(1) */ s3 = s3 * s2;
  /* 5b94e5 fld st(3) */ s4 = (s0);
  /* 5b94e7 fmul dword ptr [esp + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b94eb faddp st(1) */ s3 = s3 + s4; ;
  /* 5b94ed fld st(2) */ s4 = (s1);
  /* 5b94ef fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b94f3 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b94f5 fadd st(0), st(0) */ s3 = s3 + s3;
  /* 5b94f7 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3);
  /* 5b94fb fmul dword ptr [esp + 0x24] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b94ff fld st(1) */ s4 = (s2);
  /* 5b9501 fmul st(2) */ s4 = s4 * s2;
  /* 5b9503 fld st(3) */ s5 = (s1);
  /* 5b9505 fmul st(4) */ s5 = s5 * s1;
  /* 5b9507 faddp st(1) */ s4 = s4 + s5; ;
  /* 5b9509 fld st(4) */ s5 = (s0);
  /* 5b950b fmul st(5) */ s5 = s5 * s0;
  /* 5b950d faddp st(1) */ s4 = s4 + s5; ;
  /* 5b950f fld dword ptr [esp + 0x2c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5b9513 fmul dword ptr [esp + 0x2c] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5b9517 fsubp st(1) */ s4 = s4 - s5; ;
  /* 5b9519 fmul dword ptr [esp + 0x20] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b951d fmul dword ptr [0x871bdc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 5b9523 fsubp st(1) */ s3 = s3 - s4; ;
  /* 5b9525 fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s3);
  /* 5b9529 fstp st(3) */ s0 = s3; ;
  /* 5b952b fstp st(0) */ s2 = s2; ;
  /* 5b952d fstp st(0) */ s1 = s1; ;
  /* 5b952f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9535 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9537 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b953a jne 0x5b9657 */ if (!zf) { goto L_5b9657; }
  /* 5b9540 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9544 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 5b954a fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b954e fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5b9550 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9554 fadd st(0), st(0) */ s2 = s2 + s2;
  /* 5b9556 fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 5b955c fld st(2) */ s3 = (s0);
  /* 5b955e fsub st(2) */ s3 = s3 - s1;
  /* 5b9560 fmul st(1) */ s3 = s3 * s2;
  /* 5b9562 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 5b9566 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b9568 fadd st(2) */ s2 = s2 + s0;
  /* 5b956a fmul st(1) */ s2 = s2 * s1;
  /* 5b956c fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 5b9570 fstp st(0) */ s1 = s1; ;
  /* 5b9572 fstp st(0) */ s0 = s0; ;
  /* 5b9574 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9578 fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 5b957e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9580 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9583 jne 0x5b9657 */ if (!zf) { goto L_5b9657; }
  /* 5b9589 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b958d fcomp dword ptr [0x8912d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8912d8u))); ;
  /* 5b9593 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9595 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9598 jp 0x5b9657 */ if (pf) { goto L_5b9657; }
  /* 5b959e fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b95a2 fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 5b95a8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b95aa test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b95ad jne 0x5b95ed */ if (!zf) { goto L_5b95ed; }
  /* 5b95af mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 5b95b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b95b4 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5b95b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b95b9 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5b95bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b95be call 0x4017f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(42)) { c->esp -= 4; ST32(c->esp, 0x5b95c3u); fi_4017f0(c); RC_CHECKRET(0x5b95c3u, 0x4017f0u, 0x5b95c3u); } else rc_native(c, 0x4017f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5b95beu); }
  /* 5b95c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b95c4 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 5b95c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b95c9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b95ca call 0x401790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(40)) { c->esp -= 4; ST32(c->esp, 0x5b95cfu); f_401790(c); RC_CHECKRET(0x5b95cfu, 0x401790u, 0x5b95cfu); } else rc_native(c, 0x401790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5b95cau); }
  /* 5b95cf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b95d1 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 5b95d5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b95d7 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b95da mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5b95dd mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b95e0 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b95e3 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5b95e6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b95e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b95e9 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b95ec ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9430u); RC_RETCHK(ebp, 0x5b9430u); RC_RETCHK(esi, 0x5b9430u); RC_RETCHK(edi, 0x5b9430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5b95ed:
  /* 5b95ed fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b95f1 fcomp dword ptr [0x8912d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8912d8u))); ;
  /* 5b95f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b95f9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b95fc jp 0x5b963c */ if (pf) { goto L_5b963c; }
  /* 5b95fe mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b9602 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9603 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 5b9607 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b9608 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5b960c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b960d call 0x4017f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(42)) { c->esp -= 4; ST32(c->esp, 0x5b9612u); fi_4017f0(c); RC_CHECKRET(0x5b9612u, 0x4017f0u, 0x5b9612u); } else rc_native(c, 0x4017f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5b960du); }
  /* 5b9612 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9613 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5b9617 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9618 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9619 call 0x401790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(40)) { c->esp -= 4; ST32(c->esp, 0x5b961eu); f_401790(c); RC_CHECKRET(0x5b961eu, 0x401790u, 0x5b961eu); } else rc_native(c, 0x401790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5b9619u); }
  /* 5b961e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b9620 mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 5b9624 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 5b9626 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 5b9629 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5b962c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b962f add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9632 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 5b9635 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9637 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9638 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b963b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9430u); RC_RETCHK(ebp, 0x5b9430u); RC_RETCHK(esi, 0x5b9430u); RC_RETCHK(edi, 0x5b9430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5b963c:
  /* 5b963c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5b963e mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5b9642 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b9644 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5b9647 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5b964a mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5b964d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5b9650 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9652 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9653 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9656 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9430u); RC_RETCHK(ebp, 0x5b9430u); RC_RETCHK(esi, 0x5b9430u); RC_RETCHK(edi, 0x5b9430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5b9657:
  /* 5b9657 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9659 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b965a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b965d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9430u); RC_RETCHK(ebp, 0x5b9430u); RC_RETCHK(esi, 0x5b9430u); RC_RETCHK(edi, 0x5b9430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_5b9660(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11517);
  /* 5b9660 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9663 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9667 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b9669 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b966a mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 5b966e fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b9670 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5b9674 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b9677 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b967a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5b967e fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b9681 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5b9685 fsub dword ptr [esi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b9688 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5b968c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b968e fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 5b9690 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9693 fsub dword ptr [eax + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5b9696 fld dword ptr [esi + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 5b9699 fsub dword ptr [eax + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5b969c fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b96a0 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b96a4 fld dword ptr [esp + 4] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b96a8 fmul dword ptr [esp + 4] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b96ac faddp st(1) */ s3 = s3 + s4; ;
  /* 5b96ae fld dword ptr [esp + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b96b2 fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b96b6 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b96b8 fst dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s3);
  /* 5b96bc fcomp dword ptr [0x87e6f8] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x87e6f8u))); ;
  /* 5b96c2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 5b96c4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b96c7 jp 0x5b9715 */ if (pf) { goto L_5b9715; }
  /* 5b96c9 fld st(0) */ s3 = (s2);
  /* 5b96cb fmul st(1) */ s3 = s3 * s2;
  /* 5b96cd fld st(2) */ s4 = (s1);
  /* 5b96cf fmul st(3) */ s4 = s4 * s1;
  /* 5b96d1 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b96d3 fld st(3) */ s4 = (s0);
  /* 5b96d5 fmul st(4) */ s4 = s4 * s0;
  /* 5b96d7 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b96d9 fld dword ptr [esp + 0x38] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5b96dd fmul dword ptr [esp + 0x38] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5b96e1 fucompp  */ FCMP(s4, s3); ; ;
  /* 5b96e3 fstp st(0) */ s2 = s2; ;
  /* 5b96e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b96e7 fstp st(0) */ s1 = s1; ;
  /* 5b96e9 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b96ec fstp st(0) */ s0 = s0; ;
  /* 5b96ee jp 0x5b970e */ if (pf) { goto L_5b970e; }
  /* 5b96f0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5b96f2 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5b96f6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b96f8 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5b96fb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5b96fe mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5b9701 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5b9704 mov eax, 1 */ eax = 0x1u;
  /* 5b9709 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b970a add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b970d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5b9660u); RC_RETCHK(esi, 0x5b9660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5b970e:
  /* 5b970e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b9710 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9711 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9714 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5b9660u); RC_RETCHK(esi, 0x5b9660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5b9715:
  /* 5b9715 fld dword ptr [esp + 0xc] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9719 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b971a fmul st(1) */ s3 = s3 * s2;
  /* 5b971c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5b971e fld st(3) */ s4 = (s0);
  /* 5b9720 fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9724 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b9726 fld st(2) */ s4 = (s1);
  /* 5b9728 fmul dword ptr [esp + 0xc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b972c faddp st(1) */ s3 = s3 + s4; ;
  /* 5b972e fadd st(0), st(0) */ s3 = s3 + s3;
  /* 5b9730 fst dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s3);
  /* 5b9734 fmul dword ptr [esp + 0x34] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5b9738 fld st(1) */ s4 = (s2);
  /* 5b973a fmul st(2) */ s4 = s4 * s2;
  /* 5b973c fld st(3) */ s5 = (s1);
  /* 5b973e fmul st(4) */ s5 = s5 * s1;
  /* 5b9740 faddp st(1) */ s4 = s4 + s5; ;
  /* 5b9742 fld st(4) */ s5 = (s0);
  /* 5b9744 fmul st(5) */ s5 = s5 * s0;
  /* 5b9746 faddp st(1) */ s4 = s4 + s5; ;
  /* 5b9748 fld dword ptr [esp + 0x3c] */ s5 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 5b974c fmul dword ptr [esp + 0x3c] */ s5 = s5 * (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 5b9750 fsubp st(1) */ s4 = s4 - s5; ;
  /* 5b9752 fmul dword ptr [esp + 0x30] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 5b9756 fmul dword ptr [0x871bdc] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(0x871bdcu));
  /* 5b975c fsubp st(1) */ s3 = s3 - s4; ;
  /* 5b975e fst dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3);
  /* 5b9762 fstp st(3) */ s0 = s3; ;
  /* 5b9764 fstp st(0) */ s2 = s2; ;
  /* 5b9766 fstp st(0) */ s1 = s1; ;
  /* 5b9768 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b976e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9770 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9773 jne 0x5b9899 */ if (!zf) { goto L_5b9899; }
  /* 5b9779 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5b977d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b977e fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 5b9784 mov ebx, dword ptr [esp + 0x44] */ ebx = LD32((uint32_t)(esp + 0x44u));
  /* 5b9788 fld dword ptr [esp + 0x3c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 5b978c fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5b978e fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5b9792 fadd st(0), st(0) */ s2 = s2 + s2;
  /* 5b9794 fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 5b979a fld st(2) */ s3 = (s0);
  /* 5b979c fsub st(2) */ s3 = s3 - s1;
  /* 5b979e fmul st(1) */ s3 = s3 * s2;
  /* 5b97a0 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s3); ;
  /* 5b97a4 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b97a6 fadd st(2) */ s2 = s2 + s0;
  /* 5b97a8 fmul st(1) */ s2 = s2 * s1;
  /* 5b97aa fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s2); ;
  /* 5b97ae fstp st(0) */ s1 = s1; ;
  /* 5b97b0 fstp st(0) */ s0 = s0; ;
  /* 5b97b2 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5b97b6 fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 5b97bc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b97be test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b97c1 jne 0x5b9825 */ if (!zf) { goto L_5b9825; }
  /* 5b97c3 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5b97c7 fcomp dword ptr [0x8912d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8912d8u))); ;
  /* 5b97cd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b97cf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b97d2 jp 0x5b9825 */ if (pf) { goto L_5b9825; }
  /* 5b97d4 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b97d8 mov edx, ebx */ edx = ebx;
  /* 5b97da fmul dword ptr [esp + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5b97de mov edi, 1 */ edi = 0x1u;
  /* 5b97e3 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b97e7 fmul dword ptr [esp + 0x38] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5b97eb fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b97ef fmul dword ptr [esp + 0x38] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 5b97f3 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 5b97f7 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5b97f9 fadd dword ptr [esi] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi));
  /* 5b97fb fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 5b97ff mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5b9803 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b9806 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5b980a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b980e fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 5b9812 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 5b9815 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 5b9817 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 5b981a fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 5b981e mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5b9822 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_5b9825:
  /* 5b9825 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5b9829 fcomp dword ptr [0x87e6ec] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e6ecu))); ;
  /* 5b982f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9831 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9834 jne 0x5b9898 */ if (!zf) { goto L_5b9898; }
  /* 5b9836 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 5b983a fcomp dword ptr [0x8912d8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8912d8u))); ;
  /* 5b9840 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9842 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9845 jp 0x5b9898 */ if (pf) { goto L_5b9898; }
  /* 5b9847 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 5b984b fsub dword ptr [esp + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 5b984f fabs  */ s0 = fabs((double)(s0));
  /* 5b9851 fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b9857 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9859 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b985c jnp 0x5b9898 */ if (!pf) { goto L_5b9898; }
  /* 5b985e mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 5b9862 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9863 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 5b9867 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b9868 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 5b986c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b986d call 0x4017f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(42)) { c->esp -= 4; ST32(c->esp, 0x5b9872u); fi_4017f0(c); RC_CHECKRET(0x5b9872u, 0x4017f0u, 0x5b9872u); } else rc_native(c, 0x4017f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5b986du); }
  /* 5b9872 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9873 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5b9877 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9878 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9879 call 0x401790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(40)) { c->esp -= 4; ST32(c->esp, 0x5b987eu); f_401790(c); RC_CHECKRET(0x5b987eu, 0x401790u, 0x5b987eu); } else rc_native(c, 0x401790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5b9879u); }
  /* 5b987e lea edx, [edi + edi*2] */ edx = (uint32_t)(edi + edi*2);
  /* 5b9881 lea ecx, [ebx + edx*4] */ ecx = (uint32_t)(ebx + edx*4);
  /* 5b9884 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 5b9886 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 5b9888 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b988b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5b988e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 5b9891 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9894 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5b9897 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5b9898:
  /* 5b9898 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5b9899:
  /* 5b9899 mov eax, edi */ eax = edi;
  /* 5b989b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b989c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b989d add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b98a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5b9660u); RC_RETCHK(esi, 0x5b9660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5b98b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11518);
  /* 5b98b0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b98b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b98b0u); RC_RETCHK(edx, 0x5b98b0u); RC_RETCHK(ebx, 0x5b98b0u); RC_RETCHK(ebp, 0x5b98b0u); RC_RETCHK(esi, 0x5b98b0u); RC_RETCHK(edi, 0x5b98b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5b98c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11519);
  /* 5b98c0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b98c3 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5b98c7 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b98cb fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b98cd fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b98cf fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 5b98d2 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b98d5 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b98d8 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5b98dc fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b98df fsub dword ptr [ecx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b98e2 fld st(0) */ s1 = (s0);
  /* 5b98e4 fmul st(1) */ s1 = s1 * s0;
  /* 5b98e6 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b98ea fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b98ee faddp st(1) */ s1 = s1 + s2; ;
  /* 5b98f0 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b98f3 fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5b98f6 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b98f8 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5b98fa fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 5b98fe fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9904 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9906 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9909 jne 0x5b9929 */ if (!zf) { goto L_5b9929; }
  /* 5b990b fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5b9911 fdiv dword ptr [esp + 0x24] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9915 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b9918 fmul st(1) */ s2 = s2 * s1;
  /* 5b991a fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5b991d fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9921 fmul st(1) */ s2 = s2 * s1;
  /* 5b9923 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b9927 fmulp st(1) */ s0 = s0 * s1; ;
L_5b9929:
  /* 5b9929 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5b992d fld dword ptr [edx] */ s1 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 5b992f fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9931 fld dword ptr [edx + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b9934 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9937 fld dword ptr [edx + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(edx + 0x8u)));
  /* 5b993a fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b993d fmul st(3) */ s3 = s3 * s0;
  /* 5b993f fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5b9941 fmul dword ptr [esp + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b9945 faddp st(1) */ s2 = s2 + s3; ;
  /* 5b9947 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b9949 fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5b994c faddp st(1) */ s1 = s1 + s2; ;
  /* 5b994e fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9954 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b9956 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9959 jp 0x5b9965 */ if (pf) { goto L_5b9965; }
  /* 5b995b fstp st(0) */ s1 = s1; ;
  /* 5b995d fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9963 jmp 0x5b9976 */ goto L_5b9976;
L_5b9965:
  /* 5b9965 fcom dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9969 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b996b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b996e jne 0x5b9976 */ if (!zf) { goto L_5b9976; }
  /* 5b9970 fstp st(0) */ s1 = s1; ;
  /* 5b9972 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
L_5b9976:
  /* 5b9976 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b9979 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5b997d fmul st(1) */ s2 = s2 * s1;
  /* 5b997f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9980 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 5b9984 fld dword ptr [esp + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b9988 fmul st(1) */ s2 = s2 * s1;
  /* 5b998a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5b998e fmulp st(1) */ s0 = s0 * s1; ;
  /* 5b9990 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9994 fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9996 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5b999a mov esi, dword ptr [esp + 4] */ esi = LD32((uint32_t)(esp + 0x4u));
  /* 5b999e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b99a2 fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b99a5 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5b99a9 fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b99ac mov ecx, eax */ ecx = eax;
  /* 5b99ae mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 5b99b0 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5b99b4 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5b99b8 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 5b99bb mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5b99bf mov dword ptr [ecx + 8], esi */ ST32((uint32_t)(ecx + 0x8u), esi);
  /* 5b99c2 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b99c4 fsub dword ptr [edx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx));
  /* 5b99c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b99c7 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b99ca fsub dword ptr [edx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5b99cd fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b99d0 fsub dword ptr [edx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5b99d3 fld st(0) */ s3 = (s2);
  /* 5b99d5 fmul st(1) */ s3 = s3 * s2;
  /* 5b99d7 fld st(2) */ s4 = (s1);
  /* 5b99d9 fmul st(3) */ s4 = s4 * s1;
  /* 5b99db faddp st(1) */ s3 = s3 + s4; ;
  /* 5b99dd fld st(3) */ s4 = (s0);
  /* 5b99df fmul st(4) */ s4 = s4 * s0;
  /* 5b99e1 faddp st(1) */ s3 = s3 + s4; ;
  /* 5b99e3 fstp st(3) */ s0 = s3; ;
  /* 5b99e5 fstp st(0) */ s2 = s2; ;
  /* 5b99e7 fstp st(0) */ s1 = s1; ;
  /* 5b99e9 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b99ec ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b98c0u); RC_RETCHK(ebp, 0x5b98c0u); RC_RETCHK(edi, 0x5b98c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_5b99f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11520);
  /* 5b99f0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b99f3 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5b99f7 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5b99fb fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b99fd fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b99ff mov dl, 1 */ edx = (edx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9a01 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 5b9a04 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b9a07 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9a0a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5b9a0e fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b9a11 fsub dword ptr [ecx + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b9a14 fld st(0) */ s1 = (s0);
  /* 5b9a16 fmul st(1) */ s1 = s1 * s0;
  /* 5b9a18 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9a1c fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b9a20 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b9a22 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b9a25 fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5b9a28 faddp st(1) */ s1 = s1 + s2; ;
  /* 5b9a2a fsqrt  */ s1 = rc_fsqrt(s1);
  /* 5b9a2c fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 5b9a30 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9a36 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9a38 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9a3b jne 0x5b9a5b */ if (!zf) { goto L_5b9a5b; }
  /* 5b9a3d fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5b9a43 fdiv dword ptr [esp + 0x24] */ s1 = s1 / (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9a47 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b9a4a fmul st(1) */ s2 = s2 * s1;
  /* 5b9a4c fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5b9a4f fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9a53 fmul st(1) */ s2 = s2 * s1;
  /* 5b9a55 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5b9a59 fmulp st(1) */ s0 = s0 * s1; ;
L_5b9a5b:
  /* 5b9a5b mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5b9a5f fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5b9a61 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9a63 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5b9a66 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9a69 fld dword ptr [eax + 8] */ s3 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5b9a6c fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b9a6f fmul st(3) */ s3 = s3 * s0;
  /* 5b9a71 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 5b9a73 fmul dword ptr [esp + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5b9a77 faddp st(1) */ s2 = s2 + s3; ;
  /* 5b9a79 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 5b9a7b fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5b9a7e faddp st(1) */ s1 = s1 + s2; ;
  /* 5b9a80 fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9a86 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b9a88 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9a8b jp 0x5b9a97 */ if (pf) { goto L_5b9a97; }
  /* 5b9a8d fstp st(0) */ s1 = s1; ;
  /* 5b9a8f fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9a95 jmp 0x5b9aa8 */ goto L_5b9aa8;
L_5b9a97:
  /* 5b9a97 fcom dword ptr [esp + 0x24] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9a9b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5b9a9d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9aa0 jne 0x5b9aaa */ if (!zf) { goto L_5b9aaa; }
  /* 5b9aa2 fstp st(0) */ s1 = s1; ;
  /* 5b9aa4 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
L_5b9aa8:
  /* 5b9aa8 xor dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_5b9aaa:
  /* 5b9aaa mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5b9aae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9ab0 je 0x5b9afb */ if (zf) { goto L_5b9afb; }
  /* 5b9ab2 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5b9ab5 fmul st(1) */ s2 = s2 * s1;
  /* 5b9ab7 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s2); ;
  /* 5b9abb fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5b9abf fmul st(1) */ s2 = s2 * s1;
  /* 5b9ac1 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 5b9ac5 fmulp st(1) */ s0 = s0 * s1; ;
  /* 5b9ac7 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9acb fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9acd fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 5b9ad0 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9ad4 fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9ad7 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5b9adb fadd dword ptr [ecx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5b9ade mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 5b9ae1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5b9ae3 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5b9ae7 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5b9aea fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5b9aee mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5b9af2 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5b9af5 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5b9af7 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9afa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b99f0u); RC_RETCHK(ebp, 0x5b99f0u); RC_RETCHK(esi, 0x5b99f0u); RC_RETCHK(edi, 0x5b99f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5b9afb:
  /* 5b9afb fstp st(0) */ s1 = s1; ;
  /* 5b9afd mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5b9aff fstp st(0) */ s0 = s0; ;
  /* 5b9b01 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9b04 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b99f0u); RC_RETCHK(ebp, 0x5b99f0u); RC_RETCHK(esi, 0x5b99f0u); RC_RETCHK(edi, 0x5b99f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5b9b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11521);
  /* 5b9b10 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9b13 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 5b9b17 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b9b19 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b9b1c mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 5b9b20 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 5b9b23 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b9b25 mov dword ptr [esp + 4], edx */ ST32((uint32_t)(esp + 0x4u), edx);
  /* 5b9b29 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b9b2c mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 5b9b30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9b31 mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
  /* 5b9b35 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 5b9b39 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 5b9b3b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 5b9b3f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5b9b42 mov eax, esi */ eax = esi;
  /* 5b9b44 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b9b46 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 5b9b4a sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b9b4c lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5b9b50 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b9b52 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9b53 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 5b9b57 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 5b9b5b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b9b5c lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5b9b60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9b61 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 5b9b65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9b66 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 5b9b6e mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5b9b76 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 5b9b7e call 0x5b99f0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11520)) { c->esp -= 4; ST32(c->esp, 0x5b9b83u); f_5b99f0(c); RC_CHECKRET(0x5b9b83u, 0x5b99f0u, 0x5b9b83u); } else rc_native(c, 0x5b99f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b9b83 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9b86 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9b88 je 0x5b9b97 */ if (zf) { goto L_5b9b97; }
  /* 5b9b8a mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5b9b8e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9b92 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 5b9b94 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
L_5b9b97:
  /* 5b9b97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9b98 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9b9b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9b10u); RC_RETCHK(ebp, 0x5b9b10u); RC_RETCHK(esi, 0x5b9b10u); RC_RETCHK(edi, 0x5b9b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_5b9ba0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11522);
  /* 5b9ba0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9ba3 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5b9ba7 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 5b9ba9 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5b9bad fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9baf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9bb0 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 5b9bb4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b9bb5 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 5b9bb9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5b9bbd fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b9bbf fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 5b9bc1 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5b9bc5 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5b9bc9 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9bcf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9bd1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9bd4 jp 0x5b9bdc */ if (pf) { goto L_5b9bdc; }
  /* 5b9bd6 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 5b9bd8 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b9bda jmp 0x5b9be0 */ goto L_5b9be0;
L_5b9bdc:
  /* 5b9bdc fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 5b9bde mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
L_5b9be0:
  /* 5b9be0 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5b9be4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5b9be8 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9bee fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9bf0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9bf3 jne 0x5b9c17 */ if (!zf) { goto L_5b9c17; }
  /* 5b9bf5 fcomp dword ptr [edi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi))); ;
  /* 5b9bf7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9bf9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9bfc jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c02 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b9c04 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c08 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c0a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c0d jp 0x5b9c35 */ if (pf) { goto L_5b9c35; }
  /* 5b9c0f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9c10 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9c12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9c13 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9c16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9c17:
  /* 5b9c17 fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 5b9c19 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c1b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c1e jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c24 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5b9c26 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c2a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c2c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c2f jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
L_5b9c35:
  /* 5b9c35 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b9c38 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9c3b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5b9c3f fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9c42 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 5b9c45 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5b9c49 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9c4d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9c53 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c55 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c58 jp 0x5b9c66 */ if (pf) { goto L_5b9c66; }
  /* 5b9c5a mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 5b9c5d fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b9c60 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5b9c64 jmp 0x5b9c70 */ goto L_5b9c70;
L_5b9c66:
  /* 5b9c66 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5b9c69 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b9c6c mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
L_5b9c70:
  /* 5b9c70 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9c74 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9c7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9c7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c7f jne 0x5b9ca5 */ if (!zf) { goto L_5b9ca5; }
  /* 5b9c81 fcomp dword ptr [edi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi + 0x4u))); ;
  /* 5b9c84 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c86 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c89 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c8f fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9c92 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c98 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c9b jp 0x5b9cc5 */ if (pf) { goto L_5b9cc5; }
  /* 5b9c9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9c9e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9ca0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9ca1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9ca4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9ca5:
  /* 5b9ca5 fcomp dword ptr [esi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x4u))); ;
  /* 5b9ca8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9caa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9cad jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9cb3 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5b9cb6 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9cba fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9cbc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9cbf jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
L_5b9cc5:
  /* 5b9cc5 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b9cc7 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b9cc9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5b9ccd fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b9cd0 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b9cd3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5b9cd7 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b9cdb fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b9cdf fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9ce3 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9ce7 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9ce9 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5b9ced fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9cf1 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9cf5 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9cf9 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9cfd fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9cff fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0);
  /* 5b9d03 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d09 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d0f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d15 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d18 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d1a jne 0x5b9d3c */ if (!zf) { goto L_5b9d3c; }
  /* 5b9d1c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d1f jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9d25 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d29 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d2d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d2f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d32 jne 0x5b9d58 */ if (!zf) { goto L_5b9d58; }
  /* 5b9d34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9d35 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9d37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9d38 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9d3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9d3c:
  /* 5b9d3c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d3f je 0x5b9f1c */ if (zf) { goto L_5b9f1c; }
  /* 5b9d45 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d49 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d4d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d4f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d52 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
L_5b9d58:
  /* 5b9d58 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9d5c fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9d60 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b9d64 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9d68 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9d6a fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9d6e fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d74 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d76 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9d7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d7f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d81 jne 0x5b9d9f */ if (!zf) { goto L_5b9d9f; }
  /* 5b9d83 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d86 jnp 0x5b9f1a */ if (!pf) { goto L_5b9f1a; }
  /* 5b9d8c fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d90 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d92 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d95 jne 0x5b9db7 */ if (!zf) { goto L_5b9db7; }
  /* 5b9d97 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9d98 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9d9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9d9b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9d9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9d9f:
  /* 5b9d9f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9da2 je 0x5b9f1a */ if (zf) { goto L_5b9f1a; }
  /* 5b9da8 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9dac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9dae test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9db1 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
L_5b9db7:
  /* 5b9db7 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9dbb fabs  */ s0 = fabs((double)(s0));
  /* 5b9dbd fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b9dc3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9dc5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9dc8 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9dce mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9dd2 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9dd4 je 0x5b9f12 */ if (zf) { goto L_5b9f12; }
  /* 5b9dda fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9dde fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9de2 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9de8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9dea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ded jne 0x5b9e00 */ if (!zf) { goto L_5b9e00; }
  /* 5b9def fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9df3 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9df9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9dfb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9dfe je 0x5b9e42 */ if (zf) { goto L_5b9e42; }
L_5b9e00:
  /* 5b9e00 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e06 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e08 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e0b jp 0x5b9e1e */ if (pf) { goto L_5b9e1e; }
  /* 5b9e0d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e11 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9e17 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e19 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e1c jnp 0x5b9e42 */ if (!pf) { goto L_5b9e42; }
L_5b9e1e:
  /* 5b9e1e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e24 fld st(1) */ s2 = (s0);
  /* 5b9e26 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9e28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e2a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e2d jp 0x5b9e4e */ if (pf) { goto L_5b9e4e; }
  /* 5b9e2f fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e35 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e39 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9e3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e3d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e40 jp 0x5b9e4e */ if (pf) { goto L_5b9e4e; }
L_5b9e42:
  /* 5b9e42 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e46 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5b9e4c jmp 0x5b9e58 */ goto L_5b9e58;
L_5b9e4e:
  /* 5b9e4e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e52 fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
L_5b9e58:
  /* 5b9e58 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5b9e5e fdiv dword ptr [esp + 0x20] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b9e62 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 5b9e66 fadd st(1) */ s1 = s1 + s0;
  /* 5b9e68 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9e6c fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9e6e fstp dword ptr [edx] */ STF32((uint32_t)(edx), s1); ;
  /* 5b9e70 fstp st(0) */ s0 = s0; ;
  /* 5b9e72 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9e76 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9e7a fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e82 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e85 jne 0x5b9e98 */ if (!zf) { goto L_5b9e98; }
  /* 5b9e87 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e8b fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9e91 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e93 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e96 je 0x5b9eda */ if (zf) { goto L_5b9eda; }
L_5b9e98:
  /* 5b9e98 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e9e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ea0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ea3 jp 0x5b9eb6 */ if (pf) { goto L_5b9eb6; }
  /* 5b9ea5 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ea9 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9eaf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9eb1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9eb4 jnp 0x5b9eda */ if (!pf) { goto L_5b9eda; }
L_5b9eb6:
  /* 5b9eb6 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9ebc fld st(1) */ s2 = (s0);
  /* 5b9ebe fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9ec0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ec2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ec5 jp 0x5b9efa */ if (pf) { goto L_5b9efa; }
  /* 5b9ec7 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9ecd fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ed1 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9ed3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ed5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ed8 jp 0x5b9efa */ if (pf) { goto L_5b9efa; }
L_5b9eda:
  /* 5b9eda fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ede pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9edf fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5b9ee5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9ee7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9ee8 fadd st(1) */ s1 = s1 + s0;
  /* 5b9eea fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b9eee fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9ef1 fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 5b9ef4 fstp st(0) */ s0 = s0; ;
  /* 5b9ef6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9ef9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9efa:
  /* 5b9efa fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9efe fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 5b9f04 fadd st(1) */ s1 = s1 + s0;
  /* 5b9f06 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9f0a fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9f0d fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 5b9f10 fstp st(0) */ s0 = s0; ;
L_5b9f12:
  /* 5b9f12 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9f13 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9f16 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9f1a:
  /* 5b9f1a fstp st(0) */ s0 = s0; ;
L_5b9f1c:
  /* 5b9f1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9f1d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9f1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9f20 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f23 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9ba0u); RC_RETCHK(ebp, 0x5b9ba0u); RC_RETCHK(esi, 0x5b9ba0u); RC_RETCHK(edi, 0x5b9ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5b9be4(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 2 leaves 0 */ s1 = ST(0); FPOP(); s0 = ST(0); FPOP(); 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11523);
  /* 5b9be4 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 5b9be8 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9bee fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9bf0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9bf3 jne 0x5b9c17 */ if (!zf) { goto L_5b9c17; }
  /* 5b9bf5 fcomp dword ptr [edi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi))); ;
  /* 5b9bf7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9bf9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9bfc jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c02 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5b9c04 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c08 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c0a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c0d jp 0x5b9c35 */ if (pf) { goto L_5b9c35; }
  /* 5b9c0f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9c10 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9c12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9c13 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9c16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9c17:
  /* 5b9c17 fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 5b9c19 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c1b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c1e jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c24 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 5b9c26 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c2a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c2c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c2f jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  goto L_5b9c35;
L_5b9c35:
  /* 5b9c35 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b9c38 fsub dword ptr [ecx + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9c3b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 5b9c3f fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9c42 fsub dword ptr [edi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 5b9c45 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5b9c49 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9c4d fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9c53 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c55 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c58 jp 0x5b9c66 */ if (pf) { goto L_5b9c66; }
  /* 5b9c5a mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 5b9c5d fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b9c60 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 5b9c64 jmp 0x5b9c70 */ goto L_5b9c70;
L_5b9c66:
  /* 5b9c66 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5b9c69 fld dword ptr [edx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x4u)));
  /* 5b9c6c mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  goto L_5b9c70;
L_5b9c70:
  /* 5b9c70 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9c74 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9c7a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9c7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c7f jne 0x5b9ca5 */ if (!zf) { goto L_5b9ca5; }
  /* 5b9c81 fcomp dword ptr [edi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi + 0x4u))); ;
  /* 5b9c84 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c86 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c89 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9c8f fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5b9c92 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9c96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9c98 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9c9b jp 0x5b9cc5 */ if (pf) { goto L_5b9cc5; }
  /* 5b9c9d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9c9e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9ca0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9ca1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9ca4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9ca5:
  /* 5b9ca5 fcomp dword ptr [esi + 4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x4u))); ;
  /* 5b9ca8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9caa test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9cad jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9cb3 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 5b9cb6 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9cba fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9cbc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9cbf jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  goto L_5b9cc5;
L_5b9cc5:
  /* 5b9cc5 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5b9cc7 fsub dword ptr [esi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi));
  /* 5b9cc9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 5b9ccd fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5b9cd0 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 5b9cd3 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5b9cd7 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b9cdb fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 5b9cdf fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9ce3 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9ce7 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9ce9 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 5b9ced fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9cf1 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9cf5 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5b9cf9 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9cfd fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9cff fst dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0);
  /* 5b9d03 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d09 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d0f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d15 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d18 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d1a jne 0x5b9d3c */ if (!zf) { goto L_5b9d3c; }
  /* 5b9d1c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d1f jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9d25 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d29 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d2d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d2f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d32 jne 0x5b9d58 */ if (!zf) { goto L_5b9d58; }
  /* 5b9d34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9d35 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9d37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9d38 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9d3b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9d3c:
  /* 5b9d3c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d3f je 0x5b9f1c */ if (zf) { goto L_5b9f1c; }
  /* 5b9d45 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9d49 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d4d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d4f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d52 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  goto L_5b9d58;
L_5b9d58:
  /* 5b9d58 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5b9d5c fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9d60 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b9d64 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9d68 fsubp st(1) */ s0 = s0 - s1; ;
  /* 5b9d6a fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9d6e fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9d74 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d76 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9d7c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d7f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9d81 jne 0x5b9d9f */ if (!zf) { goto L_5b9d9f; }
  /* 5b9d83 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d86 jnp 0x5b9f1a */ if (!pf) { goto L_5b9f1a; }
  /* 5b9d8c fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9d90 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9d92 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9d95 jne 0x5b9db7 */ if (!zf) { goto L_5b9db7; }
  /* 5b9d97 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9d98 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9d9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9d9b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9d9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9d9f:
  /* 5b9d9f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9da2 je 0x5b9f1a */ if (zf) { goto L_5b9f1a; }
  /* 5b9da8 fcomp dword ptr [esp + 0x20] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x20u))); ;
  /* 5b9dac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9dae test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9db1 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  goto L_5b9db7;
L_5b9db7:
  /* 5b9db7 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9dbb fabs  */ s0 = fabs((double)(s0));
  /* 5b9dbd fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5b9dc3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9dc5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9dc8 jnp 0x5b9f1c */ if (!pf) { goto L_5b9f1c; }
  /* 5b9dce mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 5b9dd2 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9dd4 je 0x5b9f12 */ if (zf) { goto L_5b9f12; }
  /* 5b9dda fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9dde fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5b9de2 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9de8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9dea test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ded jne 0x5b9e00 */ if (!zf) { goto L_5b9e00; }
  /* 5b9def fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9df3 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9df9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9dfb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9dfe je 0x5b9e42 */ if (zf) { goto L_5b9e42; }
L_5b9e00:
  /* 5b9e00 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e06 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e08 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e0b jp 0x5b9e1e */ if (pf) { goto L_5b9e1e; }
  /* 5b9e0d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e11 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9e17 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e19 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e1c jnp 0x5b9e42 */ if (!pf) { goto L_5b9e42; }
L_5b9e1e:
  /* 5b9e1e fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e24 fld st(1) */ s2 = (s0);
  /* 5b9e26 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9e28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e2a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e2d jp 0x5b9e4e */ if (pf) { goto L_5b9e4e; }
  /* 5b9e2f fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e35 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e39 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9e3b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e3d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e40 jp 0x5b9e4e */ if (pf) { goto L_5b9e4e; }
L_5b9e42:
  /* 5b9e42 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e46 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5b9e4c jmp 0x5b9e58 */ goto L_5b9e58;
L_5b9e4e:
  /* 5b9e4e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e52 fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  goto L_5b9e58;
L_5b9e58:
  /* 5b9e58 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5b9e5e fdiv dword ptr [esp + 0x20] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b9e62 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 5b9e66 fadd st(1) */ s1 = s1 + s0;
  /* 5b9e68 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9e6c fadd dword ptr [ecx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 5b9e6e fstp dword ptr [edx] */ STF32((uint32_t)(edx), s1); ;
  /* 5b9e70 fstp st(0) */ s0 = s0; ;
  /* 5b9e72 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 5b9e76 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5b9e7a fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e82 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e85 jne 0x5b9e98 */ if (!zf) { goto L_5b9e98; }
  /* 5b9e87 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9e8b fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9e91 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9e93 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9e96 je 0x5b9eda */ if (zf) { goto L_5b9eda; }
L_5b9e98:
  /* 5b9e98 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9e9e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ea0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ea3 jp 0x5b9eb6 */ if (pf) { goto L_5b9eb6; }
  /* 5b9ea5 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ea9 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9eaf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9eb1 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9eb4 jnp 0x5b9eda */ if (!pf) { goto L_5b9eda; }
L_5b9eb6:
  /* 5b9eb6 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9ebc fld st(1) */ s2 = (s0);
  /* 5b9ebe fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9ec0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ec2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ec5 jp 0x5b9efa */ if (pf) { goto L_5b9efa; }
  /* 5b9ec7 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5b9ecd fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ed1 fucompp  */ FCMP(s2, s1); ; ;
  /* 5b9ed3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5b9ed5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ed8 jp 0x5b9efa */ if (pf) { goto L_5b9efa; }
L_5b9eda:
  /* 5b9eda fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9ede pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9edf fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5b9ee5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9ee7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9ee8 fadd st(1) */ s1 = s1 + s0;
  /* 5b9eea fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5b9eee fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9ef1 fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 5b9ef4 fstp st(0) */ s0 = s0; ;
  /* 5b9ef6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9ef9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9efa:
  /* 5b9efa fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5b9efe fmul dword ptr [0x87e988] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87e988u));
  /* 5b9f04 fadd st(1) */ s1 = s1 + s0;
  /* 5b9f06 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5b9f0a fadd dword ptr [ecx + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5b9f0d fstp dword ptr [edx + 4] */ STF32((uint32_t)(edx + 0x4u), s1); ;
  /* 5b9f10 fstp st(0) */ s0 = s0; ;
L_5b9f12:
  /* 5b9f12 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9f13 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5b9f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9f16 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f19 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5b9f1a:
  /* 5b9f1a fstp st(0) */ s0 = s0; ;
  goto L_5b9f1c;
L_5b9f1c:
  /* 5b9f1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9f1d xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5b9f1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9f20 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f23 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5b9be4u); RC_RETCHK(ebx, 0x5b9be4u); RC_RETCHK(ebp, 0x5b9be4u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5b9f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11524);
  /* 5b9f30 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f33 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b9f34 mov ebx, dword ptr [esp + 0x6c] */ ebx = LD32((uint32_t)(esp + 0x6cu));
  /* 5b9f38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9f39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b9f3a sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f3d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5b9f3f mov ecx, 0xc */ ecx = 0xcu;
  /* 5b9f44 lea edi, [esp + 0x40] */ edi = (uint32_t)(esp + 0x40u);
  /* 5b9f48 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 5b9f4a mov eax, dword ptr [esp + 0xb4] */ eax = LD32((uint32_t)(esp + 0xb4u));
  /* 5b9f51 mov edi, esp */ edi = esp;
  /* 5b9f53 mov ecx, 0xd */ ecx = 0xdu;
  /* 5b9f58 lea esi, [esp + 0x70] */ esi = (uint32_t)(esp + 0x70u);
  /* 5b9f5c rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5b9f5e mov ecx, dword ptr [esp + 0xb0] */ ecx = LD32((uint32_t)(esp + 0xb0u));
  /* 5b9f65 mov edi, dword ptr [esp + 0xac] */ edi = LD32((uint32_t)(esp + 0xacu));
  /* 5b9f6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9f6d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9f6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b9f6f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b9f70 call 0x5333c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8790)) { c->esp -= 4; ST32(c->esp, 0x5b9f75u); f_5333c0(c); RC_CHECKRET(0x5b9f75u, 0x5333c0u, 0x5b9f75u); } else rc_native(c, 0x5333c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5b9f75 mov ecx, dword ptr [esp + 0xc8] */ ecx = LD32((uint32_t)(esp + 0xc8u));
  /* 5b9f7c mov esi, eax */ esi = eax;
  /* 5b9f7e mov eax, dword ptr [esp + 0xcc] */ eax = LD32((uint32_t)(esp + 0xccu));
  /* 5b9f85 lea edx, [esp + 0x50] */ edx = (uint32_t)(esp + 0x50u);
  /* 5b9f89 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5b9f8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5b9f8b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5b9f8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5b9f8d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5b9f8e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5b9f8f call 0x533660 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8792)) { c->esp -= 4; ST32(c->esp, 0x5b9f94u); f_533660(c); RC_CHECKRET(0x5b9f94u, 0x533660u, 0x5b9f94u); } else rc_native(c, 0x533660u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5b9f94 add esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9f97 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9f99 mov ecx, esi */ ecx = esi;
  /* 5b9f9b je 0x5b9fb5 */ if (zf) { goto L_5b9fb5; }
  /* 5b9f9d mov esi, dword ptr [0x922178] */ esi = LD32((uint32_t)(0x922178u));
L_5b9fa3:
  /* 5b9fa3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5b9fa5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5b9fa7 mov dword ptr [ecx], esi */ ST32((uint32_t)(ecx), esi);
  /* 5b9fa9 mov esi, ecx */ esi = ecx;
  /* 5b9fab mov dword ptr [0x922178], esi */ ST32((uint32_t)(0x922178u), esi);
  /* 5b9fb1 mov ecx, edx */ ecx = edx;
  /* 5b9fb3 jne 0x5b9fa3 */ if (!zf) { BARRIER; goto L_5b9fa3; }
L_5b9fb5:
  /* 5b9fb5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9fb7 je 0x5b9fd5 */ if (zf) { goto L_5b9fd5; }
  /* 5b9fb9 mov cl, byte ptr [esp + 0x30] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x30u))) & 0xffu) << 0);
  /* 5b9fbd mov edx, dword ptr [esp + 0x8c] */ edx = LD32((uint32_t)(esp + 0x8cu));
  /* 5b9fc4 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9fc6 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 5b9fca jne 0x5b9fd3 */ if (!zf) { goto L_5b9fd3; }
  /* 5b9fcc mov edx, dword ptr [esp + 0x90] */ edx = LD32((uint32_t)(esp + 0x90u));
L_5b9fd3:
  /* 5b9fd3 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
L_5b9fd5:
  /* 5b9fd5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5b9fd6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5b9fd7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5b9fd8 add esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9fdb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5b9f30u); RC_RETCHK(esi, 0x5b9f30u); RC_RETCHK(edi, 0x5b9f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5b9fe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11525);
  /* 5b9fe0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5b9fe4 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5b9fe7 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5b9fed fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5b9fef test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5b9ff2 jnp 0x5ba08e */ if (!pf) { goto L_5ba08e; }
  /* 5b9ff8 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5b9ffc fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5ba002 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5ba004 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba007 jnp 0x5ba08e */ if (!pf) { goto L_5ba08e; }
  /* 5ba00d mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5ba011 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5ba013 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5ba017 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 5ba019 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 5ba01c fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 5ba01f fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 5ba022 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 5ba026 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 5ba029 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2);
  /* 5ba02d fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 5ba031 fld st(2) */ s3 = (s0);
  /* 5ba033 fmul st(3) */ s3 = s3 * s0;
  /* 5ba035 faddp st(1) */ s2 = s2 + s3; ;
  /* 5ba037 fld st(1) */ s3 = (s1);
  /* 5ba039 fmul st(2) */ s3 = s3 * s1;
  /* 5ba03b faddp st(1) */ s2 = s2 + s3; ;
  /* 5ba03d fsqrt  */ s2 = rc_fsqrt(s2);
  /* 5ba03f fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5ba043 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5ba049 fdiv dword ptr [esp + 4] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5ba04d fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5ba050 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5ba052 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5ba055 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 5ba059 fmul dword ptr [esp] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5ba05c fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba060 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5ba063 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 5ba066 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 5ba068 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 5ba06b faddp st(1) */ s0 = s0 + s1; ;
  /* 5ba06d fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5ba071 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 5ba073 faddp st(1) */ s0 = s0 + s1; ;
  /* 5ba075 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5ba079 fmul dword ptr [0x870d44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5ba07f fcos  */ s1 = rc_fcos(s1);
  /* 5ba081 fld st(1) */ s2 = (s0);
  /* 5ba083 fcompp  */ FCMP(s2, s1); ; ;
  /* 5ba085 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ba087 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba08a jp 0x5ba094 */ if (pf) { goto L_5ba094; }
  /* 5ba08c fstp st(0) */ s0 = s0; ;
L_5ba08e:
  /* 5ba08e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ba090 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba093 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5b9fe0u); RC_RETCHK(ebx, 0x5b9fe0u); RC_RETCHK(ebp, 0x5b9fe0u); RC_RETCHK(esi, 0x5b9fe0u); RC_RETCHK(edi, 0x5b9fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5ba094:
  /* 5ba094 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ba098 fmul st(1) */ s1 = s1 * s0;
  /* 5ba09a fcomp dword ptr [esp + 0x28] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 5ba09e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ba0a0 fstp st(0) */ s0 = s0; ;
  /* 5ba0a2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba0a5 je 0x5ba08e */ if (zf) { BARRIER; goto L_5ba08e; }
  /* 5ba0a7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ba0a9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba0ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5b9fe0u); RC_RETCHK(ebx, 0x5b9fe0u); RC_RETCHK(ebp, 0x5b9fe0u); RC_RETCHK(esi, 0x5b9fe0u); RC_RETCHK(edi, 0x5b9fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ba0b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11526);
  /* 5ba0b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba0b3 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 5ba0b7 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5ba0bb fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5ba0bd fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 5ba0c0 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 5ba0c4 fld dword ptr [ecx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5ba0c7 fsub dword ptr [eax + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 5ba0ca fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 5ba0ce fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5ba0d1 fsub dword ptr [eax + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 5ba0d4 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 5ba0d8 fmul dword ptr [eax + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 5ba0db fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba0df fmul dword ptr [eax + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 5ba0e2 faddp st(1) */ s0 = s0 + s1; ;
  /* 5ba0e4 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5ba0e8 fmul dword ptr [eax + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 5ba0eb faddp st(1) */ s0 = s0 + s1; ;
  /* 5ba0ed fld st(0) */ s1 = (s0);
  /* 5ba0ef fmul dword ptr [eax + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 5ba0f2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 5ba0f5 fld st(0) */ s1 = (s0);
  /* 5ba0f7 fmul dword ptr [eax + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 5ba0fa fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5ba0fe fld st(0) */ s1 = (s0);
  /* 5ba100 fmul dword ptr [eax + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 5ba103 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 5ba107 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5ba10b fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ba10f fmul dword ptr [esp + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5ba113 faddp st(1) */ s1 = s1 + s2; ;
  /* 5ba115 fld dword ptr [esp] */ s2 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ba118 fmul dword ptr [esp] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp));
  /* 5ba11b faddp st(1) */ s1 = s1 + s2; ;
  /* 5ba11d fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 5ba121 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 5ba125 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 5ba129 fcomp dword ptr [esp + 0x28] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x28u))); ;
  /* 5ba12d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ba12f test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba132 jne 0x5ba1a7 */ if (!zf) { goto L_5ba1a7; }
  /* 5ba134 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5ba13a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5ba13c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba13f jne 0x5ba1a9 */ if (!zf) { goto L_5ba1a9; }
  /* 5ba141 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5ba145 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 5ba148 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba14c fsub dword ptr [esp + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5ba150 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5ba154 fsub dword ptr [esp + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5ba158 fld st(0) */ s3 = (s2);
  /* 5ba15a fmul st(1) */ s3 = s3 * s2;
  /* 5ba15c fld st(2) */ s4 = (s1);
  /* 5ba15e fmul st(3) */ s4 = s4 * s1;
  /* 5ba160 faddp st(1) */ s3 = s3 + s4; ;
  /* 5ba162 fld st(3) */ s4 = (s0);
  /* 5ba164 fmul st(4) */ s4 = s4 * s0;
  /* 5ba166 faddp st(1) */ s3 = s3 + s4; ;
  /* 5ba168 fstp st(3) */ s0 = s3; ;
  /* 5ba16a fstp st(0) */ s2 = s2; ;
  /* 5ba16c fstp st(0) */ s1 = s1; ;
  /* 5ba16e fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 5ba172 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 5ba176 fld st(1) */ s2 = (s0);
  /* 5ba178 fcompp  */ FCMP(s2, s1); ; ;
  /* 5ba17a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ba17c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba17f jp 0x5ba1a7 */ if (pf) { goto L_5ba1a7; }
  /* 5ba181 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 5ba185 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba187 je 0x5ba18f */ if (zf) { goto L_5ba18f; }
  /* 5ba189 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5ba18d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_5ba18f:
  /* 5ba18f mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 5ba193 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba195 je 0x5ba19f */ if (zf) { goto L_5ba19f; }
  /* 5ba197 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 5ba199 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ba19b add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba19e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5ba0b0u); RC_RETCHK(ebx, 0x5ba0b0u); RC_RETCHK(ebp, 0x5ba0b0u); RC_RETCHK(esi, 0x5ba0b0u); RC_RETCHK(edi, 0x5ba0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5ba19f:
  /* 5ba19f fstp st(0) */ s0 = s0; ;
  /* 5ba1a1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ba1a3 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba1a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5ba0b0u); RC_RETCHK(ebx, 0x5ba0b0u); RC_RETCHK(ebp, 0x5ba0b0u); RC_RETCHK(esi, 0x5ba0b0u); RC_RETCHK(edi, 0x5ba0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5ba1a7:
  /* 5ba1a7 fstp st(0) */ s0 = s0; ;
L_5ba1a9:
  /* 5ba1a9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ba1ab add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba1ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5ba0b0u); RC_RETCHK(ebx, 0x5ba0b0u); RC_RETCHK(ebp, 0x5ba0b0u); RC_RETCHK(esi, 0x5ba0b0u); RC_RETCHK(edi, 0x5ba0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ba1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11527);
  /* 5ba1b0 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba1b3 mov eax, dword ptr [0x960050] */ eax = LD32((uint32_t)(0x960050u));
  /* 5ba1b8 mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 5ba1bc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ba1bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba1be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba1bf sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba1c2 mov edi, esp */ edi = esp;
  /* 5ba1c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba1c5 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 5ba1cc mov ecx, 0xd */ ecx = 0xdu;
  /* 5ba1d1 lea esi, [esp + 0x48] */ esi = (uint32_t)(esp + 0x48u);
  /* 5ba1d5 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5ba1d7 mov ecx, dword ptr [0x960054] */ ecx = LD32((uint32_t)(0x960054u));
  /* 5ba1dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ba1de push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ba1df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba1e0 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5ba1e2 call 0x5333c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8790)) { c->esp -= 4; ST32(c->esp, 0x5ba1e7u); f_5333c0(c); RC_CHECKRET(0x5ba1e7u, 0x5333c0u, 0x5ba1e7u); } else rc_native(c, 0x5333c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 5ba1e7 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba1ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba1ec mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5ba1f0 mov esi, eax */ esi = eax;
  /* 5ba1f2 je 0x5ba227 */ if (zf) { goto L_5ba227; }
  /* 5ba1f4 mov dl, byte ptr [esp + 0x50] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x50u))) & 0xffu) << 0);
  /* 5ba1f8 jmp 0x5ba200 */ goto L_5ba200;
L_5ba200:
  /* 5ba200 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5ba203 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba205 mov ax, word ptr [ecx + 0x14] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(ecx + 0x14u))) & 0xffffu) << 0);
  /* 5ba209 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba20c je 0x5ba221 */ if (zf) { goto L_5ba221; }
  /* 5ba20e test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba210 je 0x5ba219 */ if (zf) { goto L_5ba219; }
  /* 5ba212 and eax, 0xfffe */ { uint32_t a = eax, b = 0xfffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba217 jmp 0x5ba21c */ goto L_5ba21c;
L_5ba219:
  /* 5ba219 or eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_5ba21c;
L_5ba21c:
  /* 5ba21c mov word ptr [ecx + 0x14], ax */ ST16((uint32_t)(ecx + 0x14u), (eax & 0xffffu));
  /* 5ba220 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_5ba221:
  /* 5ba221 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 5ba223 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba225 jne 0x5ba200 */ if (!zf) { BARRIER; goto L_5ba200; }
L_5ba227:
  /* 5ba227 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5ba22b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ba22c call 0x510720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7737)) { c->esp -= 4; ST32(c->esp, 0x5ba231u); f_510720(c); RC_CHECKRET(0x5ba231u, 0x510720u, 0x5ba231u); } else rc_native(c, 0x510720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5ba231 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba234 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba235 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba236 mov eax, ebp */ eax = ebp;
  /* 5ba238 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ba239 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba23c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba1b0u); RC_RETCHK(ebp, 0x5ba1b0u); RC_RETCHK(esi, 0x5ba1b0u); RC_RETCHK(edi, 0x5ba1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ba240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11528);
  /* 5ba240 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5ba240u); RC_RETCHK(ecx, 0x5ba240u); RC_RETCHK(edx, 0x5ba240u); RC_RETCHK(ebx, 0x5ba240u); RC_RETCHK(ebp, 0x5ba240u); RC_RETCHK(esi, 0x5ba240u); RC_RETCHK(edi, 0x5ba240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5ba250(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11529);
  /* 5ba250 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba254 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5ba258 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5ba25c fstp dword ptr [ecx + eax*4 + 0x6c] */ STF32((uint32_t)(ecx + eax*4 + 0x6cu), s0); ;
  /* 5ba260 mov dword ptr [ecx + eax*4 + 0x44], edx */ ST32((uint32_t)(ecx + eax*4 + 0x44u), edx);
  /* 5ba264 mov byte ptr [ecx + 0xa1], 1 */ ST8((uint32_t)(ecx + 0xa1u), 0x1u);
  /* 5ba26b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5ba250u); RC_RETCHK(ebx, 0x5ba250u); RC_RETCHK(ebp, 0x5ba250u); RC_RETCHK(esi, 0x5ba250u); RC_RETCHK(edi, 0x5ba250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void __attribute__((hot)) f_5ba270(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11530);
  /* 5ba270 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba274 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5ba278 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5ba27c fstp dword ptr [ecx + eax*4 + 0x80] */ STF32((uint32_t)(ecx + eax*4 + 0x80u), s0); ;
  /* 5ba283 mov dword ptr [ecx + eax*4 + 0x58], edx */ ST32((uint32_t)(ecx + eax*4 + 0x58u), edx);
  /* 5ba287 mov byte ptr [ecx + 0xa1], 1 */ ST8((uint32_t)(ecx + 0xa1u), 0x1u);
  /* 5ba28e ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ecx, 0x5ba270u); RC_RETCHK(ebx, 0x5ba270u); RC_RETCHK(ebp, 0x5ba270u); RC_RETCHK(esi, 0x5ba270u); RC_RETCHK(edi, 0x5ba270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ba2a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11531);
  /* 5ba2a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba2a4 mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 5ba2aa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5ba2a0u); RC_RETCHK(edx, 0x5ba2a0u); RC_RETCHK(ebx, 0x5ba2a0u); RC_RETCHK(ebp, 0x5ba2a0u); RC_RETCHK(esi, 0x5ba2a0u); RC_RETCHK(edi, 0x5ba2a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11532);
  /* 5ba2b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba2b4 mov dword ptr [ecx + 0x98], eax */ ST32((uint32_t)(ecx + 0x98u), eax);
  /* 5ba2ba ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5ba2b0u); RC_RETCHK(edx, 0x5ba2b0u); RC_RETCHK(ebx, 0x5ba2b0u); RC_RETCHK(ebp, 0x5ba2b0u); RC_RETCHK(esi, 0x5ba2b0u); RC_RETCHK(edi, 0x5ba2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11533);
  /* 5ba2c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba2c4 mov dword ptr [ecx + 0x9c], eax */ ST32((uint32_t)(ecx + 0x9cu), eax);
  /* 5ba2ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5ba2c0u); RC_RETCHK(edx, 0x5ba2c0u); RC_RETCHK(ebx, 0x5ba2c0u); RC_RETCHK(ebp, 0x5ba2c0u); RC_RETCHK(esi, 0x5ba2c0u); RC_RETCHK(edi, 0x5ba2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba2d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11534);
  /* 5ba2d0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 5ba2d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba2d6 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5ba2d9 mov byte ptr [ecx + 0xa0], al */ ST8((uint32_t)(ecx + 0xa0u), (eax & 0xffu));
  /* 5ba2df ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5ba2d0u); RC_RETCHK(edx, 0x5ba2d0u); RC_RETCHK(ebx, 0x5ba2d0u); RC_RETCHK(ebp, 0x5ba2d0u); RC_RETCHK(esi, 0x5ba2d0u); RC_RETCHK(edi, 0x5ba2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba2f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11535);
  /* 5ba2f0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba2f3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5ba2f4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5ba2f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba2f6 lea esi, [ecx + 0x44] */ esi = (uint32_t)(ecx + 0x44u);
  /* 5ba2f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba2fa xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ba2fc lea ebp, [ecx + 0x70] */ ebp = (uint32_t)(ecx + 0x70u);
  /* 5ba2ff mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
L_5ba303:
  /* 5ba303 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5ba309 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ba30b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba30d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5ba310:
  /* 5ba310 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba313 je 0x5ba326 */ if (zf) { goto L_5ba326; }
  /* 5ba315 lea edi, [ebx + eax] */ edi = (uint32_t)(ebx + eax);
  /* 5ba318 fadd dword ptr [ecx + edi*4 + 0x6c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + edi*4 + 0x6cu));
  /* 5ba31c inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ba31d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba31e add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ba321 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba324 jl 0x5ba310 */ if ((sf!=of)) { BARRIER; goto L_5ba310; }
L_5ba326:
  /* 5ba326 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5ba32c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5ba32e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba331 jne 0x5ba3a5 */ if (!zf) { goto L_5ba3a5; }
  /* 5ba333 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5ba339 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ba33b cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba33e fdiv st(1) */ s1 = s1 / s0;
  /* 5ba340 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 5ba344 fstp st(0) */ s0 = s0; ;
  /* 5ba346 jl 0x5ba386 */ if ((sf!=of)) { goto L_5ba386; }
  /* 5ba348 lea esi, [edx - 4] */ esi = (uint32_t)(edx + 0xfffffffcu);
  /* 5ba34b shr esi, 2 */ { uint32_t a = esi, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5ba34e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ba34f mov eax, ebp */ eax = ebp;
  /* 5ba351 lea edi, [esi*4] */ edi = (uint32_t)(esi*4);
L_5ba358:
  /* 5ba358 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba35c add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba35f dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ba360 fmul dword ptr [eax - 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xffffffecu));
  /* 5ba363 fstp dword ptr [eax - 0x14] */ STF32((uint32_t)(eax + 0xffffffecu), s0); ;
  /* 5ba366 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba36a fmul dword ptr [eax - 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff0u));
  /* 5ba36d fstp dword ptr [eax - 0x10] */ STF32((uint32_t)(eax + 0xfffffff0u), s0); ;
  /* 5ba370 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba374 fmul dword ptr [eax - 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff4u));
  /* 5ba377 fstp dword ptr [eax - 0xc] */ STF32((uint32_t)(eax + 0xfffffff4u), s0); ;
  /* 5ba37a fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba37e fmul dword ptr [eax - 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffff8u));
  /* 5ba381 fstp dword ptr [eax - 8] */ STF32((uint32_t)(eax + 0xfffffff8u), s0); ;
  /* 5ba384 jne 0x5ba358 */ if (!zf) { BARRIER; goto L_5ba358; }
L_5ba386:
  /* 5ba386 cmp edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba388 jge 0x5ba3a7 */ if ((sf==of)) { goto L_5ba3a7; }
  /* 5ba38a lea eax, [ebx + edi] */ eax = (uint32_t)(ebx + edi);
  /* 5ba38d lea eax, [ecx + eax*4 + 0x6c] */ eax = (uint32_t)(ecx + eax*4 + 0x6cu);
  /* 5ba391 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_5ba393:
  /* 5ba393 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 5ba397 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba39a dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ba39b fmul dword ptr [eax - 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0xfffffffcu));
  /* 5ba39e fstp dword ptr [eax - 4] */ STF32((uint32_t)(eax + 0xfffffffcu), s0); ;
  /* 5ba3a1 jne 0x5ba393 */ if (!zf) { BARRIER; goto L_5ba393; }
  /* 5ba3a3 jmp 0x5ba3a7 */ goto L_5ba3a7;
L_5ba3a5:
  /* 5ba3a5 fstp st(0) */ s0 = s0; ;
L_5ba3a7:
  /* 5ba3a7 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 5ba3ab add ebx, 5 */ { uint32_t a = ebx, b = 0x5u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5ba3ae add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5ba3b1 add ebp, 0x14 */ { uint32_t a = ebp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5ba3b4 cmp ebx, 0xa */ { uint32_t a = ebx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba3b7 mov dword ptr [esp + 0x14], esi */ ST32((uint32_t)(esp + 0x14u), esi);
  /* 5ba3bb jl 0x5ba303 */ if ((sf!=of)) { BARRIER; goto L_5ba303; }
  /* 5ba3c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba3c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba3c3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5ba3c4 mov byte ptr [ecx + 0xa1], 0 */ ST8((uint32_t)(ecx + 0xa1u), 0x0u);
  /* 5ba3cb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5ba3cc add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba3cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba2f0u); RC_RETCHK(ebp, 0x5ba2f0u); RC_RETCHK(esi, 0x5ba2f0u); RC_RETCHK(edi, 0x5ba2f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ba3d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11536);
  /* 5ba3d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba3d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba3d2 mov edi, dword ptr [ecx + 8] */ edi = LD32((uint32_t)(ecx + 0x8u));
  /* 5ba3d5 lea esi, [ecx + 0xc] */ esi = (uint32_t)(ecx + 0xcu);
  /* 5ba3d8 add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5ba3db mov ecx, 7 */ ecx = 0x7u;
  /* 5ba3e0 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5ba3e2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba3e3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba3e4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ba3d0u); RC_RETCHK(edx, 0x5ba3d0u); RC_RETCHK(ebx, 0x5ba3d0u); RC_RETCHK(ebp, 0x5ba3d0u); RC_RETCHK(esi, 0x5ba3d0u); RC_RETCHK(edi, 0x5ba3d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5ba3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11537);
  /* 5ba3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ba3f0u); RC_RETCHK(ecx, 0x5ba3f0u); RC_RETCHK(edx, 0x5ba3f0u); RC_RETCHK(ebx, 0x5ba3f0u); RC_RETCHK(ebp, 0x5ba3f0u); RC_RETCHK(esi, 0x5ba3f0u); RC_RETCHK(edi, 0x5ba3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11538);
  /* 5ba400 mov eax, ecx */ eax = ecx;
  /* 5ba402 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ba404 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 5ba407 mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 5ba40c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5ba40e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5ba411 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5ba414 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 5ba417 mov dword ptr [eax + 0x10], 0xffffffff */ ST32((uint32_t)(eax + 0x10u), 0xffffffffu);
  /* 5ba41e mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5ba421 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 5ba424 mov byte ptr [eax + 0x1c], cl */ ST8((uint32_t)(eax + 0x1cu), (ecx & 0xffu));
  /* 5ba427 mov byte ptr [eax + 0x1d], 1 */ ST8((uint32_t)(eax + 0x1du), 0x1u);
  /* 5ba42b mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 5ba42e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba400u); RC_RETCHK(ebp, 0x5ba400u); RC_RETCHK(esi, 0x5ba400u); RC_RETCHK(edi, 0x5ba400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ba430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11539);
  /* 5ba430 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5ba434 mov eax, ecx */ eax = ecx;
  /* 5ba436 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ba43a mov dword ptr [eax + 0x20], 0 */ ST32((uint32_t)(eax + 0x20u), 0x0u);
  /* 5ba441 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5ba443 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5ba447 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5ba44a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 5ba44e mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 5ba451 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5ba455 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5ba458 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5ba45c mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 5ba45f mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 5ba463 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5ba466 mov dl, byte ptr [esp + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x20u))) & 0xffu) << 0);
  /* 5ba46a mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 5ba46d mov cl, byte ptr [esp + 0x24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x24u))) & 0xffu) << 0);
  /* 5ba471 mov byte ptr [eax + 0x1c], dl */ ST8((uint32_t)(eax + 0x1cu), (edx & 0xffu));
  /* 5ba474 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 5ba478 mov byte ptr [eax + 0x1d], cl */ ST8((uint32_t)(eax + 0x1du), (ecx & 0xffu));
  /* 5ba47b mov dword ptr [eax + 0x20], edx */ ST32((uint32_t)(eax + 0x20u), edx);
  /* 5ba47e ret 0x28 */ c->target = LD32(esp); esp += 44; RC_RETCHK(ebx, 0x5ba430u); RC_RETCHK(ebp, 0x5ba430u); RC_RETCHK(esi, 0x5ba430u); RC_RETCHK(edi, 0x5ba430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ba490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11540);
  /* 5ba490 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ba490u); RC_RETCHK(ecx, 0x5ba490u); RC_RETCHK(edx, 0x5ba490u); RC_RETCHK(ebx, 0x5ba490u); RC_RETCHK(ebp, 0x5ba490u); RC_RETCHK(esi, 0x5ba490u); RC_RETCHK(edi, 0x5ba490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11541);
  /* 5ba4a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ba4a0u); RC_RETCHK(ecx, 0x5ba4a0u); RC_RETCHK(edx, 0x5ba4a0u); RC_RETCHK(ebx, 0x5ba4a0u); RC_RETCHK(ebp, 0x5ba4a0u); RC_RETCHK(esi, 0x5ba4a0u); RC_RETCHK(edi, 0x5ba4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11542);
  /* 5ba4b0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba4b2 mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 5ba4b7 mov byte ptr [ecx + 0x20], al */ ST8((uint32_t)(ecx + 0x20u), (eax & 0xffu));
  /* 5ba4ba mov byte ptr [ecx + 0x21], 1 */ ST8((uint32_t)(ecx + 0x21u), 0x1u);
  /* 5ba4be mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 5ba4c1 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5ba4c4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5ba4c7 mov dword ptr [ecx + 0x14], 0xffffffff */ ST32((uint32_t)(ecx + 0x14u), 0xffffffffu);
  /* 5ba4ce mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 5ba4d1 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5ba4d4 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 5ba4d7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ba4b0u); RC_RETCHK(ebx, 0x5ba4b0u); RC_RETCHK(ebp, 0x5ba4b0u); RC_RETCHK(esi, 0x5ba4b0u); RC_RETCHK(edi, 0x5ba4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5ba4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11543);
  /* 5ba4e0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba4e2 mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 5ba4e7 mov byte ptr [ecx + 0x21], 1 */ ST8((uint32_t)(ecx + 0x21u), 0x1u);
  /* 5ba4eb mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 5ba4ee mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5ba4f1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5ba4f4 mov dword ptr [ecx + 0x14], 0xffffffff */ ST32((uint32_t)(ecx + 0x14u), 0xffffffffu);
  /* 5ba4fb mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 5ba4fe mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5ba501 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 5ba504 mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 5ba507 mov byte ptr [ecx + 0x5c], al */ ST8((uint32_t)(ecx + 0x5cu), (eax & 0xffu));
  /* 5ba50a mov byte ptr [ecx + 0x5d], 1 */ ST8((uint32_t)(ecx + 0x5du), 0x1u);
  /* 5ba50e mov byte ptr [ecx + 0x20], al */ ST8((uint32_t)(ecx + 0x20u), (eax & 0xffu));
  /* 5ba511 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 5ba513 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba515 je 0x5ba51c */ if (zf) { goto L_5ba51c; }
  /* 5ba517 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ba519 jmp dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT; rc_jmp(c, t, 0x5ba519u); return; }
L_5ba51c:
  /* 5ba51c ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ba520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11544);
  /* 5ba520 mov dl, byte ptr [ecx + 0x5c] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x5cu))) & 0xffu) << 0);
  /* 5ba523 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba525 cmp dl, al */ { uint32_t a = (edx & 0xffu), b = (eax & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba527 jne 0x5ba54e */ if (!zf) { goto L_5ba54e; }
  /* 5ba529 mov edx, 0xbf800000 */ edx = 0xbf800000u;
  /* 5ba52e mov byte ptr [ecx + 0x20], al */ ST8((uint32_t)(ecx + 0x20u), (eax & 0xffu));
  /* 5ba531 mov byte ptr [ecx + 0x21], 1 */ ST8((uint32_t)(ecx + 0x21u), 0x1u);
  /* 5ba535 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 5ba538 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5ba53b mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5ba53e mov dword ptr [ecx + 0x14], 0xffffffff */ ST32((uint32_t)(ecx + 0x14u), 0xffffffffu);
  /* 5ba545 mov dword ptr [ecx + 0x18], edx */ ST32((uint32_t)(ecx + 0x18u), edx);
  /* 5ba548 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5ba54b mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
L_5ba54e:
  /* 5ba54e mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5ba551 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba555 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5ba557 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 5ba55a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5ba55d mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 5ba560 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5ba563 mov edx, dword ptr [ecx + 0x10] */ edx = LD32((uint32_t)(ecx + 0x10u));
  /* 5ba566 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 5ba569 mov edx, dword ptr [ecx + 0x14] */ edx = LD32((uint32_t)(ecx + 0x14u));
  /* 5ba56c mov dword ptr [eax + 0x10], edx */ ST32((uint32_t)(eax + 0x10u), edx);
  /* 5ba56f mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 5ba572 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 5ba575 mov edx, dword ptr [ecx + 0x1c] */ edx = LD32((uint32_t)(ecx + 0x1cu));
  /* 5ba578 mov dword ptr [eax + 0x18], edx */ ST32((uint32_t)(eax + 0x18u), edx);
  /* 5ba57b mov dl, byte ptr [ecx + 0x20] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x20u))) & 0xffu) << 0);
  /* 5ba57e mov byte ptr [eax + 0x1c], dl */ ST8((uint32_t)(eax + 0x1cu), (edx & 0xffu));
  /* 5ba581 mov dl, byte ptr [ecx + 0x21] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x21u))) & 0xffu) << 0);
  /* 5ba584 mov byte ptr [eax + 0x1d], dl */ ST8((uint32_t)(eax + 0x1du), (edx & 0xffu));
  /* 5ba587 mov ecx, dword ptr [ecx + 0x24] */ ecx = LD32((uint32_t)(ecx + 0x24u));
  /* 5ba58a mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 5ba58d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5ba520u); RC_RETCHK(ebp, 0x5ba520u); RC_RETCHK(esi, 0x5ba520u); RC_RETCHK(edi, 0x5ba520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ba5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11545);
  /* 5ba5c0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5ba5c5 mov ecx, dword ptr [eax + 0xc0] */ ecx = LD32((uint32_t)(eax + 0xc0u));
  /* 5ba5cb mov eax, dword ptr [ecx + 0x340] */ eax = LD32((uint32_t)(ecx + 0x340u));
  /* 5ba5d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5ba5c0u); RC_RETCHK(ebx, 0x5ba5c0u); RC_RETCHK(ebp, 0x5ba5c0u); RC_RETCHK(esi, 0x5ba5c0u); RC_RETCHK(edi, 0x5ba5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ba5e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11546);
  /* 5ba5e0 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5ba5e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba5e6 mov esi, dword ptr [eax + 0xc0] */ esi = LD32((uint32_t)(eax + 0xc0u));
  /* 5ba5ec fild dword ptr [esi + 0x340] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + 0x340u)));
  /* 5ba5f2 fiadd dword ptr [esp + 8] */ s0 = s0 + (rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u));
  /* 5ba5f6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5ba5fbu); f_822160(c); RC_CHECKRET(0x5ba5fbu, 0x822160u, 0x5ba5fbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5ba5f6u); }
  /* 5ba5fb mov dword ptr [esi + 0x340], eax */ ST32((uint32_t)(esi + 0x340u), eax);
  /* 5ba601 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba602 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba5e0u); RC_RETCHK(ebp, 0x5ba5e0u); RC_RETCHK(esi, 0x5ba5e0u); RC_RETCHK(edi, 0x5ba5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5ba610(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11547);
  /* 5ba610 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5ba615 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba616 mov esi, dword ptr [eax + 0xc0] */ esi = LD32((uint32_t)(eax + 0xc0u));
  /* 5ba61c fild dword ptr [esi + 0x340] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esi + 0x340u)));
  /* 5ba622 fisub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u));
  /* 5ba626 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5ba62bu); f_822160(c); RC_CHECKRET(0x5ba62bu, 0x822160u, 0x5ba62bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5ba626u); }
  /* 5ba62b mov dword ptr [esi + 0x340], eax */ ST32((uint32_t)(esi + 0x340u), eax);
  /* 5ba631 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba632 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba610u); RC_RETCHK(ebp, 0x5ba610u); RC_RETCHK(esi, 0x5ba610u); RC_RETCHK(edi, 0x5ba610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5ba680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11548);
  /* 5ba680 mov dword ptr [0x968508], 0 */ ST32((uint32_t)(0x968508u), 0x0u);
  /* 5ba68a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5ba680u); RC_RETCHK(ecx, 0x5ba680u); RC_RETCHK(edx, 0x5ba680u); RC_RETCHK(ebx, 0x5ba680u); RC_RETCHK(ebp, 0x5ba680u); RC_RETCHK(esi, 0x5ba680u); RC_RETCHK(edi, 0x5ba680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5ba690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11549);
  /* 5ba690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ba694 mov ecx, dword ptr [eax*4 + 0x969ff8] */ ecx = LD32((uint32_t)(eax*4 + 0x969ff8u));
  /* 5ba69b mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba69f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5ba6a1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5ba690u); RC_RETCHK(ebx, 0x5ba690u); RC_RETCHK(ebp, 0x5ba690u); RC_RETCHK(esi, 0x5ba690u); RC_RETCHK(edi, 0x5ba690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5ba6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11550);
  /* 5ba6b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5ba6b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5ba6b8 push 0x833898 */ { uint32_t v = 0x833898u; esp -= 4; ST32(esp, v); }
  /* 5ba6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba6be mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 5ba6c3 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5ba6ca sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba6cd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba6cf je 0x5ba782 */ if (zf) { goto L_5ba782; }
  /* 5ba6d5 mov ecx, dword ptr [eax + 0x230] */ ecx = LD32((uint32_t)(eax + 0x230u));
  /* 5ba6db test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba6dd je 0x5ba782 */ if (zf) { goto L_5ba782; }
  /* 5ba6e3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ba6e5 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ba6ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ba6eb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba6ed je 0x5ba782 */ if (zf) { goto L_5ba782; }
  /* 5ba6f3 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 5ba6f9 mov ecx, dword ptr [ecx + 0x230] */ ecx = LD32((uint32_t)(ecx + 0x230u));
  /* 5ba6ff mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5ba701 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 5ba705 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ba706 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5ba70cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5ba70c mov ecx, eax */ ecx = eax;
  /* 5ba70e call 0x4c93e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5995)) { c->esp -= 4; ST32(c->esp, 0x5ba713u); f_4c93e0(c); RC_CHECKRET(0x5ba713u, 0x4c93e0u, 0x5ba713u); } else rc_native(c, 0x4c93e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5ba713 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5ba717 mov dword ptr [esp + 8], 0x200 */ ST32((uint32_t)(esp + 0x8u), 0x200u);
  /* 5ba71f mov dword ptr [esp + 0xc], 0x20 */ ST32((uint32_t)(esp + 0xcu), 0x20u);
  /* 5ba727 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x5ba72cu); f_5374b0(c); RC_CHECKRET(0x5ba72cu, 0x5374b0u, 0x5ba72cu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5ba72c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba72d lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 5ba731 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5ba736u); f_421100(c); RC_CHECKRET(0x5ba736u, 0x421100u, 0x5ba736u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5ba736 mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 5ba738 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5ba73d mov byte ptr [esp + 4], al */ ST8((uint32_t)(esp + 0x4u), (eax & 0xffu));
  /* 5ba741 mov byte ptr [esp + 5], al */ ST8((uint32_t)(esp + 0x5u), (eax & 0xffu));
  /* 5ba745 mov byte ptr [esp + 6], al */ ST8((uint32_t)(esp + 0x6u), (eax & 0xffu));
  /* 5ba749 mov byte ptr [esp + 7], al */ ST8((uint32_t)(esp + 0x7u), (eax & 0xffu));
  /* 5ba74d mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ba751 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5ba756 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ba757 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 5ba75b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ba75c lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 5ba760 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba761 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 5ba769 call 0x578830 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10081)) { c->esp -= 4; ST32(c->esp, 0x5ba76eu); fi_578830(c); RC_CHECKRET(0x5ba76eu, 0x578830u, 0x5ba76eu); } else rc_native(c, 0x578830u); SYNC_IN_SEL(esp = c->esp);
  /* 5ba76e add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba771 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5ba775 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 5ba77d call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5ba782u); f_4015c0(c); RC_CHECKRET(0x5ba782u, 0x4015c0u, 0x5ba782u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_5ba782:
  /* 5ba782 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5ba786 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5ba78d add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba790 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5ba6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ba7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11551);
  /* 5ba7a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba7a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba7a2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5ba7a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba7a7 mov esi, ecx */ esi = ecx;
  /* 5ba7a9 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x5ba7aeu); fi_54c170(c); RC_CHECKRET(0x5ba7aeu, 0x54c170u, 0x5ba7aeu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5ba7ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba7af lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 5ba7b2 call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x5ba7b7u); fi_54c170(c); RC_CHECKRET(0x5ba7b7u, 0x54c170u, 0x5ba7b7u); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5ba7b7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba7b8 mov eax, esi */ eax = esi;
  /* 5ba7ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba7bb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5ba7a0u); RC_RETCHK(ebx, 0x5ba7a0u); RC_RETCHK(ebp, 0x5ba7a0u); RC_RETCHK(esi, 0x5ba7a0u); RC_RETCHK(edi, 0x5ba7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5ba7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11552);
  /* 5ba7c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba7c1 mov esi, ecx */ esi = ecx;
  /* 5ba7c3 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x5ba7c8u); fi_50db60(c); RC_CHECKRET(0x5ba7c8u, 0x50db60u, 0x5ba7c8u); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 5ba7c8 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 5ba7cb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba7cc jmp 0x50db60 */ SYNC_OUT; rc_tail(c, 0x50db60u); return;
}

void f_5ba7e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11553);
  /* 5ba7e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5ba7e4 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5ba7e6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ba7ea push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 5ba7ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba7ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ba7ee call dword ptr [0x86f334] */ { uint32_t t = LD32((uint32_t)(0x86f334u)); SYNC_OUT; rc_call(c, t, 0x5ba7f4u); SYNC_IN; }
  /* 5ba7f4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba7f7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba7f9 jle 0x5ba801 */ if ((zf|(sf!=of))) { goto L_5ba801; }
  /* 5ba7fb mov eax, 1 */ eax = 0x1u;
  /* 5ba800 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5ba801:
  /* 5ba801 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ba803 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba805 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 5ba808 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5ba809 mov eax, edx */ eax = edx;
  /* 5ba80b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5ba810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11554);
  /* 5ba810 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5ba814 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba818 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba819 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 5ba81b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5ba81c mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 5ba81e lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 5ba822 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5ba823 mov ecx, edi */ ecx = edi;
  /* 5ba825 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x5ba82au); fi_501e80(c); RC_CHECKRET(0x5ba82au, 0x501e80u, 0x5ba82au); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5ba82a cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba82c jbe 0x5ba836 */ if ((cf|zf)) { goto L_5ba836; }
  /* 5ba82e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba82f mov eax, 1 */ eax = 0x1u;
  /* 5ba834 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba835 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba810u); RC_RETCHK(ebp, 0x5ba810u); RC_RETCHK(esi, 0x5ba810u); RC_RETCHK(edi, 0x5ba810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5ba836:
  /* 5ba836 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 5ba83a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba83b mov ecx, edi */ ecx = edi;
  /* 5ba83d call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x5ba842u); fi_501e80(c); RC_CHECKRET(0x5ba842u, 0x501e80u, 0x5ba842u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5ba842 cmp esi, dword ptr [eax] */ { uint32_t a = esi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba844 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5ba845 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba847 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba848 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba810u); RC_RETCHK(ebp, 0x5ba810u); RC_RETCHK(esi, 0x5ba810u); RC_RETCHK(edi, 0x5ba810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5ba850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11555);
  /* 5ba850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5ba854 mov dword ptr [0x968510], eax */ ST32((uint32_t)(0x968510u), eax);
  /* 5ba859 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ba850u); RC_RETCHK(edx, 0x5ba850u); RC_RETCHK(ebx, 0x5ba850u); RC_RETCHK(ebp, 0x5ba850u); RC_RETCHK(esi, 0x5ba850u); RC_RETCHK(edi, 0x5ba850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11556);
  /* 5ba860 mov eax, dword ptr [0x968510] */ eax = LD32((uint32_t)(0x968510u));
  /* 5ba865 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5ba860u); RC_RETCHK(edx, 0x5ba860u); RC_RETCHK(ebx, 0x5ba860u); RC_RETCHK(ebp, 0x5ba860u); RC_RETCHK(esi, 0x5ba860u); RC_RETCHK(edi, 0x5ba860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5ba870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11557);
  /* 5ba870 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba873 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5ba877 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5ba87b fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 5ba87f mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5ba883 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 5ba887 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5ba889 fsub dword ptr [edx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx));
  /* 5ba88b fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5ba88e fsub dword ptr [edx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5ba891 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 5ba895 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5ba898 fsub dword ptr [edx + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5ba89b fld st(0) */ s2 = (s1);
  /* 5ba89d fmul st(1) */ s2 = s2 * s1;
  /* 5ba89f fld st(2) */ s3 = (s0);
  /* 5ba8a1 fmul st(3) */ s3 = s3 * s0;
  /* 5ba8a3 faddp st(1) */ s2 = s2 + s3; ;
  /* 5ba8a5 fld dword ptr [esp + 4] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ba8a9 fmul dword ptr [esp + 4] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5ba8ad faddp st(1) */ s2 = s2 + s3; ;
  /* 5ba8af fld dword ptr [esp + 0x28] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 5ba8b3 fmul dword ptr [esp + 0x28] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5ba8b7 fld st(1) */ s4 = (s2);
  /* 5ba8b9 fcompp  */ FCMP(s4, s3); ; ;
  /* 5ba8bb fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(3)) & 0xffffu) << 0);
  /* 5ba8bd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba8c0 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 5ba8c4 jp 0x5ba8e6 */ if (pf) { goto L_5ba8e6; }
  /* 5ba8c6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba8c8 fstp st(0) */ s2 = s2; ;
  /* 5ba8ca fstp st(0) */ s1 = s1; ;
  /* 5ba8cc fstp st(0) */ s0 = s0; ;
  /* 5ba8ce je 0x5ba8e0 */ if (zf) { goto L_5ba8e0; }
  /* 5ba8d0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5ba8d2 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5ba8d4 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5ba8d7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 5ba8da mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5ba8dd mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
L_5ba8e0:
  /* 5ba8e0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ba8e2 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba8e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba870u); RC_RETCHK(ebp, 0x5ba870u); RC_RETCHK(esi, 0x5ba870u); RC_RETCHK(edi, 0x5ba870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5ba8e6:
  /* 5ba8e6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba8e8 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 5ba8ea fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 5ba8f0 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5ba8f2 fmul st(2) */ s2 = s2 * s0;
  /* 5ba8f4 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 5ba8f7 fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ba8fb fmul st(2) */ s2 = s2 * s0;
  /* 5ba8fd fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 5ba901 fmulp st(1) */ s0 = s0 * s1; ;
  /* 5ba903 je 0x5ba94e */ if (zf) { goto L_5ba94e; }
  /* 5ba905 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 5ba908 fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5ba90c fld dword ptr [esp + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5ba910 fmul dword ptr [esp + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5ba914 fxch st(2) */ { f80 t = s2; s2 = s0; s0 = t; }
  /* 5ba916 fmul dword ptr [esp + 0x28] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 5ba91a fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 5ba91e fadd dword ptr [edx] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(edx));
  /* 5ba920 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 5ba923 fadd dword ptr [edx + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x4u));
  /* 5ba926 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 5ba92a mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 5ba92e fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 5ba932 fadd dword ptr [edx + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edx + 0x8u));
  /* 5ba935 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 5ba938 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 5ba93a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5ba93d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5ba941 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5ba945 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 5ba948 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ba94a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba94d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba870u); RC_RETCHK(ebp, 0x5ba870u); RC_RETCHK(esi, 0x5ba870u); RC_RETCHK(edi, 0x5ba870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5ba94e:
  /* 5ba94e fstp st(0) */ s0 = s0; ;
  /* 5ba950 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ba952 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba955 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5ba870u); RC_RETCHK(ebp, 0x5ba870u); RC_RETCHK(esi, 0x5ba870u); RC_RETCHK(edi, 0x5ba870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5ba960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11558);
  /* 5ba960 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba961 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5ba965 mov eax, esi */ eax = esi;
  /* 5ba967 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
  /* 5ba96a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_5ba970:
  /* 5ba970 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5ba972 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba973 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba975 jne 0x5ba970 */ if (!zf) { BARRIER; goto L_5ba970; }
  /* 5ba977 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5ba979 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ba97b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba97d jle 0x5ba98d */ if ((zf|(sf!=of))) { goto L_5ba98d; }
  /* 5ba97f mov dl, byte ptr [esp + 0xc] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
L_5ba983:
  /* 5ba983 cmp byte ptr [ecx + esi], dl */ { uint32_t A = (uint32_t)(ecx + esi); uint32_t a = LD8(A), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5ba986 je 0x5ba993 */ if (zf) { goto L_5ba993; }
  /* 5ba988 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5ba989 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5ba98b jl 0x5ba983 */ if ((sf!=of)) { BARRIER; goto L_5ba983; }
L_5ba98d:
  /* 5ba98d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba98e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5ba990 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5ba960u); RC_RETCHK(esi, 0x5ba960u); RC_RETCHK(edi, 0x5ba960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_5ba993:
  /* 5ba993 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5ba994 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5ba996 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x5ba960u); RC_RETCHK(esi, 0x5ba960u); RC_RETCHK(edi, 0x5ba960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_5ba9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11559);
  /* 5ba9a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5ba9a2 push 0x8338db */ { uint32_t v = 0x8338dbu; esp -= 4; ST32(esp, v); }
  /* 5ba9a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5ba9ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5ba9ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5ba9b5 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5ba9b8 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 5ba9bc mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 5ba9c3 mov dword ptr [esp + 4], 0x891304 */ ST32((uint32_t)(esp + 0x4u), 0x891304u);
  /* 5ba9cb mov dword ptr [esp + 8], 0x8912fc */ ST32((uint32_t)(esp + 0x8u), 0x8912fcu);
  /* 5ba9d3 mov dword ptr [esp + 0xc], 0x8912f4 */ ST32((uint32_t)(esp + 0xcu), 0x8912f4u);
  /* 5ba9db mov dword ptr [esp + 0x10], 0x8912ec */ ST32((uint32_t)(esp + 0x10u), 0x8912ecu);
  /* 5ba9e3 mov ecx, dword ptr [esp + eax*4 + 4] */ ecx = LD32((uint32_t)(esp + eax*4 + 0x4u));
  /* 5ba9e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5ba9e8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5ba9e9 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5ba9ed call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5ba9f2u); f_421100(c); RC_CHECKRET(0x5ba9f2u, 0x421100u, 0x5ba9f2u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5ba9f2 mov esi, eax */ esi = eax;
  /* 5ba9f4 push 0x8912dc */ { uint32_t v = 0x8912dcu; esp -= 4; ST32(esp, v); }
  /* 5ba9f9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5ba9fd mov dword ptr [esp + 0x34], 1 */ ST32((uint32_t)(esp + 0x34u), 0x1u);
  /* 5baa05 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5baa0au); f_421100(c); RC_CHECKRET(0x5baa0au, 0x421100u, 0x5baa0au); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5baa0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baa0b mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 5baa0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baa10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baa11 mov byte ptr [esp + 0x3c], 2 */ ST8((uint32_t)(esp + 0x3cu), 0x2u);
  /* 5baa16 call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x5baa1bu); f_421330(c); RC_CHECKRET(0x5baa1bu, 0x421330u, 0x5baa1bu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5baa1b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baa1e mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 5baa26 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baa28 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5baa2c mov byte ptr [esp + 0x34], 3 */ ST8((uint32_t)(esp + 0x34u), 0x3u);
  /* 5baa31 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5baa36u); f_4209c0(c); RC_CHECKRET(0x5baa36u, 0x4209c0u, 0x5baa36u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5baa36 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baa38 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5baa3c mov byte ptr [esp + 0x34], 1 */ ST8((uint32_t)(esp + 0x34u), 0x1u);
  /* 5baa41 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5baa46u); fi_41f890(c); RC_CHECKRET(0x5baa46u, 0x41f890u, 0x5baa46u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5baa46 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baa48 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5baa4c mov dword ptr [esp + 0x34], 4 */ ST32((uint32_t)(esp + 0x34u), 0x4u);
  /* 5baa54 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5baa59u); f_4209c0(c); RC_CHECKRET(0x5baa59u, 0x4209c0u, 0x5baa59u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5baa59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baa5b lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5baa5f mov byte ptr [esp + 0x34], 0 */ ST8((uint32_t)(esp + 0x34u), 0x0u);
  /* 5baa64 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5baa69u); fi_41f890(c); RC_CHECKRET(0x5baa69u, 0x41f890u, 0x5baa69u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5baa69 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 5baa6d mov eax, esi */ eax = esi;
  /* 5baa6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5baa70 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5baa77 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baa7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5ba9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5baa80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11560);
  /* 5baa80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5baa82 push 0x83392e */ { uint32_t v = 0x83392eu; esp -= 4; ST32(esp, v); }
  /* 5baa87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5baa8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baa8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5baa95 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baa98 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 5baa9c mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 5baaa3 mov dword ptr [esp + 4], 0x891304 */ ST32((uint32_t)(esp + 0x4u), 0x891304u);
  /* 5baaab mov dword ptr [esp + 8], 0x8912fc */ ST32((uint32_t)(esp + 0x8u), 0x8912fcu);
  /* 5baab3 mov dword ptr [esp + 0xc], 0x8912f4 */ ST32((uint32_t)(esp + 0xcu), 0x8912f4u);
  /* 5baabb mov dword ptr [esp + 0x10], 0x8912ec */ ST32((uint32_t)(esp + 0x10u), 0x8912ecu);
  /* 5baac3 mov ecx, dword ptr [esp + eax*4 + 4] */ ecx = LD32((uint32_t)(esp + eax*4 + 0x4u));
  /* 5baac7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baac8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5baac9 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5baacd call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5baad2u); f_421100(c); RC_CHECKRET(0x5baad2u, 0x421100u, 0x5baad2u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5baad2 mov esi, eax */ esi = eax;
  /* 5baad4 push 0x88ffdc */ { uint32_t v = 0x88ffdcu; esp -= 4; ST32(esp, v); }
  /* 5baad9 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5baadd mov dword ptr [esp + 0x44], 1 */ ST32((uint32_t)(esp + 0x44u), 0x1u);
  /* 5baae5 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5baaeau); f_421100(c); RC_CHECKRET(0x5baaeau, 0x421100u, 0x5baaeau); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5baaea mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 5baaee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5baaef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baaf0 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 5baaf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baaf5 mov byte ptr [esp + 0x4c], 2 */ ST8((uint32_t)(esp + 0x4cu), 0x2u);
  /* 5baafa call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x5baaffu); f_421330(c); RC_CHECKRET(0x5baaffu, 0x421330u, 0x5baaffu); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5baaff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bab00 mov esi, dword ptr [esp + 0x58] */ esi = LD32((uint32_t)(esp + 0x58u));
  /* 5bab04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bab05 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bab06 mov byte ptr [esp + 0x58], 3 */ ST8((uint32_t)(esp + 0x58u), 0x3u);
  /* 5bab0b call 0x421330 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(756)) { c->esp -= 4; ST32(c->esp, 0x5bab10u); f_421330(c); RC_CHECKRET(0x5bab10u, 0x421330u, 0x5bab10u); } else rc_native(c, 0x421330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5bab10 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bab13 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 5bab1b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab1d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5bab21 mov byte ptr [esp + 0x44], 4 */ ST8((uint32_t)(esp + 0x44u), 0x4u);
  /* 5bab26 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bab2bu); f_4209c0(c); RC_CHECKRET(0x5bab2bu, 0x4209c0u, 0x5bab2bu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bab2b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab2d lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5bab31 mov byte ptr [esp + 0x44], 2 */ ST8((uint32_t)(esp + 0x44u), 0x2u);
  /* 5bab36 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bab3bu); fi_41f890(c); RC_CHECKRET(0x5bab3bu, 0x41f890u, 0x5bab3bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5bab3b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab3d lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5bab41 mov byte ptr [esp + 0x44], 5 */ ST8((uint32_t)(esp + 0x44u), 0x5u);
  /* 5bab46 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bab4bu); f_4209c0(c); RC_CHECKRET(0x5bab4bu, 0x4209c0u, 0x5bab4bu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bab4b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab4d lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 5bab51 mov byte ptr [esp + 0x44], 1 */ ST8((uint32_t)(esp + 0x44u), 0x1u);
  /* 5bab56 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bab5bu); fi_41f890(c); RC_CHECKRET(0x5bab5bu, 0x41f890u, 0x5bab5bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5bab5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab5d lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5bab61 mov dword ptr [esp + 0x44], 6 */ ST32((uint32_t)(esp + 0x44u), 0x6u);
  /* 5bab69 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bab6eu); f_4209c0(c); RC_CHECKRET(0x5bab6eu, 0x4209c0u, 0x5bab6eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bab6e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bab70 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 5bab74 mov byte ptr [esp + 0x44], 0 */ ST8((uint32_t)(esp + 0x44u), 0x0u);
  /* 5bab79 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bab7eu); fi_41f890(c); RC_CHECKRET(0x5bab7eu, 0x41f890u, 0x5bab7eu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5bab7e mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 5bab82 mov eax, esi */ eax = esi;
  /* 5bab84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bab85 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bab8c add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bab8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5baa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5baba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11561);
  /* 5baba0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5baba0u); RC_RETCHK(ecx, 0x5baba0u); RC_RETCHK(edx, 0x5baba0u); RC_RETCHK(ebx, 0x5baba0u); RC_RETCHK(ebp, 0x5baba0u); RC_RETCHK(esi, 0x5baba0u); RC_RETCHK(edi, 0x5baba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5babb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11562);
  /* 5babb0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 5babb5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5babb6 mov esi, dword ptr [eax + 0x230] */ esi = LD32((uint32_t)(eax + 0x230u));
  /* 5babbc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5babbe je 0x5babf9 */ if (zf) { goto L_5babf9; }
  /* 5babc0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5babc2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5babc4 mov ecx, esi */ ecx = esi;
  /* 5babc6 call dword ptr [edx + 0x1b8] */ { uint32_t t = LD32((uint32_t)(edx + 0x1b8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5babccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5babcc or dword ptr [esi + 8], 0x4000 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD32(A), b = 0x4000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5babd3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5babd5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5babd7 mov ecx, esi */ ecx = esi;
  /* 5babd9 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5babdfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5babdf mov ecx, eax */ ecx = eax;
  /* 5babe1 call 0x4bde70 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5462)) { c->esp -= 4; ST32(c->esp, 0x5babe6u); fi_4bde70(c); RC_CHECKRET(0x5babe6u, 0x4bde70u, 0x5babe6u); } else rc_native(c, 0x4bde70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5babe6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5babe8 mov ecx, esi */ ecx = esi;
  /* 5babea call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5babf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 5babf0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5babf2 mov ecx, eax */ ecx = eax;
  /* 5babf4 call 0x4bde50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x5babf9u); fi_4bde50(c); RC_CHECKRET(0x5babf9u, 0x4bde50u, 0x5babf9u); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_5babf9:
  /* 5babf9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5babfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5babb0u); RC_RETCHK(ebp, 0x5babb0u); RC_RETCHK(esi, 0x5babb0u); RC_RETCHK(edi, 0x5babb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5bac00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11563);
  /* 5bac00 fld dword ptr [ecx + 0xf4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xf4u)));
  /* 5bac06 fcomp dword ptr [0x89130c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89130cu))); ;
  /* 5bac0c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bac0e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bac11 jne 0x5bac1d */ if (!zf) { goto L_5bac1d; }
  /* 5bac13 mov dword ptr [ecx + 0xf4], 0x3f75f5f6 */ ST32((uint32_t)(ecx + 0xf4u), 0x3f75f5f6u);
L_5bac1d:
  /* 5bac1d mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5bac22 mov byte ptr [eax + 0x165], 0 */ ST8((uint32_t)(eax + 0x165u), 0x0u);
  /* 5bac29 call 0x7411c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x5bac2eu); f_7411c0(c); RC_CHECKRET(0x5bac2eu, 0x7411c0u, 0x5bac2eu); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bac29u); }
  /* 5bac2e mov cl, byte ptr [eax + 0xe1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe1u))) & 0xffu) << 0);
  /* 5bac34 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bac36 jne 0x5bac92 */ if (!zf) { goto L_5bac92; }
  /* 5bac38 mov cl, byte ptr [eax + 0xe2] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe2u))) & 0xffu) << 0);
  /* 5bac3e test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bac40 jne 0x5bac92 */ if (!zf) { goto L_5bac92; }
  /* 5bac42 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 5bac48 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bac49 mov esi, dword ptr [ecx + 0x230] */ esi = LD32((uint32_t)(ecx + 0x230u));
  /* 5bac4f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bac51 je 0x5bac91 */ if (zf) { goto L_5bac91; }
  /* 5bac53 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5bac55 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bac57 mov ecx, esi */ ecx = esi;
  /* 5bac59 call dword ptr [edx + 0x1bc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1bcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bac5fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bac59u); }
  /* 5bac5f mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 5bac62 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bac64 and edx, 0xffffbfff */ { uint32_t a = edx, b = 0xffffbfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bac6a mov ecx, esi */ ecx = esi;
  /* 5bac6c mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 5bac6f call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bac75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bac6fu); }
  /* 5bac75 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bac77 mov ecx, eax */ ecx = eax;
  /* 5bac79 call 0x4bde70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5462)) { c->esp -= 4; ST32(c->esp, 0x5bac7eu); fi_4bde70(c); RC_CHECKRET(0x5bac7eu, 0x4bde70u, 0x5bac7eu); } else rc_native(c, 0x4bde70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5bac79u); }
  /* 5bac7e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 5bac80 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bac82 mov ecx, esi */ ecx = esi;
  /* 5bac84 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bac8au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bac84u); }
  /* 5bac8a mov ecx, eax */ ecx = eax;
  /* 5bac8c call 0x4bde50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x5bac91u); fi_4bde50(c); RC_CHECKRET(0x5bac91u, 0x4bde50u, 0x5bac91u); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5bac8cu); }
L_5bac91:
  /* 5bac91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5bac92:
  /* 5bac92 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5baca0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11564);
  /* 5baca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baca1 mov esi, ecx */ esi = ecx;
  /* 5baca3 mov eax, dword ptr [esi + 0xfc] */ eax = LD32((uint32_t)(esi + 0xfcu));
  /* 5baca9 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bacac je 0x5bad77 */ if (zf) { goto L_5bad77; }
  /* 5bacb2 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bacb5 je 0x5bad77 */ if (zf) { goto L_5bad77; }
  /* 5bacbb fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 5bacbf mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 5bacc6 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5baccc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bacce test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bacd1 jp 0x5bad4a */ if (pf) { goto L_5bad4a; }
  /* 5bacd3 call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bacd8u); f_76e050(c); RC_CHECKRET(0x5bacd8u, 0x76e050u, 0x5bacd8u); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bacd3u); }
  /* 5bacd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bacda call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bacdfu); f_76c970(c); RC_CHECKRET(0x5bacdfu, 0x76c970u, 0x5bacdfu); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bacdau); }
  /* 5bacdf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bace1 call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bace6u); fi_769db0(c); RC_CHECKRET(0x5bace6u, 0x769db0u, 0x5bace6u); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bace1u); }
  /* 5bace6 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5baceb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baced push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bacef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bacf1 call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bacf6u); f_76a380(c); RC_CHECKRET(0x5bacf6u, 0x76a380u, 0x5bacf6u); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bacf1u); }
  /* 5bacf6 call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bacfbu); fi_76a030(c); RC_CHECKRET(0x5bacfbu, 0x76a030u, 0x5bacfbu); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bacf6u); }
  /* 5bacfb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bacfd call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bad02u); f_76ea10(c); RC_CHECKRET(0x5bad02u, 0x76ea10u, 0x5bad02u); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bacfdu); }
  /* 5bad02 call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bad07u); f_76e050(c); RC_CHECKRET(0x5bad07u, 0x76e050u, 0x5bad07u); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bad02u); }
  /* 5bad07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bad09 call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bad0eu); f_76c970(c); RC_CHECKRET(0x5bad0eu, 0x76c970u, 0x5bad0eu); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bad09u); }
  /* 5bad0e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bad10 call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bad15u); fi_769db0(c); RC_CHECKRET(0x5bad15u, 0x769db0u, 0x5bad15u); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bad10u); }
  /* 5bad15 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5bad1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bad1c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bad1e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bad20 call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bad25u); f_76a380(c); RC_CHECKRET(0x5bad25u, 0x76a380u, 0x5bad25u); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bad20u); }
  /* 5bad25 call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bad2au); fi_76a030(c); RC_CHECKRET(0x5bad2au, 0x76a030u, 0x5bad2au); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bad25u); }
  /* 5bad2a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bad2c call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bad31u); f_76ea10(c); RC_CHECKRET(0x5bad31u, 0x76ea10u, 0x5bad31u); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bad2cu); }
  /* 5bad31 add esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bad34 mov dword ptr [esi + 0xf4], 0x3f800000 */ ST32((uint32_t)(esi + 0xf4u), 0x3f800000u);
  /* 5bad3e mov dword ptr [esi + 0xf8], 0x7f7fffff */ ST32((uint32_t)(esi + 0xf8u), 0x7f7fffffu);
  /* 5bad48 jmp 0x5bad5a */ goto L_5bad5a;
L_5bad4a:
  /* 5bad4a fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5bad50 fdiv dword ptr [esp + 8] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5bad54 fstp dword ptr [esi + 0xf8] */ STF32((uint32_t)(esi + 0xf8u), s0); ;
L_5bad5a:
  /* 5bad5a mov dword ptr [esi + 0xfc], 1 */ ST32((uint32_t)(esi + 0xfcu), 0x1u);
  /* 5bad64 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5bad69 mov ecx, esi */ ecx = esi;
  /* 5bad6b mov byte ptr [eax + 0x166], 1 */ ST8((uint32_t)(eax + 0x166u), 0x1u);
  /* 5bad72 call 0x5babb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11562)) { c->esp -= 4; ST32(c->esp, 0x5bad77u); f_5babb0(c); RC_CHECKRET(0x5bad77u, 0x5babb0u, 0x5bad77u); } else rc_native(c, 0x5babb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bad72u); }
L_5bad77:
  /* 5bad77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bad78 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5baca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bad80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11565);
  /* 5bad80 mov eax, dword ptr [ecx + 0xfc] */ eax = LD32((uint32_t)(ecx + 0xfcu));
  /* 5bad86 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bad88 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bad8a je 0x5baddf */ if (zf) { goto L_5baddf; }
  /* 5bad8c fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 5bad90 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5bad96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bad98 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bad9b jp 0x5badaf */ if (pf) { goto L_5badaf; }
  /* 5bad9d mov dword ptr [ecx + 0xf4], edx */ ST32((uint32_t)(ecx + 0xf4u), edx);
  /* 5bada3 mov dword ptr [ecx + 0xf8], 0xff7fffff */ ST32((uint32_t)(ecx + 0xf8u), 0xff7fffffu);
  /* 5badad jmp 0x5badc5 */ goto L_5badc5;
L_5badaf:
  /* 5badaf fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5badb5 fdiv dword ptr [esp + 4] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 5badb9 fmul dword ptr [0x871934] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871934u));
  /* 5badbf fstp dword ptr [ecx + 0xf8] */ STF32((uint32_t)(ecx + 0xf8u), s0); ;
L_5badc5:
  /* 5badc5 mov dword ptr [ecx + 0xfc], 2 */ ST32((uint32_t)(ecx + 0xfcu), 0x2u);
  /* 5badcf mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5badd4 mov byte ptr [eax + 0x166], dl */ ST8((uint32_t)(eax + 0x166u), (edx & 0xffu));
  /* 5badda call 0x5bac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11563)) { c->esp -= 4; ST32(c->esp, 0x5baddfu); f_5bac00(c); RC_CHECKRET(0x5baddfu, 0x5bac00u, 0x5baddfu); } else rc_native(c, 0x5bac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5baddau); }
L_5baddf:
  /* 5baddf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5badf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11566);
  /* 5badf0 fld dword ptr [ecx + 0xf4] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xf4u)));
  /* 5badf6 fcomp dword ptr [0x89130c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89130cu))); ;
  /* 5badfc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5badfe test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bae01 jne 0x5bae1c */ if (!zf) { goto L_5bae1c; }
  /* 5bae03 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5bae08 mov byte ptr [eax + 0x165], 1 */ ST8((uint32_t)(eax + 0x165u), 0x1u);
  /* 5bae0f mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 5bae15 mov byte ptr [ecx + 0x166], 0 */ ST8((uint32_t)(ecx + 0x166u), 0x0u);
L_5bae1c:
  /* 5bae1c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5badf0u); RC_RETCHK(ebx, 0x5badf0u); RC_RETCHK(ebp, 0x5badf0u); RC_RETCHK(esi, 0x5badf0u); RC_RETCHK(edi, 0x5badf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5bae20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11567);
  /* 5bae20 sub esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bae23 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bae24 mov edi, ecx */ edi = ecx;
  /* 5bae26 fld dword ptr [edi + 0xf4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xf4u)));
  /* 5bae2c fcomp dword ptr [0x8711fc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8711fcu))); ;
  /* 5bae32 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bae34 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bae37 jnp 0x5baefd */ if (!pf) { goto L_5baefd; }
  /* 5bae3d fld dword ptr [edi + 0xf4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xf4u)));
  /* 5bae43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bae44 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 5bae4a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5bae4fu); f_822160(c); RC_CHECKRET(0x5bae4fu, 0x822160u, 0x5bae4fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5bae4au); }
  /* 5bae4f mov esi, eax */ esi = eax;
  /* 5bae51 cmp esi, 0xfa */ { uint32_t a = esi, b = 0xfau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bae57 jle 0x5bae8a */ if ((zf|(sf!=of))) { goto L_5bae8a; }
  /* 5bae59 fld dword ptr [edi + 0xf4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xf4u)));
  /* 5bae5f mov esi, 0xff */ esi = 0xffu;
  /* 5bae64 fcomp dword ptr [0x89130c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x89130cu))); ;
  /* 5bae6a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bae6c test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bae6f jne 0x5bae8a */ if (!zf) { goto L_5bae8a; }
  /* 5bae71 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 5bae76 mov byte ptr [eax + 0x165], 1 */ ST8((uint32_t)(eax + 0x165u), 0x1u);
  /* 5bae7d mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 5bae83 mov byte ptr [ecx + 0x166], 0 */ ST8((uint32_t)(ecx + 0x166u), 0x0u);
L_5bae8a:
  /* 5bae8a lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 5bae8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bae8f call 0x77ac40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x5bae94u); f_77ac40(c); RC_CHECKRET(0x5bae94u, 0x77ac40u, 0x5bae94u); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bae8fu); }
  /* 5bae94 call 0x76e030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23444)) { c->esp -= 4; ST32(c->esp, 0x5bae99u); fi_76e030(c); RC_CHECKRET(0x5bae99u, 0x76e030u, 0x5bae99u); } else rc_native(c, 0x76e030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5bae94u); }
  /* 5bae99 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5bae9d fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 5baea1 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5baea7 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 5baeaa call 0x76e020 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23443)) { c->esp -= 4; ST32(c->esp, 0x5baeafu); fi_76e020(c); RC_CHECKRET(0x5baeafu, 0x76e020u, 0x5baeafu); } else rc_native(c, 0x76e020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5baeaau); }
  /* 5baeaf mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 5baeb3 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 5baeb7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5baeb8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 5baebc fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 5baec2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 5baec5 push 0xbf000000 */ { uint32_t v = 0xbf000000u; esp -= 4; ST32(esp, v); }
  /* 5baeca push 0xbf000000 */ { uint32_t v = 0xbf000000u; esp -= 4; ST32(esp, v); }
  /* 5baecf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baed0 call 0x77ad30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23760)) { c->esp -= 4; ST32(c->esp, 0x5baed5u); f_77ad30(c); RC_CHECKRET(0x5baed5u, 0x77ad30u, 0x5baed5u); } else rc_native(c, 0x77ad30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5baed0u); }
  /* 5baed5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 5baed9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baedb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5baedc call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x5baee1u); fi_77ad70(c); RC_CHECKRET(0x5baee1u, 0x77ad70u, 0x5baee1u); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x5baedcu); }
  /* 5baee1 shl esi, 0x18 */ { uint32_t a = esi, n = 0x18u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 5baee4 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 5baee8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baee9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5baeea call 0x77ad10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23759)) { c->esp -= 4; ST32(c->esp, 0x5baeefu); fi_77ad10(c); RC_CHECKRET(0x5baeefu, 0x77ad10u, 0x5baeefu); } else rc_native(c, 0x77ad10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5baeeau); }
  /* 5baeef lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 5baef3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baef4 call 0x77afe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x5baef9u); f_77afe0(c); RC_CHECKRET(0x5baef9u, 0x77afe0u, 0x5baef9u); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5baef4u); }
  /* 5baef9 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baefc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_5baefd:
  /* 5baefd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5baefe add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baf01 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5bae20u); RC_RETCHK(edi, 0x5bae20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5baf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11568);
  /* 5baf10 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5baf13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5baf15 je 0x5baf23 */ if (zf) { goto L_5baf23; }
  /* 5baf17 cmp dword ptr [eax + 0xb0], -1 */ { uint32_t A = (uint32_t)(eax + 0xb0u); uint32_t a = LD32(A), b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5baf1e je 0x5baf23 */ if (zf) { goto L_5baf23; }
  /* 5baf20 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5baf22 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5baf10u); RC_RETCHK(edx, 0x5baf10u); RC_RETCHK(ebx, 0x5baf10u); RC_RETCHK(ebp, 0x5baf10u); RC_RETCHK(esi, 0x5baf10u); RC_RETCHK(edi, 0x5baf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5baf23:
  /* 5baf23 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5baf25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5baf10u); RC_RETCHK(edx, 0x5baf10u); RC_RETCHK(ebx, 0x5baf10u); RC_RETCHK(ebp, 0x5baf10u); RC_RETCHK(esi, 0x5baf10u); RC_RETCHK(edi, 0x5baf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5baf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11569);
  /* 5baf30 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5baf33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5baf35 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5baf38 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5baf30u); RC_RETCHK(edx, 0x5baf30u); RC_RETCHK(ebx, 0x5baf30u); RC_RETCHK(ebp, 0x5baf30u); RC_RETCHK(esi, 0x5baf30u); RC_RETCHK(edi, 0x5baf30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5baf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11570);
  /* 5baf40 mov eax, dword ptr [ecx + 0x3c] */ eax = LD32((uint32_t)(ecx + 0x3cu));
  /* 5baf43 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5baf45 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5baf48 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5baf40u); RC_RETCHK(edx, 0x5baf40u); RC_RETCHK(ebx, 0x5baf40u); RC_RETCHK(ebp, 0x5baf40u); RC_RETCHK(esi, 0x5baf40u); RC_RETCHK(edi, 0x5baf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5baf50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11571);
  /* 5baf50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5baf52 push 0x833948 */ { uint32_t v = 0x833948u; esp -= 4; ST32(esp, v); }
  /* 5baf57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5baf5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baf5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5baf65 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baf68 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5baf69 push 0x891310 */ { uint32_t v = 0x891310u; esp -= 4; ST32(esp, v); }
  /* 5baf6e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5baf72 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5baf77u); f_421100(c); RC_CHECKRET(0x5baf77u, 0x421100u, 0x5baf77u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5baf72u); }
  /* 5baf77 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baf79 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5baf7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baf7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baf80 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5baf88 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x5baf8du); f_5a09b0(c); RC_CHECKRET(0x5baf8du, 0x5a09b0u, 0x5baf8du); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5baf88u); }
  /* 5baf8d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5baf90 mov esi, eax */ esi = eax;
  /* 5baf92 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5baf94 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5baf98 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 5bafa0 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bafa5u); f_4209c0(c); RC_CHECKRET(0x5bafa5u, 0x4209c0u, 0x5bafa5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bafa0u); }
  /* 5bafa5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bafa7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5bafab mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 5bafb3 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bafb8u); fi_41f890(c); RC_CHECKRET(0x5bafb8u, 0x41f890u, 0x5bafb8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x5bafb3u); }
  /* 5bafb8 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 5bafbe fld dword ptr [esi] */ s1 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5bafc0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bafc1 fucompp  */ FCMP(s1, s0); ; ;
  /* 5bafc3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bafc5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bafc8 jp 0x5bafde */ if (pf) { goto L_5bafde; }
  /* 5bafca mov eax, 1 */ eax = 0x1u;
  /* 5bafcf mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5bafd3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bafda add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bafdd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bafde:
  /* 5bafde mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5bafe2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bafe4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bafeb add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bafee ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5baff0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11572);
  /* 5baff0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5baff6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5baff8 push 0x83395a */ { uint32_t v = 0x83395au; esp -= 4; ST32(esp, v); }
  /* 5baffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5baffe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bb005 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb008 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb00b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb00d je 0x5bb063 */ if (zf) { goto L_5bb063; }
  /* 5bb00f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb010 push 0x891324 */ { uint32_t v = 0x891324u; esp -= 4; ST32(esp, v); }
  /* 5bb015 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5bb019 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5bb01eu); f_421100(c); RC_CHECKRET(0x5bb01eu, 0x421100u, 0x5bb01eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb019u); }
  /* 5bb01e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb020 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5bb024 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb026 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bb027 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5bb02f call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x5bb034u); f_5a09b0(c); RC_CHECKRET(0x5bb034u, 0x5a09b0u, 0x5bb034u); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb02fu); }
  /* 5bb034 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5bb036 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb039 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5bb03eu); f_822160(c); RC_CHECKRET(0x5bb03eu, 0x822160u, 0x5bb03eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5bb039u); }
  /* 5bb03e lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5bb042 mov esi, eax */ esi = eax;
  /* 5bb044 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 5bb04c call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5bb051u); f_4015c0(c); RC_CHECKRET(0x5bb051u, 0x4015c0u, 0x5bb051u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb04cu); }
  /* 5bb051 mov eax, esi */ eax = esi;
  /* 5bb053 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb054 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5bb058 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bb05f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb062 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb063:
  /* 5bb063 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5bb067 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb06a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bb071 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb074 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bb080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11573);
  /* 5bb080 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb081 mov esi, dword ptr [ecx + 0x38] */ esi = LD32((uint32_t)(ecx + 0x38u));
  /* 5bb084 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb086 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb088 jle 0x5bb0bc */ if ((zf|(sf!=of))) { goto L_5bb0bc; }
  /* 5bb08a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb08b mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5bb08f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bb090 lea edx, [ecx + 0x18] */ edx = (uint32_t)(ecx + 0x18u);
L_5bb093:
  /* 5bb093 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 5bb095 cmp edi, dword ptr [ebx + 0x44] */ { uint32_t a = edi, b = LD32((uint32_t)(ebx + 0x44u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb098 je 0x5bb0ab */ if (zf) { goto L_5bb0ab; }
  /* 5bb09a mov ebx, dword ptr [ecx + 0x38] */ ebx = LD32((uint32_t)(ecx + 0x38u));
  /* 5bb09d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb09e add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bb0a1 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb0a3 jl 0x5bb093 */ if ((sf!=of)) { BARRIER; goto L_5bb093; }
  /* 5bb0a5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bb0a6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb0a7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb0a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bb080u); RC_RETCHK(ebp, 0x5bb080u); RC_RETCHK(esi, 0x5bb080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5bb0ab:
  /* 5bb0ab mov edx, dword ptr [ecx + esi*4 + 0x14] */ edx = LD32((uint32_t)(ecx + esi*4 + 0x14u));
  /* 5bb0af mov dword ptr [ecx + eax*4 + 0x18], edx */ ST32((uint32_t)(ecx + eax*4 + 0x18u), edx);
  /* 5bb0b3 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 5bb0b6 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb0b7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bb0b8 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 5bb0bb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_5bb0bc:
  /* 5bb0bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb0bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bb080u); RC_RETCHK(ebp, 0x5bb080u); RC_RETCHK(esi, 0x5bb080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5bb0d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11574);
  /* 5bb0d0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb0d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb0d4 mov esi, dword ptr [eax + 0x94] */ esi = LD32((uint32_t)(eax + 0x94u));
  /* 5bb0da mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5bb0de push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb0df mov ecx, 0x10 */ ecx = 0x10u;
  /* 5bb0e4 mov edi, eax */ edi = eax;
  /* 5bb0e6 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5bb0e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb0e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb0ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5bb0d0u); RC_RETCHK(ebx, 0x5bb0d0u); RC_RETCHK(ebp, 0x5bb0d0u); RC_RETCHK(esi, 0x5bb0d0u); RC_RETCHK(edi, 0x5bb0d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5bb0f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11575);
  /* 5bb0f0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb0f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb0f4 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 5bb0f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb0f9 mov edi, dword ptr [eax + 0x94] */ edi = LD32((uint32_t)(eax + 0x94u));
  /* 5bb0ff mov ecx, 0x10 */ ecx = 0x10u;
  /* 5bb104 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5bb106 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb107 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb108 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x5bb0f0u); RC_RETCHK(ebx, 0x5bb0f0u); RC_RETCHK(ebp, 0x5bb0f0u); RC_RETCHK(esi, 0x5bb0f0u); RC_RETCHK(edi, 0x5bb0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5bb110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11576);
  /* 5bb110 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb113 add eax, 0x98 */ { uint32_t a = eax, b = 0x98u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb118 mov ecx, eax */ ecx = eax;
  /* 5bb11a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bb11e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb11f mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 5bb121 mov edx, eax */ edx = eax;
  /* 5bb123 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 5bb125 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 5bb128 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 5bb12b mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5bb12e mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5bb131 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb132 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bb110u); RC_RETCHK(ebp, 0x5bb110u); RC_RETCHK(esi, 0x5bb110u); RC_RETCHK(edi, 0x5bb110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5bb140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11577);
  /* 5bb140 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb143 add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb146 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb140u); RC_RETCHK(edx, 0x5bb140u); RC_RETCHK(ebx, 0x5bb140u); RC_RETCHK(ebp, 0x5bb140u); RC_RETCHK(esi, 0x5bb140u); RC_RETCHK(edi, 0x5bb140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11578);
  /* 5bb150 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb153 add eax, 0x24 */ { uint32_t a = eax, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb156 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb150u); RC_RETCHK(edx, 0x5bb150u); RC_RETCHK(ebx, 0x5bb150u); RC_RETCHK(ebp, 0x5bb150u); RC_RETCHK(esi, 0x5bb150u); RC_RETCHK(edi, 0x5bb150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11579);
  /* 5bb160 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb163 add eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb166 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb160u); RC_RETCHK(edx, 0x5bb160u); RC_RETCHK(ebx, 0x5bb160u); RC_RETCHK(ebp, 0x5bb160u); RC_RETCHK(esi, 0x5bb160u); RC_RETCHK(edi, 0x5bb160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11580);
  /* 5bb170 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb173 add eax, 0x44 */ { uint32_t a = eax, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb176 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb170u); RC_RETCHK(edx, 0x5bb170u); RC_RETCHK(ebx, 0x5bb170u); RC_RETCHK(ebp, 0x5bb170u); RC_RETCHK(esi, 0x5bb170u); RC_RETCHK(edi, 0x5bb170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11581);
  /* 5bb180 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb183 add eax, 0x54 */ { uint32_t a = eax, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb186 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb180u); RC_RETCHK(edx, 0x5bb180u); RC_RETCHK(ebx, 0x5bb180u); RC_RETCHK(ebp, 0x5bb180u); RC_RETCHK(esi, 0x5bb180u); RC_RETCHK(edi, 0x5bb180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11582);
  /* 5bb190 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb193 add eax, 0x64 */ { uint32_t a = eax, b = 0x64u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb196 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb190u); RC_RETCHK(edx, 0x5bb190u); RC_RETCHK(ebx, 0x5bb190u); RC_RETCHK(ebp, 0x5bb190u); RC_RETCHK(esi, 0x5bb190u); RC_RETCHK(edi, 0x5bb190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11583);
  /* 5bb1a0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb1a3 add eax, 0x74 */ { uint32_t a = eax, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb1a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb1a0u); RC_RETCHK(edx, 0x5bb1a0u); RC_RETCHK(ebx, 0x5bb1a0u); RC_RETCHK(ebp, 0x5bb1a0u); RC_RETCHK(esi, 0x5bb1a0u); RC_RETCHK(edi, 0x5bb1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb1b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11584);
  /* 5bb1b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb1b1 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb1b4 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 5bb1ba push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb1bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb1bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb1bf lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 5bb1c3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x5bb1c8u); f_547a00(c); RC_CHECKRET(0x5bb1c8u, 0x547a00u, 0x5bb1c8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bb1c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb1ca lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 5bb1ce push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 5bb1d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bb1d1 call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x5bb1d6u); f_4dc300(c); RC_CHECKRET(0x5bb1d6u, 0x4dc300u, 0x5bb1d6u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 5bb1d6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb1d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5bb1b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_5bb1e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11585);
  /* 5bb1e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bb1e4 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5bb1e8 mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 5bb1eb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb1ec mov esi, dword ptr [edx + 0x44] */ esi = LD32((uint32_t)(edx + 0x44u));
  /* 5bb1ef call 0x534dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8823)) { c->esp -= 4; ST32(c->esp, 0x5bb1f4u); fi_534dd0(c); RC_CHECKRET(0x5bb1f4u, 0x534dd0u, 0x5bb1f4u); } else rc_native(c, 0x534dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x5bb1efu); s0 = ST(0); FPOP(); }
  /* 5bb1f4 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5bb1f8 mov ecx, esi */ ecx = esi;
  /* 5bb1fa call 0x534dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8823)) { c->esp -= 4; ST32(c->esp, 0x5bb1ffu); fi_534dd0(c); RC_CHECKRET(0x5bb1ffu, 0x534dd0u, 0x5bb1ffu); } else rc_native(c, 0x534dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 1, 0x5bb1fau); s0 = ST(0); FPOP(); }
  /* 5bb1ff fcomp dword ptr [esp + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 5bb203 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb204 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bb206 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb209 jne 0x5bb211 */ if (!zf) { goto L_5bb211; }
  /* 5bb20b mov eax, 1 */ eax = 0x1u;
  /* 5bb210 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb1e0u); RC_RETCHK(ebp, 0x5bb1e0u); RC_RETCHK(edi, 0x5bb1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5bb211:
  /* 5bb211 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb213 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb1e0u); RC_RETCHK(ebp, 0x5bb1e0u); RC_RETCHK(edi, 0x5bb1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5bb220(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11586);
  /* 5bb220 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb221 mov esi, ecx */ esi = ecx;
  /* 5bb223 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5bb226 mov ecx, dword ptr [esi + 0xfc] */ ecx = LD32((uint32_t)(esi + 0xfcu));
  /* 5bb22c fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 5bb230 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb232 cmp ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb235 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bb238 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 5bb23c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb23d fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5bb240 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5bb246 mov edi, eax */ edi = eax;
  /* 5bb248 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bb24a test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb24d jne 0x5bb319 */ if (!zf) { goto L_5bb319; }
  /* 5bb253 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5bb257 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 5bb25d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bb25f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb262 jp 0x5bb319 */ if (pf) { goto L_5bb319; }
  /* 5bb268 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 5bb26b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb26d push 0x125 */ { uint32_t v = 0x125u; esp -= 4; ST32(esp, v); }
  /* 5bb272 call dword ptr [edx + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb278u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb272u); }
  /* 5bb278 call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bb27du); f_76e050(c); RC_CHECKRET(0x5bb27du, 0x76e050u, 0x5bb27du); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb278u); }
  /* 5bb27d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb27f call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bb284u); f_76c970(c); RC_CHECKRET(0x5bb284u, 0x76c970u, 0x5bb284u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb27fu); }
  /* 5bb284 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb285 call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bb28au); fi_769db0(c); RC_CHECKRET(0x5bb28au, 0x769db0u, 0x5bb28au); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb285u); }
  /* 5bb28a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5bb28f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb291 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb293 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb295 call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bb29au); f_76a380(c); RC_CHECKRET(0x5bb29au, 0x76a380u, 0x5bb29au); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb295u); }
  /* 5bb29a mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5bb29d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb29f add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb2a2 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2a2u); }
  /* 5bb2a5 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5bb2a8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb2aa call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2adu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2aau); }
  /* 5bb2ad mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 5bb2b0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb2b2 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2b2u); }
  /* 5bb2b5 call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bb2bau); fi_76a030(c); RC_CHECKRET(0x5bb2bau, 0x76a030u, 0x5bb2bau); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb2b5u); }
  /* 5bb2ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bb2bc call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bb2c1u); f_76ea10(c); RC_CHECKRET(0x5bb2c1u, 0x76ea10u, 0x5bb2c1u); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb2bcu); }
  /* 5bb2c1 call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bb2c6u); f_76e050(c); RC_CHECKRET(0x5bb2c6u, 0x76e050u, 0x5bb2c6u); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb2c1u); }
  /* 5bb2c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb2c8 call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bb2cdu); f_76c970(c); RC_CHECKRET(0x5bb2cdu, 0x76c970u, 0x5bb2cdu); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb2c8u); }
  /* 5bb2cd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb2ce call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bb2d3u); fi_769db0(c); RC_CHECKRET(0x5bb2d3u, 0x769db0u, 0x5bb2d3u); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb2ceu); }
  /* 5bb2d3 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5bb2d8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb2da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb2dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb2de call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bb2e3u); f_76a380(c); RC_CHECKRET(0x5bb2e3u, 0x76a380u, 0x5bb2e3u); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb2deu); }
  /* 5bb2e3 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5bb2e6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb2e8 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb2eb call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2ebu); }
  /* 5bb2ee mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5bb2f1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb2f3 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2f3u); }
  /* 5bb2f6 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 5bb2f9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb2fb call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb2feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb2fbu); }
  /* 5bb2fe call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bb303u); fi_76a030(c); RC_CHECKRET(0x5bb303u, 0x76a030u, 0x5bb303u); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb2feu); }
  /* 5bb303 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bb305 call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bb30au); f_76ea10(c); RC_CHECKRET(0x5bb30au, 0x76ea10u, 0x5bb30au); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb305u); }
  /* 5bb30a fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 5bb30c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb30f fadd st(0), st(0) */ s0 = s0 + s0;
  /* 5bb311 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb312 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 5bb315 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb316 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb220u); RC_RETCHK(edi, 0x5bb220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb319:
  /* 5bb319 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 5bb31c fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 5bb31e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bb320 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb323 jne 0x5bb3cb */ if (!zf) { goto L_5bb3cb; }
  /* 5bb329 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 5bb32d fcomp dword ptr [esi] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi))); ;
  /* 5bb32f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bb331 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb334 jp 0x5bb3d7 */ if (pf) { goto L_5bb3d7; }
  /* 5bb33a call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bb33fu); f_76e050(c); RC_CHECKRET(0x5bb33fu, 0x76e050u, 0x5bb33fu); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb33au); }
  /* 5bb33f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb341 call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bb346u); f_76c970(c); RC_CHECKRET(0x5bb346u, 0x76c970u, 0x5bb346u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb341u); }
  /* 5bb346 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb347 call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bb34cu); fi_769db0(c); RC_CHECKRET(0x5bb34cu, 0x769db0u, 0x5bb34cu); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb347u); }
  /* 5bb34c push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5bb351 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb353 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb355 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb357 call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bb35cu); f_76a380(c); RC_CHECKRET(0x5bb35cu, 0x76a380u, 0x5bb35cu); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb357u); }
  /* 5bb35c mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5bb35f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb361 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb364 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb367u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb364u); }
  /* 5bb367 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5bb36a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb36c call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb36fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb36cu); }
  /* 5bb36f call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bb374u); fi_76a030(c); RC_CHECKRET(0x5bb374u, 0x76a030u, 0x5bb374u); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb36fu); }
  /* 5bb374 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bb376 call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bb37bu); f_76ea10(c); RC_CHECKRET(0x5bb37bu, 0x76ea10u, 0x5bb37bu); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb376u); }
  /* 5bb37b call 0x76e050 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23446)) { c->esp -= 4; ST32(c->esp, 0x5bb380u); f_76e050(c); RC_CHECKRET(0x5bb380u, 0x76e050u, 0x5bb380u); } else rc_native(c, 0x76e050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb37bu); }
  /* 5bb380 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb382 call 0x76c970 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23410)) { c->esp -= 4; ST32(c->esp, 0x5bb387u); f_76c970(c); RC_CHECKRET(0x5bb387u, 0x76c970u, 0x5bb387u); } else rc_native(c, 0x76c970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb382u); }
  /* 5bb387 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb388 call 0x769db0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23366)) { c->esp -= 4; ST32(c->esp, 0x5bb38du); fi_769db0(c); RC_CHECKRET(0x5bb38du, 0x769db0u, 0x5bb38du); } else rc_native(c, 0x769db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb388u); }
  /* 5bb38d push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 5bb392 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb394 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb396 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb398 call 0x76a380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23383)) { c->esp -= 4; ST32(c->esp, 0x5bb39du); f_76a380(c); RC_CHECKRET(0x5bb39du, 0x76a380u, 0x5bb39du); } else rc_native(c, 0x76a380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb398u); }
  /* 5bb39d mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 5bb3a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb3a2 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb3a5 call dword ptr [eax + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb3a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb3a5u); }
  /* 5bb3a8 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 5bb3ab mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb3ad call dword ptr [edx + 0x58] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x5bb3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x5bb3adu); }
  /* 5bb3b0 call 0x76a030 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23378)) { c->esp -= 4; ST32(c->esp, 0x5bb3b5u); fi_76a030(c); RC_CHECKRET(0x5bb3b5u, 0x76a030u, 0x5bb3b5u); } else rc_native(c, 0x76a030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb3b0u); }
  /* 5bb3b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bb3b7 call 0x76ea10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23455)) { c->esp -= 4; ST32(c->esp, 0x5bb3bcu); f_76ea10(c); RC_CHECKRET(0x5bb3bcu, 0x76ea10u, 0x5bb3bcu); } else rc_native(c, 0x76ea10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb3b7u); }
  /* 5bb3bc mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5bb3c0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb3c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb3c4 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5bb3c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb3c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb220u); RC_RETCHK(edi, 0x5bb220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb3cb:
  /* 5bb3cb mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 5bb3cf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb3d0 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 5bb3d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb3d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb220u); RC_RETCHK(edi, 0x5bb220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb3d7:
  /* 5bb3d7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 5bb3db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb3dc mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 5bb3df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb3e0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb220u); RC_RETCHK(edi, 0x5bb220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bb3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11587);
  /* 5bb3f0 mov eax, dword ptr [ecx + 0x40] */ eax = LD32((uint32_t)(ecx + 0x40u));
  /* 5bb3f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb3f5 je 0x5bb409 */ if (zf) { goto L_5bb409; }
  /* 5bb3f7 mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 5bb3fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb3fc jne 0x5bb409 */ if (!zf) { goto L_5bb409; }
  /* 5bb3fe mov byte ptr [ecx + 0x50], 1 */ ST8((uint32_t)(ecx + 0x50u), 0x1u);
  /* 5bb402 mov byte ptr [ecx + 0x80], 0 */ ST8((uint32_t)(ecx + 0x80u), 0x0u);
L_5bb409:
  /* 5bb409 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb3f0u); RC_RETCHK(edx, 0x5bb3f0u); RC_RETCHK(ebx, 0x5bb3f0u); RC_RETCHK(ebp, 0x5bb3f0u); RC_RETCHK(esi, 0x5bb3f0u); RC_RETCHK(edi, 0x5bb3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb410(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11588);
  /* 5bb410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bb412 push 0x833974 */ { uint32_t v = 0x833974u; esp -= 4; ST32(esp, v); }
  /* 5bb417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5bb41d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bb41e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bb425 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb428 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb429 mov esi, ecx */ esi = ecx;
  /* 5bb42b push 0x888bf0 */ { uint32_t v = 0x888bf0u; esp -= 4; ST32(esp, v); }
  /* 5bb430 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5bb434 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5bb439u); f_421100(c); RC_CHECKRET(0x5bb439u, 0x421100u, 0x5bb439u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb434u); }
  /* 5bb439 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb43b lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 5bb43f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb441 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bb442 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 5bb44a call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x5bb44fu); f_5a09b0(c); RC_CHECKRET(0x5bb44fu, 0x5a09b0u, 0x5bb44fu); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x5bb44au); }
  /* 5bb44f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb452 mov dword ptr [esi + 0x60], eax */ ST32((uint32_t)(esi + 0x60u), eax);
  /* 5bb455 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb457 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5bb45b mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 5bb463 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bb468u); f_4209c0(c); RC_CHECKRET(0x5bb468u, 0x4209c0u, 0x5bb468u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb463u); }
  /* 5bb468 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb46a lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 5bb46e mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 5bb476 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bb47bu); fi_41f890(c); RC_CHECKRET(0x5bb47bu, 0x41f890u, 0x5bb47bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x5bb476u); }
  /* 5bb47b mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 5bb47e mov dword ptr [esi + 0x64], 0 */ ST32((uint32_t)(esi + 0x64u), 0x0u);
  /* 5bb485 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bb487 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5bb48cu); f_822160(c); RC_CHECKRET(0x5bb48cu, 0x822160u, 0x5bb48cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5bb487u); }
  /* 5bb48c mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5bb490 mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 5bb493 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb494 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bb49b add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb49e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x5bb410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bb4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11589);
  /* 5bb4a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bb4a4 mov dword ptr [ecx + 0x74], eax */ ST32((uint32_t)(ecx + 0x74u), eax);
  /* 5bb4a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bb4a0u); RC_RETCHK(edx, 0x5bb4a0u); RC_RETCHK(ebx, 0x5bb4a0u); RC_RETCHK(ebp, 0x5bb4a0u); RC_RETCHK(esi, 0x5bb4a0u); RC_RETCHK(edi, 0x5bb4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11590);
  /* 5bb4b0 mov eax, dword ptr [ecx + 0x74] */ eax = LD32((uint32_t)(ecx + 0x74u));
  /* 5bb4b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb4b0u); RC_RETCHK(edx, 0x5bb4b0u); RC_RETCHK(ebx, 0x5bb4b0u); RC_RETCHK(ebp, 0x5bb4b0u); RC_RETCHK(esi, 0x5bb4b0u); RC_RETCHK(edi, 0x5bb4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb4c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11591);
  /* 5bb4c0 mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 5bb4c3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb4c0u); RC_RETCHK(edx, 0x5bb4c0u); RC_RETCHK(ebx, 0x5bb4c0u); RC_RETCHK(ebp, 0x5bb4c0u); RC_RETCHK(esi, 0x5bb4c0u); RC_RETCHK(edi, 0x5bb4c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11592);
  /* 5bb4d0 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 5bb4d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb4d0u); RC_RETCHK(edx, 0x5bb4d0u); RC_RETCHK(ebx, 0x5bb4d0u); RC_RETCHK(ebp, 0x5bb4d0u); RC_RETCHK(esi, 0x5bb4d0u); RC_RETCHK(edi, 0x5bb4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11593);
  /* 5bb4e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bb4e4 mov eax, dword ptr [ecx + eax*4 + 0x18] */ eax = LD32((uint32_t)(ecx + eax*4 + 0x18u));
  /* 5bb4e8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bb4e0u); RC_RETCHK(edx, 0x5bb4e0u); RC_RETCHK(ebx, 0x5bb4e0u); RC_RETCHK(ebp, 0x5bb4e0u); RC_RETCHK(esi, 0x5bb4e0u); RC_RETCHK(edi, 0x5bb4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11594);
  /* 5bb4f0 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 5bb4f5 mul dword ptr [ecx + 0x68] */ { uint64_t p = (uint64_t)eax * LD32((uint32_t)(ecx + 0x68u)); eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 5bb4f8 mov ecx, edx */ ecx = edx;
  /* 5bb4fa shr ecx, 5 */ { uint32_t a = ecx, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bb4fd mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 5bb502 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 5bb504 add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bb506 sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5bb509 mov eax, edx */ eax = edx;
  /* 5bb50b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb50e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb510 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bb511 mov ecx, 0x18 */ ecx = 0x18u;
  /* 5bb516 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5bb518 mov eax, edx */ eax = edx;
  /* 5bb51a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb4f0u); RC_RETCHK(ebp, 0x5bb4f0u); RC_RETCHK(esi, 0x5bb4f0u); RC_RETCHK(edi, 0x5bb4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5bb520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11595);
  /* 5bb520 mov eax, dword ptr [ecx + 0x68] */ eax = LD32((uint32_t)(ecx + 0x68u));
  /* 5bb523 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bb525 mov ecx, 0x15180 */ ecx = 0x15180u;
  /* 5bb52a div ecx */ { uint64_t n = ((uint64_t)edx << 32) | eax; uint32_t d = ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5bb52c mov eax, edx */ eax = edx;
  /* 5bb52e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb520u); RC_RETCHK(ebp, 0x5bb520u); RC_RETCHK(esi, 0x5bb520u); RC_RETCHK(edi, 0x5bb520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5bb530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11596);
  /* 5bb530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bb534 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5bb538 imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb53b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb53d imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb540 mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 5bb543 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5bb530u); RC_RETCHK(ebx, 0x5bb530u); RC_RETCHK(ebp, 0x5bb530u); RC_RETCHK(esi, 0x5bb530u); RC_RETCHK(edi, 0x5bb530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5bb550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11597);
  /* 5bb550 mov al, byte ptr [0x9680ac] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9680acu))) & 0xffu) << 0);
  /* 5bb555 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb550u); RC_RETCHK(edx, 0x5bb550u); RC_RETCHK(ebx, 0x5bb550u); RC_RETCHK(ebp, 0x5bb550u); RC_RETCHK(esi, 0x5bb550u); RC_RETCHK(edi, 0x5bb550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11598);
  /* 5bb560 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 5bb564 mov byte ptr [0x9680ac], al */ ST8((uint32_t)(0x9680acu), (eax & 0xffu));
  /* 5bb569 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bb560u); RC_RETCHK(edx, 0x5bb560u); RC_RETCHK(ebx, 0x5bb560u); RC_RETCHK(ebp, 0x5bb560u); RC_RETCHK(esi, 0x5bb560u); RC_RETCHK(edi, 0x5bb560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11599);
  /* 5bb570 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb571 mov esi, dword ptr [ecx + 0x68] */ esi = LD32((uint32_t)(ecx + 0x68u));
  /* 5bb574 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 5bb579 mul esi */ { uint64_t p = (uint64_t)eax * esi; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 5bb57b mov eax, edx */ eax = edx;
  /* 5bb57d shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb580 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bb581 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb582 mov edi, 0x5a0 */ edi = 0x5a0u;
  /* 5bb587 idiv edi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5bb589 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5bb58d imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb590 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb592 add eax, dword ptr [esp + 0x10] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x10u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb596 jns 0x5bb59a */ if (!sf) { goto L_5bb59a; }
  /* 5bb598 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5bb59a:
  /* 5bb59a imul eax, eax, 0x3c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb59d add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb59f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb5a0 mov dword ptr [ecx + 0x68], eax */ ST32((uint32_t)(ecx + 0x68u), eax);
  /* 5bb5a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb5a4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x5bb570u); RC_RETCHK(ebx, 0x5bb570u); RC_RETCHK(ebp, 0x5bb570u); RC_RETCHK(esi, 0x5bb570u); RC_RETCHK(edi, 0x5bb570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_5bb5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11600);
  /* 5bb5b0 mov byte ptr [ecx + 0xcc], 1 */ ST8((uint32_t)(ecx + 0xccu), 0x1u);
  /* 5bb5b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5bb5b0u); RC_RETCHK(ecx, 0x5bb5b0u); RC_RETCHK(edx, 0x5bb5b0u); RC_RETCHK(ebx, 0x5bb5b0u); RC_RETCHK(ebp, 0x5bb5b0u); RC_RETCHK(esi, 0x5bb5b0u); RC_RETCHK(edi, 0x5bb5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11601);
  /* 5bb5c0 mov byte ptr [ecx + 0xcc], 0 */ ST8((uint32_t)(ecx + 0xccu), 0x0u);
  /* 5bb5c7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5bb5c0u); RC_RETCHK(ecx, 0x5bb5c0u); RC_RETCHK(edx, 0x5bb5c0u); RC_RETCHK(ebx, 0x5bb5c0u); RC_RETCHK(ebp, 0x5bb5c0u); RC_RETCHK(esi, 0x5bb5c0u); RC_RETCHK(edi, 0x5bb5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11602);
  /* 5bb5d0 mov eax, ecx */ eax = ecx;
  /* 5bb5d2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bb5d4 mov dword ptr [0x96851c], eax */ ST32((uint32_t)(0x96851cu), eax);
  /* 5bb5d9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5bb5db mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 5bb5de mov byte ptr [eax + 8], cl */ ST8((uint32_t)(eax + 0x8u), (ecx & 0xffu));
  /* 5bb5e1 mov byte ptr [eax + 9], cl */ ST8((uint32_t)(eax + 0x9u), (ecx & 0xffu));
  /* 5bb5e4 mov byte ptr [eax + 0xa], cl */ ST8((uint32_t)(eax + 0xau), (ecx & 0xffu));
  /* 5bb5e7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5bb5d0u); RC_RETCHK(ebx, 0x5bb5d0u); RC_RETCHK(ebp, 0x5bb5d0u); RC_RETCHK(esi, 0x5bb5d0u); RC_RETCHK(edi, 0x5bb5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5bb5f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11603);
  /* 5bb5f0 mov dword ptr [0x96851c], 0 */ ST32((uint32_t)(0x96851cu), 0x0u);
  /* 5bb5fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5bb5f0u); RC_RETCHK(ecx, 0x5bb5f0u); RC_RETCHK(edx, 0x5bb5f0u); RC_RETCHK(ebx, 0x5bb5f0u); RC_RETCHK(ebp, 0x5bb5f0u); RC_RETCHK(esi, 0x5bb5f0u); RC_RETCHK(edi, 0x5bb5f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11604);
  /* 5bb600 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 5bb602 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb604 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb606 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5bb609 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb600u); RC_RETCHK(ebx, 0x5bb600u); RC_RETCHK(ebp, 0x5bb600u); RC_RETCHK(esi, 0x5bb600u); RC_RETCHK(edi, 0x5bb600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5bb610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11605);
  /* 5bb610 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 5bb612 call 0x537aa0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8864)) { c->esp -= 4; ST32(c->esp, 0x5bb617u); fi_537aa0(c); RC_CHECKRET(0x5bb617u, 0x537aa0u, 0x5bb617u); } else rc_native(c, 0x537aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bb617 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb61a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb610u); RC_RETCHK(ebp, 0x5bb610u); RC_RETCHK(esi, 0x5bb610u); RC_RETCHK(edi, 0x5bb610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5bb620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11606);
  /* 5bb620 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 5bb622 call 0x537aa0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8864)) { c->esp -= 4; ST32(c->esp, 0x5bb627u); fi_537aa0(c); RC_CHECKRET(0x5bb627u, 0x537aa0u, 0x5bb627u); } else rc_native(c, 0x537aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bb627 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb62a add eax, 0x18 */ { uint32_t a = eax, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb62d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 5bb62f mov ecx, eax */ ecx = eax;
  /* 5bb631 call 0x50e120 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7549)) { c->esp -= 4; ST32(c->esp, 0x5bb636u); fi_50e120(c); RC_CHECKRET(0x5bb636u, 0x50e120u, 0x5bb636u); } else rc_native(c, 0x50e120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5bb636 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb620u); RC_RETCHK(ebp, 0x5bb620u); RC_RETCHK(esi, 0x5bb620u); RC_RETCHK(edi, 0x5bb620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5bb640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11607);
  /* 5bb640 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb643 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bb644 sete bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bb647 call 0x50f850 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7663)) { c->esp -= 4; ST32(c->esp, 0x5bb64cu); fi_50f850(c); RC_CHECKRET(0x5bb64cu, 0x50f850u, 0x5bb64cu); } else rc_native(c, 0x50f850u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5bb64c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb64e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bb64f je 0x5bb658 */ if (zf) { goto L_5bb658; }
  /* 5bb651 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb653 je 0x5bb658 */ if (zf) { goto L_5bb658; }
  /* 5bb655 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb657 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5bb640u); RC_RETCHK(ebp, 0x5bb640u); RC_RETCHK(esi, 0x5bb640u); RC_RETCHK(edi, 0x5bb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
L_5bb658:
  /* 5bb658 mov eax, 1 */ eax = 0x1u;
  /* 5bb65d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5bb640u); RC_RETCHK(ebp, 0x5bb640u); RC_RETCHK(esi, 0x5bb640u); RC_RETCHK(edi, 0x5bb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx); return;
}

void f_5bb660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11608);
  /* 5bb660 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 5bb663 and al, 7 */ { uint32_t a = (eax & 0xffu), b = 0x7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb665 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb667 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb669 neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb66b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb660u); RC_RETCHK(edx, 0x5bb660u); RC_RETCHK(ebx, 0x5bb660u); RC_RETCHK(ebp, 0x5bb660u); RC_RETCHK(esi, 0x5bb660u); RC_RETCHK(edi, 0x5bb660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb670(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11609);
  /* 5bb670 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bb671 mov ebp, ecx */ ebp = ecx;
  /* 5bb673 call 0x520890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8455)) { c->esp -= 4; ST32(c->esp, 0x5bb678u); f_520890(c); RC_CHECKRET(0x5bb678u, 0x520890u, 0x5bb678u); } else rc_native(c, 0x520890u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x5bb673u); }
  /* 5bb678 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb67a je 0x5bb682 */ if (zf) { goto L_5bb682; }
  /* 5bb67c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb67e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bb67f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bb670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb682:
  /* 5bb682 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5bb686 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bb687 movzx ebx, byte ptr [eax + 0x27] */ ebx = (LD8((uint32_t)(eax + 0x27u)) & 0xffffffffu);
  /* 5bb68b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb68c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb68e test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb690 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb691 jle 0x5bb6f1 */ if ((zf|(sf!=of))) { goto L_5bb6f1; }
  /* 5bb693 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5bb695:
  /* 5bb695 mov ecx, dword ptr [ebp + 0x4c] */ ecx = LD32((uint32_t)(ebp + 0x4cu));
  /* 5bb698 fld dword ptr [ecx + edi] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edi)));
  /* 5bb69b add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bb69d fsub dword ptr [0x968534] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x968534u));
  /* 5bb6a3 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5bb6a6 fsub dword ptr [0x968538] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x968538u));
  /* 5bb6ac fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5bb6af fsub dword ptr [0x96853c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96853cu));
  /* 5bb6b5 fld st(0) */ s3 = (s2);
  /* 5bb6b7 fmul st(1) */ s3 = s3 * s2;
  /* 5bb6b9 fld st(3) */ s4 = (s0);
  /* 5bb6bb fmul st(4) */ s4 = s4 * s0;
  /* 5bb6bd faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb6bf fld st(2) */ s4 = (s1);
  /* 5bb6c1 fmul st(3) */ s4 = s4 * s1;
  /* 5bb6c3 faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb6c5 fcomp dword ptr [0x891334] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x891334u))); ;
  /* 5bb6cb fstp st(0) */ s2 = s2; ;
  /* 5bb6cd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5bb6cf fstp st(0) */ s1 = s1; ;
  /* 5bb6d1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb6d4 fstp st(0) */ s0 = s0; ;
  /* 5bb6d6 jnp 0x5bb6e9 */ if (!pf) { goto L_5bb6e9; }
  /* 5bb6d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb6d9 call 0x538570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x5bb6deu); f_538570(c); RC_CHECKRET(0x5bb6deu, 0x538570u, 0x5bb6deu); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb6d9u); }
  /* 5bb6de add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb6e1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb6e3 je 0x5bb841 */ if (zf) { goto L_5bb841; }
L_5bb6e9:
  /* 5bb6e9 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb6ea add edi, 0xc */ { uint32_t a = edi, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb6ed cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb6ef jl 0x5bb695 */ if ((sf!=of)) { BARRIER; goto L_5bb695; }
L_5bb6f1:
  /* 5bb6f1 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5bb6f5 movzx ebx, byte ptr [edx + 0x22] */ ebx = (LD8((uint32_t)(edx + 0x22u)) & 0xffffffffu);
  /* 5bb6f9 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb6fb test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb6fd jle 0x5bb75e */ if ((zf|(sf!=of))) { goto L_5bb75e; }
  /* 5bb6ff xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5bb701:
  /* 5bb701 mov eax, dword ptr [ebp + 0x24] */ eax = LD32((uint32_t)(ebp + 0x24u));
  /* 5bb704 fld dword ptr [edi + eax] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + eax)));
  /* 5bb707 lea ecx, [edi + eax] */ ecx = (uint32_t)(edi + eax);
  /* 5bb70a fsub dword ptr [0x968534] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x968534u));
  /* 5bb710 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5bb713 fsub dword ptr [0x968538] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x968538u));
  /* 5bb719 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5bb71c fsub dword ptr [0x96853c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96853cu));
  /* 5bb722 fld st(0) */ s3 = (s2);
  /* 5bb724 fmul st(1) */ s3 = s3 * s2;
  /* 5bb726 fld st(2) */ s4 = (s1);
  /* 5bb728 fmul st(3) */ s4 = s4 * s1;
  /* 5bb72a faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb72c fld st(3) */ s4 = (s0);
  /* 5bb72e fmul st(4) */ s4 = s4 * s0;
  /* 5bb730 faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb732 fcomp dword ptr [0x891334] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x891334u))); ;
  /* 5bb738 fstp st(0) */ s2 = s2; ;
  /* 5bb73a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5bb73c fstp st(0) */ s1 = s1; ;
  /* 5bb73e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb741 fstp st(0) */ s0 = s0; ;
  /* 5bb743 jnp 0x5bb756 */ if (!pf) { goto L_5bb756; }
  /* 5bb745 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb746 call 0x538570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x5bb74bu); f_538570(c); RC_CHECKRET(0x5bb74bu, 0x538570u, 0x5bb74bu); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb746u); }
  /* 5bb74b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb74e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb750 je 0x5bb841 */ if (zf) { goto L_5bb841; }
L_5bb756:
  /* 5bb756 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb757 add edi, 0x18 */ { uint32_t a = edi, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb75a cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb75c jl 0x5bb701 */ if ((sf!=of)) { BARRIER; goto L_5bb701; }
L_5bb75e:
  /* 5bb75e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 5bb762 movzx ebx, byte ptr [ecx + 0x23] */ ebx = (LD8((uint32_t)(ecx + 0x23u)) & 0xffffffffu);
  /* 5bb766 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb768 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb76a jle 0x5bb7cd */ if ((zf|(sf!=of))) { goto L_5bb7cd; }
  /* 5bb76c xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb76e mov edi, edi */ edi = edi;
L_5bb770:
  /* 5bb770 mov edx, dword ptr [ebp + 0x2c] */ edx = LD32((uint32_t)(ebp + 0x2cu));
  /* 5bb773 fld dword ptr [edi + edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + edx)));
  /* 5bb776 lea ecx, [edi + edx] */ ecx = (uint32_t)(edi + edx);
  /* 5bb779 fsub dword ptr [0x968534] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x968534u));
  /* 5bb77f fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5bb782 fsub dword ptr [0x968538] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x968538u));
  /* 5bb788 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5bb78b fsub dword ptr [0x96853c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96853cu));
  /* 5bb791 fld st(0) */ s3 = (s2);
  /* 5bb793 fmul st(1) */ s3 = s3 * s2;
  /* 5bb795 fld st(2) */ s4 = (s1);
  /* 5bb797 fmul st(3) */ s4 = s4 * s1;
  /* 5bb799 faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb79b fld st(3) */ s4 = (s0);
  /* 5bb79d fmul st(4) */ s4 = s4 * s0;
  /* 5bb79f faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb7a1 fcomp dword ptr [0x891334] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x891334u))); ;
  /* 5bb7a7 fstp st(0) */ s2 = s2; ;
  /* 5bb7a9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5bb7ab fstp st(0) */ s1 = s1; ;
  /* 5bb7ad test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb7b0 fstp st(0) */ s0 = s0; ;
  /* 5bb7b2 jnp 0x5bb7c5 */ if (!pf) { goto L_5bb7c5; }
  /* 5bb7b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb7b5 call 0x538570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x5bb7bau); f_538570(c); RC_CHECKRET(0x5bb7bau, 0x538570u, 0x5bb7bau); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb7b5u); }
  /* 5bb7ba add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb7bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb7bf je 0x5bb841 */ if (zf) { goto L_5bb841; }
L_5bb7c5:
  /* 5bb7c5 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb7c6 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb7c9 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb7cb jl 0x5bb770 */ if ((sf!=of)) { BARRIER; goto L_5bb770; }
L_5bb7cd:
  /* 5bb7cd mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5bb7d1 movzx ebx, byte ptr [eax + 0x24] */ ebx = (LD8((uint32_t)(eax + 0x24u)) & 0xffffffffu);
  /* 5bb7d5 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb7d7 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb7d9 jle 0x5bb838 */ if ((zf|(sf!=of))) { goto L_5bb838; }
  /* 5bb7db xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb7dd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_5bb7e0:
  /* 5bb7e0 mov ecx, dword ptr [ebp + 0x34] */ ecx = LD32((uint32_t)(ebp + 0x34u));
  /* 5bb7e3 fld dword ptr [ecx + edi] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + edi)));
  /* 5bb7e6 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bb7e8 fsub dword ptr [0x968534] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x968534u));
  /* 5bb7ee fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 5bb7f1 fsub dword ptr [0x968538] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(0x968538u));
  /* 5bb7f7 fld dword ptr [ecx + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 5bb7fa fsub dword ptr [0x96853c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(0x96853cu));
  /* 5bb800 fld st(0) */ s3 = (s2);
  /* 5bb802 fmul st(1) */ s3 = s3 * s2;
  /* 5bb804 fld st(2) */ s4 = (s1);
  /* 5bb806 fmul st(3) */ s4 = s4 * s1;
  /* 5bb808 faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb80a fld st(3) */ s4 = (s0);
  /* 5bb80c fmul st(4) */ s4 = s4 * s0;
  /* 5bb80e faddp st(1) */ s3 = s3 + s4; ;
  /* 5bb810 fcomp dword ptr [0x891334] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x891334u))); ;
  /* 5bb816 fstp st(0) */ s2 = s2; ;
  /* 5bb818 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 5bb81a fstp st(0) */ s1 = s1; ;
  /* 5bb81c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb81f fstp st(0) */ s0 = s0; ;
  /* 5bb821 jnp 0x5bb830 */ if (!pf) { goto L_5bb830; }
  /* 5bb823 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb824 call 0x538570 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(8889)) { c->esp -= 4; ST32(c->esp, 0x5bb829u); f_538570(c); RC_CHECKRET(0x5bb829u, 0x538570u, 0x5bb829u); } else rc_native(c, 0x538570u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x5bb824u); }
  /* 5bb829 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb82c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb82e je 0x5bb841 */ if (zf) { goto L_5bb841; }
L_5bb830:
  /* 5bb830 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bb831 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bb834 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb836 jl 0x5bb7e0 */ if ((sf!=of)) { BARRIER; goto L_5bb7e0; }
L_5bb838:
  /* 5bb838 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb839 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb83a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bb83b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb83d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bb83e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bb670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb841:
  /* 5bb841 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb843 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bb844 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb846 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bb847 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bb670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bb850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11610);
  /* 5bb850 mov eax, ecx */ eax = ecx;
  /* 5bb852 test byte ptr [eax + 0x54], 1 */ { uint32_t A = (uint32_t)(eax + 0x54u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb856 jne 0x5bb85d */ if (!zf) { goto L_5bb85d; }
  /* 5bb858 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb85a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x5bb850u); RC_RETCHK(ebx, 0x5bb850u); RC_RETCHK(ebp, 0x5bb850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_5bb85d:
  /* 5bb85d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb85e mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 5bb861 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bb862 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 5bb866 mov ecx, 0x10 */ ecx = 0x10u;
  /* 5bb86b rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 5bb86d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bb86e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb870 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb871 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x5bb850u); RC_RETCHK(ebx, 0x5bb850u); RC_RETCHK(ebp, 0x5bb850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_5bb880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11611);
  /* 5bb880 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 5bb883 shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb886 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb888 jne 0x5bb88f */ if (!zf) { goto L_5bb88f; }
  /* 5bb88a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb88c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5bb880u); RC_RETCHK(ebp, 0x5bb880u); RC_RETCHK(esi, 0x5bb880u); RC_RETCHK(edi, 0x5bb880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5bb88f:
  /* 5bb88f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5bb893 add ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bb896 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bb898 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 5bb89a mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5bb89d mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 5bb8a0 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 5bb8a3 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 5bb8a6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb8a8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x5bb880u); RC_RETCHK(ebp, 0x5bb880u); RC_RETCHK(esi, 0x5bb880u); RC_RETCHK(edi, 0x5bb880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_5bb8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11612);
  /* 5bb8b0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 5bb8b3 mov edx, eax */ edx = eax;
  /* 5bb8b5 shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5bb8b7 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb8ba jne 0x5bb8c6 */ if (!zf) { goto L_5bb8c6; }
  /* 5bb8bc shr eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb8bf test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb8c1 jne 0x5bb8c6 */ if (!zf) { goto L_5bb8c6; }
  /* 5bb8c3 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb8c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb8b0u); RC_RETCHK(ebx, 0x5bb8b0u); RC_RETCHK(ebp, 0x5bb8b0u); RC_RETCHK(esi, 0x5bb8b0u); RC_RETCHK(edi, 0x5bb8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_5bb8c6:
  /* 5bb8c6 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 5bb8c9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb8b0u); RC_RETCHK(ebx, 0x5bb8b0u); RC_RETCHK(ebp, 0x5bb8b0u); RC_RETCHK(esi, 0x5bb8b0u); RC_RETCHK(edi, 0x5bb8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5bb8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11613);
  /* 5bb8d0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 5bb8d3 shr eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb8d6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb8d8 jne 0x5bb8dd */ if (!zf) { goto L_5bb8dd; }
  /* 5bb8da xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb8dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb8d0u); RC_RETCHK(edx, 0x5bb8d0u); RC_RETCHK(ebx, 0x5bb8d0u); RC_RETCHK(ebp, 0x5bb8d0u); RC_RETCHK(esi, 0x5bb8d0u); RC_RETCHK(edi, 0x5bb8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5bb8dd:
  /* 5bb8dd mov eax, dword ptr [ecx + 0x18] */ eax = LD32((uint32_t)(ecx + 0x18u));
  /* 5bb8e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bb8d0u); RC_RETCHK(edx, 0x5bb8d0u); RC_RETCHK(ebx, 0x5bb8d0u); RC_RETCHK(ebp, 0x5bb8d0u); RC_RETCHK(esi, 0x5bb8d0u); RC_RETCHK(edi, 0x5bb8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bb8f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11614);
  /* 5bb8f0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5bb8f0u); RC_RETCHK(ecx, 0x5bb8f0u); RC_RETCHK(edx, 0x5bb8f0u); RC_RETCHK(ebx, 0x5bb8f0u); RC_RETCHK(ebp, 0x5bb8f0u); RC_RETCHK(esi, 0x5bb8f0u); RC_RETCHK(edi, 0x5bb8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_5bb900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11615);
  /* 5bb900 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb901 mov esi, ecx */ esi = ecx;
  /* 5bb903 test byte ptr [esi + 8], 0x40 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x40u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb907 je 0x5bb913 */ if (zf) { goto L_5bb913; }
  /* 5bb909 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bb90b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bb90c call 0x58f460 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10735)) { c->esp -= 4; ST32(c->esp, 0x5bb911u); fi_58f460(c); RC_CHECKRET(0x5bb911u, 0x58f460u, 0x5bb911u); } else rc_native(c, 0x58f460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5bb911 jmp 0x5bb91b */ goto L_5bb91b;
L_5bb913:
  /* 5bb913 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bb915 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb916 call 0x58f470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10736)) { c->esp -= 4; ST32(c->esp, 0x5bb91bu); fi_58f470(c); RC_CHECKRET(0x5bb91bu, 0x58f470u, 0x5bb91bu); } else rc_native(c, 0x58f470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_5bb91b:
  /* 5bb91b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5bb91d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5bb920 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb923 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb925 jns 0x5bb93a */ if (!sf) { goto L_5bb93a; }
  /* 5bb927 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 5bb92a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bb92b call 0x58f460 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10735)) { c->esp -= 4; ST32(c->esp, 0x5bb930u); fi_58f460(c); RC_CHECKRET(0x5bb930u, 0x58f460u, 0x5bb930u); } else rc_native(c, 0x58f460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5bb930 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb933 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5bb936 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb937 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5bb900u); RC_RETCHK(ebp, 0x5bb900u); RC_RETCHK(esi, 0x5bb900u); RC_RETCHK(edi, 0x5bb900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_5bb93a:
  /* 5bb93a test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb93d je 0x5bb94e */ if (zf) { goto L_5bb94e; }
  /* 5bb93f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5bb942 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bb943 call 0x58f470 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10736)) { c->esp -= 4; ST32(c->esp, 0x5bb948u); fi_58f470(c); RC_CHECKRET(0x5bb948u, 0x58f470u, 0x5bb948u); } else rc_native(c, 0x58f470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 5bb948 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bb94b mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
L_5bb94e:
  /* 5bb94e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb94f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x5bb900u); RC_RETCHK(ebp, 0x5bb900u); RC_RETCHK(esi, 0x5bb900u); RC_RETCHK(edi, 0x5bb900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_5bb960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11616);
  /* 5bb960 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bb961 mov esi, ecx */ esi = ecx;
  /* 5bb963 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 5bb966 shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb969 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb96b je 0x5bb9a3 */ if (zf) { goto L_5bb9a3; }
  /* 5bb96d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 5bb971 push 0x3f91361e */ { uint32_t v = 0x3f91361eu; esp -= 4; ST32(esp, v); }
  /* 5bb976 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bb977 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 5bb97d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bb97f call 0x514a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x5bb984u); f_514a50(c); RC_CHECKRET(0x5bb984u, 0x514a50u, 0x5bb984u); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 5bb984 mov ecx, eax */ ecx = eax;
  /* 5bb986 call 0x4e0c70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6595)) { c->esp -= 4; ST32(c->esp, 0x5bb98bu); f_4e0c70(c); RC_CHECKRET(0x5bb98bu, 0x4e0c70u, 0x5bb98bu); } else rc_native(c, 0x4e0c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 5bb98b mov edx, dword ptr [esi + 0x28] */ edx = LD32((uint32_t)(esi + 0x28u));
  /* 5bb98e shr edx, 7 */ { uint32_t a = edx, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5bb991 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb994 jne 0x5bb9a5 */ if (!zf) { goto L_5bb9a5; }
  /* 5bb996 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bb998 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb99a sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bb99d mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5bb99f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb9a0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bb9a3:
  /* 5bb9a3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_5bb9a5:
  /* 5bb9a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bb9a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x5bb960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bb9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11617);
  /* 5bb9b0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 5bb9b5 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 5bb9bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bb9bd je 0x5bb9f8 */ if (zf) { goto L_5bb9f8; }
  /* 5bb9bf mov edx, dword ptr [eax + 0x8c] */ edx = LD32((uint32_t)(eax + 0x8cu));
  /* 5bb9c5 mov eax, dword ptr [edx + 0x420] */ eax = LD32((uint32_t)(edx + 0x420u));
  /* 5bb9cb dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb9cc je 0x5bb9ea */ if (zf) { goto L_5bb9ea; }
  /* 5bb9ce dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb9cf je 0x5bb9dd */ if (zf) { goto L_5bb9dd; }
  /* 5bb9d1 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bb9d2 jne 0x5bb9f8 */ if (!zf) { goto L_5bb9f8; }
  /* 5bb9d4 test byte ptr [ecx + 0x2a], 1 */ { uint32_t A = (uint32_t)(ecx + 0x2au); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb9d8 je 0x5bb9f8 */ if (zf) { goto L_5bb9f8; }
  /* 5bb9da mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb9dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb9b0u); RC_RETCHK(ebp, 0x5bb9b0u); RC_RETCHK(esi, 0x5bb9b0u); RC_RETCHK(edi, 0x5bb9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5bb9dd:
  /* 5bb9dd mov eax, dword ptr [ecx + 0x28] */ eax = LD32((uint32_t)(ecx + 0x28u));
  /* 5bb9e0 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bb9e3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb9e5 je 0x5bb9f8 */ if (zf) { goto L_5bb9f8; }
  /* 5bb9e7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb9e9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb9b0u); RC_RETCHK(ebp, 0x5bb9b0u); RC_RETCHK(esi, 0x5bb9b0u); RC_RETCHK(edi, 0x5bb9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5bb9ea:
  /* 5bb9ea mov ecx, dword ptr [ecx + 0x28] */ ecx = LD32((uint32_t)(ecx + 0x28u));
  /* 5bb9ed shr ecx, 0xf */ { uint32_t a = ecx, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bb9f0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bb9f3 je 0x5bb9f8 */ if (zf) { goto L_5bb9f8; }
  /* 5bb9f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bb9f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb9b0u); RC_RETCHK(ebp, 0x5bb9b0u); RC_RETCHK(esi, 0x5bb9b0u); RC_RETCHK(edi, 0x5bb9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_5bb9f8:
  /* 5bb9f8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bb9fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bb9b0u); RC_RETCHK(ebp, 0x5bb9b0u); RC_RETCHK(esi, 0x5bb9b0u); RC_RETCHK(edi, 0x5bb9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_5bba00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11618);
  /* 5bba00 mov eax, dword ptr [0x968518] */ eax = LD32((uint32_t)(0x968518u));
  /* 5bba05 mov dl, byte ptr [eax + 0x80] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x80u))) & 0xffu) << 0);
  /* 5bba0b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bba0c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bba0d mov esi, ecx */ esi = ecx;
  /* 5bba0f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 5bba12 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bba14 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba16 jns 0x5bba1f */ if (!sf) { goto L_5bba1f; }
  /* 5bba18 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5bba1b fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bba1d jmp 0x5bba2e */ goto L_5bba2e;
L_5bba1f:
  /* 5bba1f test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba22 je 0x5bba2b */ if (zf) { goto L_5bba2b; }
  /* 5bba24 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 5bba27 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bba29 jmp 0x5bba2e */ goto L_5bba2e;
L_5bba2b:
  /* 5bba2b fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
L_5bba2e:
  /* 5bba2e test byte ptr [esi + 8], 1 */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba32 je 0x5bba54 */ if (zf) { goto L_5bba54; }
  /* 5bba34 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba36 je 0x5bba3c */ if (zf) { goto L_5bba3c; }
  /* 5bba38 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bba3a fst dword ptr [eax] */ STF32((uint32_t)(eax), s0);
L_5bba3c:
  /* 5bba3c mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bba3e fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bba40 fucompp  */ FCMP(s1, s0); ; ;
  /* 5bba42 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bba44 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba47 jp 0x5bbb4e */ if (pf) { goto L_5bbb4e; }
  /* 5bba4d mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bba4f jmp 0x5bbb54 */ goto L_5bbb54;
L_5bba54:
  /* 5bba54 mov ecx, eax */ ecx = eax;
  /* 5bba56 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bba58 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba5b je 0x5bba92 */ if (zf) { goto L_5bba92; }
  /* 5bba5d test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba5f je 0x5bba7a */ if (zf) { goto L_5bba7a; }
  /* 5bba61 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bba63 fld st(0) */ s1 = (s0);
  /* 5bba65 fld dword ptr [ecx] */ s2 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bba67 fucompp  */ FCMP(s2, s1); ; ;
  /* 5bba69 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5bba6b test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba6e jp 0x5bba7a */ if (pf) { goto L_5bba7a; }
  /* 5bba70 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5bba76 fadd st(1) */ s1 = s1 + s0;
  /* 5bba78 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
L_5bba7a:
  /* 5bba7a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bba7c fld dword ptr [eax] */ s1 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5bba7e fucompp  */ FCMP(s1, s0); ; ;
  /* 5bba80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bba82 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba85 jnp 0x5bbb4e */ if (!pf) { goto L_5bbb4e; }
  /* 5bba8b mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bba8d jmp 0x5bbb54 */ goto L_5bbb54;
L_5bba92:
  /* 5bba92 mov ecx, eax */ ecx = eax;
  /* 5bba94 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bba97 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba9a je 0x5bbacb */ if (zf) { goto L_5bbacb; }
  /* 5bba9c test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bba9e je 0x5bbab5 */ if (zf) { goto L_5bbab5; }
  /* 5bbaa0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbaa2 fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bbaa4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5bbaa6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbaa9 jne 0x5bbab5 */ if (!zf) { goto L_5bbab5; }
  /* 5bbaab fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5bbab1 fadd st(1) */ s1 = s1 + s0;
  /* 5bbab3 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
L_5bbab5:
  /* 5bbab5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bbab7 fcomp dword ptr [eax] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax))); ;
  /* 5bbab9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bbabb test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbabe jp 0x5bbb4e */ if (pf) { goto L_5bbb4e; }
  /* 5bbac4 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bbac6 jmp 0x5bbb54 */ goto L_5bbb54;
L_5bbacb:
  /* 5bbacb mov ecx, eax */ ecx = eax;
  /* 5bbacd shr ecx, 3 */ { uint32_t a = ecx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bbad0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbad3 je 0x5bbafd */ if (zf) { goto L_5bbafd; }
  /* 5bbad5 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbad7 je 0x5bbaee */ if (zf) { goto L_5bbaee; }
  /* 5bbad9 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbadb fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bbadd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5bbadf test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbae2 jp 0x5bbaee */ if (pf) { goto L_5bbaee; }
  /* 5bbae4 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 5bbaea fsubr st(1) */ s1 = s0 - s1;
  /* 5bbaec fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
L_5bbaee:
  /* 5bbaee mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bbaf0 fcomp dword ptr [eax] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax))); ;
  /* 5bbaf2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bbaf4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbaf7 jne 0x5bbb4e */ if (!zf) { goto L_5bbb4e; }
  /* 5bbaf9 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bbafb jmp 0x5bbb54 */ goto L_5bbb54;
L_5bbafd:
  /* 5bbafd mov ecx, eax */ ecx = eax;
  /* 5bbaff shr ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bbb02 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb05 je 0x5bbb27 */ if (zf) { goto L_5bbb27; }
  /* 5bbb07 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb09 je 0x5bbb18 */ if (zf) { goto L_5bbb18; }
  /* 5bbb0b mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbb0d fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bbb0f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5bbb11 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb14 jne 0x5bbb18 */ if (!zf) { goto L_5bbb18; }
  /* 5bbb16 fst dword ptr [ecx] */ STF32((uint32_t)(ecx), s0);
L_5bbb18:
  /* 5bbb18 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 5bbb1a fcomp dword ptr [eax] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(eax))); ;
  /* 5bbb1c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bbb1e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb21 jp 0x5bbb4e */ if (pf) { goto L_5bbb4e; }
  /* 5bbb23 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bbb25 jmp 0x5bbb54 */ goto L_5bbb54;
L_5bbb27:
  /* 5bbb27 shr eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 5bbb2a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb2c je 0x5bbb52 */ if (zf) { goto L_5bbb52; }
  /* 5bbb2e test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb30 je 0x5bbb3f */ if (zf) { goto L_5bbb3f; }
  /* 5bbb32 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbb34 fcom dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bbb36 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 5bbb38 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb3b jp 0x5bbb3f */ if (pf) { goto L_5bbb3f; }
  /* 5bbb3d fst dword ptr [ecx] */ STF32((uint32_t)(ecx), s0);
L_5bbb3f:
  /* 5bbb3f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbb41 fcomp dword ptr [ecx] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx))); ;
  /* 5bbb43 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 5bbb45 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb48 jne 0x5bbb4e */ if (!zf) { goto L_5bbb4e; }
  /* 5bbb4a mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bbb4c jmp 0x5bbb54 */ goto L_5bbb54;
L_5bbb4e:
  /* 5bbb4e xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bbb50 jmp 0x5bbb54 */ goto L_5bbb54;
L_5bbb52:
  /* 5bbb52 fstp st(0) */ s0 = s0; ;
L_5bbb54:
  /* 5bbb54 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb56 je 0x5bbb73 */ if (zf) { goto L_5bbb73; }
  /* 5bbb58 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbb5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbb5b mov edi, dword ptr [0x968518] */ edi = LD32((uint32_t)(0x968518u));
  /* 5bbb61 mov eax, dword ptr [edi + 0x60] */ eax = LD32((uint32_t)(edi + 0x60u));
  /* 5bbb64 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbb66 jne 0x5bbb72 */ if (!zf) { goto L_5bbb72; }
  /* 5bbb68 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 5bbb6a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5bbb6fu); f_822160(c); RC_CHECKRET(0x5bbb6fu, 0x822160u, 0x5bbb6fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5bbb6au); }
  /* 5bbb6f mov dword ptr [edi + 0x5c], eax */ ST32((uint32_t)(edi + 0x5cu), eax);
L_5bbb72:
  /* 5bbb72 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_5bbb73:
  /* 5bbb73 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbb75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbb76 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5bbb79 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbb7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bba00u); RC_RETCHK(ebp, 0x5bba00u); RC_RETCHK(esi, 0x5bba00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5bbb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11619);
  /* 5bbb80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5bbb80u); RC_RETCHK(ecx, 0x5bbb80u); RC_RETCHK(edx, 0x5bbb80u); RC_RETCHK(ebx, 0x5bbb80u); RC_RETCHK(ebp, 0x5bbb80u); RC_RETCHK(esi, 0x5bbb80u); RC_RETCHK(edi, 0x5bbb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbb90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11620);
  /* 5bbb90 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5bbb90u); RC_RETCHK(ecx, 0x5bbb90u); RC_RETCHK(edx, 0x5bbb90u); RC_RETCHK(ebx, 0x5bbb90u); RC_RETCHK(ebp, 0x5bbb90u); RC_RETCHK(esi, 0x5bbb90u); RC_RETCHK(edi, 0x5bbb90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11621);
  /* 5bbba0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5bbba0u); RC_RETCHK(ecx, 0x5bbba0u); RC_RETCHK(edx, 0x5bbba0u); RC_RETCHK(ebx, 0x5bbba0u); RC_RETCHK(ebp, 0x5bbba0u); RC_RETCHK(esi, 0x5bbba0u); RC_RETCHK(edi, 0x5bbba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbbb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11622);
  /* 5bbbb0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5bbbb0u); RC_RETCHK(ecx, 0x5bbbb0u); RC_RETCHK(edx, 0x5bbbb0u); RC_RETCHK(ebx, 0x5bbbb0u); RC_RETCHK(ebp, 0x5bbbb0u); RC_RETCHK(esi, 0x5bbbb0u); RC_RETCHK(edi, 0x5bbbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11623);
  /* 5bbbc0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x5bbbc0u); RC_RETCHK(ecx, 0x5bbbc0u); RC_RETCHK(edx, 0x5bbbc0u); RC_RETCHK(ebx, 0x5bbbc0u); RC_RETCHK(ebp, 0x5bbbc0u); RC_RETCHK(esi, 0x5bbbc0u); RC_RETCHK(edi, 0x5bbbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbbd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11624);
  /* 5bbbd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bbbd1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5bbbd5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bbbd6 mov bl, byte ptr [edx] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx))) & 0xffu) << 0);
  /* 5bbbd8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bbbd9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbbdb test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbbdd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbbde push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbbdf mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5bbbe3 jne 0x5bbbfc */ if (!zf) { goto L_5bbbfc; }
  /* 5bbbe5 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5bbbe7 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 5bbbea mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5bbbed mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 5bbbf0 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 5bbbf3 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 5bbbf6 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 5bbbf9 mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
L_5bbbfc:
  /* 5bbbfc xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbbfe xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbc00 mov esi, ecx */ esi = ecx;
L_5bbc02:
  /* 5bbc02 cmp dword ptr [esp + 0x10], eax */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbc06 mov edi, 0x3a */ edi = 0x3au;
  /* 5bbc0b mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 5bbc0d mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5bbc10 jne 0x5bbc60 */ if (!zf) { goto L_5bbc60; }
L_5bbc12:
  /* 5bbc12 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 5bbc16 mov al, byte ptr [eax + ebp] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ebp))) & 0xffu) << 0);
  /* 5bbc19 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbc1b je 0x5bbc48 */ if (zf) { goto L_5bbc48; }
  /* 5bbc1d movsx ecx, al */ ecx = ((uint32_t)(int8_t)(eax & 0xffu) & 0xffffffffu);
  /* 5bbc20 movsx eax, byte ptr [ecx + 0x88fe50] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x88fe50u)) & 0xffffffffu);
  /* 5bbc27 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bbc28 mov ecx, edi */ ecx = edi;
  /* 5bbc2a call 0x822360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26292)) { c->esp -= 4; ST32(c->esp, 0x5bbc2fu); f_822360(c); RC_CHECKRET(0x5bbc2fu, 0x822360u, 0x5bbc2fu); } else rc_native(c, 0x822360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbc2f mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbc31 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbc33 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5bbc36 or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbc38 sub edi, 6 */ { uint32_t a = edi, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bbc3b inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbc3c cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbc3f mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5bbc41 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 5bbc44 jge 0x5bbc12 */ if ((sf==of)) { BARRIER; goto L_5bbc12; }
  /* 5bbc46 jmp 0x5bbc50 */ goto L_5bbc50;
L_5bbc48:
  /* 5bbc48 mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
L_5bbc50:
  /* 5bbc50 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 5bbc52 mov eax, ebp */ eax = ebp;
  /* 5bbc54 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbc56 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bbc57 or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbc59 or dword ptr [esi + 4], edx */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5bbc5c mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 5bbc5e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_5bbc60:
  /* 5bbc60 add ebx, 0xa */ { uint32_t a = ebx, b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbc63 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbc66 cmp ebx, 0x28 */ { uint32_t a = ebx, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbc69 jb 0x5bbc02 */ if (cf) { BARRIER; goto L_5bbc02; }
  /* 5bbc6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbc6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbc6d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bbc6e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbc6f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5bbc70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbbd0u); RC_RETCHK(ebp, 0x5bbbd0u); RC_RETCHK(esi, 0x5bbbd0u); RC_RETCHK(edi, 0x5bbbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bbc80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11625);
  /* 5bbc80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bbc81 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 5bbc83 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 5bbc86 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bbc87 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbc89 or eax, edx */ { uint32_t a = eax, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbc8b jne 0x5bbca5 */ if (!zf) { goto L_5bbca5; }
  /* 5bbc8d mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 5bbc90 or edx, dword ptr [ecx + 0xc] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0xcu)), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bbc93 jne 0x5bbca5 */ if (!zf) { goto L_5bbca5; }
  /* 5bbc95 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 5bbc98 or eax, dword ptr [ecx + 0x14] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x14u)), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbc9b jne 0x5bbca5 */ if (!zf) { goto L_5bbca5; }
  /* 5bbc9d mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 5bbca0 or edx, dword ptr [ecx + 0x1c] */ { uint32_t a = edx, b = LD32((uint32_t)(ecx + 0x1cu)), r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bbca3 je 0x5bbcfc */ if (zf) { goto L_5bbcfc; }
L_5bbca5:
  /* 5bbca5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bbca6 mov ebx, dword ptr [0x968528] */ ebx = LD32((uint32_t)(0x968528u));
  /* 5bbcac imul ebx, ebx, 0x29 */ { int64_t p = (int64_t)(int32_t)ebx * (int32_t)0x29u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbcaf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbcb0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbcb1 lea ebx, [ebx + 0x9680e0] */ ebx = (uint32_t)(ebx + 0x9680e0u);
  /* 5bbcb7 mov edi, ecx */ edi = ecx;
  /* 5bbcb9 mov dword ptr [esp + 0x10], 4 */ ST32((uint32_t)(esp + 0x10u), 0x4u);
L_5bbcc1:
  /* 5bbcc1 mov esi, 0x3a */ esi = 0x3au;
L_5bbcc6:
  /* 5bbcc6 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 5bbcc8 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 5bbccb mov ecx, esi */ ecx = esi;
  /* 5bbccd call 0x8223b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26299)) { c->esp -= 4; ST32(c->esp, 0x5bbcd2u); f_8223b0(c); RC_CHECKRET(0x5bbcd2u, 0x8223b0u, 0x5bbcd2u); } else rc_native(c, 0x8223b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbcd2 and eax, 0x3f */ { uint32_t a = eax, b = 0x3fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbcd5 mov al, byte ptr [eax + 0x88fe10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x88fe10u))) & 0xffu) << 0);
  /* 5bbcdb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbcdd mov byte ptr [ebx + ebp], al */ ST8((uint32_t)(ebx + ebp), (eax & 0xffu));
  /* 5bbce0 je 0x5bbceb */ if (zf) { goto L_5bbceb; }
  /* 5bbce2 sub esi, 6 */ { uint32_t a = esi, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbce5 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbce6 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbce9 jge 0x5bbcc6 */ if ((sf==of)) { BARRIER; goto L_5bbcc6; }
L_5bbceb:
  /* 5bbceb mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5bbcef add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bbcf2 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbcf3 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 5bbcf7 jne 0x5bbcc1 */ if (!zf) { BARRIER; goto L_5bbcc1; }
  /* 5bbcf9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbcfa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbcfb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_5bbcfc:
  /* 5bbcfc mov ecx, dword ptr [0x968528] */ ecx = LD32((uint32_t)(0x968528u));
  /* 5bbd02 mov eax, ecx */ eax = ecx;
  /* 5bbd04 imul eax, eax, 0x29 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x29u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbd07 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbd08 cmp ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbd0b mov byte ptr [eax + ebp + 0x9680e0], 0 */ ST8((uint32_t)(eax + ebp + 0x9680e0u), 0x0u);
  /* 5bbd13 lea eax, [eax + 0x9680e0] */ eax = (uint32_t)(eax + 0x9680e0u);
  /* 5bbd19 mov dword ptr [0x968528], ecx */ ST32((uint32_t)(0x968528u), ecx);
  /* 5bbd1f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bbd20 jb 0x5bbd2c */ if (cf) { goto L_5bbd2c; }
  /* 5bbd22 mov dword ptr [0x968528], 0 */ ST32((uint32_t)(0x968528u), 0x0u);
L_5bbd2c:
  /* 5bbd2c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5bbd2d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bbd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11626);
  /* 5bbd30 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bbd33 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5bbd37 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bbd38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbd39 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbd3b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbd3c mov edi, ecx */ edi = ecx;
  /* 5bbd3e mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 5bbd42 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_5bbd45:
  /* 5bbd45 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5bbd47 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbd48 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbd4a jne 0x5bbd45 */ if (!zf) { BARRIER; goto L_5bbd45; }
  /* 5bbd4c sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbd4e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbd50 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_5bbd52:
  /* 5bbd52 mov ecx, dword ptr [edi + edx*8] */ ecx = LD32((uint32_t)(edi + edx*8));
  /* 5bbd55 and ecx, 0xf */ { uint32_t a = ecx, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbd58 je 0x5bbd62 */ if (zf) { goto L_5bbd62; }
  /* 5bbd5a add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbd5c inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bbd5d cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbd60 jb 0x5bbd52 */ if (cf) { BARRIER; goto L_5bbd52; }
L_5bbd62:
  /* 5bbd62 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbd64 cmp eax, 0x28 */ { uint32_t a = eax, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbd67 jbe 0x5bbd74 */ if ((cf|zf)) { goto L_5bbd74; }
  /* 5bbd69 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbd6a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbd6b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bbd6d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bbd6e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bbd71 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bbd30u); RC_RETCHK(esi, 0x5bbd30u); RC_RETCHK(edi, 0x5bbd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bbd74:
  /* 5bbd74 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbd76 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
L_5bbd77:
  /* 5bbd77 mov ebx, dword ptr [edi + esi*8] */ ebx = LD32((uint32_t)(edi + esi*8));
  /* 5bbd7a and ebx, 0xf */ { uint32_t a = ebx, b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbd7d cmp ebx, 0xa */ { uint32_t a = ebx, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbd80 jne 0x5bbd88 */ if (!zf) { goto L_5bbd88; }
  /* 5bbd82 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbd83 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbd86 jb 0x5bbd77 */ if (cf) { BARRIER; goto L_5bbd77; }
L_5bbd88:
  /* 5bbd88 mov eax, dword ptr [edi + esi*8] */ eax = LD32((uint32_t)(edi + esi*8));
  /* 5bbd8b and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbd8e mov dword ptr [esp + 0x10], ebp */ ST32((uint32_t)(esp + 0x10u), ebp);
  /* 5bbd92 lea ecx, [ebx + ebx*2] */ ecx = (uint32_t)(ebx + ebx*2);
  /* 5bbd95 shl ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bbd97 mov ebp, 0x3a */ ebp = 0x3au;
  /* 5bbd9c mov dword ptr [edi + esi*8], eax */ ST32((uint32_t)(edi + esi*8), eax);
  /* 5bbd9f mov eax, dword ptr [edi + esi*8 + 4] */ eax = LD32((uint32_t)(edi + esi*8 + 0x4u));
  /* 5bbda3 sub ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbda5 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbda8 mov dword ptr [edi + esi*8 + 4], eax */ ST32((uint32_t)(edi + esi*8 + 0x4u), eax);
  /* 5bbdac jae 0x5bbe3a */ if (!cf) { goto L_5bbe3a; }
L_5bbdb2:
  /* 5bbdb2 cmp ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbdb5 jl 0x5bbe0a */ if ((sf!=of)) { goto L_5bbe0a; }
  /* 5bbdb7 jmp 0x5bbdc0 */ goto L_5bbdc0;
L_5bbdc0:
  /* 5bbdc0 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5bbdc4 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 5bbdc8 mov al, byte ptr [edx + eax] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + eax))) & 0xffu) << 0);
  /* 5bbdcb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbdcd je 0x5bbe02 */ if (zf) { goto L_5bbe02; }
  /* 5bbdcf movsx ecx, al */ ecx = ((uint32_t)(int8_t)(eax & 0xffu) & 0xffffffffu);
  /* 5bbdd2 movsx eax, byte ptr [ecx + 0x88fe50] */ eax = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x88fe50u)) & 0xffffffffu);
  /* 5bbdd9 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bbdda mov ecx, ebp */ ecx = ebp;
  /* 5bbddc call 0x822360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26292)) { c->esp -= 4; ST32(c->esp, 0x5bbde1u); f_822360(c); RC_CHECKRET(0x5bbde1u, 0x822360u, 0x5bbde1u); } else rc_native(c, 0x822360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbde1 or dword ptr [edi + esi*8], eax */ { uint32_t A = (uint32_t)(edi + esi*8); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 5bbde4 mov ecx, dword ptr [edi + esi*8 + 4] */ ecx = LD32((uint32_t)(edi + esi*8 + 0x4u));
  /* 5bbde8 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbdea mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 5bbdee sub ebp, 6 */ { uint32_t a = ebp, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 5bbdf1 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bbdf2 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbdf3 cmp ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbdf6 mov dword ptr [edi + esi*8 + 4], ecx */ ST32((uint32_t)(edi + esi*8 + 0x4u), ecx);
  /* 5bbdfa mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 5bbdfe jge 0x5bbdc0 */ if ((sf==of)) { BARRIER; goto L_5bbdc0; }
  /* 5bbe00 jmp 0x5bbe0a */ goto L_5bbe0a;
L_5bbe02:
  /* 5bbe02 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
L_5bbe0a:
  /* 5bbe0a mov edx, dword ptr [edi + esi*8] */ edx = LD32((uint32_t)(edi + esi*8));
  /* 5bbe0d mov ecx, dword ptr [edi + esi*8 + 4] */ ecx = LD32((uint32_t)(edi + esi*8 + 0x4u));
  /* 5bbe11 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5bbe15 or edx, ebx */ { uint32_t a = edx, b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bbe17 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bbe19 or ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbe1b cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbe1e mov dword ptr [edi + esi*8], edx */ ST32((uint32_t)(edi + esi*8), edx);
  /* 5bbe21 mov dword ptr [edi + esi*8 + 4], ecx */ ST32((uint32_t)(edi + esi*8 + 0x4u), ecx);
  /* 5bbe25 je 0x5bbe32 */ if (zf) { goto L_5bbe32; }
  /* 5bbe27 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbe28 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbe2b mov ebp, 0x3a */ ebp = 0x3au;
  /* 5bbe30 jb 0x5bbdb2 */ if (cf) { BARRIER; goto L_5bbdb2; }
L_5bbe32:
  /* 5bbe32 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 5bbe36 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbe38 jne 0x5bbe54 */ if (!zf) { goto L_5bbe54; }
L_5bbe3a:
  /* 5bbe3a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 5bbe3e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 5bbe42 cmp byte ptr [eax + edx], 0 */ { uint32_t A = (uint32_t)(eax + edx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbe46 je 0x5bbe54 */ if (zf) { goto L_5bbe54; }
  /* 5bbe48 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbe49 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbe4a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbe4b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bbe4d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bbe4e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bbe51 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bbd30u); RC_RETCHK(esi, 0x5bbd30u); RC_RETCHK(edi, 0x5bbd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bbe54:
  /* 5bbe54 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbe55 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbe56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbe57 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 5bbe59 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bbe5a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bbe5d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x5bbd30u); RC_RETCHK(esi, 0x5bbd30u); RC_RETCHK(edi, 0x5bbd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bbe60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11627);
  /* 5bbe60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbe61 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5bbe65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbe66 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5bbe6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbe6b mov ecx, edi */ ecx = edi;
  /* 5bbe6d call 0x5e1f40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12397)) { c->esp -= 4; ST32(c->esp, 0x5bbe72u); f_5e1f40(c); RC_CHECKRET(0x5bbe72u, 0x5e1f40u, 0x5bbe72u); } else rc_native(c, 0x5e1f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbe72 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbe74 je 0x5bbe7e */ if (zf) { goto L_5bbe7e; }
  /* 5bbe76 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbe77 mov eax, 1 */ eax = 0x1u;
  /* 5bbe7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbe7d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bbe60u); RC_RETCHK(ebp, 0x5bbe60u); RC_RETCHK(esi, 0x5bbe60u); RC_RETCHK(edi, 0x5bbe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_5bbe7e:
  /* 5bbe7e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbe7f mov ecx, edi */ ecx = edi;
  /* 5bbe81 call 0x5e1fa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12398)) { c->esp -= 4; ST32(c->esp, 0x5bbe86u); f_5e1fa0(c); RC_CHECKRET(0x5bbe86u, 0x5e1fa0u, 0x5bbe86u); } else rc_native(c, 0x5e1fa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbe86 neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bbe88 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bbe89 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbe8a sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbe8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bbe60u); RC_RETCHK(ebp, 0x5bbe60u); RC_RETCHK(esi, 0x5bbe60u); RC_RETCHK(edi, 0x5bbe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_5bbe90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11628);
  /* 5bbe90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bbe94 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbe97 je 0x5bbeac */ if (zf) { goto L_5bbeac; }
  /* 5bbe99 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbe9a jne 0x5bbebb */ if (!zf) { goto L_5bbebb; }
  /* 5bbe9c push 0x87ae54 */ { uint32_t v = 0x87ae54u; esp -= 4; ST32(esp, v); }
  /* 5bbea1 mov ecx, 0x969de0 */ ecx = 0x969de0u;
  /* 5bbea6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5bbeabu); f_41fe30(c); RC_CHECKRET(0x5bbeabu, 0x41fe30u, 0x5bbeabu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bbeab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bbe90u); RC_RETCHK(ebp, 0x5bbe90u); RC_RETCHK(esi, 0x5bbe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bbeac:
  /* 5bbeac push 0x88c118 */ { uint32_t v = 0x88c118u; esp -= 4; ST32(esp, v); }
  /* 5bbeb1 mov ecx, 0x969de0 */ ecx = 0x969de0u;
  /* 5bbeb6 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5bbebbu); f_41fe30(c); RC_CHECKRET(0x5bbebbu, 0x41fe30u, 0x5bbebbu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  goto L_5bbebb;
L_5bbebb:
  /* 5bbebb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bbe90u); RC_RETCHK(ebp, 0x5bbe90u); RC_RETCHK(esi, 0x5bbe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bbec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11629);
  /* 5bbec0 mov eax, ecx */ eax = ecx;
  /* 5bbec2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bbec0u); RC_RETCHK(edx, 0x5bbec0u); RC_RETCHK(ebx, 0x5bbec0u); RC_RETCHK(ebp, 0x5bbec0u); RC_RETCHK(esi, 0x5bbec0u); RC_RETCHK(edi, 0x5bbec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bbed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11630);
  /* 5bbed0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bbed1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbed2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5bbed6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bbed7 mov ecx, esi */ ecx = esi;
  /* 5bbed9 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 5bbee1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5bbee6u); f_421100(c); RC_CHECKRET(0x5bbee6u, 0x421100u, 0x5bbee6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bbee6 mov eax, esi */ eax = esi;
  /* 5bbee8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbee9 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5bbeea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbed0u); RC_RETCHK(ebp, 0x5bbed0u); RC_RETCHK(esi, 0x5bbed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bbef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11631);
  /* 5bbef0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bbef1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbef2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5bbef6 mov eax, ecx */ eax = ecx;
L_5bbef8:
  /* 5bbef8 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5bbefa mov bl, byte ptr [esi] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi))) & 0xffu) << 0);
  /* 5bbefc mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5bbefe cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf00 jne 0x5bbf2c */ if (!zf) { goto L_5bbf2c; }
  /* 5bbf02 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf04 je 0x5bbf1c */ if (zf) { goto L_5bbf1c; }
  /* 5bbf06 mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 5bbf09 mov bl, byte ptr [esi + 1] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1u))) & 0xffu) << 0);
  /* 5bbf0c mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5bbf0e cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf10 jne 0x5bbf2c */ if (!zf) { goto L_5bbf2c; }
  /* 5bbf12 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf15 add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbf18 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf1a jne 0x5bbef8 */ if (!zf) { BARRIER; goto L_5bbef8; }
L_5bbf1c:
  /* 5bbf1c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf1e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbf20 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbf22 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bbf25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbf26 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5bbf28 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbf29 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbef0u); RC_RETCHK(ebp, 0x5bbef0u); RC_RETCHK(esi, 0x5bbef0u); RC_RETCHK(edi, 0x5bbef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_5bbf2c:
  /* 5bbf2c sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf2e sbb eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf31 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbf33 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbf35 sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bbf38 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbf39 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5bbf3b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbf3c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbef0u); RC_RETCHK(ebp, 0x5bbef0u); RC_RETCHK(esi, 0x5bbef0u); RC_RETCHK(edi, 0x5bbef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_5bbf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11632);
  /* 5bbf40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bbf41 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbf42 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5bbf46 mov eax, ecx */ eax = ecx;
L_5bbf48:
  /* 5bbf48 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5bbf4a mov bl, byte ptr [esi] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi))) & 0xffu) << 0);
  /* 5bbf4c mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5bbf4e cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf50 jne 0x5bbf7c */ if (!zf) { goto L_5bbf7c; }
  /* 5bbf52 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf54 je 0x5bbf6c */ if (zf) { goto L_5bbf6c; }
  /* 5bbf56 mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 5bbf59 mov bl, byte ptr [esi + 1] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1u))) & 0xffu) << 0);
  /* 5bbf5c mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 5bbf5e cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf60 jne 0x5bbf7c */ if (!zf) { goto L_5bbf7c; }
  /* 5bbf62 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf65 add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 5bbf68 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bbf6a jne 0x5bbf48 */ if (!zf) { BARRIER; goto L_5bbf48; }
L_5bbf6c:
  /* 5bbf6c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf6e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbf70 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbf72 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5bbf75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbf76 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5bbf78 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbf79 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbf40u); RC_RETCHK(ebp, 0x5bbf40u); RC_RETCHK(esi, 0x5bbf40u); RC_RETCHK(edi, 0x5bbf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
L_5bbf7c:
  /* 5bbf7c sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf7e sbb eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bbf81 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 5bbf83 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbf85 setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 5bbf88 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bbf89 mov al, cl */ eax = (eax & 0xffffff00u) | (((uint32_t)((ecx & 0xffu)) & 0xffu) << 0);
  /* 5bbf8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bbf8c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbf40u); RC_RETCHK(ebp, 0x5bbf40u); RC_RETCHK(esi, 0x5bbf40u); RC_RETCHK(edi, 0x5bbf40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_5bbf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11633);
  /* 5bbf90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bbf92 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5bbf98 push 0x83399e */ { uint32_t v = 0x83399eu; esp -= 4; ST32(esp, v); }
  /* 5bbf9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bbf9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bbfa5 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bbfa8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bbfa9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bbfaa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bbfab mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 5bbfaf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbfb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bbfb2 mov ebp, ecx */ ebp = ecx;
  /* 5bbfb4 push 0x5c */ { uint32_t v = 0x5cu; esp -= 4; ST32(esp, v); }
  /* 5bbfb6 mov ecx, esi */ ecx = esi;
  /* 5bbfb8 call 0x41fd30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(643)) { c->esp -= 4; ST32(c->esp, 0x5bbfbdu); f_41fd30(c); RC_CHECKRET(0x5bbfbdu, 0x41fd30u, 0x5bbfbdu); } else rc_native(c, 0x41fd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bbfbd mov edi, eax */ edi = eax;
  /* 5bbfbf cmp edi, -1 */ { uint32_t a = edi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bbfc2 je 0x5bbff7 */ if (zf) { goto L_5bbff7; }
  /* 5bbfc4 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bbfc5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bbfc6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bbfc8 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5bbfcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bbfcd mov ecx, esi */ ecx = esi;
  /* 5bbfcf call 0x421260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x5bbfd4u); f_421260(c); RC_CHECKRET(0x5bbfd4u, 0x421260u, 0x5bbfd4u); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5bbfd4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bbfd5 mov ecx, ebp */ ecx = ebp;
  /* 5bbfd7 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 5bbfdf call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5bbfe4u); f_41fe10(c); RC_CHECKRET(0x5bbfe4u, 0x41fe10u, 0x5bbfe4u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bbfe4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5bbfe8 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 5bbff0 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5bbff5u); f_4015c0(c); RC_CHECKRET(0x5bbff5u, 0x4015c0u, 0x5bbff5u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bbff5 jmp 0x5bc005 */ goto L_5bc005;
L_5bbff7:
  /* 5bbff7 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 5bbffc mov ecx, ebp */ ecx = ebp;
  /* 5bbffe call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5bc003u); f_41fe30(c); RC_CHECKRET(0x5bc003u, 0x41fe30u, 0x5bc003u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc003 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5bc005:
  /* 5bc005 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bc007 push 0x2e */ { uint32_t v = 0x2eu; esp -= 4; ST32(esp, v); }
  /* 5bc009 mov ecx, esi */ ecx = esi;
  /* 5bc00b call 0x41fd30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(643)) { c->esp -= 4; ST32(c->esp, 0x5bc010u); f_41fd30(c); RC_CHECKRET(0x5bc010u, 0x41fd30u, 0x5bc010u); } else rc_native(c, 0x41fd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bc010 mov ebx, eax */ ebx = eax;
  /* 5bc012 cmp ebx, -1 */ { uint32_t a = ebx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc015 je 0x5bc0ab */ if (zf) { goto L_5bc0ab; }
  /* 5bc01b lea ecx, [ebx - 1] */ ecx = (uint32_t)(ebx + 0xffffffffu);
  /* 5bc01e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc01f push 0x2e */ { uint32_t v = 0x2eu; esp -= 4; ST32(esp, v); }
  /* 5bc021 mov ecx, esi */ ecx = esi;
  /* 5bc023 call 0x41fd30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(643)) { c->esp -= 4; ST32(c->esp, 0x5bc028u); f_41fd30(c); RC_CHECKRET(0x5bc028u, 0x41fd30u, 0x5bc028u); } else rc_native(c, 0x41fd30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bc028 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc02b je 0x5bc032 */ if (zf) { goto L_5bc032; }
  /* 5bc02d inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc02e cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc030 je 0x5bc0ab */ if (zf) { goto L_5bc0ab; }
L_5bc032:
  /* 5bc032 mov edx, ebx */ edx = ebx;
  /* 5bc034 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bc036 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bc037 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bc038 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 5bc03c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc03d mov ecx, esi */ ecx = esi;
  /* 5bc03f call 0x421260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x5bc044u); f_421260(c); RC_CHECKRET(0x5bc044u, 0x421260u, 0x5bc044u); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5bc044 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc045 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 5bc048 mov dword ptr [esp + 0x3c], 1 */ ST32((uint32_t)(esp + 0x3cu), 0x1u);
  /* 5bc050 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5bc055u); f_41fe10(c); RC_CHECKRET(0x5bc055u, 0x41fe10u, 0x5bc055u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc055 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bc058 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5bc05c mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 5bc060 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5bc065u); f_4015c0(c); RC_CHECKRET(0x5bc065u, 0x4015c0u, 0x5bc065u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc065 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5bc068 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc06a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc06b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bc06c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5bc070 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc071 mov ecx, esi */ ecx = esi;
  /* 5bc073 call 0x421260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x5bc078u); f_421260(c); RC_CHECKRET(0x5bc078u, 0x421260u, 0x5bc078u); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5bc078 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc079 lea ecx, [ebp + 0x20] */ ecx = (uint32_t)(ebp + 0x20u);
  /* 5bc07c mov dword ptr [esp + 0x3c], 2 */ ST32((uint32_t)(esp + 0x3cu), 0x2u);
  /* 5bc084 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5bc089u); f_41fe10(c); RC_CHECKRET(0x5bc089u, 0x41fe10u, 0x5bc089u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc089 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 5bc08d mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 5bc091 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5bc096u); f_4015c0(c); RC_CHECKRET(0x5bc096u, 0x4015c0u, 0x5bc096u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc096 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bc097 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc098 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bc099 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bc09a mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 5bc09e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bc0a5 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc0a8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbf90u); RC_RETCHK(ebp, 0x5bbf90u); RC_RETCHK(esi, 0x5bbf90u); RC_RETCHK(edi, 0x5bbf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_5bc0ab:
  /* 5bc0ab mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 5bc0ae sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc0b0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc0b1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc0b2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bc0b3 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 5bc0b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bc0b8 mov ecx, esi */ ecx = esi;
  /* 5bc0ba call 0x421260 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(755)) { c->esp -= 4; ST32(c->esp, 0x5bc0bfu); f_421260(c); RC_CHECKRET(0x5bc0bfu, 0x421260u, 0x5bc0bfu); } else rc_native(c, 0x421260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 5bc0bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc0c0 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 5bc0c3 mov dword ptr [esp + 0x3c], 3 */ ST32((uint32_t)(esp + 0x3cu), 0x3u);
  /* 5bc0cb call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x5bc0d0u); f_41fe10(c); RC_CHECKRET(0x5bc0d0u, 0x41fe10u, 0x5bc0d0u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc0d0 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 5bc0d4 mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 5bc0dc call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x5bc0e1u); f_4015c0(c); RC_CHECKRET(0x5bc0e1u, 0x4015c0u, 0x5bc0e1u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc0e1 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 5bc0e6 lea ecx, [ebp + 0x20] */ ecx = (uint32_t)(ebp + 0x20u);
  /* 5bc0e9 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5bc0eeu); f_41fe30(c); RC_CHECKRET(0x5bc0eeu, 0x41fe30u, 0x5bc0eeu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc0ee mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 5bc0f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bc0f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc0f4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bc0f5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bc0f6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bc0fd add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc100 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bbf90u); RC_RETCHK(ebp, 0x5bbf90u); RC_RETCHK(esi, 0x5bbf90u); RC_RETCHK(edi, 0x5bbf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11634);
  /* 5bc110 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bc112 push 0x8339d1 */ { uint32_t v = 0x8339d1u; esp -= 4; ST32(esp, v); }
  /* 5bc117 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5bc11d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc11e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bc125 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc128 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bc129 mov ebx, dword ptr [esp + 0x2c] */ ebx = LD32((uint32_t)(esp + 0x2cu));
  /* 5bc12d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 5bc12e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc12f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bc130 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 5bc132 mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 5bc136 mov ebp, dword ptr [ebx + 4] */ ebp = LD32((uint32_t)(ebx + 0x4u));
  /* 5bc139 lea eax, [ebp + 2] */ eax = (uint32_t)(ebp + 0x2u);
  /* 5bc13c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc13d call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x5bc142u); f_82206b(c); RC_CHECKRET(0x5bc142u, 0x82206bu, 0x5bc142u); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc142 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc145 mov esi, eax */ esi = eax;
  /* 5bc147 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bc149 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc14b mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
  /* 5bc14e jle 0x5bc16b */ if ((zf|(sf!=of))) { goto L_5bc16b; }
L_5bc150:
  /* 5bc150 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 5bc153 lea eax, [ecx + edx] */ eax = (uint32_t)(ecx + edx);
  /* 5bc156 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 5bc158 cmp cl, 0x5c */ { uint32_t a = (ecx & 0xffu), b = 0x5cu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc15b jne 0x5bc162 */ if (!zf) { goto L_5bc162; }
  /* 5bc15d cmp byte ptr [eax + 1], cl */ { uint32_t A = (uint32_t)(eax + 0x1u); uint32_t a = LD8(A), b = (ecx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc160 je 0x5bc166 */ if (zf) { goto L_5bc166; }
L_5bc162:
  /* 5bc162 mov byte ptr [edi + esi], cl */ ST8((uint32_t)(edi + esi), (ecx & 0xffu));
  /* 5bc165 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_5bc166:
  /* 5bc166 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 5bc167 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc169 jl 0x5bc150 */ if ((sf!=of)) { BARRIER; goto L_5bc150; }
L_5bc16b:
  /* 5bc16b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc16c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5bc170 mov byte ptr [edi + esi], 0 */ ST8((uint32_t)(edi + esi), 0x0u);
  /* 5bc174 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5bc179u); f_421100(c); RC_CHECKRET(0x5bc179u, 0x421100u, 0x5bc179u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc179 mov edi, 1 */ edi = 0x1u;
  /* 5bc17e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc17f mov dword ptr [esp + 0x30], edi */ ST32((uint32_t)(esp + 0x30u), edi);
  /* 5bc183 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x5bc188u); f_82207c(c); RC_CHECKRET(0x5bc188u, 0x82207cu, 0x5bc188u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_5bc188;
L_5bc188:
  /* 5bc188 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 5bc18c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc18f lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 5bc193 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bc194 mov ecx, esi */ ecx = esi;
  /* 5bc196 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x5bc19bu); f_421220(c); RC_CHECKRET(0x5bc19bu, 0x421220u, 0x5bc19bu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc19b mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 5bc19f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bc1a1 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5bc1a5 mov dword ptr [esp + 0x30], 2 */ ST32((uint32_t)(esp + 0x30u), 0x2u);
  /* 5bc1ad call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bc1b2u); f_4209c0(c); RC_CHECKRET(0x5bc1b2u, 0x4209c0u, 0x5bc1b2u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc1b2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bc1b4 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 5bc1b8 mov byte ptr [esp + 0x30], 0 */ ST8((uint32_t)(esp + 0x30u), 0x0u);
  /* 5bc1bd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bc1c2u); fi_41f890(c); RC_CHECKRET(0x5bc1c2u, 0x41f890u, 0x5bc1c2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5bc1c2 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 5bc1c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bc1c7 mov eax, esi */ eax = esi;
  /* 5bc1c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc1ca pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 5bc1cb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bc1cc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bc1d3 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc1d6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bc110u); RC_RETCHK(ebp, 0x5bc110u); RC_RETCHK(esi, 0x5bc110u); RC_RETCHK(edi, 0x5bc110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11635);
  /* 5bc240 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bc242 push 0x8339ee */ { uint32_t v = 0x8339eeu; esp -= 4; ST32(esp, v); }
  /* 5bc247 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5bc24d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc24e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bc255 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc256 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bc257 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc258 mov esi, ecx */ esi = ecx;
  /* 5bc25a mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 5bc25e call 0x58dea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10655)) { c->esp -= 4; ST32(c->esp, 0x5bc263u); f_58dea0(c); RC_CHECKRET(0x5bc263u, 0x58dea0u, 0x5bc263u); } else rc_native(c, 0x58dea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bc263 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 5bc265 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 5bc268 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 5bc26c call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x5bc271u); fi_420f00(c); RC_CHECKRET(0x5bc271u, 0x420f00u, 0x5bc271u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 5bc271 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bc272 push 0x800 */ { uint32_t v = 0x800u; esp -= 4; ST32(esp, v); }
  /* 5bc277 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 5bc279 mov byte ptr [esp + 0x20], 1 */ ST8((uint32_t)(esp + 0x20u), 0x1u);
  /* 5bc27e call 0x5357b0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(8834)) { c->esp -= 4; ST32(c->esp, 0x5bc283u); f_5357b0(c); RC_CHECKRET(0x5bc283u, 0x5357b0u, 0x5bc283u); } else rc_native(c, 0x5357b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc283 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5bc287 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 5bc28a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc28d mov dword ptr [esi + 0x48], ebx */ ST32((uint32_t)(esi + 0x48u), ebx);
  /* 5bc290 mov dword ptr [esi + 0x4c], ebx */ ST32((uint32_t)(esi + 0x4cu), ebx);
  /* 5bc293 mov byte ptr [esi + 0x50], bl */ ST8((uint32_t)(esi + 0x50u), (ebx & 0xffu));
  /* 5bc296 mov dword ptr [esi + 0x54], 0xffffffff */ ST32((uint32_t)(esi + 0x54u), 0xffffffffu);
  /* 5bc29d mov eax, esi */ eax = esi;
  /* 5bc29f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc2a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bc2a1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bc2a8 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc2ab ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bc240u); RC_RETCHK(esi, 0x5bc240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11636);
  /* 5bc2b0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bc2b2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc2b0u); RC_RETCHK(edx, 0x5bc2b0u); RC_RETCHK(ebx, 0x5bc2b0u); RC_RETCHK(ebp, 0x5bc2b0u); RC_RETCHK(esi, 0x5bc2b0u); RC_RETCHK(edi, 0x5bc2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc2c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11637);
  /* 5bc2c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc2c1 mov esi, ecx */ esi = ecx;
  /* 5bc2c3 mov al, byte ptr [esi + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x50u))) & 0xffu) << 0);
  /* 5bc2c6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc2c8 jne 0x5bc2e1 */ if (!zf) { goto L_5bc2e1; }
  /* 5bc2ca mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 5bc2cd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc2cf je 0x5bc2e1 */ if (zf) { goto L_5bc2e1; }
  /* 5bc2d1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc2d2 call 0x5288a0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(8609)) { c->esp -= 4; ST32(c->esp, 0x5bc2d7u); f_5288a0(c); RC_CHECKRET(0x5bc2d7u, 0x5288a0u, 0x5bc2d7u); } else rc_native(c, 0x5288a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc2d7 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc2da mov dword ptr [esi + 0x44], 0 */ ST32((uint32_t)(esi + 0x44u), 0x0u);
L_5bc2e1:
  /* 5bc2e1 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 5bc2e5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 5bc2e9 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 5bc2ed mov dword ptr [esi + 0x4c], ecx */ ST32((uint32_t)(esi + 0x4cu), ecx);
  /* 5bc2f0 mov byte ptr [esi + 0x50], 1 */ ST8((uint32_t)(esi + 0x50u), 0x1u);
  /* 5bc2f4 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 5bc2f7 mov dword ptr [esi + 0x48], 0 */ ST32((uint32_t)(esi + 0x48u), 0x0u);
  /* 5bc2fe mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 5bc301 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc302 lea ecx, [esi + 0x34] */ ecx = (uint32_t)(esi + 0x34u);
  /* 5bc305 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x5bc30au); f_41fe30(c); RC_CHECKRET(0x5bc30au, 0x41fe30u, 0x5bc30au); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc30a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc30b ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x5bc2c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11638);
  /* 5bc310 mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 5bc313 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc315 jne 0x5bc31c */ if (!zf) { goto L_5bc31c; }
  /* 5bc317 jmp 0x598a60 */ SYNC_OUT; rc_tail(c, 0x598a60u); return;
L_5bc31c:
  /* 5bc31c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bc310u); RC_RETCHK(esi, 0x5bc310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11639);
  /* 5bc320 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc321 mov esi, ecx */ esi = ecx;
  /* 5bc323 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 5bc326 push 0x800 */ { uint32_t v = 0x800u; esp -= 4; ST32(esp, v); }
  /* 5bc32b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc32c call 0x598ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(10902)) { c->esp -= 4; ST32(c->esp, 0x5bc331u); f_598ad0(c); RC_CHECKRET(0x5bc331u, 0x598ad0u, 0x5bc331u); } else rc_native(c, 0x598ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 5bc331 mov dword ptr [esi + 0x4c], eax */ ST32((uint32_t)(esi + 0x4cu), eax);
  /* 5bc334 mov dword ptr [esi + 0x48], 0 */ ST32((uint32_t)(esi + 0x48u), 0x0u);
  /* 5bc33b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc33c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x5bc320u); RC_RETCHK(ebp, 0x5bc320u); RC_RETCHK(esi, 0x5bc320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11640);
  /* 5bc340 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5bc340u); RC_RETCHK(ecx, 0x5bc340u); RC_RETCHK(edx, 0x5bc340u); RC_RETCHK(ebx, 0x5bc340u); RC_RETCHK(ebp, 0x5bc340u); RC_RETCHK(esi, 0x5bc340u); RC_RETCHK(edi, 0x5bc340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11641);
  /* 5bc350 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x5bc350u); RC_RETCHK(ecx, 0x5bc350u); RC_RETCHK(edx, 0x5bc350u); RC_RETCHK(ebx, 0x5bc350u); RC_RETCHK(ebp, 0x5bc350u); RC_RETCHK(esi, 0x5bc350u); RC_RETCHK(edi, 0x5bc350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11642);
  /* 5bc360 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 5bc362 push 0x833a03 */ { uint32_t v = 0x833a03u; esp -= 4; ST32(esp, v); }
  /* 5bc367 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 5bc36d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc36e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 5bc375 sub esp, 0x810 */ { uint32_t a = esp, b = 0x810u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc37b mov ecx, dword ptr [esp + 0x824] */ ecx = LD32((uint32_t)(esp + 0x824u));
  /* 5bc382 lea eax, [esp + 0x828] */ eax = (uint32_t)(esp + 0x828u);
  /* 5bc389 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc38a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc38b lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 5bc38f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 5bc390 call dword ptr [0x86f30c] */ { uint32_t t = LD32((uint32_t)(0x86f30cu)); SYNC_OUT; rc_call(c, t, 0x5bc396u); SYNC_IN; }
  /* 5bc396 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc399 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 5bc39d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 5bc39e lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5bc3a2 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x5bc3a7u); f_421100(c); RC_CHECKRET(0x5bc3a7u, 0x421100u, 0x5bc3a7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc3a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bc3a9 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5bc3ad mov dword ptr [esp + 0x81c], 0 */ ST32((uint32_t)(esp + 0x81cu), 0x0u);
  /* 5bc3b8 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x5bc3bdu); f_4209c0(c); RC_CHECKRET(0x5bc3bdu, 0x4209c0u, 0x5bc3bdu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 5bc3bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 5bc3bf lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 5bc3c3 mov dword ptr [esp + 0x81c], 0xffffffff */ ST32((uint32_t)(esp + 0x81cu), 0xffffffffu);
  /* 5bc3ce call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x5bc3d3u); fi_41f890(c); RC_CHECKRET(0x5bc3d3u, 0x41f890u, 0x5bc3d3u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 5bc3d3 mov ecx, dword ptr [esp + 0x810] */ ecx = LD32((uint32_t)(esp + 0x810u));
  /* 5bc3da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 5bc3e1 add esp, 0x81c */ { uint32_t a = esp, b = 0x81cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 5bc3e7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11643);
  /* 5bc3f0 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 5bc3f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc3f5 jl 0x5bc3f8 */ if ((sf!=of)) { goto L_5bc3f8; }
  /* 5bc3f7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5bc3f0u); RC_RETCHK(ebx, 0x5bc3f0u); RC_RETCHK(ebp, 0x5bc3f0u); RC_RETCHK(esi, 0x5bc3f0u); RC_RETCHK(edi, 0x5bc3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_5bc3f8:
  /* 5bc3f8 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 5bc3fb mov ecx, dword ptr [ecx + 0x44] */ ecx = LD32((uint32_t)(ecx + 0x44u));
  /* 5bc3fe mov al, byte ptr [eax + ecx] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + ecx))) & 0xffu) << 0);
  /* 5bc401 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x5bc3f0u); RC_RETCHK(ebx, 0x5bc3f0u); RC_RETCHK(ebp, 0x5bc3f0u); RC_RETCHK(esi, 0x5bc3f0u); RC_RETCHK(edi, 0x5bc3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_5bc410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11644);
  /* 5bc410 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bc414 mov dword ptr [ecx + 0x54], eax */ ST32((uint32_t)(ecx + 0x54u), eax);
  /* 5bc417 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bc410u); RC_RETCHK(edx, 0x5bc410u); RC_RETCHK(ebx, 0x5bc410u); RC_RETCHK(ebp, 0x5bc410u); RC_RETCHK(esi, 0x5bc410u); RC_RETCHK(edi, 0x5bc410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11645);
  /* 5bc420 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc421 mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 5bc424 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc426 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 5bc42d je 0x5bc432 */ if (zf) { goto L_5bc432; }
  /* 5bc42f add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_5bc432:
  /* 5bc432 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc433 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 5bc437 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc438 mov ecx, esi */ ecx = esi;
  /* 5bc43a call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x5bc43fu); f_421220(c); RC_CHECKRET(0x5bc43fu, 0x421220u, 0x5bc43fu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 5bc43f mov eax, esi */ eax = esi;
  /* 5bc441 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc442 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5bc443 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bc420u); RC_RETCHK(ebp, 0x5bc420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11646);
  /* 5bc450 mov eax, dword ptr [ecx + 0x48] */ eax = LD32((uint32_t)(ecx + 0x48u));
  /* 5bc453 cmp eax, dword ptr [ecx + 0x4c] */ { uint32_t a = eax, b = LD32((uint32_t)(ecx + 0x4cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc456 jl 0x5bc46c */ if ((sf!=of)) { goto L_5bc46c; }
  /* 5bc458 mov al, byte ptr [ecx + 0x15] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x15u))) & 0xffu) << 0);
  /* 5bc45b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc45d jne 0x5bc466 */ if (!zf) { goto L_5bc466; }
  /* 5bc45f mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 5bc462 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc464 je 0x5bc46c */ if (zf) { goto L_5bc46c; }
L_5bc466:
  /* 5bc466 mov eax, 1 */ eax = 0x1u;
  /* 5bc46b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc450u); RC_RETCHK(edx, 0x5bc450u); RC_RETCHK(ebx, 0x5bc450u); RC_RETCHK(ebp, 0x5bc450u); RC_RETCHK(esi, 0x5bc450u); RC_RETCHK(edi, 0x5bc450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5bc46c:
  /* 5bc46c xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc46e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc450u); RC_RETCHK(edx, 0x5bc450u); RC_RETCHK(ebx, 0x5bc450u); RC_RETCHK(ebp, 0x5bc450u); RC_RETCHK(esi, 0x5bc450u); RC_RETCHK(edi, 0x5bc450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11647);
  /* 5bc470 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 5bc475 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc477 je 0x5bc47e */ if (zf) { goto L_5bc47e; }
  /* 5bc479 jmp 0x58e020 */ SYNC_OUT; rc_tail(c, 0x58e020u); return;
L_5bc47e:
  /* 5bc47e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x5bc470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_5bc490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11648);
  /* 5bc490 mov al, byte ptr [0x9682e4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x9682e4u))) & 0xffu) << 0);
  /* 5bc495 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc497 jne 0x5bc49c */ if (!zf) { goto L_5bc49c; }
  /* 5bc499 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 5bc49b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc490u); RC_RETCHK(ebx, 0x5bc490u); RC_RETCHK(ebp, 0x5bc490u); RC_RETCHK(esi, 0x5bc490u); RC_RETCHK(edi, 0x5bc490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_5bc49c:
  /* 5bc49c mov edx, dword ptr [ecx + 0x18] */ edx = LD32((uint32_t)(ecx + 0x18u));
  /* 5bc49f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc4a1 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc4a4 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 5bc4a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc490u); RC_RETCHK(ebx, 0x5bc490u); RC_RETCHK(ebp, 0x5bc490u); RC_RETCHK(esi, 0x5bc490u); RC_RETCHK(edi, 0x5bc490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5bc4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11649);
  /* 5bc4b0 mov al, byte ptr [ecx + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x14u))) & 0xffu) << 0);
  /* 5bc4b3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc4b5 jne 0x5bc4c1 */ if (!zf) { goto L_5bc4c1; }
  /* 5bc4b7 mov al, byte ptr [ecx + 0x50] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x50u))) & 0xffu) << 0);
  /* 5bc4ba test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 5bc4bc jne 0x5bc4c1 */ if (!zf) { goto L_5bc4c1; }
  /* 5bc4be xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc4c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc4b0u); RC_RETCHK(edx, 0x5bc4b0u); RC_RETCHK(ebx, 0x5bc4b0u); RC_RETCHK(ebp, 0x5bc4b0u); RC_RETCHK(esi, 0x5bc4b0u); RC_RETCHK(edi, 0x5bc4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_5bc4c1:
  /* 5bc4c1 mov eax, 1 */ eax = 0x1u;
  /* 5bc4c6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc4b0u); RC_RETCHK(edx, 0x5bc4b0u); RC_RETCHK(ebx, 0x5bc4b0u); RC_RETCHK(ebp, 0x5bc4b0u); RC_RETCHK(esi, 0x5bc4b0u); RC_RETCHK(edi, 0x5bc4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11650);
  /* 5bc4d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 5bc4d1 movzx ecx, byte ptr [esp + 0xc] */ ecx = (LD8((uint32_t)(esp + 0xcu)) & 0xffffffffu);
  /* 5bc4d6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 5bc4d7 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 5bc4db movzx eax, bl */ eax = ((ebx & 0xffu) & 0xffffffffu);
  /* 5bc4de add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc4e0 cmp eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc4e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc4e6 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 5bc4ee jle 0x5bc4f5 */ if ((zf|(sf!=of))) { goto L_5bc4f5; }
  /* 5bc4f0 mov eax, 0xff */ eax = 0xffu;
L_5bc4f5:
  /* 5bc4f5 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 5bc4f9 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 5bc4fd shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 5bc500 shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 5bc503 mov byte ptr [esp + 8], al */ ST8((uint32_t)(esp + 0x8u), (eax & 0xffu));
  /* 5bc507 movzx eax, cl */ eax = ((ecx & 0xffu) & 0xffffffffu);
  /* 5bc50a movzx esi, dl */ esi = ((edx & 0xffu) & 0xffffffffu);
  /* 5bc50d add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc50f cmp eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc514 jle 0x5bc51b */ if ((zf|(sf!=of))) { goto L_5bc51b; }
  /* 5bc516 mov eax, 0xff */ eax = 0xffu;
L_5bc51b:
  /* 5bc51b movzx esi, byte ptr [esp + 0x15] */ esi = (LD8((uint32_t)(esp + 0x15u)) & 0xffffffffu);
  /* 5bc520 mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 5bc524 movzx eax, bh */ eax = (((ebx >> 8) & 0xffu) & 0xffffffffu);
  /* 5bc527 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc529 cmp eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc52e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc52f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 5bc530 jle 0x5bc537 */ if ((zf|(sf!=of))) { goto L_5bc537; }
  /* 5bc532 mov eax, 0xff */ eax = 0xffu;
L_5bc537:
  /* 5bc537 mov byte ptr [esp + 1], al */ ST8((uint32_t)(esp + 0x1u), (eax & 0xffu));
  /* 5bc53b movzx eax, ch */ eax = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 5bc53e movzx edx, dh */ edx = (((edx >> 8) & 0xffu) & 0xffffffffu);
  /* 5bc541 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc543 cmp eax, 0xff */ { uint32_t a = eax, b = 0xffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc548 jle 0x5bc54f */ if ((zf|(sf!=of))) { goto L_5bc54f; }
  /* 5bc54a mov eax, 0xff */ eax = 0xffu;
L_5bc54f:
  /* 5bc54f mov byte ptr [esp + 3], al */ ST8((uint32_t)(esp + 0x3u), (eax & 0xffu));
  /* 5bc553 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 5bc557 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 5bc55a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 5bc55c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 5bc55d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x5bc4d0u); RC_RETCHK(edi, 0x5bc4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_5bc560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11651);
  /* 5bc560 mov eax, ecx */ eax = ecx;
  /* 5bc562 mov dword ptr [eax + 8], 0xffffffff */ ST32((uint32_t)(eax + 0x8u), 0xffffffffu);
  /* 5bc569 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 5bc56f mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 5bc576 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc560u); RC_RETCHK(edx, 0x5bc560u); RC_RETCHK(ebx, 0x5bc560u); RC_RETCHK(ebp, 0x5bc560u); RC_RETCHK(esi, 0x5bc560u); RC_RETCHK(edi, 0x5bc560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11652);
  /* 5bc580 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 5bc583 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc580u); RC_RETCHK(edx, 0x5bc580u); RC_RETCHK(ebx, 0x5bc580u); RC_RETCHK(ebp, 0x5bc580u); RC_RETCHK(esi, 0x5bc580u); RC_RETCHK(edi, 0x5bc580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11653);
  /* 5bc590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bc594 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 5bc597 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bc590u); RC_RETCHK(edx, 0x5bc590u); RC_RETCHK(ebx, 0x5bc590u); RC_RETCHK(ebp, 0x5bc590u); RC_RETCHK(esi, 0x5bc590u); RC_RETCHK(edi, 0x5bc590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11654);
  /* 5bc5a0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 5bc5a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc5a0u); RC_RETCHK(edx, 0x5bc5a0u); RC_RETCHK(ebx, 0x5bc5a0u); RC_RETCHK(ebp, 0x5bc5a0u); RC_RETCHK(esi, 0x5bc5a0u); RC_RETCHK(edi, 0x5bc5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc5b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11655);
  /* 5bc5b0 fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 5bc5b2 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5bc5b0u); RC_RETCHK(ecx, 0x5bc5b0u); RC_RETCHK(edx, 0x5bc5b0u); RC_RETCHK(ebx, 0x5bc5b0u); RC_RETCHK(ebp, 0x5bc5b0u); RC_RETCHK(esi, 0x5bc5b0u); RC_RETCHK(edi, 0x5bc5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc5c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11656);
  /* 5bc5c0 fld dword ptr [0x936c38] */ s0 = ((rc_ff)LDF32((uint32_t)(0x936c38u)));
  /* 5bc5c6 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x5bc5c0u); RC_RETCHK(ecx, 0x5bc5c0u); RC_RETCHK(edx, 0x5bc5c0u); RC_RETCHK(ebx, 0x5bc5c0u); RC_RETCHK(ebp, 0x5bc5c0u); RC_RETCHK(esi, 0x5bc5c0u); RC_RETCHK(edi, 0x5bc5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc5d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11657);
  /* 5bc5d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bc5d4 mov dword ptr [0x936c38], eax */ ST32((uint32_t)(0x936c38u), eax);
  /* 5bc5d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x5bc5d0u); RC_RETCHK(edx, 0x5bc5d0u); RC_RETCHK(ebx, 0x5bc5d0u); RC_RETCHK(ebp, 0x5bc5d0u); RC_RETCHK(esi, 0x5bc5d0u); RC_RETCHK(edi, 0x5bc5d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_5bc5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11658);
  /* 5bc5e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 5bc5e4 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 5bc5e7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 5bc5ea mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 5bc5ed mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 5bc5f0 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 5bc5f2 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 5bc5f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x5bc5e0u); RC_RETCHK(ebx, 0x5bc5e0u); RC_RETCHK(ebp, 0x5bc5e0u); RC_RETCHK(esi, 0x5bc5e0u); RC_RETCHK(edi, 0x5bc5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_5bc600(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(11659);
  /* 5bc600 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 5bc601 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 5bc602 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 5bc606 cmp edi, 1 */ { uint32_t a = edi, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc609 mov esi, ecx */ esi = ecx;
  /* 5bc60b jne 0x5bc614 */ if (!zf) { goto L_5bc614; }
  /* 5bc60d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bc60e xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc610 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc611 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bc600u); RC_RETCHK(ebp, 0x5bc600u); RC_RETCHK(esi, 0x5bc600u); RC_RETCHK(edi, 0x5bc600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_5bc614:
  /* 5bc614 fld dword ptr [0x936c38] */ s0 = ((rc_ff)LDF32((uint32_t)(0x936c38u)));
  /* 5bc61a fmul dword ptr [esi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi));
  /* 5bc61c call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x5bc621u); f_822160(c); RC_CHECKRET(0x5bc621u, 0x822160u, 0x5bc621u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x5bc61cu); }
  /* 5bc621 add eax, dword ptr [esi + 4] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 5bc624 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 5bc626 je 0x5bc62d */ if (zf) { goto L_5bc62d; }
  /* 5bc628 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 5bc629 idiv edi */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)edi; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 5bc62b mov eax, edx */ eax = edx;
L_5bc62d:
  /* 5bc62d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 5bc62e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 5bc62f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x5bc600u); RC_RETCHK(ebp, 0x5bc600u); RC_RETCHK(esi, 0x5bc600u); RC_RETCHK(edi, 0x5bc600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}
