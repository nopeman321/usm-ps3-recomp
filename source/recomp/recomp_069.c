#include "recomp.h"
#include "leaves.h"

void f_6648e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15180);
  /* 6648e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6648e1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6648e5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6648eb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6648ee mov ecx, edx */ ecx = edx;
  /* 6648f0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6648f6 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x6648fbu); f_601720(c); RC_CHECKRET(0x6648fbu, 0x601720u, 0x6648fbu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6648f6u); }
  /* 6648fb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6648fd jne 0x664911 */ if (!zf) { goto L_664911; }
  /* 6648ff mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 664903 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 664909 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66490d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66490f jmp 0x664937 */ goto L_664937;
L_664911:
  /* 664911 mov edx, dword ptr [eax + 0x94] */ edx = LD32((uint32_t)(eax + 0x94u));
  /* 664917 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66491d shr edx, 1 */ { uint32_t a = edx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 66491f and dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 664922 movzx eax, dl */ eax = ((edx & 0xffu) & 0xffffffffu);
  /* 664925 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 664929 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66492d fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 664931 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 664935 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_664937;
L_664937:
  /* 664937 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66493e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664940 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664941 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6648e0u); RC_RETCHK(ebp, 0x6648e0u); RC_RETCHK(esi, 0x6648e0u); RC_RETCHK(edi, 0x6648e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664950(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15181);
  /* 664950 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664951 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 664955 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66495b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66495e mov ecx, edx */ ecx = edx;
  /* 664960 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 664966 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x66496bu); f_601720(c); RC_CHECKRET(0x66496bu, 0x601720u, 0x66496bu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664966u); }
  /* 66496b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66496d jne 0x664981 */ if (!zf) { goto L_664981; }
  /* 66496f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 664973 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 664979 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66497d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66497f jmp 0x6649a8 */ goto L_6649a8;
L_664981:
  /* 664981 mov edx, dword ptr [eax + 0x94] */ edx = LD32((uint32_t)(eax + 0x94u));
  /* 664987 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66498d shr edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 664990 and dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 664993 movzx eax, dl */ eax = ((edx & 0xffu) & 0xffffffffu);
  /* 664996 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66499a fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66499e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6649a2 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6649a6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_6649a8;
L_6649a8:
  /* 6649a8 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6649af mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6649b1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6649b2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664950u); RC_RETCHK(ebp, 0x664950u); RC_RETCHK(esi, 0x664950u); RC_RETCHK(edi, 0x664950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6649c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15182);
  /* 6649c0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6649c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6649c4 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6649c8 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6649ce add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6649d1 mov ecx, edx */ ecx = edx;
  /* 6649d3 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6649d9 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x6649deu); f_601720(c); RC_CHECKRET(0x6649deu, 0x601720u, 0x6649deu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6649de test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6649e0 jne 0x664a0a */ if (!zf) { goto L_664a0a; }
  /* 6649e2 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 6649e6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6649ea mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6649ee mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6649f2 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6649f6 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6649fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6649fe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 664a02 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 664a05 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 664a08 jmp 0x664a29 */ goto L_664a29;
L_664a0a:
  /* 664a0a add eax, 0xac */ { uint32_t a = eax, b = 0xacu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664a0f mov edx, eax */ edx = eax;
  /* 664a11 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 664a13 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 664a16 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 664a19 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 664a1a mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 664a20 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 664a22 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 664a25 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 664a28 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_664a29:
  /* 664a29 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 664a30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664a32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664a33 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664a36 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6649c0u); RC_RETCHK(ebp, 0x6649c0u); RC_RETCHK(esi, 0x6649c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_664a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15183);
  /* 664a40 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664a43 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664a44 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 664a48 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 664a4e add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664a51 mov ecx, edx */ ecx = edx;
  /* 664a53 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 664a59 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664a5eu); f_601720(c); RC_CHECKRET(0x664a5eu, 0x601720u, 0x664a5eu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664a5e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664a60 jne 0x664a8a */ if (!zf) { goto L_664a8a; }
  /* 664a62 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 664a66 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 664a6a mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 664a6e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 664a72 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 664a76 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 664a7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 664a7e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 664a82 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 664a85 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 664a88 jmp 0x664aa9 */ goto L_664aa9;
L_664a8a:
  /* 664a8a add eax, 0xb8 */ { uint32_t a = eax, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664a8f mov edx, eax */ edx = eax;
  /* 664a91 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 664a93 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 664a96 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 664a99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 664a9a mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 664aa0 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 664aa2 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 664aa5 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 664aa8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_664aa9:
  /* 664aa9 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 664ab0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664ab2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664ab3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664ab6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664a40u); RC_RETCHK(ebp, 0x664a40u); RC_RETCHK(esi, 0x664a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_664ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15184);
  /* 664ac0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664ac4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664aca add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664acd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664ace mov esi, edx */ esi = edx;
  /* 664ad0 mov ecx, edx */ ecx = edx;
  /* 664ad2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664ad8 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664addu); f_601720(c); RC_CHECKRET(0x664addu, 0x601720u, 0x664addu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664add test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664adf je 0x664aec */ if (zf) { goto L_664aec; }
  /* 664ae1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 664ae4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 664ae5 mov ecx, eax */ ecx = eax;
  /* 664ae7 call 0x50abd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7401)) { c->esp -= 4; ST32(c->esp, 0x664aecu); fi_50abd0(c); RC_CHECKRET(0x664aecu, 0x50abd0u, 0x664aecu); } else rc_native(c, 0x50abd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_664aec:
  /* 664aec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664aee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664aef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664ac0u); RC_RETCHK(ebp, 0x664ac0u); RC_RETCHK(esi, 0x664ac0u); RC_RETCHK(edi, 0x664ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15185);
  /* 664b00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664b04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664b0a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664b0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664b0e mov esi, edx */ esi = edx;
  /* 664b10 mov ecx, edx */ ecx = edx;
  /* 664b12 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664b18 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664b1du); f_601720(c); RC_CHECKRET(0x664b1du, 0x601720u, 0x664b1du); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664b1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664b1f je 0x664b2c */ if (zf) { goto L_664b2c; }
  /* 664b21 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 664b24 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 664b25 mov ecx, eax */ ecx = eax;
  /* 664b27 call 0x50abe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7402)) { c->esp -= 4; ST32(c->esp, 0x664b2cu); fi_50abe0(c); RC_CHECKRET(0x664b2cu, 0x50abe0u, 0x664b2cu); } else rc_native(c, 0x50abe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_664b2c:
  /* 664b2c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664b2e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664b2f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664b00u); RC_RETCHK(ebp, 0x664b00u); RC_RETCHK(esi, 0x664b00u); RC_RETCHK(edi, 0x664b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664b40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15186);
  /* 664b40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664b44 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664b4a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664b4b add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664b4e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 664b4f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664b55 mov esi, ecx */ esi = ecx;
  /* 664b57 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664b5cu); f_601720(c); RC_CHECKRET(0x664b5cu, 0x601720u, 0x664b5cu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664b57u); }
  /* 664b5c mov edi, eax */ edi = eax;
  /* 664b5e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664b60 je 0x664b9e */ if (zf) { goto L_664b9e; }
  /* 664b62 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 664b65 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664b6au); f_822160(c); RC_CHECKRET(0x664b6au, 0x822160u, 0x664b6au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664b65u); }
  /* 664b6a fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 664b6d mov byte ptr [esp + 0xc], al */ ST8((uint32_t)(esp + 0xcu), (eax & 0xffu));
  /* 664b71 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664b76u); f_822160(c); RC_CHECKRET(0x664b76u, 0x822160u, 0x664b76u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664b71u); }
  /* 664b76 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664b79 mov byte ptr [esp + 0xd], al */ ST8((uint32_t)(esp + 0xdu), (eax & 0xffu));
  /* 664b7d call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664b82u); f_822160(c); RC_CHECKRET(0x664b82u, 0x822160u, 0x664b82u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664b7du); }
  /* 664b82 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 664b85 mov byte ptr [esp + 0xe], al */ ST8((uint32_t)(esp + 0xeu), (eax & 0xffu));
  /* 664b89 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664b8eu); f_822160(c); RC_CHECKRET(0x664b8eu, 0x822160u, 0x664b8eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664b89u); }
  /* 664b8e mov byte ptr [esp + 0xf], al */ ST8((uint32_t)(esp + 0xfu), (eax & 0xffu));
  /* 664b92 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 664b96 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 664b97 mov ecx, edi */ ecx = edi;
  /* 664b99 call 0x50ac50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7404)) { c->esp -= 4; ST32(c->esp, 0x664b9eu); fi_50ac50(c); RC_CHECKRET(0x664b9eu, 0x50ac50u, 0x664b9eu); } else rc_native(c, 0x50ac50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664b99u); }
L_664b9e:
  /* 664b9e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 664b9f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664ba1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664ba2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664b40u); RC_RETCHK(ebp, 0x664b40u); RC_RETCHK(esi, 0x664b40u); RC_RETCHK(edi, 0x664b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_664bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15187);
  /* 664bb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664bb4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664bba add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664bbd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664bbe mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664bc4 mov esi, ecx */ esi = ecx;
  /* 664bc6 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664bcbu); f_601720(c); RC_CHECKRET(0x664bcbu, 0x601720u, 0x664bcbu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664bc6u); }
  /* 664bcb mov ecx, eax */ ecx = eax;
  /* 664bcd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664bcf je 0x664c05 */ if (zf) { goto L_664c05; }
  /* 664bd1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664bd7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664bda fucompp  */ FCMP(s1, s0); ; ;
  /* 664bdc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664bde test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664be1 mov eax, dword ptr [ecx + 0x94] */ eax = LD32((uint32_t)(ecx + 0x94u));
  /* 664be7 jp 0x664bfa */ if (pf) { goto L_664bfa; }
  /* 664be9 and eax, 0xfffffeff */ { uint32_t a = eax, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664bee mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 664bf4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664bf6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664bf7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664bb0u); RC_RETCHK(ebp, 0x664bb0u); RC_RETCHK(esi, 0x664bb0u); RC_RETCHK(edi, 0x664bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_664bfa:
  /* 664bfa or eax, 0x100 */ { uint32_t a = eax, b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664bff mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
L_664c05:
  /* 664c05 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664c07 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664c08 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664bb0u); RC_RETCHK(ebp, 0x664bb0u); RC_RETCHK(esi, 0x664bb0u); RC_RETCHK(edi, 0x664bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664c10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15188);
  /* 664c10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664c14 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664c1a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664c1d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664c1e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664c24 mov esi, ecx */ esi = ecx;
  /* 664c26 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664c2bu); f_601720(c); RC_CHECKRET(0x664c2bu, 0x601720u, 0x664c2bu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664c26u); }
  /* 664c2b mov ecx, eax */ ecx = eax;
  /* 664c2d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664c2f je 0x664c61 */ if (zf) { goto L_664c61; }
  /* 664c31 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664c37 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664c3a fucompp  */ FCMP(s1, s0); ; ;
  /* 664c3c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664c3e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664c41 mov eax, dword ptr [ecx + 0x94] */ eax = LD32((uint32_t)(ecx + 0x94u));
  /* 664c47 jnp 0x664c58 */ if (!pf) { goto L_664c58; }
  /* 664c49 and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664c4c mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 664c52 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664c54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664c55 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664c10u); RC_RETCHK(ebp, 0x664c10u); RC_RETCHK(esi, 0x664c10u); RC_RETCHK(edi, 0x664c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_664c58:
  /* 664c58 or eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664c5b mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
L_664c61:
  /* 664c61 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664c63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664c64 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664c10u); RC_RETCHK(ebp, 0x664c10u); RC_RETCHK(esi, 0x664c10u); RC_RETCHK(edi, 0x664c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664c70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15189);
  /* 664c70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664c74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664c7a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664c7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664c7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664c84 mov esi, ecx */ esi = ecx;
  /* 664c86 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664c8bu); f_601720(c); RC_CHECKRET(0x664c8bu, 0x601720u, 0x664c8bu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664c86u); }
  /* 664c8b mov ecx, eax */ ecx = eax;
  /* 664c8d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664c8f je 0x664cc5 */ if (zf) { goto L_664cc5; }
  /* 664c91 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664c97 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664c9a fucompp  */ FCMP(s1, s0); ; ;
  /* 664c9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664c9e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664ca1 mov eax, dword ptr [ecx + 0x94] */ eax = LD32((uint32_t)(ecx + 0x94u));
  /* 664ca7 jnp 0x664cba */ if (!pf) { goto L_664cba; }
  /* 664ca9 and eax, 0xffffff7f */ { uint32_t a = eax, b = 0xffffff7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664cae mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 664cb4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664cb6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664cb7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664c70u); RC_RETCHK(ebp, 0x664c70u); RC_RETCHK(esi, 0x664c70u); RC_RETCHK(edi, 0x664c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_664cba:
  /* 664cba or eax, 0x80 */ { uint32_t a = eax, b = 0x80u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664cbf mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
L_664cc5:
  /* 664cc5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664cc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664cc8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664c70u); RC_RETCHK(ebp, 0x664c70u); RC_RETCHK(esi, 0x664c70u); RC_RETCHK(edi, 0x664c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664cd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15190);
  /* 664cd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664cd4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664cda add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664cdd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664cde mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664ce4 mov esi, ecx */ esi = ecx;
  /* 664ce6 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664cebu); f_601720(c); RC_CHECKRET(0x664cebu, 0x601720u, 0x664cebu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664ce6u); }
  /* 664ceb mov ecx, eax */ ecx = eax;
  /* 664ced test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664cef je 0x664d21 */ if (zf) { goto L_664d21; }
  /* 664cf1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664cf7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664cfa fucompp  */ FCMP(s1, s0); ; ;
  /* 664cfc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664cfe test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664d01 mov eax, dword ptr [ecx + 0x94] */ eax = LD32((uint32_t)(ecx + 0x94u));
  /* 664d07 jnp 0x664d18 */ if (!pf) { goto L_664d18; }
  /* 664d09 and eax, 0xffffffbf */ { uint32_t a = eax, b = 0xffffffbfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664d0c mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
  /* 664d12 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664d14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664d15 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664cd0u); RC_RETCHK(ebp, 0x664cd0u); RC_RETCHK(esi, 0x664cd0u); RC_RETCHK(edi, 0x664cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_664d18:
  /* 664d18 or eax, 0x40 */ { uint32_t a = eax, b = 0x40u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 664d1b mov dword ptr [ecx + 0x94], eax */ ST32((uint32_t)(ecx + 0x94u), eax);
L_664d21:
  /* 664d21 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664d23 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664d24 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664cd0u); RC_RETCHK(ebp, 0x664cd0u); RC_RETCHK(esi, 0x664cd0u); RC_RETCHK(edi, 0x664cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15191);
  /* 664d30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664d34 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664d3a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664d3d mov ecx, edx */ ecx = edx;
  /* 664d3f mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664d45 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664d4au); f_601720(c); RC_CHECKRET(0x664d4au, 0x601720u, 0x664d4au); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664d4a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664d4c je 0x664d58 */ if (zf) { goto L_664d58; }
  /* 664d4e or dword ptr [eax + 0x94], 0xc8 */ { uint32_t A = (uint32_t)(eax + 0x94u); uint32_t a = LD32(A), b = 0xc8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_664d58:
  /* 664d58 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664d5a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664d30u); RC_RETCHK(ebp, 0x664d30u); RC_RETCHK(esi, 0x664d30u); RC_RETCHK(edi, 0x664d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_664d60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15192);
  /* 664d60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664d64 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664d6a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664d6d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664d6e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664d74 mov esi, ecx */ esi = ecx;
  /* 664d76 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664d7bu); f_601720(c); RC_CHECKRET(0x664d7bu, 0x601720u, 0x664d7bu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664d76u); }
  /* 664d7b mov ecx, eax */ ecx = eax;
  /* 664d7d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664d7f je 0x664db3 */ if (zf) { goto L_664db3; }
  /* 664d81 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664d87 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 664d8a fucompp  */ FCMP(s1, s0); ; ;
  /* 664d8c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664d8e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664d91 jnp 0x664da6 */ if (!pf) { goto L_664da6; }
  /* 664d93 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664d95 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664d97 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 664d9a mov byte ptr [ecx + 0xe2], al */ ST8((uint32_t)(ecx + 0xe2u), (eax & 0xffu));
  /* 664da0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664da2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664da3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664d60u); RC_RETCHK(ebp, 0x664d60u); RC_RETCHK(esi, 0x664d60u); RC_RETCHK(edi, 0x664d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_664da6:
  /* 664da6 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 664da8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664daa setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 664dad mov byte ptr [ecx + 0xe2], al */ ST8((uint32_t)(ecx + 0xe2u), (eax & 0xffu));
L_664db3:
  /* 664db3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664db5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664db6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664d60u); RC_RETCHK(ebp, 0x664d60u); RC_RETCHK(esi, 0x664d60u); RC_RETCHK(edi, 0x664d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15193);
  /* 664dc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664dc4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664dca add edx, -0x1c */ { uint32_t a = edx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664dcd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664dce mov esi, edx */ esi = edx;
  /* 664dd0 mov ecx, edx */ ecx = edx;
  /* 664dd2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664dd8 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664dddu); f_601720(c); RC_CHECKRET(0x664dddu, 0x601720u, 0x664dddu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664ddd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664ddf je 0x664df0 */ if (zf) { goto L_664df0; }
  /* 664de1 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 664de4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 664de5 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 664de8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664de9 mov ecx, eax */ ecx = eax;
  /* 664deb call 0x535920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(8837)) { c->esp -= 4; ST32(c->esp, 0x664df0u); f_535920(c); RC_CHECKRET(0x664df0u, 0x535920u, 0x664df0u); } else rc_native(c, 0x535920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
L_664df0:
  /* 664df0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664df2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664df3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664dc0u); RC_RETCHK(ebp, 0x664dc0u); RC_RETCHK(esi, 0x664dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_664e00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15194);
  /* 664e00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664e04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664e0a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664e0d add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664e10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664e11 mov esi, edx */ esi = edx;
  /* 664e13 mov ecx, edx */ ecx = edx;
  /* 664e15 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664e1b call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664e20u); f_601720(c); RC_CHECKRET(0x664e20u, 0x601720u, 0x664e20u); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664e1bu); }
  /* 664e20 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664e22 je 0x664e3e */ if (zf) { goto L_664e3e; }
  /* 664e24 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 664e27 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 664e2a lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 664e2e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 664e32 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 664e36 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 664e37 mov ecx, eax */ ecx = eax;
  /* 664e39 call 0x664e50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(15195)) { c->esp -= 4; ST32(c->esp, 0x664e3eu); f_664e50(c); RC_CHECKRET(0x664e3eu, 0x664e50u, 0x664e3eu); } else rc_native(c, 0x664e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664e39u); }
L_664e3e:
  /* 664e3e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664e40 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664e41 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664e44 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664e00u); RC_RETCHK(ebp, 0x664e00u); RC_RETCHK(esi, 0x664e00u); RC_RETCHK(edi, 0x664e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664e50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15195);
  /* 664e50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664e54 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 664e56 mov dword ptr [ecx + 0xc4], edx */ ST32((uint32_t)(ecx + 0xc4u), edx);
  /* 664e5c mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 664e5f mov dword ptr [ecx + 0xc8], eax */ ST32((uint32_t)(ecx + 0xc8u), eax);
  /* 664e65 fld dword ptr [ecx + 0xc8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xc8u)));
  /* 664e6b fld dword ptr [ecx + 0xc4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0xc4u)));
  /* 664e71 fld st(0) */ s2 = (s1);
  /* 664e73 fmul st(1) */ s2 = s2 * s1;
  /* 664e75 fld st(2) */ s3 = (s0);
  /* 664e77 fmul st(3) */ s3 = s3 * s0;
  /* 664e79 faddp st(1) */ s2 = s2 + s3; ;
  /* 664e7b fcomp dword ptr [0x87e67c] */ FCMP(s2, (rc_ff)LDF32((uint32_t)(0x87e67cu))); ;
  /* 664e81 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 664e83 fstp st(0) */ s1 = s1; ;
  /* 664e85 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664e88 fstp st(0) */ s0 = s0; ;
  /* 664e8a jne 0x664e9c */ if (!zf) { goto L_664e9c; }
  /* 664e8c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664e8e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664e90 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 664e93 mov byte ptr [ecx + 0xe3], dl */ ST8((uint32_t)(ecx + 0xe3u), (edx & 0xffu));
  /* 664e99 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x664e50u); RC_RETCHK(ebx, 0x664e50u); RC_RETCHK(ebp, 0x664e50u); RC_RETCHK(esi, 0x664e50u); RC_RETCHK(edi, 0x664e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_664e9c:
  /* 664e9c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 664e9e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664ea0 setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 664ea3 mov byte ptr [ecx + 0xe3], dl */ ST8((uint32_t)(ecx + 0xe3u), (edx & 0xffu));
  /* 664ea9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x664e50u); RC_RETCHK(ebx, 0x664e50u); RC_RETCHK(ebp, 0x664e50u); RC_RETCHK(esi, 0x664e50u); RC_RETCHK(edi, 0x664e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_664eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15196);
  /* 664eb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 664eb4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 664eba add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 664ebd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664ebe mov esi, edx */ esi = edx;
  /* 664ec0 mov ecx, edx */ ecx = edx;
  /* 664ec2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 664ec8 call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664ecdu); f_601720(c); RC_CHECKRET(0x664ecdu, 0x601720u, 0x664ecdu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664ecd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664ecf je 0x664eda */ if (zf) { goto L_664eda; }
  /* 664ed1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 664ed4 mov dword ptr [eax + 0xdc], ecx */ ST32((uint32_t)(eax + 0xdcu), ecx);
L_664eda:
  /* 664eda mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664edc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664edd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x664eb0u); RC_RETCHK(ebp, 0x664eb0u); RC_RETCHK(esi, 0x664eb0u); RC_RETCHK(edi, 0x664eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_664ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15197);
  /* 664ee0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 664ee6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 664ee8 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 664eed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 664eee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 664ef2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 664ef9 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 664eff sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664f02 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664f03 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664f06 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 664f07 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 664f0d mov esi, ecx */ esi = ecx;
  /* 664f0f call 0x601720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664f14u); f_601720(c); RC_CHECKRET(0x664f14u, 0x601720u, 0x664f14u); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 664f14 mov edi, eax */ edi = eax;
  /* 664f16 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664f18 je 0x664f4c */ if (zf) { goto L_664f4c; }
  /* 664f1a mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 664f1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 664f1e lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 664f22 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x664f27u); f_421100(c); RC_CHECKRET(0x664f27u, 0x421100u, 0x664f27u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 664f27 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 664f2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 664f2c mov ecx, edi */ ecx = edi;
  /* 664f2e mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 664f36 call 0x51cf30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8353)) { c->esp -= 4; ST32(c->esp, 0x664f3bu); f_51cf30(c); RC_CHECKRET(0x664f3bu, 0x51cf30u, 0x664f3bu); } else rc_native(c, 0x51cf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 664f3b lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 664f3f mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 664f47 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x664f4cu); f_4015c0(c); RC_CHECKRET(0x664f4cu, 0x4015c0u, 0x664f4cu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_664f4c:
  /* 664f4c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 664f50 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 664f51 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664f53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 664f54 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 664f5b add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 664f5e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x664ee0u); RC_RETCHK(edi, 0x664ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_664f70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15198);
  /* 664f70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 664f71 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 664f72 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 664f73 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 664f74 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 664f78 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 664f7e add ecx, -0x2c */ { uint32_t a = ecx, b = 0xffffffd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 664f81 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 664f87 mov esi, ecx */ esi = ecx;
  /* 664f89 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x664f8eu); f_601720(c); RC_CHECKRET(0x664f8eu, 0x601720u, 0x664f8eu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x664f89u); }
  /* 664f8e mov ebp, eax */ ebp = eax;
  /* 664f90 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 664f92 jne 0x664fa7 */ if (!zf) { goto L_664fa7; }
  /* 664f94 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 664f98 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 664f9e mov ecx, ebp */ ecx = ebp;
  /* 664fa0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 664fa2 jmp 0x66504c */ goto L_66504c;
L_664fa7:
  /* 664fa7 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 664fad push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 664fae fld dword ptr [esi + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x28u)));
  /* 664fb1 fucompp  */ FCMP(s1, s0); ; ;
  /* 664fb3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 664fb5 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 664fb8 jnp 0x664fbe */ if (!pf) { goto L_664fbe; }
  /* 664fba mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 664fbc jmp 0x664fc0 */ goto L_664fc0;
L_664fbe:
  /* 664fbe xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_664fc0;
L_664fc0:
  /* 664fc0 fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 664fc3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664fc8u); f_822160(c); RC_CHECKRET(0x664fc8u, 0x822160u, 0x664fc8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664fc3u); }
  /* 664fc8 fld dword ptr [esi + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x14u)));
  /* 664fcb mov byte ptr [esp + 0x18], al */ ST8((uint32_t)(esp + 0x18u), (eax & 0xffu));
  /* 664fcf call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664fd4u); f_822160(c); RC_CHECKRET(0x664fd4u, 0x822160u, 0x664fd4u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664fcfu); }
  /* 664fd4 fld dword ptr [esi + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x10u)));
  /* 664fd7 mov byte ptr [esp + 0x19], al */ ST8((uint32_t)(esp + 0x19u), (eax & 0xffu));
  /* 664fdb call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664fe0u); f_822160(c); RC_CHECKRET(0x664fe0u, 0x822160u, 0x664fe0u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664fdbu); }
  /* 664fe0 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 664fe3 mov byte ptr [esp + 0x1a], al */ ST8((uint32_t)(esp + 0x1au), (eax & 0xffu));
  /* 664fe7 mov byte ptr [esp + 0x1b], 0 */ ST8((uint32_t)(esp + 0x1bu), 0x0u);
  /* 664fec call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664ff1u); f_822160(c); RC_CHECKRET(0x664ff1u, 0x822160u, 0x664ff1u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664fecu); }
  /* 664ff1 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 664ff4 mov byte ptr [esp + 0x10], al */ ST8((uint32_t)(esp + 0x10u), (eax & 0xffu));
  /* 664ff8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x664ffdu); f_822160(c); RC_CHECKRET(0x664ffdu, 0x822160u, 0x664ffdu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x664ff8u); }
  /* 664ffd fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 665000 mov byte ptr [esp + 0x11], al */ ST8((uint32_t)(esp + 0x11u), (eax & 0xffu));
  /* 665004 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x665009u); f_822160(c); RC_CHECKRET(0x665009u, 0x822160u, 0x665009u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x665004u); }
  /* 665009 mov edx, dword ptr [esi + 0x24] */ edx = LD32((uint32_t)(esi + 0x24u));
  /* 66500c mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 66500f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665010 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 665011 mov byte ptr [esp + 0x1a], al */ ST8((uint32_t)(esp + 0x1au), (eax & 0xffu));
  /* 665015 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 665018 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665019 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66501a lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 66501e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66501f lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 665023 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665024 mov ecx, ebp */ ecx = ebp;
  /* 665026 mov byte ptr [esp + 0x2b], 0 */ ST8((uint32_t)(esp + 0x2bu), 0x0u);
  /* 66502b call 0x5457e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9076)) { c->esp -= 4; ST32(c->esp, 0x665030u); f_5457e0(c); RC_CHECKRET(0x665030u, 0x5457e0u, 0x665030u); } else rc_native(c, 0x5457e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66502bu); }
  /* 665030 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 665036 movzx ecx, ax */ ecx = ((eax & 0xffffu) & 0xffffffffu);
  /* 665039 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 66503d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66503e fild dword ptr [esp + 0x14] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x14u)));
  /* 665042 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 665046 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 66504a mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_66504c;
L_66504c:
  /* 66504c add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665053 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665054 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665055 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665057 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 665058 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 665059 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x664f70u); RC_RETCHK(esi, 0x664f70u); RC_RETCHK(edi, 0x664f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665060(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15199);
  /* 665060 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665061 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665062 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 665066 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66506c add ecx, -0x1c */ { uint32_t a = ecx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66506f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 665075 mov esi, ecx */ esi = ecx;
  /* 665077 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x66507cu); f_601720(c); RC_CHECKRET(0x66507cu, 0x601720u, 0x66507cu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665077u); }
  /* 66507c mov ecx, eax */ ecx = eax;
  /* 66507e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665080 jne 0x665090 */ if (!zf) { goto L_665090; }
  /* 665082 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 665086 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66508c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66508e jmp 0x6650dd */ goto L_6650dd;
L_665090:
  /* 665090 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 665096 fld dword ptr [esi + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 665099 fucompp  */ FCMP(s1, s0); ; ;
  /* 66509b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66509d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6650a0 jnp 0x6650a6 */ if (!pf) { goto L_6650a6; }
  /* 6650a2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6650a4 jmp 0x6650a8 */ goto L_6650a8;
L_6650a6:
  /* 6650a6 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6650a8;
L_6650a8:
  /* 6650a8 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6650ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6650ac mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 6650af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6650b0 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 6650b3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6650b4 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6650b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6650b8 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6650bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6650bc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6650bd call 0x545880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9077)) { c->esp -= 4; ST32(c->esp, 0x6650c2u); f_545880(c); RC_CHECKRET(0x6650c2u, 0x545880u, 0x6650c2u); } else rc_native(c, 0x545880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6650bdu); }
  /* 6650c2 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6650c8 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 6650cb mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6650cf fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6650d3 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6650d7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6650db mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_6650dd;
L_6650dd:
  /* 6650dd add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6650e4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6650e5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6650e7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6650e8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665060u); RC_RETCHK(edi, 0x665060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6650f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15200);
  /* 6650f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6650f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6650f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6650f3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6650f7 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6650fd add ecx, -0x1c */ { uint32_t a = ecx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665100 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 665106 mov esi, ecx */ esi = ecx;
  /* 665108 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x66510du); f_601720(c); RC_CHECKRET(0x66510du, 0x601720u, 0x66510du); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665108u); }
  /* 66510d mov ebx, eax */ ebx = eax;
  /* 66510f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665111 jne 0x665119 */ if (!zf) { goto L_665119; }
  /* 665113 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 665117 jmp 0x665166 */ goto L_665166;
L_665119:
  /* 665119 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66511f fld dword ptr [esi + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 665122 fucompp  */ FCMP(s1, s0); ; ;
  /* 665124 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 665126 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665129 jnp 0x66512f */ if (!pf) { goto L_66512f; }
  /* 66512b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66512d jmp 0x665131 */ goto L_665131;
L_66512f:
  /* 66512f xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_665131:
  /* 665131 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 665134 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 665137 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 66513a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66513b mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 66513e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66513f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665140 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665141 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x665146u); f_822160(c); RC_CHECKRET(0x665146u, 0x822160u, 0x665146u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x665141u); }
  /* 665146 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 665149 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66514a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66514fu); f_822160(c); RC_CHECKRET(0x66514fu, 0x822160u, 0x66514fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66514au); }
  /* 66514f mov ecx, ebx */ ecx = ebx;
  /* 665151 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665152 call 0x545a60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9080)) { c->esp -= 4; ST32(c->esp, 0x665157u); f_545a60(c); RC_CHECKRET(0x665157u, 0x545a60u, 0x665157u); } else rc_native(c, 0x545a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x665152u); }
  /* 665157 movzx edx, ax */ edx = ((eax & 0xffffu) & 0xffffffffu);
  /* 66515a mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 66515e fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 665162 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_665166:
  /* 665166 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66516c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 665170 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665172 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665179 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66517a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66517b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66517d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66517e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6650f0u); RC_RETCHK(esi, 0x6650f0u); RC_RETCHK(edi, 0x6650f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15201);
  /* 665190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 665194 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66519a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66519b add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66519e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66519f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6651a5 mov esi, ecx */ esi = ecx;
  /* 6651a7 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x6651acu); f_601720(c); RC_CHECKRET(0x6651acu, 0x601720u, 0x6651acu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6651a7u); }
  /* 6651ac mov edi, eax */ edi = eax;
  /* 6651ae test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6651b0 je 0x6651db */ if (zf) { goto L_6651db; }
  /* 6651b2 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6651b8 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 6651bb fucompp  */ FCMP(s1, s0); ; ;
  /* 6651bd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6651bf test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6651c2 jnp 0x6651c8 */ if (!pf) { goto L_6651c8; }
  /* 6651c4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6651c6 jmp 0x6651ca */ goto L_6651ca;
L_6651c8:
  /* 6651c8 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_6651ca;
L_6651ca:
  /* 6651ca fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6651cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6651ce call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6651d3u); f_822160(c); RC_CHECKRET(0x6651d3u, 0x822160u, 0x6651d3u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6651ceu); }
  /* 6651d3 mov ecx, edi */ ecx = edi;
  /* 6651d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6651d6 call 0x52f710 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(8710)) { c->esp -= 4; ST32(c->esp, 0x6651dbu); f_52f710(c); RC_CHECKRET(0x6651dbu, 0x52f710u, 0x6651dbu); } else rc_native(c, 0x52f710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6651d6u); }
L_6651db:
  /* 6651db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6651dc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6651de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6651df ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665190u); RC_RETCHK(esi, 0x665190u); RC_RETCHK(edi, 0x665190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6651f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15202);
  /* 6651f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6651f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6651fa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6651fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6651fe mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 665204 mov esi, ecx */ esi = ecx;
  /* 665206 call 0x601720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13393)) { c->esp -= 4; ST32(c->esp, 0x66520bu); f_601720(c); RC_CHECKRET(0x66520bu, 0x601720u, 0x66520bu); } else rc_native(c, 0x601720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665206u); }
  /* 66520b mov ecx, eax */ ecx = eax;
  /* 66520d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66520f je 0x665239 */ if (zf) { goto L_665239; }
  /* 665211 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 665217 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66521a fucompp  */ FCMP(s1, s0); ; ;
  /* 66521c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66521e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665221 jnp 0x665231 */ if (!pf) { goto L_665231; }
  /* 665223 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665225 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665226 call 0x52f770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8711)) { c->esp -= 4; ST32(c->esp, 0x66522bu); f_52f770(c); RC_CHECKRET(0x66522bu, 0x52f770u, 0x66522bu); } else rc_native(c, 0x52f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x665226u); }
  /* 66522b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66522d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66522e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6651f0u); RC_RETCHK(esi, 0x6651f0u); RC_RETCHK(edi, 0x6651f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_665231:
  /* 665231 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 665233 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665234 call 0x52f770 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8711)) { c->esp -= 4; ST32(c->esp, 0x665239u); f_52f770(c); RC_CHECKRET(0x665239u, 0x52f770u, 0x665239u); } else rc_native(c, 0x52f770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx); RC_CHECKFPU(fd0 + 0, 0x665234u); }
L_665239:
  /* 665239 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66523b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66523c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6651f0u); RC_RETCHK(esi, 0x6651f0u); RC_RETCHK(edi, 0x6651f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_665240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15203);
  /* 665240 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665244 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665245 mov esi, ecx */ esi = ecx;
  /* 665247 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66524b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66524c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66524d mov ecx, esi */ ecx = esi;
  /* 66524f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665254u); f_58ede0(c); RC_CHECKRET(0x665254u, 0x58ede0u, 0x665254u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665254 mov dword ptr [esi], 0x89abcc */ ST32((uint32_t)(esi), 0x89abccu);
  /* 66525a mov eax, esi */ eax = esi;
  /* 66525c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66525d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665240u); RC_RETCHK(ebp, 0x665240u); RC_RETCHK(esi, 0x665240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15204);
  /* 665260 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665263 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665264 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665268 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66526e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665271 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665272 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665278 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66527du); f_601580(c); RC_CHECKRET(0x66527du, 0x601580u, 0x66527du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66527d mov edi, eax */ edi = eax;
  /* 66527f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665281 jne 0x6652a3 */ if (!zf) { goto L_6652a3; }
  /* 665283 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 665287 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66528b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66528f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665295 mov ecx, edi */ ecx = edi;
  /* 665297 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665299 mov edx, edi */ edx = edi;
  /* 66529b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66529e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6652a1 jmp 0x6652d5 */ goto L_6652d5;
L_6652a3:
  /* 6652a3 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6652a6 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6652a9 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6652ac je 0x6652b7 */ if (zf) { goto L_6652b7; }
  /* 6652ae push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6652b0 mov ecx, edi */ ecx = edi;
  /* 6652b2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6652b7u); f_4db590(c); RC_CHECKRET(0x6652b7u, 0x4db590u, 0x6652b7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6652b7:
  /* 6652b7 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6652ba mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6652c0 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6652c3 mov edx, eax */ edx = eax;
  /* 6652c5 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6652c7 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6652ca mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6652cd mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6652cf mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6652d2 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
L_6652d5:
  /* 6652d5 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6652dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6652dd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6652df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6652e0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6652e3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665260u); RC_RETCHK(edi, 0x665260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6652f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15205);
  /* 6652f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6652f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6652f5 mov esi, ecx */ esi = ecx;
  /* 6652f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6652fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6652fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6652fd mov ecx, esi */ ecx = esi;
  /* 6652ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665304u); f_58ede0(c); RC_CHECKRET(0x665304u, 0x58ede0u, 0x665304u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665304 mov dword ptr [esi], 0x89abd4 */ ST32((uint32_t)(esi), 0x89abd4u);
  /* 66530a mov eax, esi */ eax = esi;
  /* 66530c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66530d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6652f0u); RC_RETCHK(ebp, 0x6652f0u); RC_RETCHK(esi, 0x6652f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665310(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15206);
  /* 665310 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665313 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665314 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665315 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 665319 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66531f add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665322 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 665328 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66532du); f_601580(c); RC_CHECKRET(0x66532du, 0x601580u, 0x66532du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665328u); }
  /* 66532d mov esi, eax */ esi = eax;
  /* 66532f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665331 je 0x665401 */ if (zf) { goto L_665401; }
  /* 665337 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 665339 mov ecx, esi */ ecx = esi;
  /* 66533b call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665341u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66533bu); }
  /* 665341 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665343 je 0x665401 */ if (zf) { goto L_665401; }
  /* 665349 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66534b mov ecx, esi */ ecx = esi;
  /* 66534d call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665353u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66534du); }
  /* 665353 add eax, 0x114 */ { uint32_t a = eax, b = 0x114u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 665358 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66535a mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 66535e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 665361 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 665365 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 665368 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66536c fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 665370 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 665374 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 665378 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 66537c faddp st(1) */ s0 = s0 + s1; ;
  /* 66537e fsqrt  */ s0 = rc_fsqrt(s0);
  /* 665380 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0);
  /* 665384 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 66538a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66538c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66538f jne 0x6653e5 */ if (!zf) { goto L_6653e5; }
  /* 665391 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 665393 mov ecx, esi */ ecx = esi;
  /* 665395 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66539bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x665395u); }
  /* 66539b fld dword ptr [eax + 0x134] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x134u)));
  /* 6653a1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6653a6u); f_822160(c); RC_CHECKRET(0x6653a6u, 0x822160u, 0x6653a6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6653a1u); }
  /* 6653a6 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6653aa fild dword ptr [esp + 0x18] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x18u)));
  /* 6653ae lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6653b2 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6653b8 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6653bc call 0x401690 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(37)) { c->esp -= 4; ST32(c->esp, 0x6653c1u); f_401690(c); RC_CHECKRET(0x6653c1u, 0x401690u, 0x6653c1u); } else rc_native(c, 0x401690u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x6653bcu); s0 = ST(0); FPOP(); }
  /* 6653c1 fdivr dword ptr [esp + 0x18] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x18u)) / s0;
  /* 6653c5 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6653c9 fmul st(1) */ s1 = s1 * s0;
  /* 6653cb fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6653cf fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6653d3 fmul st(1) */ s1 = s1 * s0;
  /* 6653d5 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6653d9 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6653dd fmul st(1) */ s1 = s1 * s0;
  /* 6653df fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6653e3 fstp st(0) */ s0 = s0; ;
L_6653e5:
  /* 6653e5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6653e9 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 6653ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6653f1 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6653f5 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6653f8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6653fc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6653ff jmp 0x665433 */ goto L_665433;
L_665401:
  /* 665401 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 665407 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66540f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665413 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 665415 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66541d mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 665421 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 665429 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66542d mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 665430 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_665433:
  /* 665433 add dword ptr [edi + 0x184], 0xc */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66543a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66543b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66543d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66543e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665441 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665310u); RC_RETCHK(ebp, 0x665310u); RC_RETCHK(esi, 0x665310u); RC_RETCHK(edi, 0x665310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15207);
  /* 665450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665455 mov esi, ecx */ esi = ecx;
  /* 665457 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66545b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66545c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66545d mov ecx, esi */ ecx = esi;
  /* 66545f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665464u); f_58ede0(c); RC_CHECKRET(0x665464u, 0x58ede0u, 0x665464u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665464 mov dword ptr [esi], 0x89abdc */ ST32((uint32_t)(esi), 0x89abdcu);
  /* 66546a mov eax, esi */ eax = esi;
  /* 66546c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66546d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665450u); RC_RETCHK(ebp, 0x665450u); RC_RETCHK(esi, 0x665450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15208);
  /* 665470 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665473 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665474 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665478 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66547e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665481 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665482 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665488 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66548du); f_601580(c); RC_CHECKRET(0x66548du, 0x601580u, 0x66548du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66548d mov edi, eax */ edi = eax;
  /* 66548f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665491 jne 0x6654b3 */ if (!zf) { goto L_6654b3; }
  /* 665493 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 665497 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66549b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66549f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6654a5 mov ecx, edi */ ecx = edi;
  /* 6654a7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6654a9 mov edx, edi */ edx = edi;
  /* 6654ab mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6654ae mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6654b1 jmp 0x665502 */ goto L_665502;
L_6654b3:
  /* 6654b3 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6654b5 mov ecx, edi */ ecx = edi;
  /* 6654b7 call dword ptr [edx + 0xe4] */ { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6654bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6654bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6654bf je 0x6654d2 */ if (zf) { goto L_6654d2; }
  /* 6654c1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6654c3 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6654c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6654c8 mov ecx, edi */ ecx = edi;
  /* 6654ca call dword ptr [eax + 0x2f8] */ { uint32_t t = LD32((uint32_t)(eax + 0x2f8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6654d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6654d0 jmp 0x6654ec */ goto L_6654ec;
L_6654d2:
  /* 6654d2 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6654d5 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6654d8 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6654db je 0x6654e6 */ if (zf) { goto L_6654e6; }
  /* 6654dd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6654df mov ecx, edi */ ecx = edi;
  /* 6654e1 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6654e6u); f_4db590(c); RC_CHECKRET(0x6654e6u, 0x4db590u, 0x6654e6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6654e6:
  /* 6654e6 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6654e9 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6654ec:
  /* 6654ec mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6654ee mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6654f1 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6654f7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6654fa mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6654fc mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6654ff mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_665502:
  /* 665502 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665509 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66550a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66550c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66550d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665510 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665470u); RC_RETCHK(edi, 0x665470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15209);
  /* 665520 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665524 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665525 mov esi, ecx */ esi = ecx;
  /* 665527 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66552b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66552c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66552d mov ecx, esi */ ecx = esi;
  /* 66552f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665534u); f_58ede0(c); RC_CHECKRET(0x665534u, 0x58ede0u, 0x665534u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665534 mov dword ptr [esi], 0x89abe4 */ ST32((uint32_t)(esi), 0x89abe4u);
  /* 66553a mov eax, esi */ eax = esi;
  /* 66553c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66553d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665520u); RC_RETCHK(ebp, 0x665520u); RC_RETCHK(esi, 0x665520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15210);
  /* 665540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 665544 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66554a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66554d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66554e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 665554 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665559u); f_601580(c); RC_CHECKRET(0x665559u, 0x601580u, 0x665559u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665559 mov esi, eax */ esi = eax;
  /* 66555b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66555d je 0x665584 */ if (zf) { goto L_665584; }
  /* 66555f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 665561 mov ecx, esi */ ecx = esi;
  /* 665563 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665566u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 665566 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665568 je 0x665584 */ if (zf) { goto L_665584; }
  /* 66556a mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 66556f mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 665575 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 665577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 665579 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66557b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66557c mov ecx, esi */ ecx = esi;
  /* 66557e call dword ptr [edx + 0x16c] */ { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665584u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_665584:
  /* 665584 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665586 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665587 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665540u); RC_RETCHK(ebp, 0x665540u); RC_RETCHK(esi, 0x665540u); RC_RETCHK(edi, 0x665540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_665590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15211);
  /* 665590 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665595 mov esi, ecx */ esi = ecx;
  /* 665597 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66559b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66559c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66559d mov ecx, esi */ ecx = esi;
  /* 66559f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6655a4u); f_58ede0(c); RC_CHECKRET(0x6655a4u, 0x58ede0u, 0x6655a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6655a4 mov dword ptr [esi], 0x89abec */ ST32((uint32_t)(esi), 0x89abecu);
  /* 6655aa mov eax, esi */ eax = esi;
  /* 6655ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6655ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665590u); RC_RETCHK(ebp, 0x665590u); RC_RETCHK(esi, 0x665590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6655b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15212);
  /* 6655b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6655b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6655b4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6655b5 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 6655b9 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6655bf add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6655c2 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 6655c8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6655cdu); f_601580(c); RC_CHECKRET(0x6655cdu, 0x601580u, 0x6655cdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6655cd mov esi, eax */ esi = eax;
  /* 6655cf test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6655d1 jne 0x6655f3 */ if (!zf) { goto L_6655f3; }
  /* 6655d3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6655d7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6655db mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6655df mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 6655e5 mov ecx, esi */ ecx = esi;
  /* 6655e7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6655e9 mov edx, esi */ edx = esi;
  /* 6655eb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6655ee mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6655f1 jmp 0x66564a */ goto L_66564a;
L_6655f3:
  /* 6655f3 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6655f5 mov ecx, esi */ ecx = esi;
  /* 6655f7 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6655fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6655fa cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6655fd jne 0x66561a */ if (!zf) { goto L_66561a; }
  /* 6655ff mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 665602 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 665605 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665607 je 0x665612 */ if (zf) { goto L_665612; }
  /* 665609 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66560b mov ecx, esi */ ecx = esi;
  /* 66560d call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665612u); f_4db590(c); RC_CHECKRET(0x665612u, 0x4db590u, 0x665612u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_665612:
  /* 665612 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 665615 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 665618 jmp 0x665634 */ goto L_665634;
L_66561a:
  /* 66561a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 66561d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 665620 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665623 je 0x66562e */ if (zf) { goto L_66562e; }
  /* 665625 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665627 mov ecx, esi */ ecx = esi;
  /* 665629 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66562eu); f_4db590(c); RC_CHECKRET(0x66562eu, 0x4db590u, 0x66562eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_66562e:
  /* 66562e mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 665631 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_665634:
  /* 665634 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 665636 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 665639 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66563c mov esi, dword ptr [edi + 0x184] */ esi = LD32((uint32_t)(edi + 0x184u));
  /* 665642 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 665644 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 665647 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
L_66564a:
  /* 66564a add dword ptr [edi + 0x184], 0xc */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665651 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665652 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665654 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665655 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665658 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6655b0u); RC_RETCHK(edi, 0x6655b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15213);
  /* 665660 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665664 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665665 mov esi, ecx */ esi = ecx;
  /* 665667 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66566b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66566c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66566d mov ecx, esi */ ecx = esi;
  /* 66566f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665674u); f_58ede0(c); RC_CHECKRET(0x665674u, 0x58ede0u, 0x665674u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665674 mov dword ptr [esi], 0x89abf4 */ ST32((uint32_t)(esi), 0x89abf4u);
  /* 66567a mov eax, esi */ eax = esi;
  /* 66567c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66567d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665660u); RC_RETCHK(ebp, 0x665660u); RC_RETCHK(esi, 0x665660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15214);
  /* 665680 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665683 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665684 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665688 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66568e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665691 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665692 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665698 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66569du); f_601580(c); RC_CHECKRET(0x66569du, 0x601580u, 0x66569du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66569d mov edi, eax */ edi = eax;
  /* 66569f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6656a1 jne 0x6656c3 */ if (!zf) { goto L_6656c3; }
  /* 6656a3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6656a7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6656ab mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6656af mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6656b5 mov ecx, edi */ ecx = edi;
  /* 6656b7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6656b9 mov edx, edi */ edx = edi;
  /* 6656bb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6656be mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6656c1 jmp 0x6656f0 */ goto L_6656f0;
L_6656c3:
  /* 6656c3 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6656c6 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6656c9 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6656cc je 0x6656d7 */ if (zf) { goto L_6656d7; }
  /* 6656ce push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6656d0 mov ecx, edi */ ecx = edi;
  /* 6656d2 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6656d7u); f_4db590(c); RC_CHECKRET(0x6656d7u, 0x4db590u, 0x6656d7u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6656d7:
  /* 6656d7 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6656da mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6656dc mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6656df mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 6656e5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6656e8 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6656ea mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6656ed mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
L_6656f0:
  /* 6656f0 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6656f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6656f8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6656fa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6656fb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6656fe ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665680u); RC_RETCHK(edi, 0x665680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15215);
  /* 665710 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665715 mov esi, ecx */ esi = ecx;
  /* 665717 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66571b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66571c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66571d mov ecx, esi */ ecx = esi;
  /* 66571f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665724u); f_58ede0(c); RC_CHECKRET(0x665724u, 0x58ede0u, 0x665724u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665724 mov dword ptr [esi], 0x89abfc */ ST32((uint32_t)(esi), 0x89abfcu);
  /* 66572a mov eax, esi */ eax = esi;
  /* 66572c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66572d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665710u); RC_RETCHK(ebp, 0x665710u); RC_RETCHK(esi, 0x665710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15216);
  /* 665730 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665733 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665734 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665738 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66573e add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665741 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665742 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665748 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66574du); f_601580(c); RC_CHECKRET(0x66574du, 0x601580u, 0x66574du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66574d mov edi, eax */ edi = eax;
  /* 66574f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665751 jne 0x665773 */ if (!zf) { goto L_665773; }
  /* 665753 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 665757 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66575b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66575f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665765 mov ecx, edi */ ecx = edi;
  /* 665767 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665769 mov edx, edi */ edx = edi;
  /* 66576b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66576e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 665771 jmp 0x6657a3 */ goto L_6657a3;
L_665773:
  /* 665773 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 665776 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 665779 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66577c je 0x665787 */ if (zf) { goto L_665787; }
  /* 66577e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665780 mov ecx, edi */ ecx = edi;
  /* 665782 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665787u); f_4db590(c); RC_CHECKRET(0x665787u, 0x4db590u, 0x665787u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_665787:
  /* 665787 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 66578a add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66578d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66578f mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 665792 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 665795 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 66579b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 66579d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6657a0 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
L_6657a3:
  /* 6657a3 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6657aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6657ab mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6657ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6657ae add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6657b1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665730u); RC_RETCHK(edi, 0x665730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6657c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15217);
  /* 6657c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6657c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6657c5 mov esi, ecx */ esi = ecx;
  /* 6657c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6657cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6657cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6657cd mov ecx, esi */ ecx = esi;
  /* 6657cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6657d4u); f_58ede0(c); RC_CHECKRET(0x6657d4u, 0x58ede0u, 0x6657d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6657d4 mov dword ptr [esi], 0x89ac04 */ ST32((uint32_t)(esi), 0x89ac04u);
  /* 6657da mov eax, esi */ eax = esi;
  /* 6657dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6657dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6657c0u); RC_RETCHK(ebp, 0x6657c0u); RC_RETCHK(esi, 0x6657c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6657e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15218);
  /* 6657e0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6657e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6657e4 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6657e8 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6657ee add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6657f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6657f2 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6657f8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6657fdu); f_601580(c); RC_CHECKRET(0x6657fdu, 0x601580u, 0x6657fdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6657fd mov edi, eax */ edi = eax;
  /* 6657ff test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665801 jne 0x665823 */ if (!zf) { goto L_665823; }
  /* 665803 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 665807 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66580b mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 66580f mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665815 mov ecx, edi */ ecx = edi;
  /* 665817 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665819 mov edx, edi */ edx = edi;
  /* 66581b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66581e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 665821 jmp 0x665853 */ goto L_665853;
L_665823:
  /* 665823 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 665826 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 665829 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66582c je 0x665837 */ if (zf) { goto L_665837; }
  /* 66582e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665830 mov ecx, edi */ ecx = edi;
  /* 665832 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665837u); f_4db590(c); RC_CHECKRET(0x665837u, 0x4db590u, 0x665837u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_665837:
  /* 665837 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 66583a add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66583d mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66583f mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 665842 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 665845 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 66584b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 66584d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 665850 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
L_665853:
  /* 665853 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66585a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66585b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66585d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66585e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665861 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6657e0u); RC_RETCHK(edi, 0x6657e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15219);
  /* 665870 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665874 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665875 mov esi, ecx */ esi = ecx;
  /* 665877 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66587b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66587c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66587d mov ecx, esi */ ecx = esi;
  /* 66587f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665884u); f_58ede0(c); RC_CHECKRET(0x665884u, 0x58ede0u, 0x665884u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665884 mov dword ptr [esi], 0x89ac0c */ ST32((uint32_t)(esi), 0x89ac0cu);
  /* 66588a mov eax, esi */ eax = esi;
  /* 66588c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66588d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665870u); RC_RETCHK(ebp, 0x665870u); RC_RETCHK(esi, 0x665870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15220);
  /* 665890 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665891 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 665895 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66589b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66589e mov ecx, edx */ ecx = edx;
  /* 6658a0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6658a6 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6658abu); f_601580(c); RC_CHECKRET(0x6658abu, 0x601580u, 0x6658abu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6658ab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6658ad jne 0x6658b9 */ if (!zf) { goto L_6658b9; }
  /* 6658af mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6658b5 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6658b7 jmp 0x6658c3 */ goto L_6658c3;
L_6658b9:
  /* 6658b9 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6658bf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6658c1 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_6658c3:
  /* 6658c3 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6658ca mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6658cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6658cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665890u); RC_RETCHK(ebp, 0x665890u); RC_RETCHK(esi, 0x665890u); RC_RETCHK(edi, 0x665890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6658d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15221);
  /* 6658d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6658d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6658d5 mov esi, ecx */ esi = ecx;
  /* 6658d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6658db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6658dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6658dd mov ecx, esi */ ecx = esi;
  /* 6658df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6658e4u); f_58ede0(c); RC_CHECKRET(0x6658e4u, 0x58ede0u, 0x6658e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6658e4 mov dword ptr [esi], 0x89ac14 */ ST32((uint32_t)(esi), 0x89ac14u);
  /* 6658ea mov eax, esi */ eax = esi;
  /* 6658ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6658ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6658d0u); RC_RETCHK(ebp, 0x6658d0u); RC_RETCHK(esi, 0x6658d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6658f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15222);
  /* 6658f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6658f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6658f5 mov esi, ecx */ esi = ecx;
  /* 6658f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6658fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6658fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6658fd mov ecx, esi */ ecx = esi;
  /* 6658ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665904u); f_58ede0(c); RC_CHECKRET(0x665904u, 0x58ede0u, 0x665904u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665904 mov dword ptr [esi], 0x89ac1c */ ST32((uint32_t)(esi), 0x89ac1cu);
  /* 66590a mov eax, esi */ eax = esi;
  /* 66590c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66590d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6658f0u); RC_RETCHK(ebp, 0x6658f0u); RC_RETCHK(esi, 0x6658f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15223);
  /* 665910 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665913 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665914 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665918 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66591e add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665921 mov ecx, edx */ ecx = edx;
  /* 665923 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 665929 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 665931 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 665939 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 665941 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665946u); f_601580(c); RC_CHECKRET(0x665946u, 0x601580u, 0x665946u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665946 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665948 jne 0x665966 */ if (!zf) { goto L_665966; }
  /* 66594a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665950 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 665954 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 665958 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66595a mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66595e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 665961 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 665964 jmp 0x665980 */ goto L_665980;
L_665966:
  /* 665966 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66596c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 665970 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665974 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 665976 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66597a mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 66597d mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_665980:
  /* 665980 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665987 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665989 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66598a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66598d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665910u); RC_RETCHK(ebp, 0x665910u); RC_RETCHK(esi, 0x665910u); RC_RETCHK(edi, 0x665910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_665990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15224);
  /* 665990 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665994 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665995 mov esi, ecx */ esi = ecx;
  /* 665997 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66599b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66599c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66599d mov ecx, esi */ ecx = esi;
  /* 66599f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6659a4u); f_58ede0(c); RC_CHECKRET(0x6659a4u, 0x58ede0u, 0x6659a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6659a4 mov dword ptr [esi], 0x89ac24 */ ST32((uint32_t)(esi), 0x89ac24u);
  /* 6659aa mov eax, esi */ eax = esi;
  /* 6659ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6659ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665990u); RC_RETCHK(ebp, 0x665990u); RC_RETCHK(esi, 0x665990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6659b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15225);
  /* 6659b0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6659b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6659b4 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6659b8 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6659be add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6659c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6659c2 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6659c8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6659cdu); f_601580(c); RC_CHECKRET(0x6659cdu, 0x601580u, 0x6659cdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6659cd mov edi, eax */ edi = eax;
  /* 6659cf test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6659d1 jne 0x6659f3 */ if (!zf) { goto L_6659f3; }
  /* 6659d3 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6659d7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6659db mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6659df mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6659e5 mov ecx, edi */ ecx = edi;
  /* 6659e7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6659e9 mov edx, edi */ edx = edi;
  /* 6659eb mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6659ee mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6659f1 jmp 0x665a23 */ goto L_665a23;
L_6659f3:
  /* 6659f3 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6659f6 shr edx, 0x1b */ { uint32_t a = edx, n = 0x1bu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6659f9 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6659fc je 0x665a05 */ if (zf) { goto L_665a05; }
  /* 6659fe mov ecx, edi */ ecx = edi;
  /* 665a00 call 0x4d6050 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6392)) { c->esp -= 4; ST32(c->esp, 0x665a05u); f_4d6050(c); RC_CHECKRET(0x665a05u, 0x4d6050u, 0x665a05u); } else rc_native(c, 0x4d6050u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
L_665a05:
  /* 665a05 mov eax, dword ptr [edi + 0xc] */ eax = LD32((uint32_t)(edi + 0xcu));
  /* 665a08 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 665a0e add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 665a11 mov edx, eax */ edx = eax;
  /* 665a13 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 665a15 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 665a18 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 665a1b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 665a1d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 665a20 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
L_665a23:
  /* 665a23 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665a2a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665a2b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665a2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665a2e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665a31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6659b0u); RC_RETCHK(esi, 0x6659b0u); RC_RETCHK(edi, 0x6659b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15226);
  /* 665a40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665a44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665a45 mov esi, ecx */ esi = ecx;
  /* 665a47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665a4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665a4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665a4d mov ecx, esi */ ecx = esi;
  /* 665a4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665a54u); f_58ede0(c); RC_CHECKRET(0x665a54u, 0x58ede0u, 0x665a54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665a54 mov dword ptr [esi], 0x89ac2c */ ST32((uint32_t)(esi), 0x89ac2cu);
  /* 665a5a mov eax, esi */ eax = esi;
  /* 665a5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665a5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665a40u); RC_RETCHK(ebp, 0x665a40u); RC_RETCHK(esi, 0x665a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15227);
  /* 665a60 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665a63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665a64 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 665a68 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 665a6e add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665a71 mov ecx, edx */ ecx = edx;
  /* 665a73 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 665a79 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665a7eu); f_601580(c); RC_CHECKRET(0x665a7eu, 0x601580u, 0x665a7eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665a7e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665a80 jne 0x665a90 */ if (!zf) { goto L_665a90; }
  /* 665a82 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 665a86 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 665a8a mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 665a8e jmp 0x665ab1 */ goto L_665ab1;
L_665a90:
  /* 665a90 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 665a96 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 665a98 call 0x514a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7870)) { c->esp -= 4; ST32(c->esp, 0x665a9du); f_514a50(c); RC_CHECKRET(0x665a9du, 0x514a50u, 0x665a9du); } else rc_native(c, 0x514a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 665a9d mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 665aa0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 665aa3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665aa6 je 0x665ab1 */ if (zf) { goto L_665ab1; }
  /* 665aa8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665aaa mov ecx, eax */ ecx = eax;
  /* 665aac call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665ab1u); f_4db590(c); RC_CHECKRET(0x665ab1u, 0x4db590u, 0x665ab1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_665ab1:
  /* 665ab1 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665ab7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 665abb mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 665abf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665ac1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 665ac5 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 665ac8 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 665acb add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665ad2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665ad4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665ad5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665ad8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15228);
  /* 665ae0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665ae4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665ae5 mov esi, ecx */ esi = ecx;
  /* 665ae7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665aeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665aec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665aed mov ecx, esi */ ecx = esi;
  /* 665aef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665af4u); f_58ede0(c); RC_CHECKRET(0x665af4u, 0x58ede0u, 0x665af4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665af4 mov dword ptr [esi], 0x89ac34 */ ST32((uint32_t)(esi), 0x89ac34u);
  /* 665afa mov eax, esi */ eax = esi;
  /* 665afc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665afd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665ae0u); RC_RETCHK(ebp, 0x665ae0u); RC_RETCHK(esi, 0x665ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665b00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15229);
  /* 665b00 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665b03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665b04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665b05 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 665b09 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 665b0f add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665b12 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665b13 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665b19 mov ebx, ecx */ ebx = ecx;
  /* 665b1b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665b20u); f_601580(c); RC_CHECKRET(0x665b20u, 0x601580u, 0x665b20u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665b1bu); }
  /* 665b20 mov edi, eax */ edi = eax;
  /* 665b22 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665b24 jne 0x665b36 */ if (!zf) { goto L_665b36; }
  /* 665b26 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 665b2a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665b30 mov ecx, edi */ ecx = edi;
  /* 665b32 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 665b34 jmp 0x665b82 */ goto L_665b82;
L_665b36:
  /* 665b36 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 665b39 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 665b3c test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665b3f je 0x665b4a */ if (zf) { goto L_665b4a; }
  /* 665b41 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665b43 mov ecx, edi */ ecx = edi;
  /* 665b45 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665b4au); f_4db590(c); RC_CHECKRET(0x665b4au, 0x4db590u, 0x665b4au); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x665b45u); }
L_665b4a:
  /* 665b4a mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 665b4d add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 665b50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665b51 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 665b55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665b56 call 0x48aac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3727)) { c->esp -= 4; ST32(c->esp, 0x665b5bu); f_48aac0(c); RC_CHECKRET(0x665b5bu, 0x48aac0u, 0x665b5bu); } else rc_native(c, 0x48aac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x665b56u); }
  /* 665b5b fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 665b5f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 665b63 fchs  */ s0 = -s0;
  /* 665b65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665b66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665b67 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 665b6a call 0x48a720 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3712)) { c->esp -= 4; ST32(c->esp, 0x665b6fu); f_48a720(c); RC_CHECKRET(0x665b6fu, 0x48a720u, 0x665b6fu); } else rc_native(c, 0x48a720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x665b6au); s0 = ST(0); FPOP(); }
  /* 665b6f mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 665b75 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 665b79 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 665b7d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665b80 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_665b82:
  /* 665b82 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665b88 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 665b8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665b8c mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 665b92 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665b93 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665b95 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 665b96 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665b99 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665b00u); RC_RETCHK(esi, 0x665b00u); RC_RETCHK(edi, 0x665b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15230);
  /* 665ba0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665ba5 mov esi, ecx */ esi = ecx;
  /* 665ba7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665bac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665bad mov ecx, esi */ ecx = esi;
  /* 665baf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665bb4u); f_58ede0(c); RC_CHECKRET(0x665bb4u, 0x58ede0u, 0x665bb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665bb4 mov dword ptr [esi], 0x89ac3c */ ST32((uint32_t)(esi), 0x89ac3cu);
  /* 665bba mov eax, esi */ eax = esi;
  /* 665bbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665bbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665ba0u); RC_RETCHK(ebp, 0x665ba0u); RC_RETCHK(esi, 0x665ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15231);
  /* 665bc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665bc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665bc5 mov esi, ecx */ esi = ecx;
  /* 665bc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665bcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665bcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665bcd mov ecx, esi */ ecx = esi;
  /* 665bcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665bd4u); f_58ede0(c); RC_CHECKRET(0x665bd4u, 0x58ede0u, 0x665bd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665bd4 mov dword ptr [esi], 0x89ac44 */ ST32((uint32_t)(esi), 0x89ac44u);
  /* 665bda mov eax, esi */ eax = esi;
  /* 665bdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665bdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665bc0u); RC_RETCHK(ebp, 0x665bc0u); RC_RETCHK(esi, 0x665bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15232);
  /* 665be0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665be1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 665be5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 665beb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665bee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665bef mov ecx, edx */ ecx = edx;
  /* 665bf1 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 665bf7 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 665bf9 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665bfeu); f_601580(c); RC_CHECKRET(0x665bfeu, 0x601580u, 0x665bfeu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665bfe test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665c00 je 0x665c0c */ if (zf) { goto L_665c0c; }
  /* 665c02 mov eax, dword ptr [eax + 0x20] */ eax = LD32((uint32_t)(eax + 0x20u));
  /* 665c05 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665c07 je 0x665c0c */ if (zf) { goto L_665c0c; }
  /* 665c09 mov edi, dword ptr [eax + 0x1c] */ edi = LD32((uint32_t)(eax + 0x1cu));
L_665c0c:
  /* 665c0c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665c12 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 665c14 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665c1b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665c1c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665c1e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665c1f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665be0u); RC_RETCHK(ebp, 0x665be0u); RC_RETCHK(esi, 0x665be0u); RC_RETCHK(edi, 0x665be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15233);
  /* 665c30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665c34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665c35 mov esi, ecx */ esi = ecx;
  /* 665c37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665c3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665c3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665c3d mov ecx, esi */ ecx = esi;
  /* 665c3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665c44u); f_58ede0(c); RC_CHECKRET(0x665c44u, 0x58ede0u, 0x665c44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665c44 mov dword ptr [esi], 0x89ac4c */ ST32((uint32_t)(esi), 0x89ac4cu);
  /* 665c4a mov eax, esi */ eax = esi;
  /* 665c4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665c4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665c30u); RC_RETCHK(ebp, 0x665c30u); RC_RETCHK(esi, 0x665c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15234);
  /* 665c50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665c51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 665c55 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 665c5b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665c5e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665c5f mov ecx, edx */ ecx = edx;
  /* 665c61 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 665c67 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 665c69 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665c6eu); f_601580(c); RC_CHECKRET(0x665c6eu, 0x601580u, 0x665c6eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665c6e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665c70 je 0x665c7c */ if (zf) { goto L_665c7c; }
  /* 665c72 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 665c75 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665c77 je 0x665c7c */ if (zf) { goto L_665c7c; }
  /* 665c79 mov edi, dword ptr [eax + 0x1c] */ edi = LD32((uint32_t)(eax + 0x1cu));
L_665c7c:
  /* 665c7c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665c82 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 665c84 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665c8b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665c8c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665c8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665c8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665c50u); RC_RETCHK(ebp, 0x665c50u); RC_RETCHK(esi, 0x665c50u); RC_RETCHK(edi, 0x665c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15235);
  /* 665ca0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665ca4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665ca5 mov esi, ecx */ esi = ecx;
  /* 665ca7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665cab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665cac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665cad mov ecx, esi */ ecx = esi;
  /* 665caf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665cb4u); f_58ede0(c); RC_CHECKRET(0x665cb4u, 0x58ede0u, 0x665cb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665cb4 mov dword ptr [esi], 0x89ac54 */ ST32((uint32_t)(esi), 0x89ac54u);
  /* 665cba mov eax, esi */ eax = esi;
  /* 665cbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665cbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665ca0u); RC_RETCHK(ebp, 0x665ca0u); RC_RETCHK(esi, 0x665ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15236);
  /* 665cc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665cc1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 665cc5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 665ccb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665cce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665ccf mov ecx, edx */ ecx = edx;
  /* 665cd1 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 665cd7 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 665cd9 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665cdeu); f_601580(c); RC_CHECKRET(0x665cdeu, 0x601580u, 0x665cdeu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665cde test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665ce0 je 0x665cec */ if (zf) { goto L_665cec; }
  /* 665ce2 mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 665ce5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665ce7 je 0x665cec */ if (zf) { goto L_665cec; }
  /* 665ce9 mov edi, dword ptr [eax + 0x1c] */ edi = LD32((uint32_t)(eax + 0x1cu));
L_665cec:
  /* 665cec mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 665cf2 mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 665cf4 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 665cfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665cfc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665cfe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665cff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665cc0u); RC_RETCHK(ebp, 0x665cc0u); RC_RETCHK(esi, 0x665cc0u); RC_RETCHK(edi, 0x665cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15237);
  /* 665d10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665d14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665d15 mov esi, ecx */ esi = ecx;
  /* 665d17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665d1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665d1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665d1d mov ecx, esi */ ecx = esi;
  /* 665d1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665d24u); f_58ede0(c); RC_CHECKRET(0x665d24u, 0x58ede0u, 0x665d24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665d24 mov dword ptr [esi], 0x89ac5c */ ST32((uint32_t)(esi), 0x89ac5cu);
  /* 665d2a mov eax, esi */ eax = esi;
  /* 665d2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665d2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665d10u); RC_RETCHK(ebp, 0x665d10u); RC_RETCHK(esi, 0x665d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665d30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15238);
  /* 665d30 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665d31 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665d32 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 665d36 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 665d3c add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665d3f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665d40 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665d46 mov edi, ecx */ edi = ecx;
  /* 665d48 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665d4du); f_601580(c); RC_CHECKRET(0x665d4du, 0x601580u, 0x665d4du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665d48u); }
  /* 665d4d lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 665d50 mov ebx, eax */ ebx = eax;
  /* 665d52 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665d57u); f_601580(c); RC_CHECKRET(0x665d57u, 0x601580u, 0x665d57u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665d52u); }
  /* 665d57 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665d59 mov ecx, eax */ ecx = eax;
  /* 665d5b je 0x665dab */ if (zf) { goto L_665dab; }
  /* 665d5d mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 665d60 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665d62 js 0x665dab */ if (sf) { goto L_665dab; }
  /* 665d64 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 665d69 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 665d6c cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665d6e jne 0x665d8b */ if (!zf) { goto L_665d8b; }
  /* 665d70 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 665d76 mov edx, dword ptr [esi + 0x188] */ edx = LD32((uint32_t)(esi + 0x188u));
  /* 665d7c fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 665d82 fucompp  */ FCMP(s1, s0); ; ;
  /* 665d84 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 665d86 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665d89 jp 0x665dab */ if (pf) { goto L_665dab; }
L_665d8b:
  /* 665d8b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665d8d jne 0x665da1 */ if (!zf) { goto L_665da1; }
  /* 665d8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665d90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665d91 call 0x4e1290 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(6603)) { c->esp -= 4; ST32(c->esp, 0x665d96u); f_4e1290(c); RC_CHECKRET(0x665d96u, 0x4e1290u, 0x665d96u); } else rc_native(c, 0x4e1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665d91u); }
  /* 665d96 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665d99 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665d9a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665d9b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665d9d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 665d9e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665d30u); RC_RETCHK(ebp, 0x665d30u); RC_RETCHK(esi, 0x665d30u); RC_RETCHK(edi, 0x665d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_665da1:
  /* 665da1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665da2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665da3 call 0x4e1290 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(6603)) { c->esp -= 4; ST32(c->esp, 0x665da8u); f_4e1290(c); RC_CHECKRET(0x665da8u, 0x4e1290u, 0x665da8u); } else rc_native(c, 0x4e1290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665da3u); }
  /* 665da8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_665dab:
  /* 665dab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665dac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665dad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665daf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 665db0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665d30u); RC_RETCHK(ebp, 0x665d30u); RC_RETCHK(esi, 0x665d30u); RC_RETCHK(edi, 0x665d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15239);
  /* 665dc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665dc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665dc5 mov esi, ecx */ esi = ecx;
  /* 665dc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665dcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665dcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665dcd mov ecx, esi */ ecx = esi;
  /* 665dcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665dd4u); f_58ede0(c); RC_CHECKRET(0x665dd4u, 0x58ede0u, 0x665dd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665dd4 mov dword ptr [esi], 0x89ac64 */ ST32((uint32_t)(esi), 0x89ac64u);
  /* 665dda mov eax, esi */ eax = esi;
  /* 665ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665dc0u); RC_RETCHK(ebp, 0x665dc0u); RC_RETCHK(esi, 0x665dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15240);
  /* 665de0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665de5 mov esi, ecx */ esi = ecx;
  /* 665de7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665ded mov ecx, esi */ ecx = esi;
  /* 665def call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665df4u); f_58ede0(c); RC_CHECKRET(0x665df4u, 0x58ede0u, 0x665df4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665df4 mov dword ptr [esi], 0x89ac6c */ ST32((uint32_t)(esi), 0x89ac6cu);
  /* 665dfa mov eax, esi */ eax = esi;
  /* 665dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665dfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665de0u); RC_RETCHK(ebp, 0x665de0u); RC_RETCHK(esi, 0x665de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15241);
  /* 665e00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 665e04 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 665e0a add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 665e0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665e0e mov esi, edx */ esi = edx;
  /* 665e10 mov ecx, edx */ ecx = edx;
  /* 665e12 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 665e18 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665e1du); f_601580(c); RC_CHECKRET(0x665e1du, 0x601580u, 0x665e1du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 665e1d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665e1f je 0x665e30 */ if (zf) { goto L_665e30; }
  /* 665e21 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 665e23 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 665e26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665e27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665e28 call 0x4f9070 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx)); if (RC_ON(6872)) { c->esp -= 4; ST32(c->esp, 0x665e2du); f_4f9070(c); RC_CHECKRET(0x665e2du, 0x4f9070u, 0x665e2du); } else rc_native(c, 0x4f9070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 665e2d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_665e30:
  /* 665e30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665e32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665e33 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665e00u); RC_RETCHK(esi, 0x665e00u); RC_RETCHK(edi, 0x665e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15242);
  /* 665e40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665e44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665e45 mov esi, ecx */ esi = ecx;
  /* 665e47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665e4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665e4d mov ecx, esi */ ecx = esi;
  /* 665e4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665e54u); f_58ede0(c); RC_CHECKRET(0x665e54u, 0x58ede0u, 0x665e54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665e54 mov dword ptr [esi], 0x89ac74 */ ST32((uint32_t)(esi), 0x89ac74u);
  /* 665e5a mov eax, esi */ eax = esi;
  /* 665e5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665e5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665e40u); RC_RETCHK(ebp, 0x665e40u); RC_RETCHK(esi, 0x665e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665e60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15243);
  /* 665e60 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665e63 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665e64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665e65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665e66 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 665e6a mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 665e70 add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665e73 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 665e79 mov ebx, ecx */ ebx = ecx;
  /* 665e7b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665e80u); f_601580(c); RC_CHECKRET(0x665e80u, 0x601580u, 0x665e80u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665e7bu); }
  /* 665e80 mov esi, eax */ esi = eax;
  /* 665e82 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665e84 je 0x665f03 */ if (zf) { goto L_665f03; }
  /* 665e86 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 665e8b mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 665e8e cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665e90 jne 0x665ead */ if (!zf) { goto L_665ead; }
  /* 665e92 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 665e98 mov ecx, dword ptr [edi + 0x188] */ ecx = LD32((uint32_t)(edi + 0x188u));
  /* 665e9e fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 665ea4 fucompp  */ FCMP(s1, s0); ; ;
  /* 665ea6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 665ea8 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665eab jp 0x665f03 */ if (pf) { goto L_665f03; }
L_665ead:
  /* 665ead mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 665eb0 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 665eb3 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665eb6 je 0x665ec1 */ if (zf) { goto L_665ec1; }
  /* 665eb8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 665eba mov ecx, esi */ ecx = esi;
  /* 665ebc call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x665ec1u); f_4db590(c); RC_CHECKRET(0x665ec1u, 0x4db590u, 0x665ec1u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x665ebcu); }
L_665ec1:
  /* 665ec1 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 665ec4 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 665ec7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 665ec8 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 665ecc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665ecd call 0x5bd2b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x665ed2u); f_5bd2b0(c); RC_CHECKRET(0x665ed2u, 0x5bd2b0u, 0x665ed2u); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665ecdu); }
  /* 665ed2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 665ed4 mov ecx, esi */ ecx = esi;
  /* 665ed6 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665ed9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x665ed6u); }
  /* 665ed9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665edb je 0x665f03 */ if (zf) { goto L_665f03; }
  /* 665edd mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 665edf mov ecx, esi */ ecx = esi;
  /* 665ee1 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665ee7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x665ee1u); }
  /* 665ee7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665ee9 je 0x665f03 */ if (zf) { goto L_665f03; }
  /* 665eeb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 665eed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 665eef lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 665ef3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665ef4 mov ecx, esi */ ecx = esi;
  /* 665ef6 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x665efcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x665ef6u); }
  /* 665efc mov ecx, eax */ ecx = eax;
  /* 665efe call 0x4ca1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(6004)) { c->esp -= 4; ST32(c->esp, 0x665f03u); f_4ca1c0(c); RC_CHECKRET(0x665f03u, 0x4ca1c0u, 0x665f03u); } else rc_native(c, 0x4ca1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x665efeu); }
L_665f03:
  /* 665f03 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665f04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665f05 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665f07 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 665f08 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 665f0b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665e60u); RC_RETCHK(esi, 0x665e60u); RC_RETCHK(edi, 0x665e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15244);
  /* 665f10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665f14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665f15 mov esi, ecx */ esi = ecx;
  /* 665f17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665f1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665f1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665f1d mov ecx, esi */ ecx = esi;
  /* 665f1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665f24u); f_58ede0(c); RC_CHECKRET(0x665f24u, 0x58ede0u, 0x665f24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665f24 mov dword ptr [esi], 0x89ac7c */ ST32((uint32_t)(esi), 0x89ac7cu);
  /* 665f2a mov eax, esi */ eax = esi;
  /* 665f2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665f2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665f10u); RC_RETCHK(ebp, 0x665f10u); RC_RETCHK(esi, 0x665f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665f30(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15245);
  /* 665f30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665f31 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 665f35 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 665f3b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 665f3e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665f3f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 665f45 mov edi, ecx */ edi = ecx;
  /* 665f47 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x665f4cu); f_601580(c); RC_CHECKRET(0x665f4cu, 0x601580u, 0x665f4cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x665f47u); }
  /* 665f4c mov ecx, eax */ ecx = eax;
  /* 665f4e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665f50 je 0x665f82 */ if (zf) { goto L_665f82; }
  /* 665f52 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 665f57 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 665f5a cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 665f5c jne 0x665f79 */ if (!zf) { goto L_665f79; }
  /* 665f5e fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 665f64 mov edx, dword ptr [esi + 0x188] */ edx = LD32((uint32_t)(esi + 0x188u));
  /* 665f6a fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 665f70 fucompp  */ FCMP(s1, s0); ; ;
  /* 665f72 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 665f74 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 665f77 jp 0x665f82 */ if (pf) { goto L_665f82; }
L_665f79:
  /* 665f79 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 665f7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 665f7d call 0x4e09f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6594)) { c->esp -= 4; ST32(c->esp, 0x665f82u); f_4e09f0(c); RC_CHECKRET(0x665f82u, 0x4e09f0u, 0x665f82u); } else rc_native(c, 0x4e09f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x665f7du); }
L_665f82:
  /* 665f82 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 665f83 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 665f85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665f86 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x665f30u); RC_RETCHK(edi, 0x665f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_665f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15246);
  /* 665f90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665f94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665f95 mov esi, ecx */ esi = ecx;
  /* 665f97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665f9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665f9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665f9d mov ecx, esi */ ecx = esi;
  /* 665f9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665fa4u); f_58ede0(c); RC_CHECKRET(0x665fa4u, 0x58ede0u, 0x665fa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665fa4 mov dword ptr [esi], 0x89ac84 */ ST32((uint32_t)(esi), 0x89ac84u);
  /* 665faa mov eax, esi */ eax = esi;
  /* 665fac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665fad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665f90u); RC_RETCHK(ebp, 0x665f90u); RC_RETCHK(esi, 0x665f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15247);
  /* 665fb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665fb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665fb5 mov esi, ecx */ esi = ecx;
  /* 665fb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665fbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665fbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665fbd mov ecx, esi */ ecx = esi;
  /* 665fbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665fc4u); f_58ede0(c); RC_CHECKRET(0x665fc4u, 0x58ede0u, 0x665fc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665fc4 mov dword ptr [esi], 0x89ac8c */ ST32((uint32_t)(esi), 0x89ac8cu);
  /* 665fca mov eax, esi */ eax = esi;
  /* 665fcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665fcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665fb0u); RC_RETCHK(ebp, 0x665fb0u); RC_RETCHK(esi, 0x665fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15248);
  /* 665fd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665fd5 mov esi, ecx */ esi = ecx;
  /* 665fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665fdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665fdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665fdd mov ecx, esi */ ecx = esi;
  /* 665fdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x665fe4u); f_58ede0(c); RC_CHECKRET(0x665fe4u, 0x58ede0u, 0x665fe4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 665fe4 mov dword ptr [esi], 0x89ac94 */ ST32((uint32_t)(esi), 0x89ac94u);
  /* 665fea mov eax, esi */ eax = esi;
  /* 665fec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 665fed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665fd0u); RC_RETCHK(ebp, 0x665fd0u); RC_RETCHK(esi, 0x665fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_665ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15249);
  /* 665ff0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 665ff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 665ff5 mov esi, ecx */ esi = ecx;
  /* 665ff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 665ffb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 665ffc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 665ffd mov ecx, esi */ ecx = esi;
  /* 665fff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666004u); f_58ede0(c); RC_CHECKRET(0x666004u, 0x58ede0u, 0x666004u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666004 mov dword ptr [esi], 0x89ac9c */ ST32((uint32_t)(esi), 0x89ac9cu);
  /* 66600a mov eax, esi */ eax = esi;
  /* 66600c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66600d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x665ff0u); RC_RETCHK(ebp, 0x665ff0u); RC_RETCHK(esi, 0x665ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15250);
  /* 666010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666015 mov esi, ecx */ esi = ecx;
  /* 666017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66601b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66601c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66601d mov ecx, esi */ ecx = esi;
  /* 66601f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666024u); f_58ede0(c); RC_CHECKRET(0x666024u, 0x58ede0u, 0x666024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666024 mov dword ptr [esi], 0x89aca4 */ ST32((uint32_t)(esi), 0x89aca4u);
  /* 66602a mov eax, esi */ eax = esi;
  /* 66602c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66602d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666010u); RC_RETCHK(ebp, 0x666010u); RC_RETCHK(esi, 0x666010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15251);
  /* 666030 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666035 mov esi, ecx */ esi = ecx;
  /* 666037 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66603b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66603c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66603d mov ecx, esi */ ecx = esi;
  /* 66603f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666044u); f_58ede0(c); RC_CHECKRET(0x666044u, 0x58ede0u, 0x666044u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666044 mov dword ptr [esi], 0x89acac */ ST32((uint32_t)(esi), 0x89acacu);
  /* 66604a mov eax, esi */ eax = esi;
  /* 66604c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66604d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666030u); RC_RETCHK(ebp, 0x666030u); RC_RETCHK(esi, 0x666030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15252);
  /* 666050 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666055 mov esi, ecx */ esi = ecx;
  /* 666057 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66605b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66605c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66605d mov ecx, esi */ ecx = esi;
  /* 66605f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666064u); f_58ede0(c); RC_CHECKRET(0x666064u, 0x58ede0u, 0x666064u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666064 mov dword ptr [esi], 0x89acb4 */ ST32((uint32_t)(esi), 0x89acb4u);
  /* 66606a mov eax, esi */ eax = esi;
  /* 66606c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66606d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666050u); RC_RETCHK(ebp, 0x666050u); RC_RETCHK(esi, 0x666050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15253);
  /* 666070 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666075 mov esi, ecx */ esi = ecx;
  /* 666077 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66607b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66607c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66607d mov ecx, esi */ ecx = esi;
  /* 66607f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666084u); f_58ede0(c); RC_CHECKRET(0x666084u, 0x58ede0u, 0x666084u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666084 mov dword ptr [esi], 0x89acbc */ ST32((uint32_t)(esi), 0x89acbcu);
  /* 66608a mov eax, esi */ eax = esi;
  /* 66608c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66608d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666070u); RC_RETCHK(ebp, 0x666070u); RC_RETCHK(esi, 0x666070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15254);
  /* 666090 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666094 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666095 mov esi, ecx */ esi = ecx;
  /* 666097 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66609b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66609c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66609d mov ecx, esi */ ecx = esi;
  /* 66609f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6660a4u); f_58ede0(c); RC_CHECKRET(0x6660a4u, 0x58ede0u, 0x6660a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6660a4 mov dword ptr [esi], 0x89acc4 */ ST32((uint32_t)(esi), 0x89acc4u);
  /* 6660aa mov eax, esi */ eax = esi;
  /* 6660ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6660ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666090u); RC_RETCHK(ebp, 0x666090u); RC_RETCHK(esi, 0x666090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6660b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15255);
  /* 6660b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6660b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6660b5 mov esi, ecx */ esi = ecx;
  /* 6660b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6660bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6660bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6660bd mov ecx, esi */ ecx = esi;
  /* 6660bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6660c4u); f_58ede0(c); RC_CHECKRET(0x6660c4u, 0x58ede0u, 0x6660c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6660c4 mov dword ptr [esi], 0x89accc */ ST32((uint32_t)(esi), 0x89acccu);
  /* 6660ca mov eax, esi */ eax = esi;
  /* 6660cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6660cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6660b0u); RC_RETCHK(ebp, 0x6660b0u); RC_RETCHK(esi, 0x6660b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6660d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15256);
  /* 6660d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6660d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6660d5 mov esi, ecx */ esi = ecx;
  /* 6660d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6660db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6660dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6660dd mov ecx, esi */ ecx = esi;
  /* 6660df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6660e4u); f_58ede0(c); RC_CHECKRET(0x6660e4u, 0x58ede0u, 0x6660e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6660e4 mov dword ptr [esi], 0x89acd4 */ ST32((uint32_t)(esi), 0x89acd4u);
  /* 6660ea mov eax, esi */ eax = esi;
  /* 6660ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6660ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6660d0u); RC_RETCHK(ebp, 0x6660d0u); RC_RETCHK(esi, 0x6660d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6660f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15257);
  /* 6660f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6660f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6660f5 mov esi, ecx */ esi = ecx;
  /* 6660f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6660fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6660fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6660fd mov ecx, esi */ ecx = esi;
  /* 6660ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666104u); f_58ede0(c); RC_CHECKRET(0x666104u, 0x58ede0u, 0x666104u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666104 mov dword ptr [esi], 0x89acdc */ ST32((uint32_t)(esi), 0x89acdcu);
  /* 66610a mov eax, esi */ eax = esi;
  /* 66610c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66610d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6660f0u); RC_RETCHK(ebp, 0x6660f0u); RC_RETCHK(esi, 0x6660f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15258);
  /* 666110 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666114 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666115 mov esi, ecx */ esi = ecx;
  /* 666117 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66611b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66611c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66611d mov ecx, esi */ ecx = esi;
  /* 66611f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666124u); f_58ede0(c); RC_CHECKRET(0x666124u, 0x58ede0u, 0x666124u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666124 mov dword ptr [esi], 0x89ace4 */ ST32((uint32_t)(esi), 0x89ace4u);
  /* 66612a mov eax, esi */ eax = esi;
  /* 66612c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66612d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666110u); RC_RETCHK(ebp, 0x666110u); RC_RETCHK(esi, 0x666110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15259);
  /* 666130 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666134 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666135 mov esi, ecx */ esi = ecx;
  /* 666137 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66613b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66613c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66613d mov ecx, esi */ ecx = esi;
  /* 66613f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666144u); f_58ede0(c); RC_CHECKRET(0x666144u, 0x58ede0u, 0x666144u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666144 mov dword ptr [esi], 0x89acec */ ST32((uint32_t)(esi), 0x89acecu);
  /* 66614a mov eax, esi */ eax = esi;
  /* 66614c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66614d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666130u); RC_RETCHK(ebp, 0x666130u); RC_RETCHK(esi, 0x666130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15260);
  /* 666150 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666154 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666155 mov esi, ecx */ esi = ecx;
  /* 666157 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66615b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66615c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66615d mov ecx, esi */ ecx = esi;
  /* 66615f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666164u); f_58ede0(c); RC_CHECKRET(0x666164u, 0x58ede0u, 0x666164u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666164 mov dword ptr [esi], 0x89acf4 */ ST32((uint32_t)(esi), 0x89acf4u);
  /* 66616a mov eax, esi */ eax = esi;
  /* 66616c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66616d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666150u); RC_RETCHK(ebp, 0x666150u); RC_RETCHK(esi, 0x666150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15261);
  /* 666170 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666175 mov esi, ecx */ esi = ecx;
  /* 666177 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66617b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66617c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66617d mov ecx, esi */ ecx = esi;
  /* 66617f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666184u); f_58ede0(c); RC_CHECKRET(0x666184u, 0x58ede0u, 0x666184u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666184 mov dword ptr [esi], 0x89acfc */ ST32((uint32_t)(esi), 0x89acfcu);
  /* 66618a mov eax, esi */ eax = esi;
  /* 66618c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66618d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666170u); RC_RETCHK(ebp, 0x666170u); RC_RETCHK(esi, 0x666170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15262);
  /* 666190 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666195 mov esi, ecx */ esi = ecx;
  /* 666197 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66619b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66619c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66619d mov ecx, esi */ ecx = esi;
  /* 66619f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6661a4u); f_58ede0(c); RC_CHECKRET(0x6661a4u, 0x58ede0u, 0x6661a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6661a4 mov dword ptr [esi], 0x89ad04 */ ST32((uint32_t)(esi), 0x89ad04u);
  /* 6661aa mov eax, esi */ eax = esi;
  /* 6661ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6661ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666190u); RC_RETCHK(ebp, 0x666190u); RC_RETCHK(esi, 0x666190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6661b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15263);
  /* 6661b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6661b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6661b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6661b5 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 6661b9 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6661bf add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6661c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6661c3 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6661c9 mov edi, ecx */ edi = ecx;
  /* 6661cb call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6661d0u); f_601580(c); RC_CHECKRET(0x6661d0u, 0x601580u, 0x6661d0u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6661d0 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6661d3 mov ebx, eax */ ebx = eax;
  /* 6661d5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6661dau); f_601580(c); RC_CHECKRET(0x6661dau, 0x601580u, 0x6661dau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6661da test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6661dc mov edi, eax */ edi = eax;
  /* 6661de je 0x666276 */ if (zf) { goto L_666276; }
  /* 6661e4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6661e6 je 0x666276 */ if (zf) { goto L_666276; }
  /* 6661ec mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6661ee mov ecx, ebx */ ecx = ebx;
  /* 6661f0 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6661f6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6661f6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6661f8 je 0x666224 */ if (zf) { goto L_666224; }
  /* 6661fa mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6661fc lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 666200 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666201 mov ecx, ebx */ ecx = ebx;
  /* 666203 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666209u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 666209 mov ecx, eax */ ecx = eax;
  /* 66620b call 0x4ca0d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6003)) { c->esp -= 4; ST32(c->esp, 0x666210u); f_4ca0d0(c); RC_CHECKRET(0x666210u, 0x4ca0d0u, 0x666210u); } else rc_native(c, 0x4ca0d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666210 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 666212 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 666216 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 666219 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 66621d mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 666220 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_666224:
  /* 666224 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 666227 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 66622a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66622d je 0x666238 */ if (zf) { goto L_666238; }
  /* 66622f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 666231 mov ecx, edi */ ecx = edi;
  /* 666233 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x666238u); f_4db590(c); RC_CHECKRET(0x666238u, 0x4db590u, 0x666238u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_666238:
  /* 666238 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 66623b lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 66623f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 666240 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 666244 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666245 call 0x5bd2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11690)) { c->esp -= 4; ST32(c->esp, 0x66624au); f_5bd2b0(c); RC_CHECKRET(0x66624au, 0x5bd2b0u, 0x66624au); } else rc_native(c, 0x5bd2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66624a mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66624c mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 666250 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 666253 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 666257 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 66625a mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 666260 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 666264 mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 666266 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66626a mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 66626d mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 666271 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 666274 jmp 0x6662a8 */ goto L_6662a8;
L_666276:
  /* 666276 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66627c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 666284 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 666288 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66628a mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 666292 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 666296 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 66629e mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6662a2 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6662a5 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
L_6662a8:
  /* 6662a8 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6662ae add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6662b1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6662b2 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6662b8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6662b9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6662bb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6662bc add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6662bf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6661b0u); RC_RETCHK(esi, 0x6661b0u); RC_RETCHK(edi, 0x6661b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6662d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15264);
  /* 6662d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6662d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6662d5 mov esi, ecx */ esi = ecx;
  /* 6662d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6662db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6662dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6662dd mov ecx, esi */ ecx = esi;
  /* 6662df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6662e4u); f_58ede0(c); RC_CHECKRET(0x6662e4u, 0x58ede0u, 0x6662e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6662e4 mov dword ptr [esi], 0x89ad0c */ ST32((uint32_t)(esi), 0x89ad0cu);
  /* 6662ea mov eax, esi */ eax = esi;
  /* 6662ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6662ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6662d0u); RC_RETCHK(ebp, 0x6662d0u); RC_RETCHK(esi, 0x6662d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6662f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15265);
  /* 6662f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6662f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6662f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6662f3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6662f7 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6662fd add ecx, -0x20 */ { uint32_t a = ecx, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666300 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 666306 mov esi, ecx */ esi = ecx;
  /* 666308 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66630du); f_601580(c); RC_CHECKRET(0x66630du, 0x601580u, 0x66630du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666308u); }
  /* 66630d mov ebx, eax */ ebx = eax;
  /* 66630f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666311 jne 0x66631c */ if (!zf) { goto L_66631c; }
  /* 666313 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 666317 jmp 0x6663b8 */ goto L_6663b8;
L_66631c:
  /* 66631c mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 66631f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 666322 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666325 je 0x666330 */ if (zf) { goto L_666330; }
  /* 666327 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 666329 mov ecx, ebx */ ecx = ebx;
  /* 66632b call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x666330u); f_4db590(c); RC_CHECKRET(0x666330u, 0x4db590u, 0x666330u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66632bu); }
L_666330:
  /* 666330 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 666333 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 666336 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666339 fsub dword ptr [esi + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 66633c mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 666344 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 666347 fsub dword ptr [esi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 66634a fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 66634d fsub dword ptr [esi + 0xc] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 666350 fmul dword ptr [esi + 0x18] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 666353 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 666355 fmul dword ptr [esi + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 666358 faddp st(1) */ s1 = s1 + s2; ;
  /* 66635a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 66635c fmul dword ptr [esi + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x10u));
  /* 66635f faddp st(1) */ s0 = s0 + s1; ;
  /* 666361 fcomp dword ptr [esi + 0x1c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x1cu))); ;
  /* 666364 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666366 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666369 je 0x666373 */ if (zf) { goto L_666373; }
  /* 66636b mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
L_666373:
  /* 666373 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 666377 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0);
  /* 66637b fcomp dword ptr [0x871934] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871934u))); ;
  /* 666381 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666383 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666386 jp 0x666392 */ if (pf) { goto L_666392; }
  /* 666388 mov dword ptr [esp + 0x10], 0xbf800000 */ ST32((uint32_t)(esp + 0x10u), 0xbf800000u);
  /* 666390 jmp 0x6663ab */ goto L_6663ab;
L_666392:
  /* 666392 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 666396 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 66639c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66639e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6663a1 jne 0x6663ab */ if (!zf) { goto L_6663ab; }
  /* 6663a3 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
L_6663ab:
  /* 6663ab fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6663af call 0x822320 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26282)) { c->esp -= 4; ST32(c->esp, 0x6663b4u); f_822320(c); RC_CHECKRET(0x6663b4u, 0x822320u, 0x6663b4u); } else rc_native(c, 0x822320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6663afu); s0 = ST(0); FPOP(); }
  /* 6663b4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_6663b8:
  /* 6663b8 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 6663be mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6663c2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6663c4 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6663cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6663cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6663cd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6663cf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6663d0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6662f0u); RC_RETCHK(esi, 0x6662f0u); RC_RETCHK(edi, 0x6662f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6663e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15266);
  /* 6663e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6663e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6663e5 mov esi, ecx */ esi = ecx;
  /* 6663e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6663eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6663ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6663ed mov ecx, esi */ ecx = esi;
  /* 6663ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6663f4u); f_58ede0(c); RC_CHECKRET(0x6663f4u, 0x58ede0u, 0x6663f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6663f4 mov dword ptr [esi], 0x89ad14 */ ST32((uint32_t)(esi), 0x89ad14u);
  /* 6663fa mov eax, esi */ eax = esi;
  /* 6663fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6663fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6663e0u); RC_RETCHK(ebp, 0x6663e0u); RC_RETCHK(esi, 0x6663e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15267);
  /* 666400 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666404 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666405 mov esi, ecx */ esi = ecx;
  /* 666407 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66640b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66640c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66640d mov ecx, esi */ ecx = esi;
  /* 66640f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666414u); f_58ede0(c); RC_CHECKRET(0x666414u, 0x58ede0u, 0x666414u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666414 mov dword ptr [esi], 0x89ad1c */ ST32((uint32_t)(esi), 0x89ad1cu);
  /* 66641a mov eax, esi */ eax = esi;
  /* 66641c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66641d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666400u); RC_RETCHK(ebp, 0x666400u); RC_RETCHK(esi, 0x666400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15268);
  /* 666420 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 666421 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666422 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666423 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 666427 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66642d add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666430 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 666436 mov ebx, ecx */ ebx = ecx;
  /* 666438 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66643du); f_601580(c); RC_CHECKRET(0x66643du, 0x601580u, 0x66643du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666438u); }
  /* 66643d lea ecx, [ebx + 4] */ ecx = (uint32_t)(ebx + 0x4u);
  /* 666440 mov esi, eax */ esi = eax;
  /* 666442 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666447u); f_601580(c); RC_CHECKRET(0x666447u, 0x601580u, 0x666447u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666442u); }
  /* 666447 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666449 mov ebx, eax */ ebx = eax;
  /* 66644b je 0x6664a3 */ if (zf) { goto L_6664a3; }
  /* 66644d test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66644f je 0x6664a3 */ if (zf) { goto L_6664a3; }
  /* 666451 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 666456 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 666459 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66645b jne 0x666478 */ if (!zf) { goto L_666478; }
  /* 66645d fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 666463 mov ecx, dword ptr [edi + 0x188] */ ecx = LD32((uint32_t)(edi + 0x188u));
  /* 666469 fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 66646f fucompp  */ FCMP(s1, s0); ; ;
  /* 666471 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666473 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666476 jp 0x6664a3 */ if (pf) { goto L_6664a3; }
L_666478:
  /* 666478 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66647a mov ecx, esi */ ecx = esi;
  /* 66647c call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66647fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66647cu); }
  /* 66647f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666481 je 0x6664a3 */ if (zf) { goto L_6664a3; }
  /* 666483 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 666485 mov ecx, ebx */ ecx = ebx;
  /* 666487 call dword ptr [eax + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66648au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666487u); }
  /* 66648a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66648c je 0x6664a3 */ if (zf) { goto L_6664a3; }
  /* 66648e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666490 mov ecx, esi */ ecx = esi;
  /* 666492 call dword ptr [edx + 0x17c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x17cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666498u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666492u); }
  /* 666498 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66649a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66649b mov ecx, esi */ ecx = esi;
  /* 66649d call dword ptr [eax + 0x180] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x180u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6664a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66649du); }
L_6664a3:
  /* 6664a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6664a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6664a5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6664a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6664a8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666420u); RC_RETCHK(ebp, 0x666420u); RC_RETCHK(esi, 0x666420u); RC_RETCHK(edi, 0x666420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6664b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15269);
  /* 6664b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6664b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6664b5 mov esi, ecx */ esi = ecx;
  /* 6664b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6664bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6664bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6664bd mov ecx, esi */ ecx = esi;
  /* 6664bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6664c4u); f_58ede0(c); RC_CHECKRET(0x6664c4u, 0x58ede0u, 0x6664c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6664c4 mov dword ptr [esi], 0x89ad24 */ ST32((uint32_t)(esi), 0x89ad24u);
  /* 6664ca mov eax, esi */ eax = esi;
  /* 6664cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6664cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6664b0u); RC_RETCHK(ebp, 0x6664b0u); RC_RETCHK(esi, 0x6664b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6664d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15270);
  /* 6664d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6664d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6664d2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6664d6 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6664dc add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6664df mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 6664e5 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6664eau); f_601580(c); RC_CHECKRET(0x6664eau, 0x601580u, 0x6664eau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6664e5u); }
  /* 6664ea mov esi, eax */ esi = eax;
  /* 6664ec test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6664ee je 0x66652c */ if (zf) { goto L_66652c; }
  /* 6664f0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6664f5 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 6664f8 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6664fa jne 0x666517 */ if (!zf) { goto L_666517; }
  /* 6664fc fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 666502 mov ecx, dword ptr [edi + 0x188] */ ecx = LD32((uint32_t)(edi + 0x188u));
  /* 666508 fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 66650e fucompp  */ FCMP(s1, s0); ; ;
  /* 666510 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666512 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666515 jp 0x66652c */ if (pf) { goto L_66652c; }
L_666517:
  /* 666517 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666519 mov ecx, esi */ ecx = esi;
  /* 66651b call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66651eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66651bu); }
  /* 66651e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666520 je 0x66652c */ if (zf) { goto L_66652c; }
  /* 666522 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666524 mov ecx, esi */ ecx = esi;
  /* 666526 call dword ptr [eax + 0x178] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x178u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66652cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666526u); }
L_66652c:
  /* 66652c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66652d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66652f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666530 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6664d0u); RC_RETCHK(ebp, 0x6664d0u); RC_RETCHK(esi, 0x6664d0u); RC_RETCHK(edi, 0x6664d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15271);
  /* 666540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666545 mov esi, ecx */ esi = ecx;
  /* 666547 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66654b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66654c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66654d mov ecx, esi */ ecx = esi;
  /* 66654f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666554u); f_58ede0(c); RC_CHECKRET(0x666554u, 0x58ede0u, 0x666554u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666554 mov dword ptr [esi], 0x89ad2c */ ST32((uint32_t)(esi), 0x89ad2cu);
  /* 66655a mov eax, esi */ eax = esi;
  /* 66655c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66655d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666540u); RC_RETCHK(ebp, 0x666540u); RC_RETCHK(esi, 0x666540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666560(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15272);
  /* 666560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666561 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666562 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 666566 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66656c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66656f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 666575 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66657au); f_601580(c); RC_CHECKRET(0x66657au, 0x601580u, 0x66657au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666575u); }
  /* 66657a mov esi, eax */ esi = eax;
  /* 66657c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66657e je 0x6665d6 */ if (zf) { goto L_6665d6; }
  /* 666580 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 666585 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 666588 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66658a jne 0x6665a7 */ if (!zf) { goto L_6665a7; }
  /* 66658c fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 666592 mov ecx, dword ptr [edi + 0x188] */ ecx = LD32((uint32_t)(edi + 0x188u));
  /* 666598 fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 66659e fucompp  */ FCMP(s1, s0); ; ;
  /* 6665a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6665a2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6665a5 jp 0x6665d6 */ if (pf) { goto L_6665d6; }
L_6665a7:
  /* 6665a7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6665a9 mov ecx, esi */ ecx = esi;
  /* 6665ab call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665abu); }
  /* 6665ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6665b0 je 0x6665d6 */ if (zf) { goto L_6665d6; }
  /* 6665b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6665b4 mov ecx, esi */ ecx = esi;
  /* 6665b6 call dword ptr [eax + 0x17c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x17cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665b6u); }
  /* 6665bc mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6665c1 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 6665c7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6665c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6665cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6665cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6665ce mov ecx, esi */ ecx = esi;
  /* 6665d0 call dword ptr [edx + 0x16c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665d0u); }
L_6665d6:
  /* 6665d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6665d7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6665d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6665da ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666560u); RC_RETCHK(ebp, 0x666560u); RC_RETCHK(esi, 0x666560u); RC_RETCHK(edi, 0x666560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666564(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15273);
  /* 666564 and al, 0xc */ { uint32_t a = (eax & 0xffu), b = 0xcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 666566 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66656c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66656f mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 666575 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66657au); f_601580(c); RC_CHECKRET(0x66657au, 0x601580u, 0x66657au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666575u); }
  /* 66657a mov esi, eax */ esi = eax;
  /* 66657c test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66657e je 0x6665d6 */ if (zf) { goto L_6665d6; }
  /* 666580 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 666585 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 666588 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66658a jne 0x6665a7 */ if (!zf) { goto L_6665a7; }
  /* 66658c fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 666592 mov ecx, dword ptr [edi + 0x188] */ ecx = LD32((uint32_t)(edi + 0x188u));
  /* 666598 fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 66659e fucompp  */ FCMP(s1, s0); ; ;
  /* 6665a0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6665a2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6665a5 jp 0x6665d6 */ if (pf) { goto L_6665d6; }
L_6665a7:
  /* 6665a7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6665a9 mov ecx, esi */ ecx = esi;
  /* 6665ab call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665aeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665abu); }
  /* 6665ae test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6665b0 je 0x6665d6 */ if (zf) { goto L_6665d6; }
  /* 6665b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6665b4 mov ecx, esi */ ecx = esi;
  /* 6665b6 call dword ptr [eax + 0x17c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x17cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665b6u); }
  /* 6665bc mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6665c1 mov ecx, dword ptr [eax + 0x1ac] */ ecx = LD32((uint32_t)(eax + 0x1acu));
  /* 6665c7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6665c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6665cb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6665cd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6665ce mov ecx, esi */ ecx = esi;
  /* 6665d0 call dword ptr [edx + 0x16c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6665d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6665d0u); }
L_6665d6:
  /* 6665d6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6665d7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6665d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6665da ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666564u); RC_RETCHK(ebp, 0x666564u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6665e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15274);
  /* 6665e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6665e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6665e5 mov esi, ecx */ esi = ecx;
  /* 6665e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6665eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6665ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6665ed mov ecx, esi */ ecx = esi;
  /* 6665ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6665f4u); f_58ede0(c); RC_CHECKRET(0x6665f4u, 0x58ede0u, 0x6665f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6665f4 mov dword ptr [esi], 0x89ad34 */ ST32((uint32_t)(esi), 0x89ad34u);
  /* 6665fa mov eax, esi */ eax = esi;
  /* 6665fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6665fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6665e0u); RC_RETCHK(ebp, 0x6665e0u); RC_RETCHK(esi, 0x6665e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15275);
  /* 666600 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666604 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66660a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66660d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66660e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666614 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 666617 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666619 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66661b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66661c mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 666624 je 0x66662e */ if (zf) { goto L_66662e; }
  /* 666626 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
L_66662e:
  /* 66662e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 666632 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 666634 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66663b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66663d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666600u); RC_RETCHK(ebp, 0x666600u); RC_RETCHK(edi, 0x666600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15276);
  /* 666640 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666645 mov esi, ecx */ esi = ecx;
  /* 666647 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66664b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66664c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66664d mov ecx, esi */ ecx = esi;
  /* 66664f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666654u); f_58ede0(c); RC_CHECKRET(0x666654u, 0x58ede0u, 0x666654u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666654 mov dword ptr [esi], 0x89ad3c */ ST32((uint32_t)(esi), 0x89ad3cu);
  /* 66665a mov eax, esi */ eax = esi;
  /* 66665c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66665d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666640u); RC_RETCHK(ebp, 0x666640u); RC_RETCHK(esi, 0x666640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15277);
  /* 666660 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666664 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66666a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66666d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66666e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666674 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 666677 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666679 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66667b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66667c mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 666684 jne 0x66668e */ if (!zf) { goto L_66668e; }
  /* 666686 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
L_66668e:
  /* 66668e mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 666692 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 666694 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66669b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66669d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666660u); RC_RETCHK(ebp, 0x666660u); RC_RETCHK(edi, 0x666660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6666a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15278);
  /* 6666a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6666a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6666a5 mov esi, ecx */ esi = ecx;
  /* 6666a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6666ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6666ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6666ad mov ecx, esi */ ecx = esi;
  /* 6666af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6666b4u); f_58ede0(c); RC_CHECKRET(0x6666b4u, 0x58ede0u, 0x6666b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6666b4 mov dword ptr [esi], 0x89ad44 */ ST32((uint32_t)(esi), 0x89ad44u);
  /* 6666ba mov eax, esi */ eax = esi;
  /* 6666bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6666bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6666a0u); RC_RETCHK(ebp, 0x6666a0u); RC_RETCHK(esi, 0x6666a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6666c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15279);
  /* 6666c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6666c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6666ca add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6666cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6666ce mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6666d4 mov esi, ecx */ esi = ecx;
  /* 6666d6 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6666dbu); f_601580(c); RC_CHECKRET(0x6666dbu, 0x601580u, 0x6666dbu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6666d6u); }
  /* 6666db mov ecx, eax */ ecx = eax;
  /* 6666dd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6666df je 0x66670c */ if (zf) { goto L_66670c; }
  /* 6666e1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6666e7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6666ea fucompp  */ FCMP(s1, s0); ; ;
  /* 6666ec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6666ee test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6666f1 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6666f4 jnp 0x666704 */ if (!pf) { goto L_666704; }
  /* 6666f6 or eax, 0x4000 */ { uint32_t a = eax, b = 0x4000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6666fb mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 6666fe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666700 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666701 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6666c0u); RC_RETCHK(ebp, 0x6666c0u); RC_RETCHK(esi, 0x6666c0u); RC_RETCHK(edi, 0x6666c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666704:
  /* 666704 and eax, 0xffffbfff */ { uint32_t a = eax, b = 0xffffbfffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666709 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_66670c:
  /* 66670c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66670e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66670f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6666c0u); RC_RETCHK(ebp, 0x6666c0u); RC_RETCHK(esi, 0x6666c0u); RC_RETCHK(edi, 0x6666c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15280);
  /* 666720 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666724 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666725 mov esi, ecx */ esi = ecx;
  /* 666727 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66672b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66672c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66672d mov ecx, esi */ ecx = esi;
  /* 66672f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666734u); f_58ede0(c); RC_CHECKRET(0x666734u, 0x58ede0u, 0x666734u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666734 mov dword ptr [esi], 0x89ad4c */ ST32((uint32_t)(esi), 0x89ad4cu);
  /* 66673a mov eax, esi */ eax = esi;
  /* 66673c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66673d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666720u); RC_RETCHK(ebp, 0x666720u); RC_RETCHK(esi, 0x666720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666740(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15281);
  /* 666740 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666744 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66674a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66674d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66674e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666754 mov esi, ecx */ esi = ecx;
  /* 666756 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66675bu); f_601580(c); RC_CHECKRET(0x66675bu, 0x601580u, 0x66675bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666756u); }
  /* 66675b mov ecx, eax */ ecx = eax;
  /* 66675d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66675f je 0x666794 */ if (zf) { goto L_666794; }
  /* 666761 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666767 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66676a fucompp  */ FCMP(s1, s0); ; ;
  /* 66676c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66676e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666771 jnp 0x666784 */ if (!pf) { goto L_666784; }
  /* 666773 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 666776 or eax, 0x8040000 */ { uint32_t a = eax, b = 0x8040000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66677b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 66677e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666780 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666781 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666740u); RC_RETCHK(ebp, 0x666740u); RC_RETCHK(esi, 0x666740u); RC_RETCHK(edi, 0x666740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666784:
  /* 666784 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 666787 and eax, 0xf7ffffff */ { uint32_t a = eax, b = 0xf7ffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66678c or eax, 0x40000 */ { uint32_t a = eax, b = 0x40000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666791 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_666794:
  /* 666794 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666796 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666797 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666740u); RC_RETCHK(ebp, 0x666740u); RC_RETCHK(esi, 0x666740u); RC_RETCHK(edi, 0x666740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6667a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15282);
  /* 6667a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6667a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6667a5 mov esi, ecx */ esi = ecx;
  /* 6667a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6667ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6667ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6667ad mov ecx, esi */ ecx = esi;
  /* 6667af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6667b4u); f_58ede0(c); RC_CHECKRET(0x6667b4u, 0x58ede0u, 0x6667b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6667b4 mov dword ptr [esi], 0x89ad54 */ ST32((uint32_t)(esi), 0x89ad54u);
  /* 6667ba mov eax, esi */ eax = esi;
  /* 6667bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6667bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6667a0u); RC_RETCHK(ebp, 0x6667a0u); RC_RETCHK(esi, 0x6667a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6667c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15283);
  /* 6667c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6667c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6667ca add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6667cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6667ce mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6667d4 mov esi, ecx */ esi = ecx;
  /* 6667d6 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6667dbu); f_601580(c); RC_CHECKRET(0x6667dbu, 0x601580u, 0x6667dbu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6667d6u); }
  /* 6667db mov ecx, eax */ ecx = eax;
  /* 6667dd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6667df je 0x66681b */ if (zf) { goto L_66681b; }
  /* 6667e1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6667e7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 6667ea fucompp  */ FCMP(s1, s0); ; ;
  /* 6667ec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6667ee test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6667f1 jnp 0x666809 */ if (!pf) { goto L_666809; }
  /* 6667f3 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6667f6 and eax, 0xfffdffff */ { uint32_t a = eax, b = 0xfffdffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6667fb or eax, 0x80000 */ { uint32_t a = eax, b = 0x80000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666800 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 666803 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666805 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666806 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6667c0u); RC_RETCHK(ebp, 0x6667c0u); RC_RETCHK(esi, 0x6667c0u); RC_RETCHK(edi, 0x6667c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666809:
  /* 666809 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 66680c and edx, 0xfff7ffff */ { uint32_t a = edx, b = 0xfff7ffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 666812 or edx, 0x20000 */ { uint32_t a = edx, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 666818 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
L_66681b:
  /* 66681b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66681d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66681e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6667c0u); RC_RETCHK(ebp, 0x6667c0u); RC_RETCHK(esi, 0x6667c0u); RC_RETCHK(edi, 0x6667c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15284);
  /* 666830 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666835 mov esi, ecx */ esi = ecx;
  /* 666837 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66683b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66683c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66683d mov ecx, esi */ ecx = esi;
  /* 66683f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666844u); f_58ede0(c); RC_CHECKRET(0x666844u, 0x58ede0u, 0x666844u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666844 mov dword ptr [esi], 0x89ad5c */ ST32((uint32_t)(esi), 0x89ad5cu);
  /* 66684a mov eax, esi */ eax = esi;
  /* 66684c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66684d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666830u); RC_RETCHK(ebp, 0x666830u); RC_RETCHK(esi, 0x666830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15285);
  /* 666850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666851 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 666855 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66685b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66685e mov ecx, edx */ ecx = edx;
  /* 666860 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 666866 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66686e call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666873u); f_601580(c); RC_CHECKRET(0x666873u, 0x601580u, 0x666873u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666873 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666875 je 0x666889 */ if (zf) { goto L_666889; }
  /* 666877 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 66687a shr eax, 0xb */ { uint32_t a = eax, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66687d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66687f je 0x666889 */ if (zf) { goto L_666889; }
  /* 666881 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
L_666889:
  /* 666889 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66688f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 666893 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 666895 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66689c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66689e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66689f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666850u); RC_RETCHK(ebp, 0x666850u); RC_RETCHK(esi, 0x666850u); RC_RETCHK(edi, 0x666850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6668b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15286);
  /* 6668b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6668b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6668b5 mov esi, ecx */ esi = ecx;
  /* 6668b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6668bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6668bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6668bd mov ecx, esi */ ecx = esi;
  /* 6668bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6668c4u); f_58ede0(c); RC_CHECKRET(0x6668c4u, 0x58ede0u, 0x6668c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6668c4 mov dword ptr [esi], 0x89ad64 */ ST32((uint32_t)(esi), 0x89ad64u);
  /* 6668ca mov eax, esi */ eax = esi;
  /* 6668cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6668cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6668b0u); RC_RETCHK(ebp, 0x6668b0u); RC_RETCHK(esi, 0x6668b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6668d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15287);
  /* 6668d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6668d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6668d2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6668d6 mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 6668dc add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6668df mov ecx, edx */ ecx = edx;
  /* 6668e1 mov dword ptr [edi + 0x184], edx */ ST32((uint32_t)(edi + 0x184u), edx);
  /* 6668e7 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 6668ef call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6668f4u); f_601580(c); RC_CHECKRET(0x6668f4u, 0x601580u, 0x6668f4u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6668f4 mov esi, eax */ esi = eax;
  /* 6668f6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6668f8 mov ecx, esi */ ecx = esi;
  /* 6668fa call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6668fdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6668fd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6668ff je 0x66691e */ if (zf) { goto L_66691e; }
  /* 666901 mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 666907 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666909 je 0x66691e */ if (zf) { goto L_66691e; }
  /* 66690b push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 66690d call 0x4caae0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6011)) { c->esp -= 4; ST32(c->esp, 0x666912u); f_4caae0(c); RC_CHECKRET(0x666912u, 0x4caae0u, 0x666912u); } else rc_native(c, 0x4caae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666912 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666914 je 0x66691e */ if (zf) { goto L_66691e; }
  /* 666916 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
L_66691e:
  /* 66691e mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 666924 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 666928 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66692a add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 666931 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 666932 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666934 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666935 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6668d0u); RC_RETCHK(ebp, 0x6668d0u); RC_RETCHK(esi, 0x6668d0u); RC_RETCHK(edi, 0x6668d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_666940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15288);
  /* 666940 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666944 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666945 mov esi, ecx */ esi = ecx;
  /* 666947 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66694b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66694c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66694d mov ecx, esi */ ecx = esi;
  /* 66694f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666954u); f_58ede0(c); RC_CHECKRET(0x666954u, 0x58ede0u, 0x666954u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666954 mov dword ptr [esi], 0x89ad6c */ ST32((uint32_t)(esi), 0x89ad6cu);
  /* 66695a mov eax, esi */ eax = esi;
  /* 66695c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66695d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666940u); RC_RETCHK(ebp, 0x666940u); RC_RETCHK(esi, 0x666940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666960(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15289);
  /* 666960 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666964 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66696a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66696b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66696e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66696f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666975 mov edi, ecx */ edi = ecx;
  /* 666977 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66697cu); f_601580(c); RC_CHECKRET(0x66697cu, 0x601580u, 0x66697cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666977u); }
  /* 66697c mov esi, eax */ esi = eax;
  /* 66697e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666980 je 0x6669bc */ if (zf) { goto L_6669bc; }
  /* 666982 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666984 mov ecx, esi */ ecx = esi;
  /* 666986 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666989u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666986u); }
  /* 666989 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66698b je 0x6669bc */ if (zf) { goto L_6669bc; }
  /* 66698d mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 666993 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666995 je 0x6669bc */ if (zf) { goto L_6669bc; }
  /* 666997 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66699d push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 66699f fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6669a2 fucompp  */ FCMP(s1, s0); ; ;
  /* 6669a4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6669a6 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6669a9 jnp 0x6669b7 */ if (!pf) { goto L_6669b7; }
  /* 6669ab call 0x4cf340 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6159)) { c->esp -= 4; ST32(c->esp, 0x6669b0u); f_4cf340(c); RC_CHECKRET(0x6669b0u, 0x4cf340u, 0x6669b0u); } else rc_native(c, 0x4cf340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6669abu); }
  /* 6669b0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6669b1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6669b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6669b4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666960u); RC_RETCHK(ebp, 0x666960u); RC_RETCHK(esi, 0x666960u); RC_RETCHK(edi, 0x666960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_6669b7:
  /* 6669b7 call 0x4cf390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6160)) { c->esp -= 4; ST32(c->esp, 0x6669bcu); f_4cf390(c); RC_CHECKRET(0x6669bcu, 0x4cf390u, 0x6669bcu); } else rc_native(c, 0x4cf390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6669b7u); }
L_6669bc:
  /* 6669bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6669bd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6669bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6669c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666960u); RC_RETCHK(ebp, 0x666960u); RC_RETCHK(esi, 0x666960u); RC_RETCHK(edi, 0x666960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6669d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15290);
  /* 6669d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6669d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6669d5 mov esi, ecx */ esi = ecx;
  /* 6669d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6669db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6669dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6669dd mov ecx, esi */ ecx = esi;
  /* 6669df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6669e4u); f_58ede0(c); RC_CHECKRET(0x6669e4u, 0x58ede0u, 0x6669e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6669e4 mov dword ptr [esi], 0x89ad74 */ ST32((uint32_t)(esi), 0x89ad74u);
  /* 6669ea mov eax, esi */ eax = esi;
  /* 6669ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6669ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6669d0u); RC_RETCHK(ebp, 0x6669d0u); RC_RETCHK(esi, 0x6669d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6669f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15291);
  /* 6669f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6669f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6669f5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6669fb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6669fe mov ecx, edx */ ecx = edx;
  /* 666a00 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 666a06 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 666a0e call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666a13u); f_601580(c); RC_CHECKRET(0x666a13u, 0x601580u, 0x666a13u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666a13 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666a15 je 0x666a29 */ if (zf) { goto L_666a29; }
  /* 666a17 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 666a1a shr eax, 9 */ { uint32_t a = eax, n = 0x9u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 666a1d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666a1f je 0x666a29 */ if (zf) { goto L_666a29; }
  /* 666a21 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
L_666a29:
  /* 666a29 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 666a2f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 666a33 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 666a35 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 666a3c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666a3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666a3f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6669f0u); RC_RETCHK(ebp, 0x6669f0u); RC_RETCHK(esi, 0x6669f0u); RC_RETCHK(edi, 0x6669f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15292);
  /* 666a50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666a54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666a55 mov esi, ecx */ esi = ecx;
  /* 666a57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666a5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666a5d mov ecx, esi */ ecx = esi;
  /* 666a5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666a64u); f_58ede0(c); RC_CHECKRET(0x666a64u, 0x58ede0u, 0x666a64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666a64 mov dword ptr [esi], 0x89ad7c */ ST32((uint32_t)(esi), 0x89ad7cu);
  /* 666a6a mov eax, esi */ eax = esi;
  /* 666a6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666a6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666a50u); RC_RETCHK(ebp, 0x666a50u); RC_RETCHK(esi, 0x666a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_666a70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15293);
  /* 666a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666a74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666a7a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666a7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666a7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666a84 mov esi, ecx */ esi = ecx;
  /* 666a86 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666a8bu); f_601580(c); RC_CHECKRET(0x666a8bu, 0x601580u, 0x666a8bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666a86u); }
  /* 666a8b mov ecx, eax */ ecx = eax;
  /* 666a8d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666a8f je 0x666abd */ if (zf) { goto L_666abd; }
  /* 666a91 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666a97 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 666a9a fucompp  */ FCMP(s1, s0); ; ;
  /* 666a9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666a9e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666aa1 jnp 0x666ab3 */ if (!pf) { goto L_666ab3; }
  /* 666aa3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666aa5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666aa7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666aa9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666aaa call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666aadu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666aaau); }
  /* 666aad mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666aaf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666ab0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666a70u); RC_RETCHK(ebp, 0x666a70u); RC_RETCHK(esi, 0x666a70u); RC_RETCHK(edi, 0x666a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666ab3:
  /* 666ab3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666ab5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 666ab7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666ab9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666aba call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666abdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666abau); }
L_666abd:
  /* 666abd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666abf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666ac0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666a70u); RC_RETCHK(ebp, 0x666a70u); RC_RETCHK(esi, 0x666a70u); RC_RETCHK(edi, 0x666a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15294);
  /* 666ad0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666ad4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666ad5 mov esi, ecx */ esi = ecx;
  /* 666ad7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666adb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666adc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666add mov ecx, esi */ ecx = esi;
  /* 666adf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666ae4u); f_58ede0(c); RC_CHECKRET(0x666ae4u, 0x58ede0u, 0x666ae4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666ae4 mov dword ptr [esi], 0x89ad84 */ ST32((uint32_t)(esi), 0x89ad84u);
  /* 666aea mov eax, esi */ eax = esi;
  /* 666aec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666aed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666ad0u); RC_RETCHK(ebp, 0x666ad0u); RC_RETCHK(esi, 0x666ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666af0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15295);
  /* 666af0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666af4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666afa add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666afd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666afe mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666b04 mov esi, ecx */ esi = ecx;
  /* 666b06 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666b0bu); f_601580(c); RC_CHECKRET(0x666b0bu, 0x601580u, 0x666b0bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666b06u); }
  /* 666b0b mov ecx, eax */ ecx = eax;
  /* 666b0d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666b0f je 0x666b3c */ if (zf) { goto L_666b3c; }
  /* 666b11 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666b17 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 666b1a fucompp  */ FCMP(s1, s0); ; ;
  /* 666b1c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666b1e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666b21 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 666b24 jp 0x666b34 */ if (pf) { goto L_666b34; }
  /* 666b26 or eax, 0x8000 */ { uint32_t a = eax, b = 0x8000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666b2b mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 666b2e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666b30 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666b31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666af0u); RC_RETCHK(ebp, 0x666af0u); RC_RETCHK(esi, 0x666af0u); RC_RETCHK(edi, 0x666af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666b34:
  /* 666b34 and eax, 0xffff7fff */ { uint32_t a = eax, b = 0xffff7fffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666b39 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_666b3c:
  /* 666b3c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666b3e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666b3f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666af0u); RC_RETCHK(ebp, 0x666af0u); RC_RETCHK(esi, 0x666af0u); RC_RETCHK(edi, 0x666af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15296);
  /* 666b50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666b54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666b55 mov esi, ecx */ esi = ecx;
  /* 666b57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666b5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666b5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666b5d mov ecx, esi */ ecx = esi;
  /* 666b5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666b64u); f_58ede0(c); RC_CHECKRET(0x666b64u, 0x58ede0u, 0x666b64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666b64 mov dword ptr [esi], 0x89ad8c */ ST32((uint32_t)(esi), 0x89ad8cu);
  /* 666b6a mov eax, esi */ eax = esi;
  /* 666b6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666b6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666b50u); RC_RETCHK(ebp, 0x666b50u); RC_RETCHK(esi, 0x666b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666b70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15297);
  /* 666b70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666b74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666b7a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666b7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666b7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666b84 mov esi, ecx */ esi = ecx;
  /* 666b86 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666b8bu); f_601580(c); RC_CHECKRET(0x666b8bu, 0x601580u, 0x666b8bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666b86u); }
  /* 666b8b mov ecx, eax */ ecx = eax;
  /* 666b8d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666b8f je 0x666bc1 */ if (zf) { goto L_666bc1; }
  /* 666b91 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666b97 mov byte ptr [ecx + 0x2e], 0xff */ ST8((uint32_t)(ecx + 0x2eu), 0xffu);
  /* 666b9b fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 666b9e fucompp  */ FCMP(s1, s0); ; ;
  /* 666ba0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666ba2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666ba5 jnp 0x666bb7 */ if (!pf) { goto L_666bb7; }
  /* 666ba7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666ba9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666bab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666bad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666bae call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666bb1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666baeu); }
  /* 666bb1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666bb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666bb4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666b70u); RC_RETCHK(ebp, 0x666b70u); RC_RETCHK(esi, 0x666b70u); RC_RETCHK(edi, 0x666b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666bb7:
  /* 666bb7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666bb9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 666bbb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666bbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666bbe call dword ptr [edx + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666bc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666bbeu); }
L_666bc1:
  /* 666bc1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666bc3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666bc4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666b70u); RC_RETCHK(ebp, 0x666b70u); RC_RETCHK(esi, 0x666b70u); RC_RETCHK(edi, 0x666b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15298);
  /* 666bd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666bd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666bd5 mov esi, ecx */ esi = ecx;
  /* 666bd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666bdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666bdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666bdd mov ecx, esi */ ecx = esi;
  /* 666bdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666be4u); f_58ede0(c); RC_CHECKRET(0x666be4u, 0x58ede0u, 0x666be4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666be4 mov dword ptr [esi], 0x89ad94 */ ST32((uint32_t)(esi), 0x89ad94u);
  /* 666bea mov eax, esi */ eax = esi;
  /* 666bec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666bed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666bd0u); RC_RETCHK(ebp, 0x666bd0u); RC_RETCHK(esi, 0x666bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666bf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15299);
  /* 666bf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666bf4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666bfa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666bfb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666bfe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666bff mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666c05 mov edi, ecx */ edi = ecx;
  /* 666c07 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666c0cu); f_601580(c); RC_CHECKRET(0x666c0cu, 0x601580u, 0x666c0cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666c07u); }
  /* 666c0c mov esi, eax */ esi = eax;
  /* 666c0e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666c10 je 0x666c45 */ if (zf) { goto L_666c45; }
  /* 666c12 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666c14 mov ecx, esi */ ecx = esi;
  /* 666c16 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666c19u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666c16u); }
  /* 666c19 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666c1b je 0x666c45 */ if (zf) { goto L_666c45; }
  /* 666c1d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666c23 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 666c26 fucompp  */ FCMP(s1, s0); ; ;
  /* 666c28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666c2a test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666c2d jnp 0x666c33 */ if (!pf) { goto L_666c33; }
  /* 666c2f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666c31 jmp 0x666c35 */ goto L_666c35;
L_666c33:
  /* 666c33 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_666c35;
L_666c35:
  /* 666c35 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666c37 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666c38 push 0x100 */ { uint32_t v = 0x100u; esp -= 4; ST32(esp, v); }
  /* 666c3d mov ecx, esi */ ecx = esi;
  /* 666c3f call dword ptr [edx + 0x240] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x240u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666c45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666c3fu); }
L_666c45:
  /* 666c45 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 666c46 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666c48 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666c49 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666bf0u); RC_RETCHK(ebp, 0x666bf0u); RC_RETCHK(esi, 0x666bf0u); RC_RETCHK(edi, 0x666bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15300);
  /* 666c50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666c54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666c55 mov esi, ecx */ esi = ecx;
  /* 666c57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666c5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666c5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666c5d mov ecx, esi */ ecx = esi;
  /* 666c5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666c64u); f_58ede0(c); RC_CHECKRET(0x666c64u, 0x58ede0u, 0x666c64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666c64 mov dword ptr [esi], 0x89ad9c */ ST32((uint32_t)(esi), 0x89ad9cu);
  /* 666c6a mov eax, esi */ eax = esi;
  /* 666c6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666c6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666c50u); RC_RETCHK(ebp, 0x666c50u); RC_RETCHK(esi, 0x666c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666c70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15301);
  /* 666c70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666c74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666c7a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666c7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666c7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666c84 mov esi, ecx */ esi = ecx;
  /* 666c86 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666c8bu); f_601580(c); RC_CHECKRET(0x666c8bu, 0x601580u, 0x666c8bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666c86u); }
  /* 666c8b mov ecx, eax */ ecx = eax;
  /* 666c8d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666c8f je 0x666cb9 */ if (zf) { goto L_666cb9; }
  /* 666c91 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666c97 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 666c9a fucompp  */ FCMP(s1, s0); ; ;
  /* 666c9c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666c9e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666ca1 jnp 0x666cb1 */ if (!pf) { goto L_666cb1; }
  /* 666ca3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666ca5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666ca7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666ca8 call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666cabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666ca8u); }
  /* 666cab mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666cad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666cae ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666c70u); RC_RETCHK(ebp, 0x666c70u); RC_RETCHK(esi, 0x666c70u); RC_RETCHK(edi, 0x666c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_666cb1:
  /* 666cb1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 666cb3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 666cb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666cb6 call dword ptr [edx + 0x40] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666cb9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666cb6u); }
L_666cb9:
  /* 666cb9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666cbb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666cbc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666c70u); RC_RETCHK(ebp, 0x666c70u); RC_RETCHK(esi, 0x666c70u); RC_RETCHK(edi, 0x666c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_666cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15302);
  /* 666cc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666cc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666cc5 mov esi, ecx */ esi = ecx;
  /* 666cc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666ccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666ccc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666ccd mov ecx, esi */ ecx = esi;
  /* 666ccf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666cd4u); f_58ede0(c); RC_CHECKRET(0x666cd4u, 0x58ede0u, 0x666cd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666cd4 mov dword ptr [esi], 0x89ada4 */ ST32((uint32_t)(esi), 0x89ada4u);
  /* 666cda mov eax, esi */ eax = esi;
  /* 666cdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666cdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666cc0u); RC_RETCHK(ebp, 0x666cc0u); RC_RETCHK(esi, 0x666cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666ce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15303);
  /* 666ce0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666ce4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666cea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666ceb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666cee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666cef mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666cf5 mov edi, ecx */ edi = ecx;
  /* 666cf7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666cfcu); f_601580(c); RC_CHECKRET(0x666cfcu, 0x601580u, 0x666cfcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666cf7u); }
  /* 666cfc mov esi, eax */ esi = eax;
  /* 666cfe test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666d00 je 0x666d3a */ if (zf) { goto L_666d3a; }
  /* 666d02 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666d04 mov ecx, esi */ ecx = esi;
  /* 666d06 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666d0cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666d06u); }
  /* 666d0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666d0e je 0x666d3a */ if (zf) { goto L_666d3a; }
  /* 666d10 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 666d16 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 666d19 fucompp  */ FCMP(s1, s0); ; ;
  /* 666d1b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 666d1d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666d20 jnp 0x666d26 */ if (!pf) { goto L_666d26; }
  /* 666d22 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666d24 jmp 0x666d28 */ goto L_666d28;
L_666d26:
  /* 666d26 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_666d28;
L_666d28:
  /* 666d28 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666d2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666d2b mov ecx, esi */ ecx = esi;
  /* 666d2d call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666d33u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666d2du); }
  /* 666d33 mov ecx, eax */ ecx = eax;
  /* 666d35 call 0x4bde50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5461)) { c->esp -= 4; ST32(c->esp, 0x666d3au); fi_4bde50(c); RC_CHECKRET(0x666d3au, 0x4bde50u, 0x666d3au); } else rc_native(c, 0x4bde50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x666d35u); }
L_666d3a:
  /* 666d3a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 666d3b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666d3d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666d3e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666ce0u); RC_RETCHK(ebp, 0x666ce0u); RC_RETCHK(esi, 0x666ce0u); RC_RETCHK(edi, 0x666ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15304);
  /* 666d50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666d54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666d55 mov esi, ecx */ esi = ecx;
  /* 666d57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666d5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666d5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666d5d mov ecx, esi */ ecx = esi;
  /* 666d5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666d64u); f_58ede0(c); RC_CHECKRET(0x666d64u, 0x58ede0u, 0x666d64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666d64 mov dword ptr [esi], 0x89adac */ ST32((uint32_t)(esi), 0x89adacu);
  /* 666d6a mov eax, esi */ eax = esi;
  /* 666d6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666d6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666d50u); RC_RETCHK(ebp, 0x666d50u); RC_RETCHK(esi, 0x666d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15305);
  /* 666d70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666d74 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 666d7a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 666d7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666d7e mov esi, edx */ esi = edx;
  /* 666d80 mov ecx, edx */ ecx = edx;
  /* 666d82 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 666d88 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666d8du); f_601580(c); RC_CHECKRET(0x666d8du, 0x601580u, 0x666d8du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666d8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666d8f je 0x666d9c */ if (zf) { goto L_666d9c; }
  /* 666d91 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 666d94 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666d95 mov ecx, eax */ ecx = eax;
  /* 666d97 call 0x40fca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(218)) { c->esp -= 4; ST32(c->esp, 0x666d9cu); f_40fca0(c); RC_CHECKRET(0x666d9cu, 0x40fca0u, 0x666d9cu); } else rc_native(c, 0x40fca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_666d9c:
  /* 666d9c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666d9e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666d9f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666d70u); RC_RETCHK(ebp, 0x666d70u); RC_RETCHK(esi, 0x666d70u); RC_RETCHK(edi, 0x666d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_666db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15306);
  /* 666db0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666db4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666db5 mov esi, ecx */ esi = ecx;
  /* 666db7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666dbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666dbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666dbd mov ecx, esi */ ecx = esi;
  /* 666dbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666dc4u); f_58ede0(c); RC_CHECKRET(0x666dc4u, 0x58ede0u, 0x666dc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666dc4 mov dword ptr [esi], 0x89adb4 */ ST32((uint32_t)(esi), 0x89adb4u);
  /* 666dca mov eax, esi */ eax = esi;
  /* 666dcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666dcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666db0u); RC_RETCHK(ebp, 0x666db0u); RC_RETCHK(esi, 0x666db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15307);
  /* 666dd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666dd4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 666dda add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 666ddd mov ecx, edx */ ecx = edx;
  /* 666ddf mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 666de5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666deau); f_601580(c); RC_CHECKRET(0x666deau, 0x601580u, 0x666deau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666dea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666dec je 0x666df2 */ if (zf) { goto L_666df2; }
  /* 666dee mov byte ptr [eax + 0x2e], 0xff */ ST8((uint32_t)(eax + 0x2eu), 0xffu);
L_666df2:
  /* 666df2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666df4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666dd0u); RC_RETCHK(ebp, 0x666dd0u); RC_RETCHK(esi, 0x666dd0u); RC_RETCHK(edi, 0x666dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_666e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15308);
  /* 666e00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666e04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666e05 mov esi, ecx */ esi = ecx;
  /* 666e07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666e0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666e0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666e0d mov ecx, esi */ ecx = esi;
  /* 666e0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666e14u); f_58ede0(c); RC_CHECKRET(0x666e14u, 0x58ede0u, 0x666e14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666e14 mov dword ptr [esi], 0x89adbc */ ST32((uint32_t)(esi), 0x89adbcu);
  /* 666e1a mov eax, esi */ eax = esi;
  /* 666e1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666e1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666e00u); RC_RETCHK(ebp, 0x666e00u); RC_RETCHK(esi, 0x666e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666e20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15309);
  /* 666e20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666e24 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666e2a sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 666e2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666e2e add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666e31 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666e32 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666e38 mov edi, ecx */ edi = ecx;
  /* 666e3a call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666e3fu); f_601580(c); RC_CHECKRET(0x666e3fu, 0x601580u, 0x666e3fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666e3au); }
  /* 666e3f mov esi, eax */ esi = eax;
  /* 666e41 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666e43 je 0x666efb */ if (zf) { goto L_666efb; }
  /* 666e49 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666e4b mov ecx, esi */ ecx = esi;
  /* 666e4d call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666e53u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666e4du); }
  /* 666e53 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666e55 je 0x666efb */ if (zf) { goto L_666efb; }
  /* 666e5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e5f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e61 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 666e65 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x666e6au); f_547a00(c); RC_CHECKRET(0x666e6au, 0x547a00u, 0x666e6au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666e65u); }
  /* 666e6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e6e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e70 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 666e74 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x666e79u); f_547a00(c); RC_CHECKRET(0x666e79u, 0x547a00u, 0x666e79u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666e74u); }
  /* 666e79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e7b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e7d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666e7f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 666e83 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x666e88u); f_547a00(c); RC_CHECKRET(0x666e88u, 0x547a00u, 0x666e88u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666e83u); }
  /* 666e88 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 666e8b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 666e8e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666e91 je 0x666e9c */ if (zf) { goto L_666e9c; }
  /* 666e93 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 666e95 mov ecx, esi */ ecx = esi;
  /* 666e97 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x666e9cu); f_4db590(c); RC_CHECKRET(0x666e9cu, 0x4db590u, 0x666e9cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666e97u); }
L_666e9c:
  /* 666e9c mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 666e9f fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 666ea2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666ea4 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 666ea6 fchs  */ s0 = -s0;
  /* 666ea8 fld dword ptr [eax + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 666eab add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 666eae push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 666eb3 fchs  */ s1 = -s1;
  /* 666eb5 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 666eb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666eb9 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 666ebd fchs  */ s2 = -s2;
  /* 666ebf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 666ec0 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 666ec4 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 666ec8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666ec9 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 666ecd mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 666ed0 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 666ed4 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 666ed8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666ed9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666edb lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 666edf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 666ee0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666ee2 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 666ee7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 666ee9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666eea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666eec mov ecx, esi */ ecx = esi;
  /* 666eee call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666ef4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666eeeu); }
  /* 666ef4 mov ecx, eax */ ecx = eax;
  /* 666ef6 call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x666efbu); f_4fdbd0(c); RC_CHECKRET(0x666efbu, 0x4fdbd0u, 0x666efbu); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666ef6u); }
L_666efb:
  /* 666efb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 666efc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666efe pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666eff add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 666f02 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x666e20u); RC_RETCHK(edi, 0x666e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_666f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15310);
  /* 666f10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666f14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666f15 mov esi, ecx */ esi = ecx;
  /* 666f17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666f1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666f1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666f1d mov ecx, esi */ ecx = esi;
  /* 666f1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666f24u); f_58ede0(c); RC_CHECKRET(0x666f24u, 0x58ede0u, 0x666f24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666f24 mov dword ptr [esi], 0x89adc4 */ ST32((uint32_t)(esi), 0x89adc4u);
  /* 666f2a mov eax, esi */ eax = esi;
  /* 666f2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666f2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666f10u); RC_RETCHK(ebp, 0x666f10u); RC_RETCHK(esi, 0x666f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15311);
  /* 666f30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666f34 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666f3a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666f3b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666f3e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 666f3f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666f45 mov edi, ecx */ edi = ecx;
  /* 666f47 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666f4cu); f_601580(c); RC_CHECKRET(0x666f4cu, 0x601580u, 0x666f4cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 666f4c mov esi, eax */ esi = eax;
  /* 666f4e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666f50 je 0x666f77 */ if (zf) { goto L_666f77; }
  /* 666f52 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666f54 mov ecx, esi */ ecx = esi;
  /* 666f56 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666f5cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 666f5c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666f5e je 0x666f77 */ if (zf) { goto L_666f77; }
  /* 666f60 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 666f63 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 666f65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666f66 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666f68 mov ecx, esi */ ecx = esi;
  /* 666f6a call dword ptr [edx + 0x118] */ { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666f70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 666f70 mov ecx, eax */ ecx = eax;
  /* 666f72 call 0x4c8af0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5983)) { c->esp -= 4; ST32(c->esp, 0x666f77u); f_4c8af0(c); RC_CHECKRET(0x666f77u, 0x4c8af0u, 0x666f77u); } else rc_native(c, 0x4c8af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
L_666f77:
  /* 666f77 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 666f78 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 666f7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666f7b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666f30u); RC_RETCHK(ebp, 0x666f30u); RC_RETCHK(esi, 0x666f30u); RC_RETCHK(edi, 0x666f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15312);
  /* 666f80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 666f84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666f85 mov esi, ecx */ esi = ecx;
  /* 666f87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 666f8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 666f8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 666f8d mov ecx, esi */ ecx = esi;
  /* 666f8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x666f94u); f_58ede0(c); RC_CHECKRET(0x666f94u, 0x58ede0u, 0x666f94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 666f94 mov dword ptr [esi], 0x89adcc */ ST32((uint32_t)(esi), 0x89adccu);
  /* 666f9a mov eax, esi */ eax = esi;
  /* 666f9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 666f9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x666f80u); RC_RETCHK(ebp, 0x666f80u); RC_RETCHK(esi, 0x666f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_666fa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15313);
  /* 666fa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 666fa4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 666faa sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 666fad add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 666fb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 666fb1 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 666fb7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x666fbcu); f_601580(c); RC_CHECKRET(0x666fbcu, 0x601580u, 0x666fbcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x666fb7u); }
  /* 666fbc mov esi, eax */ esi = eax;
  /* 666fbe test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 666fc0 je 0x66708e */ if (zf) { goto L_66708e; }
  /* 666fc6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 666fc7 mov bl, byte ptr [0x95a6a8] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x95a6a8u))) & 0xffu) << 0);
  /* 666fcd mov byte ptr [0x95a6a8], 0 */ ST8((uint32_t)(0x95a6a8u), 0x0u);
  /* 666fd4 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 666fd6 mov ecx, esi */ ecx = esi;
  /* 666fd8 call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x666fdeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x666fd8u); }
  /* 666fde test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 666fe0 je 0x667087 */ if (zf) { goto L_667087; }
  /* 666fe6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666fe8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666fea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666fec lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 666ff0 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x666ff5u); f_547a00(c); RC_CHECKRET(0x666ff5u, 0x547a00u, 0x666ff5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666ff0u); }
  /* 666ff5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666ff7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666ff9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 666ffb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 666fff call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667004u); f_547a00(c); RC_CHECKRET(0x667004u, 0x547a00u, 0x667004u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x666fffu); }
  /* 667004 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667006 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667008 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66700a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66700e call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667013u); f_547a00(c); RC_CHECKRET(0x667013u, 0x547a00u, 0x667013u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66700eu); }
  /* 667013 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 667016 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 667019 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66701c je 0x667027 */ if (zf) { goto L_667027; }
  /* 66701e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667020 mov ecx, esi */ ecx = esi;
  /* 667022 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x667027u); f_4db590(c); RC_CHECKRET(0x667027u, 0x4db590u, 0x667027u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667022u); }
L_667027:
  /* 667027 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 66702a fld dword ptr [eax + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x28u)));
  /* 66702d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66702f push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 667031 fchs  */ s0 = -s0;
  /* 667033 fld dword ptr [eax + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 667036 add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 667039 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 66703e fchs  */ s1 = -s1;
  /* 667040 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 667042 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667044 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 667048 fchs  */ s2 = -s2;
  /* 66704a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66704b fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 66704f lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 667053 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667054 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 667058 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66705a lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66705e fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 667062 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667063 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667065 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 667069 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66706a push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 66706f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667071 push 0x46fa0000 */ { uint32_t v = 0x46fa0000u; esp -= 4; ST32(esp, v); }
  /* 667076 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667078 mov ecx, esi */ ecx = esi;
  /* 66707a call dword ptr [eax + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66707au); }
  /* 667080 mov ecx, eax */ ecx = eax;
  /* 667082 call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x667087u); f_4fdbd0(c); RC_CHECKRET(0x667087u, 0x4fdbd0u, 0x667087u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667082u); }
L_667087:
  /* 667087 mov byte ptr [0x95a6a8], bl */ ST8((uint32_t)(0x95a6a8u), (ebx & 0xffu));
  /* 66708d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_66708e:
  /* 66708e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667090 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667091 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667094 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x666fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667073(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15314);
  /* 667073 add dl, bh */ { uint32_t a = (edx & 0xffu), b = ((ebx >> 8) & 0xffu), r; r = (a + b) & 0xffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); edx = (edx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 667075 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 667076 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667078 mov ecx, esi */ ecx = esi;
  /* 66707a call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 667080 mov ecx, eax */ ecx = eax;
  /* 667082 call 0x4fdbd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x667087u); f_4fdbd0(c); RC_CHECKRET(0x667087u, 0x4fdbd0u, 0x667087u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 667087 mov byte ptr [0x95a6a8], bl */ ST8((uint32_t)(0x95a6a8u), (ebx & 0xffu));
  /* 66708d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66708e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667090 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667091 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667094 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x667073u); RC_RETCHK(edi, 0x667073u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6670a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15315);
  /* 6670a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6670a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6670a5 mov esi, ecx */ esi = ecx;
  /* 6670a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6670ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6670ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6670ad mov ecx, esi */ ecx = esi;
  /* 6670af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6670b4u); f_58ede0(c); RC_CHECKRET(0x6670b4u, 0x58ede0u, 0x6670b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6670b4 mov dword ptr [esi], 0x89add4 */ ST32((uint32_t)(esi), 0x89add4u);
  /* 6670ba mov eax, esi */ eax = esi;
  /* 6670bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6670bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6670a0u); RC_RETCHK(ebp, 0x6670a0u); RC_RETCHK(esi, 0x6670a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6670c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15316);
  /* 6670c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6670c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6670ca sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6670cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6670ce add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6670d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6670d2 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6670d8 mov edi, ecx */ edi = ecx;
  /* 6670da call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6670dfu); f_601580(c); RC_CHECKRET(0x6670dfu, 0x601580u, 0x6670dfu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6670df mov esi, eax */ esi = eax;
  /* 6670e1 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6670e3 je 0x66715e */ if (zf) { goto L_66715e; }
  /* 6670e5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6670e7 mov ecx, esi */ ecx = esi;
  /* 6670e9 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6670efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6670ef test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6670f1 je 0x66715e */ if (zf) { goto L_66715e; }
  /* 6670f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6670f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6670f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6670f9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6670fd call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667102u); f_547a00(c); RC_CHECKRET(0x667102u, 0x547a00u, 0x667102u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 667102 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667104 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667106 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667108 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66710c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667111u); f_547a00(c); RC_CHECKRET(0x667111u, 0x547a00u, 0x667111u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 667111 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667113 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667115 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667117 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66711b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667120u); f_547a00(c); RC_CHECKRET(0x667120u, 0x547a00u, 0x667120u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 667120 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667122 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 667124 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 667129 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66712b lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66712f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667130 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 667134 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667135 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 667138 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 66713c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66713d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66713f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667141 lea ecx, [edi + 8] */ ecx = (uint32_t)(edi + 0x8u);
  /* 667144 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667145 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 66714a push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 66714c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66714d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66714f mov ecx, esi */ ecx = esi;
  /* 667151 call dword ptr [eax + 0x118] */ { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667157u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 667157 mov ecx, eax */ ecx = eax;
  /* 667159 call 0x4fdbd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x66715eu); f_4fdbd0(c); RC_CHECKRET(0x66715eu, 0x4fdbd0u, 0x66715eu); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66715e:
  /* 66715e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66715f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667161 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667162 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667165 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6670c0u); RC_RETCHK(edi, 0x6670c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15317);
  /* 667170 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667174 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667175 mov esi, ecx */ esi = ecx;
  /* 667177 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66717b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66717c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66717d mov ecx, esi */ ecx = esi;
  /* 66717f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667184u); f_58ede0(c); RC_CHECKRET(0x667184u, 0x58ede0u, 0x667184u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667184 mov dword ptr [esi], 0x89addc */ ST32((uint32_t)(esi), 0x89addcu);
  /* 66718a mov eax, esi */ eax = esi;
  /* 66718c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66718d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667170u); RC_RETCHK(ebp, 0x667170u); RC_RETCHK(esi, 0x667170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15318);
  /* 667190 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 667194 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66719a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66719d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66719e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66719f add ecx, -0x1c */ { uint32_t a = ecx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6671a2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6671a3 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6671a9 mov esi, ecx */ esi = ecx;
  /* 6671ab call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6671b0u); f_601580(c); RC_CHECKRET(0x6671b0u, 0x601580u, 0x6671b0u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6671abu); }
  /* 6671b0 mov ebx, eax */ ebx = eax;
  /* 6671b2 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6671b4 je 0x6672f2 */ if (zf) { goto L_6672f2; }
  /* 6671ba mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6671bc lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6671c0 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6671c4 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6671c9u); f_601580(c); RC_CHECKRET(0x6671c9u, 0x601580u, 0x6671c9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6671c4u); }
  /* 6671c9 mov edi, eax */ edi = eax;
  /* 6671cb test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6671cd je 0x667277 */ if (zf) { goto L_667277; }
  /* 6671d3 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6671d5 mov ecx, edi */ ecx = edi;
  /* 6671d7 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6671dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6671d7u); }
  /* 6671da test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6671dc je 0x667277 */ if (zf) { goto L_667277; }
  /* 6671e2 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6671e4 mov ecx, edi */ ecx = edi;
  /* 6671e6 call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6671e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6671e6u); }
  /* 6671e9 mov edi, eax */ edi = eax;
  /* 6671eb test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6671ed je 0x667277 */ if (zf) { goto L_667277; }
  /* 6671f3 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6671f6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6671f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6671f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6671fb lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6671ff call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667204u); f_547a00(c); RC_CHECKRET(0x667204u, 0x547a00u, 0x667204u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6671ffu); }
  /* 667204 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66720a fld dword ptr [esi + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 66720d mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 667212 fucompp  */ FCMP(s1, s0); ; ;
  /* 667214 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667216 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667219 jp 0x667220 */ if (pf) { goto L_667220; }
  /* 66721b mov byte ptr [esp + 0x18], 0 */ ST8((uint32_t)(esp + 0x18u), 0x0u);
L_667220:
  /* 667220 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667222 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667223 mov ecx, dword ptr [0x9587ac] */ ecx = LD32((uint32_t)(0x9587acu));
  /* 667229 mov eax, esp */ eax = esp;
  /* 66722b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66722d mov ecx, edi */ ecx = edi;
  /* 66722f mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 667233 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x667238u); f_6a3390(c); RC_CHECKRET(0x667238u, 0x6a3390u, 0x667238u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667233u); }
  /* 667238 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66723b mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 66723f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667240 mov edi, eax */ edi = eax;
  /* 667242 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 667246 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667247 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 66724a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 66724c sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66724f mov edx, esp */ edx = esp;
  /* 667251 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 667253 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 667256 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 667259 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 66725c mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 66725f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667264u); f_822160(c); RC_CHECKRET(0x667264u, 0x822160u, 0x667264u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66725fu); }
  /* 667264 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667265 mov ecx, edi */ ecx = edi;
  /* 667267 call 0x444da0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2080)) { c->esp -= 4; ST32(c->esp, 0x66726cu); f_444da0(c); RC_CHECKRET(0x66726cu, 0x444da0u, 0x66726cu); } else rc_native(c, 0x444da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667267u); }
  /* 66726c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66726e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66726f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667270 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667271 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667274 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667190u); RC_RETCHK(esi, 0x667190u); RC_RETCHK(edi, 0x667190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_667277:
  /* 667277 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 667279 mov ecx, ebx */ ecx = ebx;
  /* 66727b call dword ptr [edx + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667281u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66727bu); }
  /* 667281 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667283 je 0x6672f2 */ if (zf) { goto L_6672f2; }
  /* 667285 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 667288 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66728a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66728b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66728d lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 667291 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x667296u); f_547a00(c); RC_CHECKRET(0x667296u, 0x547a00u, 0x667296u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667291u); }
  /* 667296 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667298 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66729a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66729c lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6672a0 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6672a5u); f_547a00(c); RC_CHECKRET(0x6672a5u, 0x547a00u, 0x6672a5u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6672a0u); }
  /* 6672a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672a7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672ab lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6672af call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6672b4u); f_547a00(c); RC_CHECKRET(0x6672b4u, 0x547a00u, 0x6672b4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6672afu); }
  /* 6672b4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672b6 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6672b8 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 6672bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672bf lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6672c3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6672c4 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6672c8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6672c9 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6672cc lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6672d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6672d1 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6672d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672d5 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 6672d8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6672d9 push 0x96bb58 */ { uint32_t v = 0x96bb58u; esp -= 4; ST32(esp, v); }
  /* 6672de push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6672e0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6672e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6672e3 mov ecx, ebx */ ecx = ebx;
  /* 6672e5 call dword ptr [eax + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6672ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6672e5u); }
  /* 6672eb mov ecx, eax */ ecx = eax;
  /* 6672ed call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x6672f2u); f_4fdbd0(c); RC_CHECKRET(0x6672f2u, 0x4fdbd0u, 0x6672f2u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6672edu); }
L_6672f2:
  /* 6672f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6672f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6672f4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6672f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6672f7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6672fa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667190u); RC_RETCHK(esi, 0x667190u); RC_RETCHK(edi, 0x667190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15319);
  /* 667300 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667305 mov esi, ecx */ esi = ecx;
  /* 667307 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66730b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66730c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66730d mov ecx, esi */ ecx = esi;
  /* 66730f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667314u); f_58ede0(c); RC_CHECKRET(0x667314u, 0x58ede0u, 0x667314u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667314 mov dword ptr [esi], 0x89ade4 */ ST32((uint32_t)(esi), 0x89ade4u);
  /* 66731a mov eax, esi */ eax = esi;
  /* 66731c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66731d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667300u); RC_RETCHK(ebp, 0x667300u); RC_RETCHK(esi, 0x667300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15320);
  /* 667320 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667324 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667325 mov esi, ecx */ esi = ecx;
  /* 667327 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66732b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66732c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66732d mov ecx, esi */ ecx = esi;
  /* 66732f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667334u); f_58ede0(c); RC_CHECKRET(0x667334u, 0x58ede0u, 0x667334u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667334 mov dword ptr [esi], 0x89adec */ ST32((uint32_t)(esi), 0x89adecu);
  /* 66733a mov eax, esi */ eax = esi;
  /* 66733c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66733d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667320u); RC_RETCHK(ebp, 0x667320u); RC_RETCHK(esi, 0x667320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15321);
  /* 667340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 667344 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66734a sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66734d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66734e add ecx, -0x20 */ { uint32_t a = ecx, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667351 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667352 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 667358 mov ebx, ecx */ ebx = ecx;
  /* 66735a call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66735fu); f_601580(c); RC_CHECKRET(0x66735fu, 0x601580u, 0x66735fu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66735au); }
  /* 66735f mov esi, eax */ esi = eax;
  /* 667361 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667363 je 0x667426 */ if (zf) { goto L_667426; }
  /* 667369 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66736b mov ecx, esi */ ecx = esi;
  /* 66736d call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667373u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66736du); }
  /* 667373 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667375 je 0x667426 */ if (zf) { goto L_667426; }
  /* 66737b mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 66737e shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 667381 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667384 je 0x66738f */ if (zf) { goto L_66738f; }
  /* 667386 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667388 mov ecx, esi */ ecx = esi;
  /* 66738a call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x66738fu); f_4db590(c); RC_CHECKRET(0x66738fu, 0x4db590u, 0x66738fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66738au); }
L_66738f:
  /* 66738f mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 667392 fld dword ptr [eax + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x38u)));
  /* 667395 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 667398 fsub dword ptr [ebx + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x10u));
  /* 66739b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66739c fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 66739f lea edi, [ebx + 8] */ edi = (uint32_t)(ebx + 0x8u);
  /* 6673a2 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6673a5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6673a9 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6673ab fsub dword ptr [edi] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6673ad fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6673b1 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6673b5 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6673b9 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6673beu); f_4016c0(c); RC_CHECKRET(0x6673beu, 0x4016c0u, 0x6673beu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6673b9u); }
  /* 6673be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673c4 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6673c8 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6673cdu); f_547a00(c); RC_CHECKRET(0x6673cdu, 0x547a00u, 0x6673cdu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6673c8u); }
  /* 6673cd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673d1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673d3 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6673d7 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6673dcu); f_547a00(c); RC_CHECKRET(0x6673dcu, 0x547a00u, 0x6673dcu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6673d7u); }
  /* 6673dc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673de push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673e2 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6673e6 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6673ebu); f_547a00(c); RC_CHECKRET(0x6673ebu, 0x547a00u, 0x6673ebu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6673e6u); }
  /* 6673eb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673ed push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6673ef lea edx, [ebx + 0x14] */ edx = (uint32_t)(ebx + 0x14u);
  /* 6673f2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6673f3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6673f5 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6673f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6673fa lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6673fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6673ff mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 667402 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 667406 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667407 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667409 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66740b lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 66740f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667410 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667411 push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 667413 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667414 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667416 mov ecx, esi */ ecx = esi;
  /* 667418 call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66741eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667418u); }
  /* 66741e mov ecx, eax */ ecx = eax;
  /* 667420 call 0x4fdbd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6936)) { c->esp -= 4; ST32(c->esp, 0x667425u); f_4fdbd0(c); RC_CHECKRET(0x667425u, 0x4fdbd0u, 0x667425u); } else rc_native(c, 0x4fdbd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667420u); }
  /* 667425 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_667426:
  /* 667426 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667427 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667429 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66742a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66742d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667340u); RC_RETCHK(esi, 0x667340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15322);
  /* 667430 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667434 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667435 mov esi, ecx */ esi = ecx;
  /* 667437 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66743b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66743c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66743d mov ecx, esi */ ecx = esi;
  /* 66743f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667444u); f_58ede0(c); RC_CHECKRET(0x667444u, 0x58ede0u, 0x667444u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667444 mov dword ptr [esi], 0x89adf4 */ ST32((uint32_t)(esi), 0x89adf4u);
  /* 66744a mov eax, esi */ eax = esi;
  /* 66744c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66744d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667430u); RC_RETCHK(ebp, 0x667430u); RC_RETCHK(esi, 0x667430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667450(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15323);
  /* 667450 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 667454 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66745a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66745b add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66745e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66745f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 667465 mov esi, ecx */ esi = ecx;
  /* 667467 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66746cu); f_601580(c); RC_CHECKRET(0x66746cu, 0x601580u, 0x66746cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667467u); }
  /* 66746c mov edi, eax */ edi = eax;
  /* 66746e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667470 je 0x66749b */ if (zf) { goto L_66749b; }
  /* 667472 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 667475 fld dword ptr [esi + 8] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 667478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667479 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66747eu); f_822160(c); RC_CHECKRET(0x66747eu, 0x822160u, 0x66747eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667479u); }
  /* 66747e fld dword ptr [esi + 4] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 667481 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 667487 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667488 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66748e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667493u); f_822160(c); RC_CHECKRET(0x667493u, 0x822160u, 0x667493u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66748eu); }
  /* 667493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667494 mov ecx, edi */ ecx = edi;
  /* 667496 call 0x4e1060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6600)) { c->esp -= 4; ST32(c->esp, 0x66749bu); f_4e1060(c); RC_CHECKRET(0x66749bu, 0x4e1060u, 0x66749bu); } else rc_native(c, 0x4e1060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667496u); }
L_66749b:
  /* 66749b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66749c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66749e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66749f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667450u); RC_RETCHK(esi, 0x667450u); RC_RETCHK(edi, 0x667450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66746e(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15324);
  /* 66746e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667470 je 0x66749b */ if (zf) { goto L_66749b; }
  /* 667472 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 667475 fld dword ptr [esi + 8] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x8u)));
  /* 667478 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667479 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66747eu); f_822160(c); RC_CHECKRET(0x66747eu, 0x822160u, 0x66747eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667479u); }
  /* 66747e fld dword ptr [esi + 4] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x4u)));
  /* 667481 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 667487 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667488 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66748e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667493u); f_822160(c); RC_CHECKRET(0x667493u, 0x822160u, 0x667493u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66748eu); }
  /* 667493 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667494 mov ecx, edi */ ecx = edi;
  /* 667496 call 0x4e1060 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6600)) { c->esp -= 4; ST32(c->esp, 0x66749bu); f_4e1060(c); RC_CHECKRET(0x66749bu, 0x4e1060u, 0x66749bu); } else rc_native(c, 0x4e1060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667496u); }
L_66749b:
  /* 66749b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66749c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66749e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66749f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66746eu); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6674b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15325);
  /* 6674b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6674b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6674b5 mov esi, ecx */ esi = ecx;
  /* 6674b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6674bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6674bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6674bd mov ecx, esi */ ecx = esi;
  /* 6674bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6674c4u); f_58ede0(c); RC_CHECKRET(0x6674c4u, 0x58ede0u, 0x6674c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6674c4 mov dword ptr [esi], 0x89adfc */ ST32((uint32_t)(esi), 0x89adfcu);
  /* 6674ca mov eax, esi */ eax = esi;
  /* 6674cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6674cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6674b0u); RC_RETCHK(ebp, 0x6674b0u); RC_RETCHK(esi, 0x6674b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6674d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15326);
  /* 6674d0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6674d4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6674da add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6674dd mov ecx, edx */ ecx = edx;
  /* 6674df mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6674e5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6674eau); f_601580(c); RC_CHECKRET(0x6674eau, 0x601580u, 0x6674eau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6674ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6674ec je 0x6674f5 */ if (zf) { goto L_6674f5; }
  /* 6674ee mov ecx, eax */ ecx = eax;
  /* 6674f0 call 0x4cf990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6180)) { c->esp -= 4; ST32(c->esp, 0x6674f5u); fi_4cf990(c); RC_CHECKRET(0x6674f5u, 0x4cf990u, 0x6674f5u); } else rc_native(c, 0x4cf990u); SYNC_IN_SEL(esp = c->esp);
L_6674f5:
  /* 6674f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6674f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6674d0u); RC_RETCHK(ebp, 0x6674d0u); RC_RETCHK(esi, 0x6674d0u); RC_RETCHK(edi, 0x6674d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_667500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15327);
  /* 667500 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667504 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667505 mov esi, ecx */ esi = ecx;
  /* 667507 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66750b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66750c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66750d mov ecx, esi */ ecx = esi;
  /* 66750f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667514u); f_58ede0(c); RC_CHECKRET(0x667514u, 0x58ede0u, 0x667514u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667514 mov dword ptr [esi], 0x89ae04 */ ST32((uint32_t)(esi), 0x89ae04u);
  /* 66751a mov eax, esi */ eax = esi;
  /* 66751c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66751d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667500u); RC_RETCHK(ebp, 0x667500u); RC_RETCHK(esi, 0x667500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667520(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15328);
  /* 667520 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667521 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667525 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66752b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66752c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66752d add edx, -0x28 */ { uint32_t a = edx, b = 0xffffffd8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 667530 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667531 mov esi, edx */ esi = edx;
  /* 667533 mov ecx, edx */ ecx = edx;
  /* 667535 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66753b call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667540u); f_601580(c); RC_CHECKRET(0x667540u, 0x601580u, 0x667540u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66753bu); }
  /* 667540 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 667543 mov ebp, eax */ ebp = eax;
  /* 667545 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66754au); f_601580(c); RC_CHECKRET(0x66754au, 0x601580u, 0x66754au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667545u); }
  /* 66754a lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 66754d mov ebx, eax */ ebx = eax;
  /* 66754f call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667554u); f_601580(c); RC_CHECKRET(0x667554u, 0x601580u, 0x667554u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66754fu); }
  /* 667554 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 667556 cmp ebp, edx */ { uint32_t a = ebp, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667558 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66755c je 0x6676b0 */ if (zf) { goto L_6676b0; }
  /* 667562 cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667564 je 0x6676b0 */ if (zf) { goto L_6676b0; }
  /* 66756a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66756c je 0x6676b0 */ if (zf) { goto L_6676b0; }
  /* 667572 fld dword ptr [esi + 0xc] */ s0 = ((f80)LDF32((uint32_t)(esi + 0xcu)));
  /* 667575 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 66757b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66757d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667580 jp 0x667585 */ if (pf) { goto L_667585; }
  /* 667582 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
L_667585:
  /* 667585 fld dword ptr [esi + 0xc] */ s0 = ((f80)LDF32((uint32_t)(esi + 0xcu)));
  /* 667588 mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 66758d fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 667593 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667595 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667598 jne 0x66759d */ if (!zf) { goto L_66759d; }
  /* 66759a mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
L_66759d:
  /* 66759d fld dword ptr [esi + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x10u)));
  /* 6675a0 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 6675a6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6675a8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6675ab jp 0x6675b0 */ if (pf) { goto L_6675b0; }
  /* 6675ad mov dword ptr [esi + 0x10], edx */ ST32((uint32_t)(esi + 0x10u), edx);
L_6675b0:
  /* 6675b0 fld dword ptr [esi + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x10u)));
  /* 6675b3 fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 6675b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6675bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6675be jne 0x6675c3 */ if (!zf) { goto L_6675c3; }
  /* 6675c0 mov dword ptr [esi + 0x10], ecx */ ST32((uint32_t)(esi + 0x10u), ecx);
L_6675c3:
  /* 6675c3 fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 6675c6 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 6675cc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6675ce test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6675d1 jp 0x6675d6 */ if (pf) { goto L_6675d6; }
  /* 6675d3 mov dword ptr [esi + 0x14], edx */ ST32((uint32_t)(esi + 0x14u), edx);
L_6675d6:
  /* 6675d6 fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 6675d9 fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 6675df fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6675e1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6675e4 jne 0x6675e9 */ if (!zf) { goto L_6675e9; }
  /* 6675e6 mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
L_6675e9:
  /* 6675e9 fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 6675ec fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 6675f2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6675f4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6675f7 jp 0x6675fc */ if (pf) { goto L_6675fc; }
  /* 6675f9 mov dword ptr [esi + 0x18], edx */ ST32((uint32_t)(esi + 0x18u), edx);
L_6675fc:
  /* 6675fc fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 6675ff fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 667605 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667607 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66760a jne 0x66760f */ if (!zf) { goto L_66760f; }
  /* 66760c mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
L_66760f:
  /* 66760f fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 667612 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667613 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 667619 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66761f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667624u); f_822160(c); RC_CHECKRET(0x667624u, 0x822160u, 0x667624u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66761fu); }
  /* 667624 fld dword ptr [esi + 0xc] */ s0 = ((f80)LDF32((uint32_t)(esi + 0xcu)));
  /* 667627 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 66762d mov edi, eax */ edi = eax;
  /* 66762f mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 667637 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66763d call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667642u); f_822160(c); RC_CHECKRET(0x667642u, 0x822160u, 0x667642u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66763du); }
  /* 667642 fld dword ptr [esi + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x10u)));
  /* 667645 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 66764b mov byte ptr [esp + 0x1a], al */ ST8((uint32_t)(esp + 0x1au), (eax & 0xffu));
  /* 66764f fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 667655 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66765au); f_822160(c); RC_CHECKRET(0x66765au, 0x822160u, 0x66765au); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667655u); }
  /* 66765a fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 66765d fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 667663 mov byte ptr [esp + 0x19], al */ ST8((uint32_t)(esp + 0x19u), (eax & 0xffu));
  /* 667667 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66766d call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667672u); f_822160(c); RC_CHECKRET(0x667672u, 0x822160u, 0x667672u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66766du); }
  /* 667672 fld dword ptr [0x871780] */ s0 = ((f80)LDF32((uint32_t)(0x871780u)));
  /* 667678 fld dword ptr [esi + 0x24] */ s1 = ((f80)LDF32((uint32_t)(esi + 0x24u)));
  /* 66767b mov byte ptr [esp + 0x18], al */ ST8((uint32_t)(esp + 0x18u), (eax & 0xffu));
  /* 66767f fucompp  */ FCMP(s1, s0); ; ;
  /* 667681 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667683 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667686 jnp 0x66768c */ if (!pf) { goto L_66768c; }
  /* 667688 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66768a jmp 0x66768e */ goto L_66768e;
L_66768c:
  /* 66768c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_66768e:
  /* 66768e fld dword ptr [esi + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x20u)));
  /* 667691 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667692 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667697u); f_822160(c); RC_CHECKRET(0x667697u, 0x822160u, 0x667697u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667692u); }
  /* 667697 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 66769b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66769f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6676a0 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6676a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6676a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6676a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6676a6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6676a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6676a8 mov ecx, ebp */ ecx = ebp;
  /* 6676aa call 0x4ee260 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6738)) { c->esp -= 4; ST32(c->esp, 0x6676afu); f_4ee260(c); RC_CHECKRET(0x6676afu, 0x4ee260u, 0x6676afu); } else rc_native(c, 0x4ee260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6676aau); }
  /* 6676af pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6676b0:
  /* 6676b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6676b1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6676b2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6676b4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6676b5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6676b6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667520u); RC_RETCHK(ebp, 0x667520u); RC_RETCHK(esi, 0x667520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6676c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15329);
  /* 6676c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6676c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6676c5 mov esi, ecx */ esi = ecx;
  /* 6676c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6676cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6676cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6676cd mov ecx, esi */ ecx = esi;
  /* 6676cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6676d4u); f_58ede0(c); RC_CHECKRET(0x6676d4u, 0x58ede0u, 0x6676d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6676d4 mov dword ptr [esi], 0x89ae0c */ ST32((uint32_t)(esi), 0x89ae0cu);
  /* 6676da mov eax, esi */ eax = esi;
  /* 6676dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6676dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6676c0u); RC_RETCHK(ebp, 0x6676c0u); RC_RETCHK(esi, 0x6676c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6676e0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15330);
  /* 6676e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6676e2 push 0x83d720 */ { uint32_t v = 0x83d720u; esp -= 4; ST32(esp, v); }
  /* 6676e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6676ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6676ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6676f5 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6676f8 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6676fc mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 667702 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667703 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 667704 add edx, -0x30 */ { uint32_t a = edx, b = 0xffffffd0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 667707 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667708 mov esi, edx */ esi = edx;
  /* 66770a mov ecx, edx */ ecx = edx;
  /* 66770c mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 667712 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667717u); f_601580(c); RC_CHECKRET(0x667717u, 0x601580u, 0x667717u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667712u); }
  /* 667717 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 66771a mov ebp, eax */ ebp = eax;
  /* 66771c call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667721u); f_601580(c); RC_CHECKRET(0x667721u, 0x601580u, 0x667721u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66771cu); }
  /* 667721 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 667723 cmp ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667725 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 667729 je 0x66797c */ if (zf) { goto L_66797c; }
  /* 66772f cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667731 je 0x66797c */ if (zf) { goto L_66797c; }
  /* 667737 fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 66773a fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 667740 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667742 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667745 jp 0x66774a */ if (pf) { goto L_66774a; }
  /* 667747 mov dword ptr [esi + 0x14], ebx */ ST32((uint32_t)(esi + 0x14u), ebx);
L_66774a:
  /* 66774a fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 66774d mov ecx, 0x3f800000 */ ecx = 0x3f800000u;
  /* 667752 fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 667758 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66775a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66775d jne 0x667762 */ if (!zf) { goto L_667762; }
  /* 66775f mov dword ptr [esi + 0x14], ecx */ ST32((uint32_t)(esi + 0x14u), ecx);
L_667762:
  /* 667762 fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 667765 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 66776b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66776d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667770 jp 0x667775 */ if (pf) { goto L_667775; }
  /* 667772 mov dword ptr [esi + 0x18], ebx */ ST32((uint32_t)(esi + 0x18u), ebx);
L_667775:
  /* 667775 fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 667778 fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 66777e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667780 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667783 jne 0x667788 */ if (!zf) { goto L_667788; }
  /* 667785 mov dword ptr [esi + 0x18], ecx */ ST32((uint32_t)(esi + 0x18u), ecx);
L_667788:
  /* 667788 fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 66778b fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 667791 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667793 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667796 jp 0x66779b */ if (pf) { goto L_66779b; }
  /* 667798 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
L_66779b:
  /* 66779b fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 66779e fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 6677a4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6677a6 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6677a9 jne 0x6677ae */ if (!zf) { goto L_6677ae; }
  /* 6677ab mov dword ptr [esi + 0x1c], ecx */ ST32((uint32_t)(esi + 0x1cu), ecx);
L_6677ae:
  /* 6677ae fld dword ptr [esi + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x20u)));
  /* 6677b1 fcomp dword ptr [0x871780] */ FCMP(s0, (f80)LDF32((uint32_t)(0x871780u))); ;
  /* 6677b7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6677b9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6677bc jp 0x6677c1 */ if (pf) { goto L_6677c1; }
  /* 6677be mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
L_6677c1:
  /* 6677c1 fld dword ptr [esi + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x20u)));
  /* 6677c4 fcomp dword ptr [0x86f840] */ FCMP(s0, (f80)LDF32((uint32_t)(0x86f840u))); ;
  /* 6677ca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6677cc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6677cf jne 0x6677d4 */ if (!zf) { goto L_6677d4; }
  /* 6677d1 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
L_6677d4:
  /* 6677d4 fld dword ptr [esi + 0x20] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x20u)));
  /* 6677d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6677d8 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 6677de fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 6677e4 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6677e9u); f_822160(c); RC_CHECKRET(0x6677e9u, 0x822160u, 0x6677e9u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6677e4u); }
  /* 6677e9 fld dword ptr [esi + 0x14] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x14u)));
  /* 6677ec fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 6677f2 mov edi, eax */ edi = eax;
  /* 6677f4 mov dword ptr [esp + 0x44], ebx */ ST32((uint32_t)(esp + 0x44u), ebx);
  /* 6677f8 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 6677fe call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667803u); f_822160(c); RC_CHECKRET(0x667803u, 0x822160u, 0x667803u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6677feu); }
  /* 667803 fld dword ptr [esi + 0x18] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x18u)));
  /* 667806 fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 66780c mov byte ptr [esp + 0x46], al */ ST8((uint32_t)(esp + 0x46u), (eax & 0xffu));
  /* 667810 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 667816 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66781bu); f_822160(c); RC_CHECKRET(0x66781bu, 0x822160u, 0x66781bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667816u); }
  /* 66781b fld dword ptr [esi + 0x1c] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x1cu)));
  /* 66781e fmul dword ptr [0x871978] */ s0 = s0 * (f80)LDF32((uint32_t)(0x871978u));
  /* 667824 mov byte ptr [esp + 0x45], al */ ST8((uint32_t)(esp + 0x45u), (eax & 0xffu));
  /* 667828 fadd qword ptr [0x88f860] */ s0 = s0 + (f80)LDF64((uint32_t)(0x88f860u));
  /* 66782e call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667833u); f_822160(c); RC_CHECKRET(0x667833u, 0x822160u, 0x667833u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66782eu); }
  /* 667833 fld dword ptr [esi + 0x10] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x10u)));
  /* 667836 mov byte ptr [esp + 0x44], al */ ST8((uint32_t)(esp + 0x44u), (eax & 0xffu));
  /* 66783a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66783fu); f_822160(c); RC_CHECKRET(0x66783fu, 0x822160u, 0x66783fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66783au); }
  /* 66783f fld dword ptr [0x871780] */ s0 = ((f80)LDF32((uint32_t)(0x871780u)));
  /* 667845 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667847 fld dword ptr [esi + 0x2c] */ s1 = ((f80)LDF32((uint32_t)(esi + 0x2cu)));
  /* 66784a fucompp  */ FCMP(s1, s0); ; ;
  /* 66784c jne 0x667888 */ if (!zf) { goto L_667888; }
  /* 66784e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667850 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667853 jnp 0x667859 */ if (!pf) { goto L_667859; }
  /* 667855 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667857 jmp 0x66785b */ goto L_66785b;
L_667859:
  /* 667859 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_66785b:
  /* 66785b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66785e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66785f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 667863 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x667868u); f_421100(c); RC_CHECKRET(0x667868u, 0x421100u, 0x667868u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667863u); }
  /* 667868 fld dword ptr [esi + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x28u)));
  /* 66786b mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 667873 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667874 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667879u); f_822160(c); RC_CHECKRET(0x667879u, 0x822160u, 0x667879u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667874u); }
  /* 667879 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 66787c mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 667880 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667881 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667882 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667883 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667884 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667886 jmp 0x667904 */ goto L_667904;
L_667888:
  /* 667888 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66788b jne 0x6678c7 */ if (!zf) { goto L_6678c7; }
  /* 66788d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66788f test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667892 jnp 0x667898 */ if (!pf) { goto L_667898; }
  /* 667894 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667896 jmp 0x66789a */ goto L_66789a;
L_667898:
  /* 667898 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_66789a:
  /* 66789a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66789d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66789e lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6678a2 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6678a7u); f_421100(c); RC_CHECKRET(0x6678a7u, 0x421100u, 0x6678a7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6678a2u); }
  /* 6678a7 fld dword ptr [esi + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x28u)));
  /* 6678aa mov dword ptr [esp + 0x3c], 1 */ ST32((uint32_t)(esp + 0x3cu), 0x1u);
  /* 6678b2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6678b3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6678b8u); f_822160(c); RC_CHECKRET(0x6678b8u, 0x822160u, 0x6678b8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6678b3u); }
  /* 6678b8 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 6678bb mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 6678bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6678c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6678c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6678c2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6678c3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6678c5 jmp 0x667904 */ goto L_667904;
L_6678c7:
  /* 6678c7 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6678ca fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6678cc jne 0x66791f */ if (!zf) { goto L_66791f; }
  /* 6678ce test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6678d1 jnp 0x6678d7 */ if (!pf) { goto L_6678d7; }
  /* 6678d3 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6678d5 jmp 0x6678d9 */ goto L_6678d9;
L_6678d7:
  /* 6678d7 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_6678d9:
  /* 6678d9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6678dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6678dd lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6678e1 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6678e6u); f_421100(c); RC_CHECKRET(0x6678e6u, 0x421100u, 0x6678e6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6678e1u); }
  /* 6678e6 fld dword ptr [esi + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x28u)));
  /* 6678e9 mov dword ptr [esp + 0x3c], 2 */ ST32((uint32_t)(esp + 0x3cu), 0x2u);
  /* 6678f1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6678f2 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6678f7u); f_822160(c); RC_CHECKRET(0x6678f7u, 0x822160u, 0x6678f7u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6678f2u); }
  /* 6678f7 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 6678fa mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 6678fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6678ff push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667900 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667901 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667902 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_667904:
  /* 667904 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 667907 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 66790b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66790c lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 667910 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667911 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667912 mov ecx, ebp */ ecx = ebp;
  /* 667914 call 0x4ee400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6740)) { c->esp -= 4; ST32(c->esp, 0x667919u); f_4ee400(c); RC_CHECKRET(0x667919u, 0x4ee400u, 0x667919u); } else rc_native(c, 0x4ee400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x667914u); }
  /* 667919 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66791d jmp 0x66796e */ goto L_66796e;
L_66791f:
  /* 66791f test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667922 jnp 0x667928 */ if (!pf) { goto L_667928; }
  /* 667924 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667926 jmp 0x66792a */ goto L_66792a;
L_667928:
  /* 667928 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_66792a:
  /* 66792a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66792d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66792e lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 667932 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x667937u); f_421100(c); RC_CHECKRET(0x667937u, 0x421100u, 0x667937u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667932u); }
  /* 667937 fld dword ptr [esi + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esi + 0x28u)));
  /* 66793a mov dword ptr [esp + 0x3c], 3 */ ST32((uint32_t)(esp + 0x3cu), 0x3u);
  /* 667942 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667943 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x667948u); f_822160(c); RC_CHECKRET(0x667948u, 0x822160u, 0x667948u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x667943u); }
  /* 667948 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 66794b mov edx, dword ptr [esp + 0x48] */ edx = LD32((uint32_t)(esp + 0x48u));
  /* 66794f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667950 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 667953 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667954 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667955 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667956 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 66795a push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 66795c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66795d lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 667961 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667962 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667963 mov ecx, ebp */ ecx = ebp;
  /* 667965 call 0x4ee400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6740)) { c->esp -= 4; ST32(c->esp, 0x66796au); f_4ee400(c); RC_CHECKRET(0x66796au, 0x4ee400u, 0x66796au); } else rc_native(c, 0x4ee400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x667965u); }
  /* 66796a lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
L_66796e:
  /* 66796e mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 667976 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66797bu); f_4015c0(c); RC_CHECKRET(0x66797bu, 0x4015c0u, 0x66797bu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667976u); }
  /* 66797b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_66797c:
  /* 66797c mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 667980 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667981 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 667982 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667984 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667985 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66798c add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66798f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6676e0u); RC_RETCHK(ebp, 0x6676e0u); RC_RETCHK(esi, 0x6676e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6679a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15331);
  /* 6679a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6679a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6679a5 mov esi, ecx */ esi = ecx;
  /* 6679a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6679ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6679ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6679ad mov ecx, esi */ ecx = esi;
  /* 6679af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6679b4u); f_58ede0(c); RC_CHECKRET(0x6679b4u, 0x58ede0u, 0x6679b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6679b4 mov dword ptr [esi], 0x89ae14 */ ST32((uint32_t)(esi), 0x89ae14u);
  /* 6679ba mov eax, esi */ eax = esi;
  /* 6679bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6679bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6679a0u); RC_RETCHK(ebp, 0x6679a0u); RC_RETCHK(esi, 0x6679a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6679c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15332);
  /* 6679c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6679c4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6679ca add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6679cd mov ecx, edx */ ecx = edx;
  /* 6679cf mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6679d5 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6679dau); f_601580(c); RC_CHECKRET(0x6679dau, 0x601580u, 0x6679dau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6679da test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6679dc je 0x6679e5 */ if (zf) { goto L_6679e5; }
  /* 6679de mov ecx, eax */ ecx = eax;
  /* 6679e0 call 0x4cb2b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6036)) { c->esp -= 4; ST32(c->esp, 0x6679e5u); fi_4cb2b0(c); RC_CHECKRET(0x6679e5u, 0x4cb2b0u, 0x6679e5u); } else rc_native(c, 0x4cb2b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_6679e5:
  /* 6679e5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6679e7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6679c0u); RC_RETCHK(ebp, 0x6679c0u); RC_RETCHK(esi, 0x6679c0u); RC_RETCHK(edi, 0x6679c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6679f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15333);
  /* 6679f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6679f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6679f5 mov esi, ecx */ esi = ecx;
  /* 6679f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6679fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6679fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6679fd mov ecx, esi */ ecx = esi;
  /* 6679ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667a04u); f_58ede0(c); RC_CHECKRET(0x667a04u, 0x58ede0u, 0x667a04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667a04 mov dword ptr [esi], 0x89ae1c */ ST32((uint32_t)(esi), 0x89ae1cu);
  /* 667a0a mov eax, esi */ eax = esi;
  /* 667a0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667a0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6679f0u); RC_RETCHK(ebp, 0x6679f0u); RC_RETCHK(esi, 0x6679f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667a10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15334);
  /* 667a10 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667a11 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 667a15 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 667a1b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667a1e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667a1f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 667a25 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667a2au); f_601580(c); RC_CHECKRET(0x667a2au, 0x601580u, 0x667a2au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667a25u); }
  /* 667a2a mov edi, eax */ edi = eax;
  /* 667a2c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667a2e jne 0x667a40 */ if (!zf) { goto L_667a40; }
  /* 667a30 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 667a34 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 667a3a mov ecx, edi */ ecx = edi;
  /* 667a3c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 667a3e jmp 0x667a74 */ goto L_667a74;
L_667a40:
  /* 667a40 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 667a42 mov ecx, edi */ ecx = edi;
  /* 667a44 call dword ptr [edx + 0xd8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xd8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667a4au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667a44u); }
  /* 667a4a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667a4c je 0x667a57 */ if (zf) { goto L_667a57; }
  /* 667a4e mov ecx, edi */ ecx = edi;
  /* 667a50 call 0x4c3e00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5794)) { c->esp -= 4; ST32(c->esp, 0x667a55u); fi_4c3e00(c); RC_CHECKRET(0x667a55u, 0x4c3e00u, 0x667a55u); } else rc_native(c, 0x4c3e00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x667a50u); }
  /* 667a55 jmp 0x667a59 */ goto L_667a59;
L_667a57:
  /* 667a57 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_667a59:
  /* 667a59 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 667a5f movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 667a62 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 667a66 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 667a6a fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 667a6e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 667a72 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_667a74:
  /* 667a74 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 667a7b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667a7c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667a7e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667a7f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667a10u); RC_RETCHK(ebp, 0x667a10u); RC_RETCHK(esi, 0x667a10u); RC_RETCHK(edi, 0x667a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15335);
  /* 667a90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667a94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667a95 mov esi, ecx */ esi = ecx;
  /* 667a97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667a9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667a9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667a9d mov ecx, esi */ ecx = esi;
  /* 667a9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667aa4u); f_58ede0(c); RC_CHECKRET(0x667aa4u, 0x58ede0u, 0x667aa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667aa4 mov dword ptr [esi], 0x89ae24 */ ST32((uint32_t)(esi), 0x89ae24u);
  /* 667aaa mov eax, esi */ eax = esi;
  /* 667aac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667aad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667a90u); RC_RETCHK(ebp, 0x667a90u); RC_RETCHK(esi, 0x667a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667ab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15336);
  /* 667ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667ab1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667ab2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 667ab6 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 667abc add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667abf mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 667ac5 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667acau); f_601580(c); RC_CHECKRET(0x667acau, 0x601580u, 0x667acau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667ac5u); }
  /* 667aca mov esi, eax */ esi = eax;
  /* 667acc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667ace mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 667ad6 jne 0x667ae6 */ if (!zf) { goto L_667ae6; }
  /* 667ad8 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 667ade mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 667ae2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 667ae4 jmp 0x667b28 */ goto L_667b28;
L_667ae6:
  /* 667ae6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667ae8 mov ecx, esi */ ecx = esi;
  /* 667aea call dword ptr [edx + 0x5c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667aedu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667aeau); }
  /* 667aed test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667aef je 0x667b1c */ if (zf) { goto L_667b1c; }
  /* 667af1 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 667af4 test ah, ah */ { uint32_t a = ((eax >> 8) & 0xffu), b = ((eax >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667af6 jns 0x667b01 */ if (!sf) { goto L_667b01; }
  /* 667af8 mov ecx, esi */ ecx = esi;
  /* 667afa call 0x4c0090 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5581)) { c->esp -= 4; ST32(c->esp, 0x667affu); f_4c0090(c); RC_CHECKRET(0x667affu, 0x4c0090u, 0x667affu); } else rc_native(c, 0x4c0090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667afau); }
  /* 667aff jmp 0x667b0d */ goto L_667b0d;
L_667b01:
  /* 667b01 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 667b04 cmp eax, dword ptr [0x95a6d0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x95a6d0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667b0a setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  goto L_667b0d;
L_667b0d:
  /* 667b0d movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 667b10 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 667b14 fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 667b18 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_667b1c:
  /* 667b1c mov edx, dword ptr [edi + 0x184] */ edx = LD32((uint32_t)(edi + 0x184u));
  /* 667b22 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 667b26 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_667b28;
L_667b28:
  /* 667b28 add dword ptr [edi + 0x184], 4 */ { uint32_t A = (uint32_t)(edi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 667b2f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667b30 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667b32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667b33 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667ab0u); RC_RETCHK(ebp, 0x667ab0u); RC_RETCHK(esi, 0x667ab0u); RC_RETCHK(edi, 0x667ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15337);
  /* 667b40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667b44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667b45 mov esi, ecx */ esi = ecx;
  /* 667b47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667b4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667b4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667b4d mov ecx, esi */ ecx = esi;
  /* 667b4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667b54u); f_58ede0(c); RC_CHECKRET(0x667b54u, 0x58ede0u, 0x667b54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667b54 mov dword ptr [esi], 0x89ae2c */ ST32((uint32_t)(esi), 0x89ae2cu);
  /* 667b5a mov eax, esi */ eax = esi;
  /* 667b5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667b5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667b40u); RC_RETCHK(ebp, 0x667b40u); RC_RETCHK(esi, 0x667b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15338);
  /* 667b60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667b64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667b65 mov esi, ecx */ esi = ecx;
  /* 667b67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667b6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667b6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667b6d mov ecx, esi */ ecx = esi;
  /* 667b6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667b74u); f_58ede0(c); RC_CHECKRET(0x667b74u, 0x58ede0u, 0x667b74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667b74 mov dword ptr [esi], 0x89ae34 */ ST32((uint32_t)(esi), 0x89ae34u);
  /* 667b7a mov eax, esi */ eax = esi;
  /* 667b7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667b7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667b60u); RC_RETCHK(ebp, 0x667b60u); RC_RETCHK(esi, 0x667b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667b80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15339);
  /* 667b80 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667b83 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667b84 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 667b88 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 667b8e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 667b8f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667b90 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667b93 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667b94 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 667b9a mov edi, ecx */ edi = ecx;
  /* 667b9c call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667ba1u); f_601580(c); RC_CHECKRET(0x667ba1u, 0x601580u, 0x667ba1u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667b9cu); }
  /* 667ba1 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 667ba4 mov esi, eax */ esi = eax;
  /* 667ba6 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667babu); f_601580(c); RC_CHECKRET(0x667babu, 0x601580u, 0x667babu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667ba6u); }
  /* 667bab test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667bad mov ebp, eax */ ebp = eax;
  /* 667baf je 0x667d0d */ if (zf) { goto L_667d0d; }
  /* 667bb5 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667bb7 je 0x667d0d */ if (zf) { goto L_667d0d; }
  /* 667bbd mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 667bc2 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 667bc5 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667bc7 jne 0x667be8 */ if (!zf) { goto L_667be8; }
  /* 667bc9 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 667bcf mov ecx, dword ptr [ebx + 0x188] */ ecx = LD32((uint32_t)(ebx + 0x188u));
  /* 667bd5 fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 667bdb fucompp  */ FCMP(s1, s0); ; ;
  /* 667bdd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667bdf test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667be2 jp 0x667d0d */ if (pf) { goto L_667d0d; }
L_667be8:
  /* 667be8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667bea mov ecx, esi */ ecx = esi;
  /* 667bec call dword ptr [edx + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667bf2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667becu); }
  /* 667bf2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667bf4 je 0x667c14 */ if (zf) { goto L_667c14; }
  /* 667bf6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667bf8 mov ecx, esi */ ecx = esi;
  /* 667bfa call dword ptr [eax + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667bfdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667bfau); }
  /* 667bfd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667bff je 0x667c14 */ if (zf) { goto L_667c14; }
  /* 667c01 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667c03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667c05 mov ecx, esi */ ecx = esi;
  /* 667c07 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667c0du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667c07u); }
  /* 667c0d mov ecx, eax */ ecx = eax;
  /* 667c0f call 0x4ecc10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6716)) { c->esp -= 4; ST32(c->esp, 0x667c14u); f_4ecc10(c); RC_CHECKRET(0x667c14u, 0x4ecc10u, 0x667c14u); } else rc_native(c, 0x4ecc10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667c0fu); }
L_667c14:
  /* 667c14 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667c16 mov ecx, esi */ ecx = esi;
  /* 667c18 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667c1eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667c18u); }
  /* 667c1e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667c20 je 0x667c84 */ if (zf) { goto L_667c84; }
  /* 667c22 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667c24 mov ecx, esi */ ecx = esi;
  /* 667c26 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667c2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667c26u); }
  /* 667c2c test dword ptr [eax + 0xc], 0x80000 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x80000u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667c33 je 0x667c84 */ if (zf) { goto L_667c84; }
  /* 667c35 mov ecx, esi */ ecx = esi;
  /* 667c37 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x667c3cu); f_48ac00(c); RC_CHECKRET(0x667c3cu, 0x48ac00u, 0x667c3cu); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667c37u); }
  /* 667c3c mov ecx, ebp */ ecx = ebp;
  /* 667c3e mov edi, eax */ edi = eax;
  /* 667c40 call 0x48ac00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3732)) { c->esp -= 4; ST32(c->esp, 0x667c45u); f_48ac00(c); RC_CHECKRET(0x667c45u, 0x48ac00u, 0x667c45u); } else rc_native(c, 0x48ac00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667c40u); }
  /* 667c45 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 667c48 fsub dword ptr [edi + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 667c4b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667c4d fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 667c50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667c52 fsub dword ptr [edi + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 667c55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667c57 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 667c59 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 667c5d fsub dword ptr [edi] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(edi));
  /* 667c5f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667c60 mov ecx, esi */ ecx = esi;
  /* 667c62 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 667c66 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 667c6a fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 667c6e call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667c74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667c6eu); }
  /* 667c74 mov ecx, eax */ ecx = eax;
  /* 667c76 call 0x4bdd50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5453)) { c->esp -= 4; ST32(c->esp, 0x667c7bu); fi_4bdd50(c); RC_CHECKRET(0x667c7bu, 0x4bdd50u, 0x667c7bu); } else rc_native(c, 0x4bdd50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x667c76u); }
  /* 667c7b mov ecx, eax */ ecx = eax;
  /* 667c7d call 0x59f400 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11040)) { c->esp -= 4; ST32(c->esp, 0x667c82u); fi_59f400(c); RC_CHECKRET(0x667c82u, 0x59f400u, 0x667c82u); } else rc_native(c, 0x59f400u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x667c7du); }
  /* 667c82 jmp 0x667ca4 */ goto L_667ca4;
L_667c84:
  /* 667c84 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 667c87 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 667c8a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667c8c je 0x667c97 */ if (zf) { goto L_667c97; }
  /* 667c8e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667c90 mov ecx, ebp */ ecx = ebp;
  /* 667c92 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x667c97u); f_4db590(c); RC_CHECKRET(0x667c97u, 0x4db590u, 0x667c97u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667c92u); }
L_667c97:
  /* 667c97 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 667c9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667c9b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667c9c call 0x4e1100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(6601)) { c->esp -= 4; ST32(c->esp, 0x667ca1u); f_4e1100(c); RC_CHECKRET(0x667ca1u, 0x4e1100u, 0x667ca1u); } else rc_native(c, 0x4e1100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x667c9cu); }
  /* 667ca1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_667ca4:
  /* 667ca4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667ca6 mov ecx, esi */ ecx = esi;
  /* 667ca8 call dword ptr [edx + 0x60] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667cabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667ca8u); }
  /* 667cab test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667cad je 0x667cca */ if (zf) { goto L_667cca; }
  /* 667caf mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 667cb5 mov edx, dword ptr [ecx + 0x1ac] */ edx = LD32((uint32_t)(ecx + 0x1acu));
  /* 667cbb mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667cbd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667cbf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 667cc1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667cc2 mov ecx, esi */ ecx = esi;
  /* 667cc4 call dword ptr [eax + 0x16c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x16cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667ccau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667cc4u); }
L_667cca:
  /* 667cca mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667ccc mov ecx, esi */ ecx = esi;
  /* 667cce call dword ptr [eax + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667cd1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667cceu); }
  /* 667cd1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667cd3 je 0x667d0d */ if (zf) { goto L_667d0d; }
  /* 667cd5 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 667cd8 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 667cdb test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667cde je 0x667ce9 */ if (zf) { goto L_667ce9; }
  /* 667ce0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 667ce2 mov ecx, esi */ ecx = esi;
  /* 667ce4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x667ce9u); f_4db590(c); RC_CHECKRET(0x667ce9u, 0x4db590u, 0x667ce9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x667ce4u); }
L_667ce9:
  /* 667ce9 mov ecx, dword ptr [esi + 0x38] */ ecx = LD32((uint32_t)(esi + 0x38u));
  /* 667cec lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 667cf0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 667cf1 call 0x4de180 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6560)) { c->esp -= 4; ST32(c->esp, 0x667cf6u); f_4de180(c); RC_CHECKRET(0x667cf6u, 0x4de180u, 0x667cf6u); } else rc_native(c, 0x4de180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x667cf1u); }
  /* 667cf6 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 667cfa call 0x50eed0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7610)) { c->esp -= 4; ST32(c->esp, 0x667cffu); f_50eed0(c); RC_CHECKRET(0x667cffu, 0x50eed0u, 0x667cffu); } else rc_native(c, 0x50eed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667cfau); }
  /* 667cff mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 667d02 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667d05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667d06 mov ecx, eax */ ecx = eax;
  /* 667d08 call 0x50f2e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7633)) { c->esp -= 4; ST32(c->esp, 0x667d0du); f_50f2e0(c); RC_CHECKRET(0x667d0du, 0x50f2e0u, 0x667d0du); } else rc_native(c, 0x50f2e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667d08u); }
L_667d0d:
  /* 667d0d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667d0e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667d0f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 667d10 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667d12 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667d13 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667d16 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667b80u); RC_RETCHK(ebp, 0x667b80u); RC_RETCHK(esi, 0x667b80u); RC_RETCHK(edi, 0x667b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15340);
  /* 667d20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667d24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667d25 mov esi, ecx */ esi = ecx;
  /* 667d27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667d2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667d2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667d2d mov ecx, esi */ ecx = esi;
  /* 667d2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667d34u); f_58ede0(c); RC_CHECKRET(0x667d34u, 0x58ede0u, 0x667d34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667d34 mov dword ptr [esi], 0x89ae3c */ ST32((uint32_t)(esi), 0x89ae3cu);
  /* 667d3a mov eax, esi */ eax = esi;
  /* 667d3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667d3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667d20u); RC_RETCHK(ebp, 0x667d20u); RC_RETCHK(esi, 0x667d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667d40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15341);
  /* 667d40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667d41 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667d42 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667d43 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 667d47 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 667d4d add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667d50 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 667d56 mov ebx, ecx */ ebx = ecx;
  /* 667d58 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667d5du); f_601580(c); RC_CHECKRET(0x667d5du, 0x601580u, 0x667d5du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667d58u); }
  /* 667d5d mov esi, eax */ esi = eax;
  /* 667d5f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667d61 je 0x667da4 */ if (zf) { goto L_667da4; }
  /* 667d63 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667d65 mov ecx, esi */ ecx = esi;
  /* 667d67 call dword ptr [eax + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667d6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667d67u); }
  /* 667d6a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667d6c je 0x667da4 */ if (zf) { goto L_667da4; }
  /* 667d6e mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 667d74 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 667d77 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667d79 jne 0x667d96 */ if (!zf) { goto L_667d96; }
  /* 667d7b fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 667d81 mov edx, dword ptr [edi + 0x188] */ edx = LD32((uint32_t)(edi + 0x188u));
  /* 667d87 fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 667d8d fucompp  */ FCMP(s1, s0); ; ;
  /* 667d8f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667d91 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667d94 jp 0x667da4 */ if (pf) { goto L_667da4; }
L_667d96:
  /* 667d96 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667d98 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 667d9b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667d9c mov ecx, esi */ ecx = esi;
  /* 667d9e call dword ptr [eax + 0x2d0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2d0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667da4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667d9eu); }
L_667da4:
  /* 667da4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667da5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667da6 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667da8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667da9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667d40u); RC_RETCHK(ebp, 0x667d40u); RC_RETCHK(esi, 0x667d40u); RC_RETCHK(edi, 0x667d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_667db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15342);
  /* 667db0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667db4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667db5 mov esi, ecx */ esi = ecx;
  /* 667db7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667dbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667dbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667dbd mov ecx, esi */ ecx = esi;
  /* 667dbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667dc4u); f_58ede0(c); RC_CHECKRET(0x667dc4u, 0x58ede0u, 0x667dc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667dc4 mov dword ptr [esi], 0x89ae44 */ ST32((uint32_t)(esi), 0x89ae44u);
  /* 667dca mov eax, esi */ eax = esi;
  /* 667dcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667dcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667db0u); RC_RETCHK(ebp, 0x667db0u); RC_RETCHK(esi, 0x667db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667dd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15343);
  /* 667dd0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667dd3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667dd4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 667dd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667dd6 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 667dda mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 667de0 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 667de3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667de4 mov ecx, edx */ ecx = edx;
  /* 667de6 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 667dec call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667df1u); f_601580(c); RC_CHECKRET(0x667df1u, 0x601580u, 0x667df1u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667decu); }
  /* 667df1 mov ebx, dword ptr [0x96bb58] */ ebx = LD32((uint32_t)(0x96bb58u));
  /* 667df7 mov ebp, dword ptr [0x96bb5c] */ ebp = LD32((uint32_t)(0x96bb5cu));
  /* 667dfd mov edi, eax */ edi = eax;
  /* 667dff test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667e01 mov eax, dword ptr [0x96bb60] */ eax = LD32((uint32_t)(0x96bb60u));
  /* 667e06 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 667e0a je 0x667e5b */ if (zf) { goto L_667e5b; }
  /* 667e0c mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 667e0e mov ecx, edi */ ecx = edi;
  /* 667e10 call dword ptr [edx + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667e13u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667e10u); }
  /* 667e13 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667e15 je 0x667e57 */ if (zf) { goto L_667e57; }
  /* 667e17 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 667e1c mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 667e1f cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667e21 jne 0x667e3e */ if (!zf) { goto L_667e3e; }
  /* 667e23 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 667e29 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 667e2f fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 667e35 fucompp  */ FCMP(s1, s0); ; ;
  /* 667e37 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667e39 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667e3c jp 0x667e57 */ if (pf) { goto L_667e57; }
L_667e3e:
  /* 667e3e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 667e40 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 667e44 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667e45 mov ecx, edi */ ecx = edi;
  /* 667e47 call dword ptr [edx + 0x2d4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2d4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667e4du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667e47u); }
  /* 667e4d mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 667e4f mov ebp, dword ptr [eax + 4] */ ebp = LD32((uint32_t)(eax + 0x4u));
  /* 667e52 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 667e55 jmp 0x667e5b */ goto L_667e5b;
L_667e57:
  /* 667e57 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
L_667e5b:
  /* 667e5b mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 667e61 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 667e63 mov dword ptr [ecx + 4], ebp */ ST32((uint32_t)(ecx + 0x4u), ebp);
  /* 667e66 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 667e69 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 667e6f add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 667e72 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667e73 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 667e79 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667e7a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 667e7b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667e7d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667e7e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 667e81 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667dd0u); RC_RETCHK(ebp, 0x667dd0u); RC_RETCHK(esi, 0x667dd0u); RC_RETCHK(edi, 0x667dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_667e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15344);
  /* 667e90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667e94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667e95 mov esi, ecx */ esi = ecx;
  /* 667e97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667e9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667e9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667e9d mov ecx, esi */ ecx = esi;
  /* 667e9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667ea4u); f_58ede0(c); RC_CHECKRET(0x667ea4u, 0x58ede0u, 0x667ea4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667ea4 mov dword ptr [esi], 0x89ae4c */ ST32((uint32_t)(esi), 0x89ae4cu);
  /* 667eaa mov eax, esi */ eax = esi;
  /* 667eac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667ead ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667e90u); RC_RETCHK(ebp, 0x667e90u); RC_RETCHK(esi, 0x667e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667eb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15345);
  /* 667eb0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667eb1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667eb2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667eb3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 667eb7 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 667ebd add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667ec0 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 667ec6 mov ebx, ecx */ ebx = ecx;
  /* 667ec8 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667ecdu); f_601580(c); RC_CHECKRET(0x667ecdu, 0x601580u, 0x667ecdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667ec8u); }
  /* 667ecd mov esi, eax */ esi = eax;
  /* 667ecf test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667ed1 je 0x667f14 */ if (zf) { goto L_667f14; }
  /* 667ed3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667ed5 mov ecx, esi */ ecx = esi;
  /* 667ed7 call dword ptr [eax + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667edau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667ed7u); }
  /* 667eda test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667edc je 0x667f14 */ if (zf) { goto L_667f14; }
  /* 667ede mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 667ee4 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 667ee7 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667ee9 jne 0x667f06 */ if (!zf) { goto L_667f06; }
  /* 667eeb fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 667ef1 mov edx, dword ptr [edi + 0x188] */ edx = LD32((uint32_t)(edi + 0x188u));
  /* 667ef7 fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 667efd fucompp  */ FCMP(s1, s0); ; ;
  /* 667eff fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667f01 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667f04 jp 0x667f14 */ if (pf) { goto L_667f14; }
L_667f06:
  /* 667f06 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 667f09 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667f0b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667f0c mov ecx, esi */ ecx = esi;
  /* 667f0e call dword ptr [eax + 0x2d8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2d8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667f14u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667f0eu); }
L_667f14:
  /* 667f14 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667f16 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667f18 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667f19 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667eb0u); RC_RETCHK(ebp, 0x667eb0u); RC_RETCHK(esi, 0x667eb0u); RC_RETCHK(edi, 0x667eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_667f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15346);
  /* 667f20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667f24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667f25 mov esi, ecx */ esi = ecx;
  /* 667f27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667f2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667f2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667f2d mov ecx, esi */ ecx = esi;
  /* 667f2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667f34u); f_58ede0(c); RC_CHECKRET(0x667f34u, 0x58ede0u, 0x667f34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667f34 mov dword ptr [esi], 0x89ae54 */ ST32((uint32_t)(esi), 0x89ae54u);
  /* 667f3a mov eax, esi */ eax = esi;
  /* 667f3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667f3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667f20u); RC_RETCHK(ebp, 0x667f20u); RC_RETCHK(esi, 0x667f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15347);
  /* 667f40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 667f44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667f45 mov esi, ecx */ esi = ecx;
  /* 667f47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 667f4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667f4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 667f4d mov ecx, esi */ ecx = esi;
  /* 667f4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x667f54u); f_58ede0(c); RC_CHECKRET(0x667f54u, 0x58ede0u, 0x667f54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 667f54 mov dword ptr [esi], 0x89ae5c */ ST32((uint32_t)(esi), 0x89ae5cu);
  /* 667f5a mov eax, esi */ eax = esi;
  /* 667f5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667f5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667f40u); RC_RETCHK(ebp, 0x667f40u); RC_RETCHK(esi, 0x667f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_667f60(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15348);
  /* 667f60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 667f61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 667f62 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 667f63 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 667f67 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 667f6d add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 667f70 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 667f76 mov ebx, ecx */ ebx = ecx;
  /* 667f78 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x667f7du); f_601580(c); RC_CHECKRET(0x667f7du, 0x601580u, 0x667f7du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x667f78u); }
  /* 667f7d mov esi, eax */ esi = eax;
  /* 667f7f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667f81 je 0x667fea */ if (zf) { goto L_667fea; }
  /* 667f83 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 667f85 mov ecx, esi */ ecx = esi;
  /* 667f87 call dword ptr [eax + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667f8au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667f87u); }
  /* 667f8a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667f8c je 0x667fea */ if (zf) { goto L_667fea; }
  /* 667f8e mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 667f94 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 667f97 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 667f99 jne 0x667fb6 */ if (!zf) { goto L_667fb6; }
  /* 667f9b fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 667fa1 mov edx, dword ptr [edi + 0x188] */ edx = LD32((uint32_t)(edi + 0x188u));
  /* 667fa7 fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 667fad fucompp  */ FCMP(s1, s0); ; ;
  /* 667faf fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667fb1 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667fb4 jp 0x667fea */ if (pf) { goto L_667fea; }
L_667fb6:
  /* 667fb6 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 667fbc fld dword ptr [ebx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 667fbf fucompp  */ FCMP(s1, s0); ; ;
  /* 667fc1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 667fc3 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 667fc6 jnp 0x667fdd */ if (!pf) { goto L_667fdd; }
  /* 667fc8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667fca mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667fcc mov ecx, esi */ ecx = esi;
  /* 667fce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667fcf call dword ptr [edx + 0x2dc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667fd5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667fcfu); }
  /* 667fd5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667fd6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667fd7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667fd9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667fda ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667f60u); RC_RETCHK(ebp, 0x667f60u); RC_RETCHK(esi, 0x667f60u); RC_RETCHK(edi, 0x667f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_667fdd:
  /* 667fdd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 667fdf xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 667fe1 mov ecx, esi */ ecx = esi;
  /* 667fe3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 667fe4 call dword ptr [edx + 0x2dc] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x667feau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x667fe4u); }
L_667fea:
  /* 667fea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 667feb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 667fec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 667fee pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 667fef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x667f60u); RC_RETCHK(ebp, 0x667f60u); RC_RETCHK(esi, 0x667f60u); RC_RETCHK(edi, 0x667f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_668000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15349);
  /* 668000 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668005 mov esi, ecx */ esi = ecx;
  /* 668007 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66800b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66800c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66800d mov ecx, esi */ ecx = esi;
  /* 66800f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668014u); f_58ede0(c); RC_CHECKRET(0x668014u, 0x58ede0u, 0x668014u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668014 mov dword ptr [esi], 0x89ae64 */ ST32((uint32_t)(esi), 0x89ae64u);
  /* 66801a mov eax, esi */ eax = esi;
  /* 66801c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66801d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668000u); RC_RETCHK(ebp, 0x668000u); RC_RETCHK(esi, 0x668000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668020(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15350);
  /* 668020 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668021 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668022 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 668026 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66802c add ecx, -0x24 */ { uint32_t a = ecx, b = 0xffffffdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66802f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668030 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 668036 mov ebx, ecx */ ebx = ecx;
  /* 668038 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66803du); f_601580(c); RC_CHECKRET(0x66803du, 0x601580u, 0x66803du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668038u); }
  /* 66803d mov edi, eax */ edi = eax;
  /* 66803f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668041 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 668049 jne 0x668059 */ if (!zf) { goto L_668059; }
  /* 66804b mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 668051 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 668055 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 668057 jmp 0x6680c0 */ goto L_6680c0;
L_668059:
  /* 668059 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66805b mov ecx, edi */ ecx = edi;
  /* 66805d call dword ptr [edx + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66805du); }
  /* 668060 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668062 je 0x6680b4 */ if (zf) { goto L_6680b4; }
  /* 668064 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 668069 mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 66806c cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66806e jne 0x66808b */ if (!zf) { goto L_66808b; }
  /* 668070 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 668076 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66807c fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 668082 fucompp  */ FCMP(s1, s0); ; ;
  /* 668084 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 668086 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668089 jp 0x6680b4 */ if (pf) { goto L_6680b4; }
L_66808b:
  /* 66808b mov eax, dword ptr [ebx + 0x20] */ eax = LD32((uint32_t)(ebx + 0x20u));
  /* 66808e mov ecx, dword ptr [ebx + 0x1c] */ ecx = LD32((uint32_t)(ebx + 0x1cu));
  /* 668091 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 668093 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668094 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668095 lea eax, [ebx + 0x10] */ eax = (uint32_t)(ebx + 0x10u);
  /* 668098 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668099 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66809c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66809d mov ecx, edi */ ecx = edi;
  /* 66809f call dword ptr [edx + 0x2e0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2e0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6680a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66809fu); }
  /* 6680a5 movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 6680a8 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6680ac fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 6680b0 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_6680b4:
  /* 6680b4 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6680ba mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6680be mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  goto L_6680c0;
L_6680c0:
  /* 6680c0 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6680c6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6680c9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6680ca mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6680d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6680d1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6680d3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6680d4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668020u); RC_RETCHK(ebp, 0x668020u); RC_RETCHK(esi, 0x668020u); RC_RETCHK(edi, 0x668020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6680e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15351);
  /* 6680e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6680e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6680e5 mov esi, ecx */ esi = ecx;
  /* 6680e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6680eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6680ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6680ed mov ecx, esi */ ecx = esi;
  /* 6680ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6680f4u); f_58ede0(c); RC_CHECKRET(0x6680f4u, 0x58ede0u, 0x6680f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6680f4 mov dword ptr [esi], 0x89ae6c */ ST32((uint32_t)(esi), 0x89ae6cu);
  /* 6680fa mov eax, esi */ eax = esi;
  /* 6680fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6680fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6680e0u); RC_RETCHK(ebp, 0x6680e0u); RC_RETCHK(esi, 0x6680e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668100(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15352);
  /* 668100 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668101 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668102 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 668106 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66810c add ecx, -0x20 */ { uint32_t a = ecx, b = 0xffffffe0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66810f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668110 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 668116 mov edi, ecx */ edi = ecx;
  /* 668118 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66811du); f_601580(c); RC_CHECKRET(0x66811du, 0x601580u, 0x66811du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668118u); }
  /* 66811d mov ebx, eax */ ebx = eax;
  /* 66811f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668121 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 668129 je 0x66818a */ if (zf) { goto L_66818a; }
  /* 66812b mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 66812d mov ecx, ebx */ ecx = ebx;
  /* 66812f call dword ptr [edx + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668132u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66812fu); }
  /* 668132 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668134 je 0x66818a */ if (zf) { goto L_66818a; }
  /* 668136 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 66813b mov eax, dword ptr [eax + 0x6c] */ eax = LD32((uint32_t)(eax + 0x6cu));
  /* 66813e cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668140 jne 0x66815d */ if (!zf) { goto L_66815d; }
  /* 668142 fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 668148 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66814e fld dword ptr [ecx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x1e0u)));
  /* 668154 fucompp  */ FCMP(s1, s0); ; ;
  /* 668156 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 668158 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66815b jp 0x66818a */ if (pf) { goto L_66818a; }
L_66815d:
  /* 66815d mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 668160 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 668163 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 668165 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668166 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 668169 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66816a mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 66816d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66816e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66816f add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 668172 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668173 mov ecx, ebx */ ecx = ebx;
  /* 668175 call dword ptr [edx + 0x2e4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x2e4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66817bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x668175u); }
  /* 66817b movzx edx, al */ edx = ((eax & 0xffu) & 0xffffffffu);
  /* 66817e mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 668182 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 668186 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_66818a:
  /* 66818a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 668190 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 668194 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 668196 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66819c add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66819f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6681a0 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6681a6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6681a7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6681a9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6681aa ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668100u); RC_RETCHK(ebp, 0x668100u); RC_RETCHK(esi, 0x668100u); RC_RETCHK(edi, 0x668100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6681b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15353);
  /* 6681b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6681b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6681b5 mov esi, ecx */ esi = ecx;
  /* 6681b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6681bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6681bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6681bd mov ecx, esi */ ecx = esi;
  /* 6681bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6681c4u); f_58ede0(c); RC_CHECKRET(0x6681c4u, 0x58ede0u, 0x6681c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6681c4 mov dword ptr [esi], 0x89ae74 */ ST32((uint32_t)(esi), 0x89ae74u);
  /* 6681ca mov eax, esi */ eax = esi;
  /* 6681cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6681cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6681b0u); RC_RETCHK(ebp, 0x6681b0u); RC_RETCHK(esi, 0x6681b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6681d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15354);
  /* 6681d0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6681d1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6681d5 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 6681db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6681dc add ecx, -0x1c */ { uint32_t a = ecx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6681df push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6681e0 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 6681e6 mov edi, ecx */ edi = ecx;
  /* 6681e8 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6681edu); f_601580(c); RC_CHECKRET(0x6681edu, 0x601580u, 0x6681edu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6681e8u); }
  /* 6681ed mov esi, eax */ esi = eax;
  /* 6681ef test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6681f1 je 0x668240 */ if (zf) { goto L_668240; }
  /* 6681f3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6681f5 mov ecx, esi */ ecx = esi;
  /* 6681f7 call dword ptr [eax + 0x7c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6681fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6681f7u); }
  /* 6681fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6681fc je 0x668240 */ if (zf) { goto L_668240; }
  /* 6681fe mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 668204 mov eax, dword ptr [ecx + 0x6c] */ eax = LD32((uint32_t)(ecx + 0x6cu));
  /* 668207 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668209 jne 0x668226 */ if (!zf) { goto L_668226; }
  /* 66820b fld dword ptr [eax + 0x1d8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1d8u)));
  /* 668211 mov edx, dword ptr [ebx + 0x188] */ edx = LD32((uint32_t)(ebx + 0x188u));
  /* 668217 fld dword ptr [edx + 0x1e0] */ s1 = ((rc_ff)LDF32((uint32_t)(edx + 0x1e0u)));
  /* 66821d fucompp  */ FCMP(s1, s0); ; ;
  /* 66821f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 668221 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668224 jp 0x668240 */ if (pf) { goto L_668240; }
L_668226:
  /* 668226 mov ecx, dword ptr [edi + 0x18] */ ecx = LD32((uint32_t)(edi + 0x18u));
  /* 668229 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 66822c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66822e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66822f mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 668232 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 668233 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668234 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 668237 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668238 mov ecx, esi */ ecx = esi;
  /* 66823a call dword ptr [eax + 0x2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x2e8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66823au); }
L_668240:
  /* 668240 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668241 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668242 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668244 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 668245 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6681d0u); RC_RETCHK(ebp, 0x6681d0u); RC_RETCHK(esi, 0x6681d0u); RC_RETCHK(edi, 0x6681d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_668250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15355);
  /* 668250 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668255 mov esi, ecx */ esi = ecx;
  /* 668257 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66825b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66825c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66825d mov ecx, esi */ ecx = esi;
  /* 66825f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668264u); f_58ede0(c); RC_CHECKRET(0x668264u, 0x58ede0u, 0x668264u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668264 mov dword ptr [esi], 0x89ae7c */ ST32((uint32_t)(esi), 0x89ae7cu);
  /* 66826a mov eax, esi */ eax = esi;
  /* 66826c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66826d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668250u); RC_RETCHK(ebp, 0x668250u); RC_RETCHK(esi, 0x668250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15356);
  /* 668270 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668275 mov esi, ecx */ esi = ecx;
  /* 668277 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66827b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66827c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66827d mov ecx, esi */ ecx = esi;
  /* 66827f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668284u); f_58ede0(c); RC_CHECKRET(0x668284u, 0x58ede0u, 0x668284u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668284 mov dword ptr [esi], 0x89ae84 */ ST32((uint32_t)(esi), 0x89ae84u);
  /* 66828a mov eax, esi */ eax = esi;
  /* 66828c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66828d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668270u); RC_RETCHK(ebp, 0x668270u); RC_RETCHK(esi, 0x668270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15357);
  /* 668290 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668294 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668295 mov esi, ecx */ esi = ecx;
  /* 668297 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66829b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66829c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66829d mov ecx, esi */ ecx = esi;
  /* 66829f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6682a4u); f_58ede0(c); RC_CHECKRET(0x6682a4u, 0x58ede0u, 0x6682a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6682a4 mov dword ptr [esi], 0x89ae8c */ ST32((uint32_t)(esi), 0x89ae8cu);
  /* 6682aa mov eax, esi */ eax = esi;
  /* 6682ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6682ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668290u); RC_RETCHK(ebp, 0x668290u); RC_RETCHK(esi, 0x668290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6682b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15358);
  /* 6682b0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6682b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6682b2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6682b6 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6682bc add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6682bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6682c0 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6682c6 mov ebp, ecx */ ebp = ecx;
  /* 6682c8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6682cdu); f_601580(c); RC_CHECKRET(0x6682cdu, 0x601580u, 0x6682cdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6682cd mov edi, eax */ edi = eax;
  /* 6682cf test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6682d1 jne 0x6682dd */ if (!zf) { goto L_6682dd; }
  /* 6682d3 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6682d9 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6682db jmp 0x668314 */ goto L_668314;
L_6682dd:
  /* 6682dd mov al, byte ptr [edi + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x4u))) & 0xffu) << 0);
  /* 6682e0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6682e1 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6682e3 test al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6682e5 je 0x66830b */ if (zf) { goto L_66830b; }
  /* 6682e7 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 6682ea push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6682eb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6682ec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6682ed lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6682f1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6682f6u); f_547a00(c); RC_CHECKRET(0x6682f6u, 0x547a00u, 0x6682f6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6682f6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6682f8 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6682fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6682fd mov ecx, edi */ ecx = edi;
  /* 6682ff call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x668304u); f_4d0590(c); RC_CHECKRET(0x668304u, 0x4d0590u, 0x668304u); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668304 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668306 je 0x66830b */ if (zf) { goto L_66830b; }
  /* 668308 mov ebx, dword ptr [eax + 0x1c] */ ebx = LD32((uint32_t)(eax + 0x1cu));
L_66830b:
  /* 66830b mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 668311 mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 668313 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  goto L_668314;
L_668314:
  /* 668314 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66831a add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66831d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66831e mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 668324 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668325 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668327 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 668328 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6682b0u); RC_RETCHK(esi, 0x6682b0u); RC_RETCHK(edi, 0x6682b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15359);
  /* 668330 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668334 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668335 mov esi, ecx */ esi = ecx;
  /* 668337 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66833b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66833c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66833d mov ecx, esi */ ecx = esi;
  /* 66833f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668344u); f_58ede0(c); RC_CHECKRET(0x668344u, 0x58ede0u, 0x668344u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668344 mov dword ptr [esi], 0x89ae94 */ ST32((uint32_t)(esi), 0x89ae94u);
  /* 66834a mov eax, esi */ eax = esi;
  /* 66834c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66834d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668330u); RC_RETCHK(ebp, 0x668330u); RC_RETCHK(esi, 0x668330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15360);
  /* 668350 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668351 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 668352 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668353 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 668357 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66835d add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668360 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668361 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 668367 mov ebp, ecx */ ebp = ecx;
  /* 668369 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 668371 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x668376u); f_601580(c); RC_CHECKRET(0x668376u, 0x601580u, 0x668376u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668376 mov edi, eax */ edi = eax;
  /* 668378 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66837a jne 0x66838a */ if (!zf) { goto L_66838a; }
  /* 66837c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 668382 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 668386 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 668388 jmp 0x6683c7 */ goto L_6683c7;
L_66838a:
  /* 66838a test byte ptr [edi + 4], 4 */ { uint32_t A = (uint32_t)(edi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66838e je 0x6683bb */ if (zf) { goto L_6683bb; }
  /* 668390 mov edx, dword ptr [ebp + 4] */ edx = LD32((uint32_t)(ebp + 0x4u));
  /* 668393 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668395 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 668396 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668398 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66839c call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6683a1u); f_547a00(c); RC_CHECKRET(0x6683a1u, 0x547a00u, 0x6683a1u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6683a1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6683a3 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6683a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6683a8 mov ecx, edi */ ecx = edi;
  /* 6683aa call 0x4d0590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6196)) { c->esp -= 4; ST32(c->esp, 0x6683afu); f_4d0590(c); RC_CHECKRET(0x6683afu, 0x4d0590u, 0x6683afu); } else rc_native(c, 0x4d0590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6683af test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6683b1 je 0x6683bb */ if (zf) { goto L_6683bb; }
  /* 6683b3 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
L_6683bb:
  /* 6683bb mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6683c1 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6683c5 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  goto L_6683c7;
L_6683c7:
  /* 6683c7 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6683cd add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6683d0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6683d1 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6683d7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6683d8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6683da pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6683db pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6683dc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x668350u); RC_RETCHK(esi, 0x668350u); RC_RETCHK(edi, 0x668350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6683e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15361);
  /* 6683e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6683e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6683e5 mov esi, ecx */ esi = ecx;
  /* 6683e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6683eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6683ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6683ed mov ecx, esi */ ecx = esi;
  /* 6683ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6683f4u); f_58ede0(c); RC_CHECKRET(0x6683f4u, 0x58ede0u, 0x6683f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6683f4 mov dword ptr [esi], 0x89ae9c */ ST32((uint32_t)(esi), 0x89ae9cu);
  /* 6683fa mov eax, esi */ eax = esi;
  /* 6683fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6683fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6683e0u); RC_RETCHK(ebp, 0x6683e0u); RC_RETCHK(esi, 0x6683e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15362);
  /* 668400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 668404 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66840a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66840d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66840e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 668414 mov esi, ecx */ esi = ecx;
  /* 668416 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66841bu); f_601580(c); RC_CHECKRET(0x66841bu, 0x601580u, 0x66841bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668416u); }
  /* 66841b mov ecx, eax */ ecx = eax;
  /* 66841d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66841f je 0x66845b */ if (zf) { goto L_66845b; }
  /* 668421 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 668424 test dh, dh */ { uint32_t a = ((edx >> 8) & 0xffu), b = ((edx >> 8) & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668426 jns 0x66845b */ if (!sf) { goto L_66845b; }
  /* 668428 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66842e fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 668431 fucompp  */ FCMP(s1, s0); ; ;
  /* 668433 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 668435 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668438 jnp 0x668452 */ if (!pf) { goto L_668452; }
  /* 66843a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 66843c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66843e or edx, 0x80000000 */ { uint32_t a = edx, b = 0x80000000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 668444 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668446 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 668449 call dword ptr [eax + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66844cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x668449u); }
  /* 66844c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66844e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66844f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668400u); RC_RETCHK(ebp, 0x668400u); RC_RETCHK(esi, 0x668400u); RC_RETCHK(edi, 0x668400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_668452:
  /* 668452 and edx, 0x7fffffff */ { uint32_t a = edx, b = 0x7fffffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 668458 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
L_66845b:
  /* 66845b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66845d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66845e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668400u); RC_RETCHK(ebp, 0x668400u); RC_RETCHK(esi, 0x668400u); RC_RETCHK(edi, 0x668400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_668470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15363);
  /* 668470 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668474 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668475 mov esi, ecx */ esi = ecx;
  /* 668477 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66847b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66847c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66847d mov ecx, esi */ ecx = esi;
  /* 66847f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668484u); f_58ede0(c); RC_CHECKRET(0x668484u, 0x58ede0u, 0x668484u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668484 mov dword ptr [esi], 0x89aea4 */ ST32((uint32_t)(esi), 0x89aea4u);
  /* 66848a mov eax, esi */ eax = esi;
  /* 66848c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66848d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668470u); RC_RETCHK(ebp, 0x668470u); RC_RETCHK(esi, 0x668470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15364);
  /* 668490 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 668492 push 0x83d7c9 */ { uint32_t v = 0x83d7c9u; esp -= 4; ST32(esp, v); }
  /* 668497 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66849d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66849e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6684a5 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6684a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6684a9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6684aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6684ab xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6684ad mov dword ptr [esp + 0xc], ebx */ ST32((uint32_t)(esp + 0xcu), ebx);
  /* 6684b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6684b2 mov edi, dword ptr [esp + 0x38] */ edi = LD32((uint32_t)(esp + 0x38u));
  /* 6684b6 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6684bc add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6684bf mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 6684c5 mov ebp, ecx */ ebp = ecx;
  /* 6684c7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6684ccu); f_601580(c); RC_CHECKRET(0x6684ccu, 0x601580u, 0x6684ccu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6684cc mov esi, eax */ esi = eax;
  /* 6684ce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6684d0 jne 0x6684df */ if (!zf) { goto L_6684df; }
  /* 6684d2 mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 6684d8 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6684da jmp 0x668580 */ goto L_668580;
L_6684df:
  /* 6684df mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6684e1 mov ecx, esi */ ecx = esi;
  /* 6684e3 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6684e6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6684e6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6684e8 je 0x66852a */ if (zf) { goto L_66852a; }
  /* 6684ea mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 6684ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6684ee lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6684f2 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6684f7u); f_421100(c); RC_CHECKRET(0x6684f7u, 0x421100u, 0x6684f7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6684f7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6684f9 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6684fe push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 668500 push 0x88 */ { uint32_t v = 0x88u; esp -= 4; ST32(esp, v); }
  /* 668505 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668507 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668508 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 66850a lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 66850e mov ebx, 1 */ ebx = 0x1u;
  /* 668513 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668514 mov ecx, esi */ ecx = esi;
  /* 668516 mov dword ptr [esp + 0x4c], 0 */ ST32((uint32_t)(esp + 0x4cu), 0x0u);
  /* 66851e mov dword ptr [esp + 0x2c], ebx */ ST32((uint32_t)(esp + 0x2cu), ebx);
  /* 668522 call dword ptr [edx + 0x230] */ { uint32_t t = LD32((uint32_t)(edx + 0x230u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668528u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 668528 jmp 0x668536 */ goto L_668536;
L_66852a:
  /* 66852a mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 668532 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
L_668536:
  /* 668536 test bl, 1 */ { uint32_t a = (ebx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668539 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66853b mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 66853f mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 668547 je 0x668552 */ if (zf) { goto L_668552; }
  /* 668549 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66854d call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x668552u); f_4015c0(c); RC_CHECKRET(0x668552u, 0x4015c0u, 0x668552u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_668552:
  /* 668552 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 668556 call 0x492450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x66855bu); f_492450(c); RC_CHECKRET(0x66855bu, 0x492450u, 0x66855bu); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66855b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66855d je 0x668574 */ if (zf) { goto L_668574; }
  /* 66855f lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 668563 call 0x492440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x668568u); f_492440(c); RC_CHECKRET(0x668568u, 0x492440u, 0x668568u); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668568 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66856a push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 66856f mov ecx, eax */ ecx = eax;
  /* 668571 call dword ptr [edx + 0x20] */ { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668574u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_668574:
  /* 668574 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66857a mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 66857e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_668580:
  /* 668580 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 668586 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66858a add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66858d mov dword ptr [edi + 0x184], eax */ ST32((uint32_t)(edi + 0x184u), eax);
  /* 668593 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668594 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668595 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 668596 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668598 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 668599 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6685a0 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6685a3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668490u); RC_RETCHK(ebp, 0x668490u); RC_RETCHK(esi, 0x668490u); RC_RETCHK(edi, 0x668490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6685b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15365);
  /* 6685b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6685b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6685b5 mov esi, ecx */ esi = ecx;
  /* 6685b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6685bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6685bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6685bd mov ecx, esi */ ecx = esi;
  /* 6685bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6685c4u); f_58ede0(c); RC_CHECKRET(0x6685c4u, 0x58ede0u, 0x6685c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6685c4 mov dword ptr [esi], 0x89aeac */ ST32((uint32_t)(esi), 0x89aeacu);
  /* 6685ca mov eax, esi */ eax = esi;
  /* 6685cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6685cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6685b0u); RC_RETCHK(ebp, 0x6685b0u); RC_RETCHK(esi, 0x6685b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6685d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15366);
  /* 6685d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6685d2 push 0x83d749 */ { uint32_t v = 0x83d749u; esp -= 4; ST32(esp, v); }
  /* 6685d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6685dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6685de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6685e5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6685e8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6685e9 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 6685f1 mov ebp, dword ptr [esp + 0x30] */ ebp = LD32((uint32_t)(esp + 0x30u));
  /* 6685f5 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 6685fb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6685fc add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6685ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668600 mov dword ptr [ebp + 0x184], ecx */ ST32((uint32_t)(ebp + 0x184u), ecx);
  /* 668606 mov edi, ecx */ edi = ecx;
  /* 668608 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66860du); f_601580(c); RC_CHECKRET(0x66860du, 0x601580u, 0x66860du); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668608u); }
  /* 66860d mov esi, eax */ esi = eax;
  /* 66860f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668611 jne 0x668620 */ if (!zf) { goto L_668620; }
  /* 668613 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 668619 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66861b jmp 0x6686e0 */ goto L_6686e0;
L_668620:
  /* 668620 fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 668623 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668624 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x668629u); f_822160(c); RC_CHECKRET(0x668629u, 0x822160u, 0x668629u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x668624u); }
  /* 668629 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66862b mov bx, ax */ ebx = (ebx & 0xffff0000u) | (((uint32_t)((eax & 0xffffu)) & 0xffffu) << 0);
  /* 66862e or ebx, 0x80 */ { uint32_t a = ebx, b = 0x80u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 668634 test bl, 4 */ { uint32_t a = (ebx & 0xffu), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668637 jne 0x66863c */ if (!zf) { goto L_66863c; }
  /* 668639 or ebx, 8 */ { uint32_t a = ebx, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
L_66863c:
  /* 66863c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66863e mov ecx, esi */ ecx = esi;
  /* 668640 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668643u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x668640u); }
  /* 668643 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668645 je 0x668687 */ if (zf) { goto L_668687; }
  /* 668647 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66864a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66864b lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 66864f call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x668654u); f_421100(c); RC_CHECKRET(0x668654u, 0x421100u, 0x668654u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66864fu); }
  /* 668654 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 668656 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 66865b push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66865d movzx ecx, bx */ ecx = ((ebx & 0xffffu) & 0xffffffffu);
  /* 668660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668661 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 668664 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668665 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668666 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 668668 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 66866c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66866d mov ecx, esi */ ecx = esi;
  /* 66866f mov dword ptr [esp + 0x50], 0 */ ST32((uint32_t)(esp + 0x50u), 0x0u);
  /* 668677 mov dword ptr [esp + 0x2c], 1 */ ST32((uint32_t)(esp + 0x2cu), 0x1u);
  /* 66867f call dword ptr [edx + 0x230] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x230u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668685u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66867fu); }
  /* 668685 jmp 0x668693 */ goto L_668693;
L_668687:
  /* 668687 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66868f lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
L_668693:
  /* 668693 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 668695 test byte ptr [esp + 0x10], 1 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66869a mov dword ptr [esp + 0x3c], ecx */ ST32((uint32_t)(esp + 0x3cu), ecx);
  /* 66869e mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 6686a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6686a7 je 0x6686b2 */ if (zf) { goto L_6686b2; }
  /* 6686a9 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6686ad call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6686b2u); f_4015c0(c); RC_CHECKRET(0x6686b2u, 0x4015c0u, 0x6686b2u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6686adu); }
L_6686b2:
  /* 6686b2 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6686b6 call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x6686bbu); f_492450(c); RC_CHECKRET(0x6686bbu, 0x492450u, 0x6686bbu); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6686b6u); }
  /* 6686bb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6686bd je 0x6686d4 */ if (zf) { goto L_6686d4; }
  /* 6686bf lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6686c3 call 0x492440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x6686c8u); f_492440(c); RC_CHECKRET(0x6686c8u, 0x492440u, 0x6686c8u); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6686c3u); }
  /* 6686c8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6686ca push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6686cf mov ecx, eax */ ecx = eax;
  /* 6686d1 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6686d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6686d1u); }
L_6686d4:
  /* 6686d4 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 6686da mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6686de mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
L_6686e0:
  /* 6686e0 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 6686e6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6686ea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6686eb add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6686ee mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 6686f4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6686f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6686f7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6686f8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6686ff add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668702 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6685d0u); RC_RETCHK(esi, 0x6685d0u); RC_RETCHK(edi, 0x6685d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15367);
  /* 668710 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668715 mov esi, ecx */ esi = ecx;
  /* 668717 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66871b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66871c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66871d mov ecx, esi */ ecx = esi;
  /* 66871f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668724u); f_58ede0(c); RC_CHECKRET(0x668724u, 0x58ede0u, 0x668724u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668724 mov dword ptr [esi], 0x89aeb4 */ ST32((uint32_t)(esi), 0x89aeb4u);
  /* 66872a mov eax, esi */ eax = esi;
  /* 66872c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66872d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668710u); RC_RETCHK(ebp, 0x668710u); RC_RETCHK(esi, 0x668710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15368);
  /* 668730 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 668732 push 0x83d779 */ { uint32_t v = 0x83d779u; esp -= 4; ST32(esp, v); }
  /* 668737 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66873d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66873e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 668745 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668748 mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 66874f mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 668753 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668754 mov ebx, dword ptr [eax + 0x184] */ ebx = LD32((uint32_t)(eax + 0x184u));
  /* 66875a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66875b lea esi, [ebx - 0x14] */ esi = (uint32_t)(ebx + 0xffffffecu);
  /* 66875e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66875f mov ecx, esi */ ecx = esi;
  /* 668761 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 668767 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66876cu); f_601580(c); RC_CHECKRET(0x66876cu, 0x601580u, 0x66876cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668767u); }
  /* 66876c mov edi, eax */ edi = eax;
  /* 66876e test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668770 je 0x668871 */ if (zf) { goto L_668871; }
  /* 668776 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 66877a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66877c jne 0x66883d */ if (!zf) { goto L_66883d; }
  /* 668782 fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 668785 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 668786 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66878bu); f_822160(c); RC_CHECKRET(0x66878bu, 0x822160u, 0x66878bu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x668786u); }
  /* 66878b xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 66878d mov bp, ax */ ebp = (ebp & 0xffff0000u) | (((uint32_t)((eax & 0xffffu)) & 0xffffu) << 0);
  /* 668790 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 668792 mov ecx, edi */ ecx = edi;
  /* 668794 or ebp, 0x80 */ { uint32_t a = ebp, b = 0x80u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 66879a call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66879du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66879au); }
  /* 66879d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66879f je 0x6687e1 */ if (zf) { goto L_6687e1; }
  /* 6687a1 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 6687a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6687a5 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6687a9 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6687aeu); f_421100(c); RC_CHECKRET(0x6687aeu, 0x421100u, 0x6687aeu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6687a9u); }
  /* 6687ae mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6687b0 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6687b5 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6687b7 movzx ecx, bp */ ecx = ((ebp & 0xffffu) & 0xffffffffu);
  /* 6687ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6687bb mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6687be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6687bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6687c0 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 6687c2 lea eax, [esp + 0x50] */ eax = (uint32_t)(esp + 0x50u);
  /* 6687c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6687c7 mov ecx, edi */ ecx = edi;
  /* 6687c9 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 6687d1 mov dword ptr [esp + 0x2c], 1 */ ST32((uint32_t)(esp + 0x2cu), 0x1u);
  /* 6687d9 call dword ptr [edx + 0x230] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x230u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6687dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6687d9u); }
  /* 6687df jmp 0x6687ed */ goto L_6687ed;
L_6687e1:
  /* 6687e1 mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 6687e9 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
L_6687ed:
  /* 6687ed mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6687ef test byte ptr [esp + 0x10], 1 */ { uint32_t A = (uint32_t)(esp + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6687f4 mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 6687f6 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6687fe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6687ff je 0x66880a */ if (zf) { goto L_66880a; }
  /* 668801 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 668805 call 0x4015c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66880au); f_4015c0(c); RC_CHECKRET(0x66880au, 0x4015c0u, 0x66880au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x668805u); }
L_66880a:
  /* 66880a mov ecx, ebx */ ecx = ebx;
  /* 66880c call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x668811u); f_492450(c); RC_CHECKRET(0x668811u, 0x492450u, 0x668811u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66880cu); }
  /* 668811 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668813 je 0x668871 */ if (zf) { goto L_668871; }
  /* 668815 mov ecx, ebx */ ecx = ebx;
  /* 668817 call 0x492440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x66881cu); f_492440(c); RC_CHECKRET(0x66881cu, 0x492440u, 0x66881cu); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668817u); }
  /* 66881c mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 66881f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 668821 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668822 mov ecx, eax */ ecx = eax;
  /* 668824 call dword ptr [edx + 0x20] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668827u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x668824u); }
L_668827:
  /* 668827 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668828 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668829 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66882b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66882c mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 668830 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 668837 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66883a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668730u); RC_RETCHK(esi, 0x668730u); RC_RETCHK(edi, 0x668730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66883d:
  /* 66883d mov ecx, ebx */ ecx = ebx;
  /* 66883f call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x668844u); f_492450(c); RC_CHECKRET(0x668844u, 0x492450u, 0x668844u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66883fu); }
  /* 668844 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668846 je 0x66885a */ if (zf) { goto L_66885a; }
  /* 668848 mov ecx, ebx */ ecx = ebx;
  /* 66884a call 0x492440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4014)) { c->esp -= 4; ST32(c->esp, 0x66884fu); f_492440(c); RC_CHECKRET(0x66884fu, 0x492440u, 0x66884fu); } else rc_native(c, 0x492440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66884au); }
  /* 66884f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 668851 mov ecx, eax */ ecx = eax;
  /* 668853 call dword ptr [edx + 0x34] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x34u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668856u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x668853u); }
  /* 668856 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668858 je 0x668827 */ if (zf) { BARRIER; goto L_668827; }
L_66885a:
  /* 66885a mov ecx, ebx */ ecx = ebx;
  /* 66885c call 0x492450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4015)) { c->esp -= 4; ST32(c->esp, 0x668861u); f_492450(c); RC_CHECKRET(0x668861u, 0x492450u, 0x668861u); } else rc_native(c, 0x492450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66885cu); }
  /* 668861 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668863 je 0x668871 */ if (zf) { goto L_668871; }
  /* 668865 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 668867 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 668869 mov ecx, edi */ ecx = edi;
  /* 66886b call dword ptr [eax + 0x238] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x238u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668871u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66886bu); }
L_668871:
  /* 668871 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 668875 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668876 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668877 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668879 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66887a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 668881 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668884 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668730u); RC_RETCHK(esi, 0x668730u); RC_RETCHK(edi, 0x668730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15369);
  /* 668890 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668894 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668895 mov esi, ecx */ esi = ecx;
  /* 668897 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66889b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66889c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66889d mov ecx, esi */ ecx = esi;
  /* 66889f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6688a4u); f_58ede0(c); RC_CHECKRET(0x6688a4u, 0x58ede0u, 0x6688a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6688a4 mov dword ptr [esi], 0x89aebc */ ST32((uint32_t)(esi), 0x89aebcu);
  /* 6688aa mov eax, esi */ eax = esi;
  /* 6688ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6688ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668890u); RC_RETCHK(ebp, 0x668890u); RC_RETCHK(esi, 0x668890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6688b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15370);
  /* 6688b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6688b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6688ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6688bb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6688be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6688bf mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6688c5 mov edi, ecx */ edi = ecx;
  /* 6688c7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6688ccu); f_601580(c); RC_CHECKRET(0x6688ccu, 0x601580u, 0x6688ccu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6688c7u); }
  /* 6688cc mov esi, eax */ esi = eax;
  /* 6688ce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6688d0 je 0x6688e7 */ if (zf) { goto L_6688e7; }
  /* 6688d2 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6688d5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6688d6 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 6688d8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6688ddu); f_822160(c); RC_CHECKRET(0x6688ddu, 0x822160u, 0x6688ddu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6688d8u); }
  /* 6688dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6688de mov ecx, esi */ ecx = esi;
  /* 6688e0 call dword ptr [ebx + 0x238] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx + 0x238u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6688e6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6688e0u); }
  /* 6688e6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6688e7:
  /* 6688e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6688e8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6688ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6688eb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x6688b0u); RC_RETCHK(esi, 0x6688b0u); RC_RETCHK(edi, 0x6688b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6688f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15371);
  /* 6688f0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6688f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6688f5 mov esi, ecx */ esi = ecx;
  /* 6688f7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6688fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6688fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6688fd mov ecx, esi */ ecx = esi;
  /* 6688ff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668904u); f_58ede0(c); RC_CHECKRET(0x668904u, 0x58ede0u, 0x668904u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668904 mov dword ptr [esi], 0x89aec4 */ ST32((uint32_t)(esi), 0x89aec4u);
  /* 66890a mov eax, esi */ eax = esi;
  /* 66890c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66890d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6688f0u); RC_RETCHK(ebp, 0x6688f0u); RC_RETCHK(esi, 0x6688f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668910(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15372);
  /* 668910 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668911 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 668915 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66891b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66891e mov ecx, edx */ ecx = edx;
  /* 668920 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 668926 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66892bu); f_601580(c); RC_CHECKRET(0x66892bu, 0x601580u, 0x66892bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x668926u); }
  /* 66892b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66892d mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 668935 je 0x668952 */ if (zf) { goto L_668952; }
  /* 668937 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 668939 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 66893b mov ecx, eax */ ecx = eax;
  /* 66893d call dword ptr [edx + 0x234] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x234u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668943u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66893du); }
  /* 668943 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 668946 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66894a fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66894e fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_668952:
  /* 668952 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 668958 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 66895c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66895e add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668965 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668967 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668968 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668910u); RC_RETCHK(ebp, 0x668910u); RC_RETCHK(esi, 0x668910u); RC_RETCHK(edi, 0x668910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_668970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15373);
  /* 668970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668975 mov esi, ecx */ esi = ecx;
  /* 668977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66897b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66897c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66897d mov ecx, esi */ ecx = esi;
  /* 66897f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668984u); f_58ede0(c); RC_CHECKRET(0x668984u, 0x58ede0u, 0x668984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668984 mov dword ptr [esi], 0x89aecc */ ST32((uint32_t)(esi), 0x89aeccu);
  /* 66898a mov eax, esi */ eax = esi;
  /* 66898c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66898d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668970u); RC_RETCHK(ebp, 0x668970u); RC_RETCHK(esi, 0x668970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668990(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15374);
  /* 668990 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668991 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668992 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 668996 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66899c add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66899f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6689a0 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6689a6 mov ebx, ecx */ ebx = ecx;
  /* 6689a8 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6689adu); f_601580(c); RC_CHECKRET(0x6689adu, 0x601580u, 0x6689adu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6689a8u); }
  /* 6689ad mov edi, eax */ edi = eax;
  /* 6689af test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6689b1 mov dword ptr [esp + 0x10], 0x3f800000 */ ST32((uint32_t)(esp + 0x10u), 0x3f800000u);
  /* 6689b9 je 0x6689df */ if (zf) { goto L_6689df; }
  /* 6689bb fld dword ptr [ebx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 6689be push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6689bf mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 6689c1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6689c6u); f_822160(c); RC_CHECKRET(0x6689c6u, 0x822160u, 0x6689c6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6689c1u); }
  /* 6689c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6689c7 mov ecx, edi */ ecx = edi;
  /* 6689c9 call dword ptr [ebp + 0x234] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebp + 0x234u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6689cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6689c9u); }
  /* 6689cf movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 6689d2 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6689d6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6689d7 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 6689db fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
L_6689df:
  /* 6689df mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6689e5 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6689e9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6689eb mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6689f1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6689f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6689f5 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 6689fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6689fc mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6689fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6689ff ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668990u); RC_RETCHK(esi, 0x668990u); RC_RETCHK(edi, 0x668990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668a10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15375);
  /* 668a10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668a11 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 668a17 mov edx, dword ptr [ecx + 0x230] */ edx = LD32((uint32_t)(ecx + 0x230u));
  /* 668a1d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 668a1f test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668a21 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 668a24 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 668a27 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 668a2a mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668a2e mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 668a34 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 668a37 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 668a3a mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 668a3c add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668a43 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668a45 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 668a46 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668a10u); RC_RETCHK(ebp, 0x668a10u); RC_RETCHK(esi, 0x668a10u); RC_RETCHK(edi, 0x668a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_668a50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15376);
  /* 668a50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668a51 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 668a56 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 668a5c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668a5e jne 0x668a65 */ if (!zf) { goto L_668a65; }
  /* 668a60 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 668a63 jmp 0x668a74 */ goto L_668a74;
L_668a65:
  /* 668a65 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 668a6b mov edx, dword ptr [ecx + 0x420] */ edx = LD32((uint32_t)(ecx + 0x420u));
  /* 668a71 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  goto L_668a74;
L_668a74:
  /* 668a74 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 668a77 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668a7b mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668a81 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 668a84 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 668a87 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 668a89 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668a90 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668a92 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 668a93 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668a50u); RC_RETCHK(ebp, 0x668a50u); RC_RETCHK(esi, 0x668a50u); RC_RETCHK(edi, 0x668a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_668aa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15377);
  /* 668aa0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668aa1 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 668aa6 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 668aac test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668aae je 0x668abc */ if (zf) { goto L_668abc; }
  /* 668ab0 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 668ab6 mov eax, dword ptr [ecx + 0x420] */ eax = LD32((uint32_t)(ecx + 0x420u));
L_668abc:
  /* 668abc xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 668abe cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668ac1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668ac5 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668acb sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 668ace mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 668ad1 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 668ad4 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 668ad7 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 668ada mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 668adc add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668ae3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668ae5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 668ae6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668aa0u); RC_RETCHK(ebp, 0x668aa0u); RC_RETCHK(esi, 0x668aa0u); RC_RETCHK(edi, 0x668aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_668af0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15378);
  /* 668af0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668af1 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 668af6 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 668afc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668afe je 0x668b0c */ if (zf) { goto L_668b0c; }
  /* 668b00 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 668b06 mov eax, dword ptr [ecx + 0x420] */ eax = LD32((uint32_t)(ecx + 0x420u));
L_668b0c:
  /* 668b0c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 668b0e cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668b11 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668b15 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668b1b sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 668b1e mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 668b21 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 668b24 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 668b27 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 668b2a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 668b2c add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668b33 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668b35 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 668b36 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668af0u); RC_RETCHK(ebp, 0x668af0u); RC_RETCHK(esi, 0x668af0u); RC_RETCHK(edi, 0x668af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_668b40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15379);
  /* 668b40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668b41 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 668b46 mov eax, dword ptr [eax + 0x230] */ eax = LD32((uint32_t)(eax + 0x230u));
  /* 668b4c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668b4e je 0x668b5c */ if (zf) { goto L_668b5c; }
  /* 668b50 mov ecx, dword ptr [eax + 0x8c] */ ecx = LD32((uint32_t)(eax + 0x8cu));
  /* 668b56 mov eax, dword ptr [ecx + 0x420] */ eax = LD32((uint32_t)(ecx + 0x420u));
L_668b5c:
  /* 668b5c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 668b5e cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668b61 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668b65 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668b6b sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 668b6e mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 668b71 fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 668b74 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 668b77 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 668b7a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 668b7c add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668b83 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668b85 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 668b86 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668b40u); RC_RETCHK(ebp, 0x668b40u); RC_RETCHK(esi, 0x668b40u); RC_RETCHK(edi, 0x668b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_668b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15380);
  /* 668b90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668b91 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 668b95 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668b96 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 668b9c add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 668b9f mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 668ba5 mov eax, edi */ eax = edi;
  /* 668ba7 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 668ba9 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 668bab push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668bac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668bad push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668bae lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 668bb2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x668bb7u); f_547a00(c); RC_CHECKRET(0x668bb7u, 0x547a00u, 0x668bb7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 668bb7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668bb9 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 668bbd push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 668bbf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668bc0 call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x668bc5u); f_4dc300(c); RC_CHECKRET(0x668bc5u, 0x4dc300u, 0x668bc5u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 668bc5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668bc8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668bca je 0x668bcf */ if (zf) { goto L_668bcf; }
  /* 668bcc mov edi, dword ptr [eax + 0x1c] */ edi = LD32((uint32_t)(eax + 0x1cu));
L_668bcf:
  /* 668bcf mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 668bd5 mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 668bd7 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668bde pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668bdf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668be1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668be2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x668b90u); RC_RETCHK(edi, 0x668b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15381);
  /* 668bf0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668bf1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 668bf5 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 668bfb add eax, -4 */ { uint32_t a = eax, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 668bfe mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 668c04 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 668c06 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668c08 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668c09 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668c0b lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 668c0f call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x668c14u); f_547a00(c); RC_CHECKRET(0x668c14u, 0x547a00u, 0x668c14u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 668c14 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668c16 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 668c1a push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 668c1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668c1d call 0x4dc300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(6523)) { c->esp -= 4; ST32(c->esp, 0x668c22u); f_4dc300(c); RC_CHECKRET(0x668c22u, 0x4dc300u, 0x668c22u); } else rc_native(c, 0x4dc300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 668c22 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668c25 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668c27 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 668c2f jne 0x668c39 */ if (!zf) { goto L_668c39; }
  /* 668c31 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_668c39:
  /* 668c39 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 668c3f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668c43 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 668c45 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668c4c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668c4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668c4f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x668bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15382);
  /* 668c60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 668c62 push 0x83dc70 */ { uint32_t v = 0x83dc70u; esp -= 4; ST32(esp, v); }
  /* 668c67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 668c6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668c6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 668c75 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668c78 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668c79 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668c7a mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 668c7e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 668c7f mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 668c85 add edi, -8 */ { uint32_t a = edi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 668c88 mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 668c8e mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 668c90 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668c92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668c93 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 668c97 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668c98 call 0x4217b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(760)) { c->esp -= 4; ST32(c->esp, 0x668c9du); f_4217b0(c); RC_CHECKRET(0x668c9du, 0x4217b0u, 0x668c9du); } else rc_native(c, 0x4217b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 668c9d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668ca0 push 0x80000 */ { uint32_t v = 0x80000u; esp -= 4; ST32(esp, v); }
  /* 668ca5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668ca6 mov edx, esp */ edx = esp;
  /* 668ca8 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 668cac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 668cad lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 668cb1 call 0x501e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6987)) { c->esp -= 4; ST32(c->esp, 0x668cb6u); fi_501e80(c); RC_CHECKRET(0x668cb6u, 0x501e80u, 0x668cb6u); } else rc_native(c, 0x501e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 668cb6 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 668cbc add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668cbf call 0x5e0d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(12379)) { c->esp -= 4; ST32(c->esp, 0x668cc4u); f_5e0d40(c); RC_CHECKRET(0x668cc4u, 0x5e0d40u, 0x668cc4u); } else rc_native(c, 0x5e0d40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 668cc4 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 668cca mov ebx, eax */ ebx = eax;
  /* 668ccc mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 668ccf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668cd0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668cd1 add ecx, 0x74 */ { uint32_t a = ecx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668cd4 call 0x5dbbc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(12268)) { c->esp -= 4; ST32(c->esp, 0x668cd9u); f_5dbbc0(c); RC_CHECKRET(0x668cd9u, 0x5dbbc0u, 0x668cd9u); } else rc_native(c, 0x5dbbc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668cd9 mov ebx, dword ptr [ebx + 0x1c] */ ebx = LD32((uint32_t)(ebx + 0x1cu));
  /* 668cdc push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 668ce1 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 668ce5 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x668ceau); f_421100(c); RC_CHECKRET(0x668ceau, 0x421100u, 0x668ceau); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668cea mov eax, dword ptr [esi + 0x188] */ eax = LD32((uint32_t)(esi + 0x188u));
  /* 668cf0 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 668cf3 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 668cf5 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 668cf8 mov edx, dword ptr [0x937b80] */ edx = LD32((uint32_t)(0x937b80u));
  /* 668cfe lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 668d02 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668d03 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 668d04 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 668d05 mov ecx, eax */ ecx = eax;
  /* 668d07 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 668d0f call 0x5a34b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11101)) { c->esp -= 4; ST32(c->esp, 0x668d14u); f_5a34b0(c); RC_CHECKRET(0x668d14u, 0x5a34b0u, 0x668d14u); } else rc_native(c, 0x5a34b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 668d14 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668d16 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 668d1a mov dword ptr [esp + 0x30], 1 */ ST32((uint32_t)(esp + 0x30u), 0x1u);
  /* 668d22 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x668d27u); f_4209c0(c); RC_CHECKRET(0x668d27u, 0x4209c0u, 0x668d27u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 668d27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668d29 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 668d2d mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 668d35 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x668d3au); fi_41f890(c); RC_CHECKRET(0x668d3au, 0x41f890u, 0x668d3au); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 668d3a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 668d40 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 668d44 mov dword ptr [eax], ebx */ ST32((uint32_t)(eax), ebx);
  /* 668d46 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 668d4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 668d4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668d4f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668d51 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 668d58 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 668d59 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 668d5c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668c60u); RC_RETCHK(esi, 0x668c60u); RC_RETCHK(edi, 0x668c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15383);
  /* 668d60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668d64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668d65 mov esi, ecx */ esi = ecx;
  /* 668d67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668d6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668d6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668d6d mov ecx, esi */ ecx = esi;
  /* 668d6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668d74u); f_58ede0(c); RC_CHECKRET(0x668d74u, 0x58ede0u, 0x668d74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668d74 mov dword ptr [esi], 0x89af44 */ ST32((uint32_t)(esi), 0x89af44u);
  /* 668d7a mov eax, esi */ eax = esi;
  /* 668d7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668d7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668d60u); RC_RETCHK(ebp, 0x668d60u); RC_RETCHK(esi, 0x668d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15384);
  /* 668d80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668d84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668d85 mov esi, ecx */ esi = ecx;
  /* 668d87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668d8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668d8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668d8d mov ecx, esi */ ecx = esi;
  /* 668d8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668d94u); f_58ede0(c); RC_CHECKRET(0x668d94u, 0x58ede0u, 0x668d94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668d94 mov dword ptr [esi], 0x89af4c */ ST32((uint32_t)(esi), 0x89af4cu);
  /* 668d9a mov eax, esi */ eax = esi;
  /* 668d9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668d9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668d80u); RC_RETCHK(ebp, 0x668d80u); RC_RETCHK(esi, 0x668d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15385);
  /* 668da0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668da4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668da5 mov esi, ecx */ esi = ecx;
  /* 668da7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668dab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668dac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668dad mov ecx, esi */ ecx = esi;
  /* 668daf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668db4u); f_58ede0(c); RC_CHECKRET(0x668db4u, 0x58ede0u, 0x668db4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668db4 mov dword ptr [esi], 0x89af54 */ ST32((uint32_t)(esi), 0x89af54u);
  /* 668dba mov eax, esi */ eax = esi;
  /* 668dbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668dbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668da0u); RC_RETCHK(ebp, 0x668da0u); RC_RETCHK(esi, 0x668da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15386);
  /* 668dc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668dc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668dc5 mov esi, ecx */ esi = ecx;
  /* 668dc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668dcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668dcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668dcd mov ecx, esi */ ecx = esi;
  /* 668dcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668dd4u); f_58ede0(c); RC_CHECKRET(0x668dd4u, 0x58ede0u, 0x668dd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668dd4 mov dword ptr [esi], 0x89af5c */ ST32((uint32_t)(esi), 0x89af5cu);
  /* 668dda mov eax, esi */ eax = esi;
  /* 668ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668dc0u); RC_RETCHK(ebp, 0x668dc0u); RC_RETCHK(esi, 0x668dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15387);
  /* 668de0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668de5 mov esi, ecx */ esi = ecx;
  /* 668de7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668ded mov ecx, esi */ ecx = esi;
  /* 668def call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668df4u); f_58ede0(c); RC_CHECKRET(0x668df4u, 0x58ede0u, 0x668df4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668df4 mov dword ptr [esi], 0x89af64 */ ST32((uint32_t)(esi), 0x89af64u);
  /* 668dfa mov eax, esi */ eax = esi;
  /* 668dfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668dfd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668de0u); RC_RETCHK(ebp, 0x668de0u); RC_RETCHK(esi, 0x668de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15388);
  /* 668e00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668e04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668e05 mov esi, ecx */ esi = ecx;
  /* 668e07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668e0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668e0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668e0d mov ecx, esi */ ecx = esi;
  /* 668e0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668e14u); f_58ede0(c); RC_CHECKRET(0x668e14u, 0x58ede0u, 0x668e14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668e14 mov dword ptr [esi], 0x89af6c */ ST32((uint32_t)(esi), 0x89af6cu);
  /* 668e1a mov eax, esi */ eax = esi;
  /* 668e1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668e1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668e00u); RC_RETCHK(ebp, 0x668e00u); RC_RETCHK(esi, 0x668e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15389);
  /* 668e20 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668e25 mov esi, ecx */ esi = ecx;
  /* 668e27 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668e2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668e2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668e2d mov ecx, esi */ ecx = esi;
  /* 668e2f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668e34u); f_58ede0(c); RC_CHECKRET(0x668e34u, 0x58ede0u, 0x668e34u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668e34 mov dword ptr [esi], 0x89af74 */ ST32((uint32_t)(esi), 0x89af74u);
  /* 668e3a mov eax, esi */ eax = esi;
  /* 668e3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668e3d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668e20u); RC_RETCHK(ebp, 0x668e20u); RC_RETCHK(esi, 0x668e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15390);
  /* 668e40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 668e44 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668e4a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668e4d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668e4e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 668e54 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x668e59u); f_601580(c); RC_CHECKRET(0x668e59u, 0x601580u, 0x668e59u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668e59 mov esi, eax */ esi = eax;
  /* 668e5b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668e5d je 0x668e73 */ if (zf) { goto L_668e73; }
  /* 668e5f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 668e61 mov ecx, esi */ ecx = esi;
  /* 668e63 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668e66u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 668e66 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668e68 je 0x668e73 */ if (zf) { goto L_668e73; }
  /* 668e6a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668e6c mov ecx, esi */ ecx = esi;
  /* 668e6e call 0x4ef560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6764)) { c->esp -= 4; ST32(c->esp, 0x668e73u); f_4ef560(c); RC_CHECKRET(0x668e73u, 0x4ef560u, 0x668e73u); } else rc_native(c, 0x4ef560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_668e73:
  /* 668e73 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668e75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668e76 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668e40u); RC_RETCHK(ebp, 0x668e40u); RC_RETCHK(esi, 0x668e40u); RC_RETCHK(edi, 0x668e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_668e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15391);
  /* 668e80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668e84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668e85 mov esi, ecx */ esi = ecx;
  /* 668e87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668e8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668e8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668e8d mov ecx, esi */ ecx = esi;
  /* 668e8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668e94u); f_58ede0(c); RC_CHECKRET(0x668e94u, 0x58ede0u, 0x668e94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668e94 mov dword ptr [esi], 0x89af7c */ ST32((uint32_t)(esi), 0x89af7cu);
  /* 668e9a mov eax, esi */ eax = esi;
  /* 668e9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668e9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668e80u); RC_RETCHK(ebp, 0x668e80u); RC_RETCHK(esi, 0x668e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15392);
  /* 668ea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 668ea4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668eaa add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668ead push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668eae mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 668eb4 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x668eb9u); f_601580(c); RC_CHECKRET(0x668eb9u, 0x601580u, 0x668eb9u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668eb9 mov esi, eax */ esi = eax;
  /* 668ebb test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668ebd je 0x668ee1 */ if (zf) { goto L_668ee1; }
  /* 668ebf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 668ec1 mov ecx, esi */ ecx = esi;
  /* 668ec3 call dword ptr [eax + 0x60] */ { uint32_t t = LD32((uint32_t)(eax + 0x60u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668ec6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 668ec6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668ec8 je 0x668ee1 */ if (zf) { goto L_668ee1; }
  /* 668eca mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 668ecd shr ecx, 0x1e */ { uint32_t a = ecx, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 668ed0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668ed3 jne 0x668ee1 */ if (!zf) { goto L_668ee1; }
  /* 668ed5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 668ed7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668ed9 mov ecx, esi */ ecx = esi;
  /* 668edb call dword ptr [edx + 0x1b8] */ { uint32_t t = LD32((uint32_t)(edx + 0x1b8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668ee1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_668ee1:
  /* 668ee1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668ee3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668ee4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668ea0u); RC_RETCHK(ebp, 0x668ea0u); RC_RETCHK(esi, 0x668ea0u); RC_RETCHK(edi, 0x668ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_668ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15393);
  /* 668ef0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668ef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668ef5 mov esi, ecx */ esi = ecx;
  /* 668ef7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668efb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668efc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668efd mov ecx, esi */ ecx = esi;
  /* 668eff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668f04u); f_58ede0(c); RC_CHECKRET(0x668f04u, 0x58ede0u, 0x668f04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668f04 mov dword ptr [esi], 0x89af84 */ ST32((uint32_t)(esi), 0x89af84u);
  /* 668f0a mov eax, esi */ eax = esi;
  /* 668f0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668f0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668ef0u); RC_RETCHK(ebp, 0x668ef0u); RC_RETCHK(esi, 0x668ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15394);
  /* 668f10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 668f14 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668f1a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668f1d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668f1e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 668f24 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x668f29u); f_601580(c); RC_CHECKRET(0x668f29u, 0x601580u, 0x668f29u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668f29 mov esi, eax */ esi = eax;
  /* 668f2b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668f2d je 0x668f48 */ if (zf) { goto L_668f48; }
  /* 668f2f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 668f31 mov ecx, esi */ ecx = esi;
  /* 668f33 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668f36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 668f36 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668f38 je 0x668f48 */ if (zf) { goto L_668f48; }
  /* 668f3a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 668f3c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668f3e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 668f40 mov ecx, esi */ ecx = esi;
  /* 668f42 call dword ptr [edx + 0x1f0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668f48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_668f48:
  /* 668f48 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668f4a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668f4b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668f10u); RC_RETCHK(ebp, 0x668f10u); RC_RETCHK(esi, 0x668f10u); RC_RETCHK(edi, 0x668f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_668f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15395);
  /* 668f50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668f54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668f55 mov esi, ecx */ esi = ecx;
  /* 668f57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668f5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668f5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668f5d mov ecx, esi */ ecx = esi;
  /* 668f5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668f64u); f_58ede0(c); RC_CHECKRET(0x668f64u, 0x58ede0u, 0x668f64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668f64 mov dword ptr [esi], 0x89af8c */ ST32((uint32_t)(esi), 0x89af8cu);
  /* 668f6a mov eax, esi */ eax = esi;
  /* 668f6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668f6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668f50u); RC_RETCHK(ebp, 0x668f50u); RC_RETCHK(esi, 0x668f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15396);
  /* 668f70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 668f74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 668f7a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 668f7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668f7e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 668f84 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x668f89u); f_601580(c); RC_CHECKRET(0x668f89u, 0x601580u, 0x668f89u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 668f89 mov esi, eax */ esi = eax;
  /* 668f8b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 668f8d je 0x668fa8 */ if (zf) { goto L_668fa8; }
  /* 668f8f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 668f91 mov ecx, esi */ ecx = esi;
  /* 668f93 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668f96u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 668f96 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 668f98 je 0x668fa8 */ if (zf) { goto L_668fa8; }
  /* 668f9a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 668f9c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668f9e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 668fa0 mov ecx, esi */ ecx = esi;
  /* 668fa2 call dword ptr [edx + 0x1f0] */ { uint32_t t = LD32((uint32_t)(edx + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x668fa8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_668fa8:
  /* 668fa8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 668faa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668fab ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668f70u); RC_RETCHK(ebp, 0x668f70u); RC_RETCHK(esi, 0x668f70u); RC_RETCHK(edi, 0x668f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_668fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15397);
  /* 668fb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668fb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668fb5 mov esi, ecx */ esi = ecx;
  /* 668fb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668fbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668fbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668fbd mov ecx, esi */ ecx = esi;
  /* 668fbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668fc4u); f_58ede0(c); RC_CHECKRET(0x668fc4u, 0x58ede0u, 0x668fc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668fc4 mov dword ptr [esi], 0x89af94 */ ST32((uint32_t)(esi), 0x89af94u);
  /* 668fca mov eax, esi */ eax = esi;
  /* 668fcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668fcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668fb0u); RC_RETCHK(ebp, 0x668fb0u); RC_RETCHK(esi, 0x668fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15398);
  /* 668fd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668fd5 mov esi, ecx */ esi = ecx;
  /* 668fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668fdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668fdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668fdd mov ecx, esi */ ecx = esi;
  /* 668fdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x668fe4u); f_58ede0(c); RC_CHECKRET(0x668fe4u, 0x58ede0u, 0x668fe4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 668fe4 mov dword ptr [esi], 0x89af9c */ ST32((uint32_t)(esi), 0x89af9cu);
  /* 668fea mov eax, esi */ eax = esi;
  /* 668fec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 668fed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668fd0u); RC_RETCHK(ebp, 0x668fd0u); RC_RETCHK(esi, 0x668fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_668ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15399);
  /* 668ff0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 668ff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 668ff5 mov esi, ecx */ esi = ecx;
  /* 668ff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 668ffb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 668ffc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 668ffd mov ecx, esi */ ecx = esi;
  /* 668fff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x669004u); f_58ede0(c); RC_CHECKRET(0x669004u, 0x58ede0u, 0x669004u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 669004 mov dword ptr [esi], 0x89afa4 */ ST32((uint32_t)(esi), 0x89afa4u);
  /* 66900a mov eax, esi */ eax = esi;
  /* 66900c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66900d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x668ff0u); RC_RETCHK(ebp, 0x668ff0u); RC_RETCHK(esi, 0x668ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

