#include "recomp.h"
#include "leaves.h"

void f_746370(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22220);
  /* 746370 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746371 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746372 mov esi, ecx */ esi = ecx;
  /* 746374 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 746377 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746379 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74637a je 0x746388 */ if (zf) { goto L_746388; }
  /* 74637c mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 746380 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 746382 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746383 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746384 call dword ptr [eax] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746386u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x746384u); }
  /* 746386 jmp 0x74639a */ goto L_74639a;
L_746388:
  /* 746388 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 74638a fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 74638d fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 746390 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 746394 fadd dword ptr [esi + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 746397 fstp dword ptr [esi + 0x14] */ STF32((uint32_t)(esi + 0x14u), s0); ;
L_74639a:
  /* 74639a mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 74639d test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74639f mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 7463a3 je 0x7463e0 */ if (zf) { goto L_7463e0; }
  /* 7463a5 fld dword ptr [esi + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x14u)));
  /* 7463a8 fcomp dword ptr [esi + 8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x8u))); ;
  /* 7463ab fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7463ad test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7463b0 jne 0x7463e0 */ if (!zf) { goto L_7463e0; }
  /* 7463b2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7463b3 mov ebx, dword ptr [esi + 0x24] */ ebx = LD32((uint32_t)(esi + 0x24u));
  /* 7463b6 mov dword ptr [esi + 0xc], 0 */ ST32((uint32_t)(esi + 0xcu), 0x0u);
  /* 7463bd mov dword ptr [esi + 0x24], 2 */ ST32((uint32_t)(esi + 0x24u), 0x2u);
  /* 7463c4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 7463c6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7463c7 mov ecx, edi */ ecx = edi;
  /* 7463c9 call dword ptr [edx] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7463cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7463c9u); }
  /* 7463cb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7463cd jne 0x7463d8 */ if (!zf) { goto L_7463d8; }
  /* 7463cf cmp dword ptr [esi + 0x24], 2 */ { uint32_t A = (uint32_t)(esi + 0x24u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7463d3 jne 0x7463d8 */ if (!zf) { goto L_7463d8; }
  /* 7463d5 mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
L_7463d8:
  /* 7463d8 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7463da mov ecx, edi */ ecx = edi;
  /* 7463dc call dword ptr [eax + 8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7463dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7463dcu); }
  /* 7463df pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_7463e0:
  /* 7463e0 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 7463e3 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7463e6 je 0x746433 */ if (zf) { goto L_746433; }
  /* 7463e8 sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7463eb je 0x7463f8 */ if (zf) { goto L_7463f8; }
  /* 7463ed dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7463ee je 0x746411 */ if (zf) { goto L_746411; }
  /* 7463f0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7463f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7463f2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 7463f4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7463f5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x746370u); RC_RETCHK(esi, 0x746370u); RC_RETCHK(edi, 0x746370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7463f8:
  /* 7463f8 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7463fe fld dword ptr [esi + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x38u)));
  /* 746401 fucompp  */ FCMP(s1, s0); ; ;
  /* 746403 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 746405 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746408 jnp 0x74642b */ if (!pf) { goto L_74642b; }
  /* 74640a mov dword ptr [esi + 0x24], 3 */ ST32((uint32_t)(esi + 0x24u), 0x3u);
L_746411:
  /* 746411 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 746415 fmul dword ptr [esi + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 746418 fsubr dword ptr [esi + 0x1c] */ s0 = (rc_ff)LDF32((uint32_t)(esi + 0x1cu)) - s0;
  /* 74641b fst dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0);
  /* 74641e fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 746424 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 746426 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746429 jp 0x746470 */ if (pf) { goto L_746470; }
L_74642b:
  /* 74642b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74642c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74642d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 74642f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746430 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x746370u); RC_RETCHK(esi, 0x746370u); RC_RETCHK(edi, 0x746370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746433:
  /* 746433 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 746437 fmul dword ptr [esi + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 74643a fadd dword ptr [esi + 0x1c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x1cu));
  /* 74643d fst dword ptr [esi + 0x1c] */ STF32((uint32_t)(esi + 0x1cu), s0);
  /* 746440 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 746446 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 746448 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74644b jne 0x746470 */ if (!zf) { goto L_746470; }
  /* 74644d mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 746450 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746453 je 0x74645a */ if (zf) { goto L_74645a; }
  /* 746455 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746458 jne 0x746462 */ if (!zf) { goto L_746462; }
L_74645a:
  /* 74645a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74645b mov ecx, ebp */ ecx = ebp;
  /* 74645d call 0x745820 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22194)) { c->esp -= 4; ST32(c->esp, 0x746462u); f_745820(c); RC_CHECKRET(0x746462u, 0x745820u, 0x746462u); } else rc_native(c, 0x745820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x74645du); }
L_746462:
  /* 746462 mov dword ptr [esi + 0x1c], 0x3f800000 */ ST32((uint32_t)(esi + 0x1cu), 0x3f800000u);
  /* 746469 mov dword ptr [esi + 0x24], 1 */ ST32((uint32_t)(esi + 0x24u), 0x1u);
L_746470:
  /* 746470 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746471 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746472 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 746474 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746475 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x746370u); RC_RETCHK(esi, 0x746370u); RC_RETCHK(edi, 0x746370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22221);
  /* 746480 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746481 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746482 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746483 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 746487 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 746489 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74648b cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74648d mov ebp, ecx */ ebp = ecx;
  /* 74648f je 0x74652c */ if (zf) { goto L_74652c; }
  /* 746495 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746496 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 74649a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74649b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74649c call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x7464a1u); f_746480(c); RC_CHECKRET(0x7464a1u, 0x746480u, 0x7464a1u); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7464a1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7464a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7464a4 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7464a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7464a8 mov ecx, ebp */ ecx = ebp;
  /* 7464aa call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x7464afu); f_746480(c); RC_CHECKRET(0x7464afu, 0x746480u, 0x7464afu); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7464af cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7464b1 je 0x7464e5 */ if (zf) { goto L_7464e5; }
  /* 7464b3 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 7464b5 mov esi, dword ptr [ecx + 0xc] */ esi = LD32((uint32_t)(ecx + 0xcu));
  /* 7464b8 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7464ba je 0x7464e5 */ if (zf) { goto L_7464e5; }
  /* 7464bc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7464bf cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7464c1 je 0x7464cc */ if (zf) { goto L_7464cc; }
  /* 7464c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7464c4 call 0x736e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21922)) { c->esp -= 4; ST32(c->esp, 0x7464c9u); f_736e80(c); RC_CHECKRET(0x7464c9u, 0x736e80u, 0x7464c9u); } else rc_native(c, 0x736e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 7464c9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7464cc:
  /* 7464cc mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7464cf cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7464d1 je 0x7464dc */ if (zf) { goto L_7464dc; }
  /* 7464d3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7464d4 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7464d9u); f_82207c(c); RC_CHECKRET(0x7464d9u, 0x82207cu, 0x7464d9u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7464d9;
L_7464dc:
  /* 7464dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7464dd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7464e2u); f_82207c(c); RC_CHECKRET(0x7464e2u, 0x82207cu, 0x7464e2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7464e2;
L_7464e5:
  /* 7464e5 mov esi, dword ptr [edi] */ esi = LD32((uint32_t)(edi));
  /* 7464e7 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7464e9 je 0x746526 */ if (zf) { goto L_746526; }
  /* 7464eb mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 7464ee mov dword ptr [esi + 4], ebx */ ST32((uint32_t)(esi + 0x4u), ebx);
  /* 7464f1 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 7464f3 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 7464f6 mov byte ptr [esi + 0x10], bl */ ST8((uint32_t)(esi + 0x10u), (ebx & 0xffu));
  /* 7464f9 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x7464feu); fi_439820(c); RC_CHECKRET(0x7464feu, 0x439820u, 0x7464feu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7464fe cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746501 jae 0x74651c */ if (!cf) { goto L_74651c; }
  /* 746503 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746504 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x746509u); f_82207c(c); RC_CHECKRET(0x746509u, 0x82207cu, 0x746509u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_746509;
L_74651c:
  /* 74651c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74651d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74651e call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x746523u); f_59dca0(c); RC_CHECKRET(0x746523u, 0x59dca0u, 0x746523u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746523 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_746526:
  /* 746526 mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 746528 dec dword ptr [ebp + 4] */ { uint32_t A = (uint32_t)(ebp + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 74652b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_74652c:
  /* 74652c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74652d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74652e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74652f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x746480u); RC_RETCHK(ebp, 0x746480u); RC_RETCHK(edi, 0x746480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7464d9:
  /* 7464d9 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7464dc;
L_7464e2:
  /* 7464e2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7464e5;
L_746509:
  /* 746509 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74650c mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 74650e mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 746511 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746512 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746513 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746514 mov dword ptr [ebp + 4], eax */ ST32((uint32_t)(ebp + 0x4u), eax);
  /* 746517 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746518 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746519 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x746480u); RC_RETCHK(ebp, 0x746480u); RC_RETCHK(edi, 0x746480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22222);
  /* 746540 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746541 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 746545 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746546 mov esi, ecx */ esi = ecx;
  /* 746548 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74654b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74654d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 74654f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746550 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 746554 jne 0x74655a */ if (!zf) { goto L_74655a; }
  /* 746556 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746558 jmp 0x746562 */ goto L_746562;
L_74655a:
  /* 74655a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 74655d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74655f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_746562:
  /* 746562 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 746566 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746568 je 0x74671c */ if (zf) { goto L_74671c; }
  /* 74656e test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746570 jne 0x746576 */ if (!zf) { goto L_746576; }
  /* 746572 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746574 jmp 0x74657e */ goto L_74657e;
L_746576:
  /* 746576 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746579 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74657b sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_74657e:
  /* 74657e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74657f mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 746584 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746586 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746588 jae 0x746591 */ if (!cf) { goto L_746591; }
  /* 74658a mov ecx, esi */ ecx = esi;
  /* 74658c call 0x7432a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22098)) { c->esp -= 4; ST32(c->esp, 0x746591u); f_7432a0(c); RC_CHECKRET(0x746591u, 0x7432a0u, 0x746591u); } else rc_native(c, 0x7432a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_746591:
  /* 746591 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746593 jne 0x746599 */ if (!zf) { goto L_746599; }
  /* 746595 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746597 jmp 0x7465a1 */ goto L_7465a1;
L_746599:
  /* 746599 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 74659c sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74659e sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_7465a1:
  /* 7465a1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465a3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465a5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7465a6 jae 0x746684 */ if (!cf) { goto L_746684; }
  /* 7465ac mov ecx, eax */ ecx = eax;
  /* 7465ae shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7465b0 mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 7465b5 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7465b7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465b9 jae 0x7465bf */ if (!cf) { goto L_7465bf; }
  /* 7465bb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465bd jmp 0x7465c1 */ goto L_7465c1;
L_7465bf:
  /* 7465bf add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_7465c1:
  /* 7465c1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465c3 jne 0x7465c9 */ if (!zf) { goto L_7465c9; }
  /* 7465c5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465c7 jmp 0x7465d1 */ goto L_7465d1;
L_7465c9:
  /* 7465c9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7465cc sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465ce sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_7465d1:
  /* 7465d1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465d3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465d5 jae 0x7465e9 */ if (!cf) { goto L_7465e9; }
  /* 7465d7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465d9 jne 0x7465df */ if (!zf) { goto L_7465df; }
  /* 7465db xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465dd jmp 0x7465e7 */ goto L_7465e7;
L_7465df:
  /* 7465df mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7465e2 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465e4 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_7465e7:
  /* 7465e7 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_7465e9:
  /* 7465e9 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7465ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7465ed mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 7465f1 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7465f6u); f_822046(c); RC_CHECKRET(0x7465f6u, 0x822046u, 0x7465f6u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7465f6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7465f9 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 7465fd mov edx, eax */ edx = eax;
  /* 7465ff mov eax, ebx */ eax = ebx;
  /* 746601 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746603 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 746606 lea ebp, [eax*4] */ ebp = (uint32_t)(eax*4);
  /* 74660d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74660e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74660f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746610 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 746614 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x74661au); SYNC_IN; }
  /* 74661a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74661d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 746621 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746622 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746624 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746625 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746626 mov ecx, esi */ ecx = esi;
  /* 746628 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x74662du); f_569fe0(c); RC_CHECKRET(0x74662du, 0x569fe0u, 0x74662du); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 74662d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746630 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746632 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 746635 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 746638 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746639 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74663a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74663b call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x746641u); SYNC_IN; }
  /* 746641 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 746644 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746647 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746649 jne 0x74664f */ if (!zf) { goto L_74664f; }
  /* 74664b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74664d jmp 0x746657 */ goto L_746657;
L_74664f:
  /* 74664f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746652 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746654 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_746657:
  /* 746657 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 746659 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74665b je 0x746666 */ if (zf) { goto L_746666; }
  /* 74665d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74665e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x746663u); f_82207c(c); RC_CHECKRET(0x746663u, 0x82207cu, 0x746663u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_746663;
L_746666:
  /* 746666 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 74666a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 74666e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74666f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746670 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 746673 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746675 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746676 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 746679 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 74667c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 74667f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746680 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 746681 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746540u); RC_RETCHK(edi, 0x746540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746684:
  /* 746684 mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 746687 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 74668b mov edx, ebp */ edx = ebp;
  /* 74668d sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74668f sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 746692 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746694 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 74669b mov ecx, esi */ ecx = esi;
  /* 74669d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7466a1 jae 0x7466ee */ if (!cf) { goto L_7466ee; }
  /* 7466a3 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7466a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7466a6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466a8 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x7466adu); f_567190(c); RC_CHECKRET(0x7466adu, 0x567190u, 0x7466adu); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7466ad mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7466b0 mov edx, eax */ edx = eax;
  /* 7466b2 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7466b4 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 7466b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7466b9 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7466bc sub edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7466be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7466c0 mov ecx, esi */ ecx = esi;
  /* 7466c2 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x7466c7u); f_569fe0(c); RC_CHECKRET(0x7466c7u, 0x569fe0u, 0x7466c7u); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 7466c7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7466ca mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7466ce add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7466d0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 7466d3 mov esi, ecx */ esi = ecx;
  /* 7466d5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 7466d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7466da sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7466dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7466dd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466de call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x7466e3u); f_6b6bd0(c); RC_CHECKRET(0x7466e3u, 0x6b6bd0u, 0x7466e3u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7466e3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7466e6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7466e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7466e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7466e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7466ea pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 7466eb ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746540u); RC_RETCHK(edi, 0x746540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7466ee:
  /* 7466ee push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466ef mov edi, ebp */ edi = ebp;
  /* 7466f1 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7466f3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466f5 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x7466fau); f_567190(c); RC_CHECKRET(0x7466fau, 0x567190u, 0x7466fau); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7466fa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466fd mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 746700 call 0x48d460 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3872)) { c->esp -= 4; ST32(c->esp, 0x746705u); f_48d460(c); RC_CHECKRET(0x746705u, 0x48d460u, 0x746705u); } else rc_native(c, 0x48d460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746705 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 746709 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 74670d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74670e add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746710 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746711 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746712 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x746717u); f_6b6bd0(c); RC_CHECKRET(0x746717u, 0x6b6bd0u, 0x746717u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 746717 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74671a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74671b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_74671c:
  /* 74671c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74671d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74671e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 74671f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746540u); RC_RETCHK(edi, 0x746540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746663:
  /* 746663 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_746666;
}

void f_746572(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22223);
  /* 746572 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746574 jmp 0x74657e */ goto L_74657e;
L_74657e:
  /* 74657e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74657f mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 746584 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746586 cmp ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746588 jae 0x746591 */ if (!cf) { goto L_746591; }
  /* 74658a mov ecx, esi */ ecx = esi;
  /* 74658c call 0x7432a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22098)) { c->esp -= 4; ST32(c->esp, 0x746591u); f_7432a0(c); RC_CHECKRET(0x746591u, 0x7432a0u, 0x746591u); } else rc_native(c, 0x7432a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_746591:
  /* 746591 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746593 jne 0x746599 */ if (!zf) { goto L_746599; }
  /* 746595 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746597 jmp 0x7465a1 */ goto L_7465a1;
L_746599:
  /* 746599 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 74659c sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74659e sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  goto L_7465a1;
L_7465a1:
  /* 7465a1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465a3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465a5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7465a6 jae 0x746684 */ if (!cf) { goto L_746684; }
  /* 7465ac mov ecx, eax */ ecx = eax;
  /* 7465ae shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7465b0 mov ebx, 0x3fffffff */ ebx = 0x3fffffffu;
  /* 7465b5 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7465b7 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465b9 jae 0x7465bf */ if (!cf) { goto L_7465bf; }
  /* 7465bb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465bd jmp 0x7465c1 */ goto L_7465c1;
L_7465bf:
  /* 7465bf add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_7465c1;
L_7465c1:
  /* 7465c1 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465c3 jne 0x7465c9 */ if (!zf) { goto L_7465c9; }
  /* 7465c5 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465c7 jmp 0x7465d1 */ goto L_7465d1;
L_7465c9:
  /* 7465c9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7465cc sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465ce sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  goto L_7465d1;
L_7465d1:
  /* 7465d1 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7465d3 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465d5 jae 0x7465e9 */ if (!cf) { goto L_7465e9; }
  /* 7465d7 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7465d9 jne 0x7465df */ if (!zf) { goto L_7465df; }
  /* 7465db xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465dd jmp 0x7465e7 */ goto L_7465e7;
L_7465df:
  /* 7465df mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7465e2 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7465e4 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  goto L_7465e7;
L_7465e7:
  /* 7465e7 add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_7465e9:
  /* 7465e9 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7465ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7465ed mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 7465f1 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7465f6u); f_822046(c); RC_CHECKRET(0x7465f6u, 0x822046u, 0x7465f6u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7465f6 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7465f9 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 7465fd mov edx, eax */ edx = eax;
  /* 7465ff mov eax, ebx */ eax = ebx;
  /* 746601 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746603 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 746606 lea ebp, [eax*4] */ ebp = (uint32_t)(eax*4);
  /* 74660d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74660e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74660f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746610 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 746614 call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x74661au); SYNC_IN; }
  /* 74661a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74661d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 746621 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746622 add eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746624 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746625 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746626 mov ecx, esi */ ecx = esi;
  /* 746628 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x74662du); f_569fe0(c); RC_CHECKRET(0x74662du, 0x569fe0u, 0x74662du); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 74662d mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746630 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746632 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 746635 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 746638 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746639 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74663a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74663b call dword ptr [0x86f314] */ { uint32_t t = LD32((uint32_t)(0x86f314u)); SYNC_OUT; rc_call(c, t, 0x746641u); SYNC_IN; }
  /* 746641 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 746644 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746647 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746649 jne 0x74664f */ if (!zf) { goto L_74664f; }
  /* 74664b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74664d jmp 0x746657 */ goto L_746657;
L_74664f:
  /* 74664f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746652 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746654 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  goto L_746657;
L_746657:
  /* 746657 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 746659 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74665b je 0x746666 */ if (zf) { goto L_746666; }
  /* 74665d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74665e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x746663u); f_82207c(c); RC_CHECKRET(0x746663u, 0x82207cu, 0x746663u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746663 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_746666:
  /* 746666 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 74666a mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 74666e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74666f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746670 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 746673 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746675 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746676 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 746679 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 74667c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 74667f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746680 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 746681 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746684:
  /* 746684 mov ebp, dword ptr [esi + 8] */ ebp = LD32((uint32_t)(esi + 0x8u));
  /* 746687 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 74668b mov edx, ebp */ edx = ebp;
  /* 74668d sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74668f sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 746692 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746694 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 74669b mov ecx, esi */ ecx = esi;
  /* 74669d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7466a1 jae 0x7466ee */ if (!cf) { goto L_7466ee; }
  /* 7466a3 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7466a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7466a6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466a7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466a8 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x7466adu); f_567190(c); RC_CHECKRET(0x7466adu, 0x567190u, 0x7466adu); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7466ad mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7466b0 mov edx, eax */ edx = eax;
  /* 7466b2 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7466b4 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 7466b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7466b9 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7466bc sub edi, edx */ { uint32_t a = edi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7466be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7466c0 mov ecx, esi */ ecx = esi;
  /* 7466c2 call 0x569fe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9752)) { c->esp -= 4; ST32(c->esp, 0x7466c7u); f_569fe0(c); RC_CHECKRET(0x7466c7u, 0x569fe0u, 0x7466c7u); } else rc_native(c, 0x569fe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 7466c7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7466ca mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7466ce add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7466d0 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 7466d3 mov esi, ecx */ esi = ecx;
  /* 7466d5 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 7466d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7466da sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7466dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7466dd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466de call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x7466e3u); f_6b6bd0(c); RC_CHECKRET(0x7466e3u, 0x6b6bd0u, 0x7466e3u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7466e3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7466e6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7466e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7466e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7466e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7466ea pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 7466eb ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7466ee:
  /* 7466ee push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466ef mov edi, ebp */ edi = ebp;
  /* 7466f1 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7466f3 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466f5 call 0x567190 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(esi)); if (RC_ON(9691)) { c->esp -= 4; ST32(c->esp, 0x7466fau); f_567190(c); RC_CHECKRET(0x7466fau, 0x567190u, 0x7466fau); } else rc_native(c, 0x567190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7466fa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7466fb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7466fc push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7466fd mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 746700 call 0x48d460 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(3872)) { c->esp -= 4; ST32(c->esp, 0x746705u); f_48d460(c); RC_CHECKRET(0x746705u, 0x48d460u, 0x746705u); } else rc_native(c, 0x48d460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746705 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 746709 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 74670d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74670e add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746710 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746711 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746712 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x746717u); f_6b6bd0(c); RC_CHECKRET(0x746717u, 0x6b6bd0u, 0x746717u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 746717 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74671a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74671b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74671c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74671d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74671e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 74671f ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22224);
  /* 746730 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 746734 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 746737 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 74673a mov ecx, dword ptr [ecx + edx*4] */ ecx = LD32((uint32_t)(ecx + edx*4));
  /* 74673d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74673e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74673f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746740 mov esi, dword ptr [eax + 0x14] */ esi = LD32((uint32_t)(eax + 0x14u));
  /* 746743 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746744 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746746 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 746749 push 0x3b800000 */ { uint32_t v = 0x3b800000u; esp -= 4; ST32(esp, v); }
  /* 74674e sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746751 mov ebp, esp */ ebp = esp;
  /* 746753 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 746756 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746757 mov edi, 1 */ edi = 0x1u;
  /* 74675c mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 74675f mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 746762 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746764 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 746767 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74676a mov ebx, edi */ ebx = edi;
  /* 74676c mov dword ptr [ebp + 8], ebx */ ST32((uint32_t)(ebp + 0x8u), ebx);
  /* 74676f mov ecx, esp */ ecx = esp;
  /* 746771 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 746773 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 746776 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 746779 call 0x743a10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22120)) { c->esp -= 4; ST32(c->esp, 0x74677eu); f_743a10(c); RC_CHECKRET(0x74677eu, 0x743a10u, 0x74677eu); } else rc_native(c, 0x743a10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74677e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746781 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746782 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746783 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746784 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746785 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x746730u); RC_RETCHK(ebp, 0x746730u); RC_RETCHK(esi, 0x746730u); RC_RETCHK(edi, 0x746730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22225);
  /* 746790 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 746794 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 746797 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 74679a mov ecx, dword ptr [ecx + edx*4] */ ecx = LD32((uint32_t)(ecx + edx*4));
  /* 74679d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74679e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74679f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7467a0 mov esi, dword ptr [eax + 0x14] */ esi = LD32((uint32_t)(eax + 0x14u));
  /* 7467a3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7467a4 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7467a6 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 7467a9 push 0x3b800000 */ { uint32_t v = 0x3b800000u; esp -= 4; ST32(esp, v); }
  /* 7467ae sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7467b1 mov ebp, esp */ ebp = esp;
  /* 7467b3 mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 7467b6 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7467b7 mov edi, 1 */ edi = 0x1u;
  /* 7467bc mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 7467bf mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 7467c2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7467c4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7467c7 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7467ca mov ebx, edi */ ebx = edi;
  /* 7467cc mov dword ptr [ebp + 8], ebx */ ST32((uint32_t)(ebp + 0x8u), ebx);
  /* 7467cf mov ecx, esp */ ecx = esp;
  /* 7467d1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7467d3 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 7467d6 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7467d9 call 0x743920 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22119)) { c->esp -= 4; ST32(c->esp, 0x7467deu); f_743920(c); RC_CHECKRET(0x7467deu, 0x743920u, 0x7467deu); } else rc_native(c, 0x743920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7467de add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7467e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7467e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7467e3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7467e4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7467e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x746790u); RC_RETCHK(ebp, 0x746790u); RC_RETCHK(esi, 0x746790u); RC_RETCHK(edi, 0x746790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7467f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22226);
  /* 7467f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7467f1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 7467f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7467f6 mov esi, ecx */ esi = ecx;
  /* 7467f8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7467fb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7467fd je 0x746848 */ if (zf) { goto L_746848; }
  /* 7467ff mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 746802 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746803 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 746805 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 746808 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746809 mov ecx, ebx */ ecx = ebx;
  /* 74680b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x746810u); f_4208f0(c); RC_CHECKRET(0x746810u, 0x4208f0u, 0x746810u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 746810 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 746813 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 746816 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 746818 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74681a jle 0x746847 */ if ((zf|(sf!=of))) { goto L_746847; }
  /* 74681c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74681d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_746820:
  /* 746820 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 746823 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 746825 lea ebp, [ecx + edi*4] */ ebp = (uint32_t)(ecx + edi*4);
  /* 746828 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 74682a mov ecx, ebx */ ecx = ebx;
  /* 74682c call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x746831u); f_4208f0(c); RC_CHECKRET(0x746831u, 0x4208f0u, 0x746831u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 746831 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746833 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746834 mov ecx, eax */ ecx = eax;
  /* 746836 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 746839 call 0x420f50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(747)) { c->esp -= 4; ST32(c->esp, 0x74683eu); f_420f50(c); RC_CHECKRET(0x74683eu, 0x420f50u, 0x74683eu); } else rc_native(c, 0x420f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74683e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 746841 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 746842 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746844 jl 0x746820 */ if ((sf!=of)) { BARRIER; goto L_746820; }
  /* 746846 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_746847:
  /* 746847 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_746848:
  /* 746848 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 74684b mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 74684d sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74684f add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746851 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 746853 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746854 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746855 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7467f0u); RC_RETCHK(esi, 0x7467f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_746860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22227);
  /* 746860 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 746864 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746865 mov edi, dword ptr [esp + 8] */ edi = LD32((uint32_t)(esp + 0x8u));
  /* 746869 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74686b je 0x746904 */ if (zf) { goto L_746904; }
  /* 746871 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746872 lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 746875 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746877 je 0x746903 */ if (zf) { goto L_746903; }
  /* 74687d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74687e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74687f lea ebp, [esi + 4] */ ebp = (uint32_t)(esi + 0x4u);
L_746882:
  /* 746882 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 746884 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 746886 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 74688a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74688b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74688c call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74688eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74688e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746891 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746893 je 0x7468ae */ if (zf) { goto L_7468ae; }
  /* 746895 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746897 je 0x7468f3 */ if (zf) { goto L_7468f3; }
  /* 746899 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74689b je 0x7468f3 */ if (zf) { goto L_7468f3; }
  /* 74689d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74689f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7468a2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7468a3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7468a4 call 0x7435c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22108)) { c->esp -= 4; ST32(c->esp, 0x7468a9u); f_7435c0(c); RC_CHECKRET(0x7468a9u, 0x7435c0u, 0x7468a9u); } else rc_native(c, 0x7435c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7468a9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468ac jmp 0x7468f3 */ goto L_7468f3;
L_7468ae:
  /* 7468ae mov edx, dword ptr [ebp - 8] */ edx = LD32((uint32_t)(ebp + 0xfffffff8u));
  /* 7468b1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7468b3 lea edi, [ebp - 8] */ edi = (uint32_t)(ebp + 0xfffffff8u);
  /* 7468b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7468b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7468b8 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7468bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7468ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7468bf je 0x7468ef */ if (zf) { goto L_7468ef; }
L_7468c1:
  /* 7468c1 mov ecx, dword ptr [edi - 4] */ ecx = LD32((uint32_t)(edi + 0xfffffffcu));
  /* 7468c4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 7468c6 mov ebx, edi */ ebx = edi;
  /* 7468c8 sub edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7468cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7468cc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7468cd call dword ptr [esp + 0x24] */ { uint32_t t = LD32((uint32_t)(esp + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7468d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7468d1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7468d6 jne 0x7468c1 */ if (!zf) { BARRIER; goto L_7468c1; }
  /* 7468d8 cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468da je 0x7468ef */ if (zf) { goto L_7468ef; }
  /* 7468dc cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468de je 0x7468ef */ if (zf) { goto L_7468ef; }
  /* 7468e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468e4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7468e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7468e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7468e7 call 0x7435c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22108)) { c->esp -= 4; ST32(c->esp, 0x7468ecu); f_7435c0(c); RC_CHECKRET(0x7468ecu, 0x7435c0u, 0x7468ecu); } else rc_native(c, 0x7435c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7468ec add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7468ef:
  /* 7468ef mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_7468f3:
  /* 7468f3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7468f7 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7468fa add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7468fd cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468ff jne 0x746882 */ if (!zf) { BARRIER; goto L_746882; }
  /* 746901 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746902 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_746903:
  /* 746903 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_746904:
  /* 746904 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746905 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edi, 0x746860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746867(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22228);
  /* 746867 and al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 746869 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74686b je 0x746904 */ if (zf) { goto L_746904; }
  /* 746871 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746872 lea esi, [edi + 4] */ esi = (uint32_t)(edi + 0x4u);
  /* 746875 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746877 je 0x746903 */ if (zf) { goto L_746903; }
  /* 74687d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74687e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74687f lea ebp, [esi + 4] */ ebp = (uint32_t)(esi + 0x4u);
L_746882:
  /* 746882 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 746884 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 746886 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 74688a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74688b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74688c call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74688eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74688e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746891 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746893 je 0x7468ae */ if (zf) { goto L_7468ae; }
  /* 746895 cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746897 je 0x7468f3 */ if (zf) { goto L_7468f3; }
  /* 746899 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74689b je 0x7468f3 */ if (zf) { goto L_7468f3; }
  /* 74689d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74689f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468a1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7468a2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7468a3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7468a4 call 0x7435c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22108)) { c->esp -= 4; ST32(c->esp, 0x7468a9u); f_7435c0(c); RC_CHECKRET(0x7468a9u, 0x7435c0u, 0x7468a9u); } else rc_native(c, 0x7435c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7468a9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468ac jmp 0x7468f3 */ goto L_7468f3;
L_7468ae:
  /* 7468ae mov edx, dword ptr [ebp - 8] */ edx = LD32((uint32_t)(ebp + 0xfffffff8u));
  /* 7468b1 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7468b3 lea edi, [ebp - 8] */ edi = (uint32_t)(ebp + 0xfffffff8u);
  /* 7468b6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7468b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7468b8 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7468bau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7468ba add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468bd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7468bf je 0x7468ef */ if (zf) { goto L_7468ef; }
L_7468c1:
  /* 7468c1 mov ecx, dword ptr [edi - 4] */ ecx = LD32((uint32_t)(edi + 0xfffffffcu));
  /* 7468c4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 7468c6 mov ebx, edi */ ebx = edi;
  /* 7468c8 sub edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7468cb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7468cc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7468cd call dword ptr [esp + 0x24] */ { uint32_t t = LD32((uint32_t)(esp + 0x24u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7468d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7468d1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7468d4 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7468d6 jne 0x7468c1 */ if (!zf) { BARRIER; goto L_7468c1; }
  /* 7468d8 cmp ebx, esi */ { uint32_t a = ebx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468da je 0x7468ef */ if (zf) { goto L_7468ef; }
  /* 7468dc cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468de je 0x7468ef */ if (zf) { goto L_7468ef; }
  /* 7468e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7468e4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7468e5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7468e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7468e7 call 0x7435c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22108)) { c->esp -= 4; ST32(c->esp, 0x7468ecu); f_7435c0(c); RC_CHECKRET(0x7468ecu, 0x7435c0u, 0x7468ecu); } else rc_native(c, 0x7435c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7468ec add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7468ef:
  /* 7468ef mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  goto L_7468f3;
L_7468f3:
  /* 7468f3 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7468f7 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7468fa add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7468fd cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7468ff jne 0x746882 */ if (!zf) { BARRIER; goto L_746882; }
  /* 746901 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746902 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_746903:
  /* 746903 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_746904:
  /* 746904 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746905 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22229);
  /* 746910 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 746914 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 746917 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 74691a mov ecx, dword ptr [ecx + edx*4] */ ecx = LD32((uint32_t)(ecx + edx*4));
  /* 74691d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74691e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74691f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746920 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 746923 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746924 add ecx, dword ptr [eax + 0x14] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x14u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746927 push 0x3b800000 */ { uint32_t v = 0x3b800000u; esp -= 4; ST32(esp, v); }
  /* 74692c inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74692d sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746930 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 746933 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746935 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 746938 mov ebp, esp */ ebp = esp;
  /* 74693a mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 74693d mov edi, 1 */ edi = 0x1u;
  /* 746942 mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 746945 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746948 add edx, 0x10 */ { uint32_t a = edx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74694b mov ebx, edi */ ebx = edi;
  /* 74694d mov dword ptr [ebp + 8], ebx */ ST32((uint32_t)(ebp + 0x8u), ebx);
  /* 746950 mov ecx, esp */ ecx = esp;
  /* 746952 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 746954 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 746957 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 74695a call 0x743920 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22119)) { c->esp -= 4; ST32(c->esp, 0x74695fu); f_743920(c); RC_CHECKRET(0x74695fu, 0x743920u, 0x74695fu); } else rc_native(c, 0x743920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74695f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746962 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746963 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746964 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746965 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746966 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x746910u); RC_RETCHK(ebp, 0x746910u); RC_RETCHK(esi, 0x746910u); RC_RETCHK(edi, 0x746910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22230);
  /* 746970 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746971 mov ebp, dword ptr [esp + 0xc] */ ebp = LD32((uint32_t)(esp + 0xcu));
  /* 746975 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 746978 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74697a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74697b mov esi, ecx */ esi = ecx;
  /* 74697d jne 0x74699a */ if (!zf) { goto L_74699a; }
  /* 74697f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 746983 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 746987 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 74698a mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 74698d inc dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 746990 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746991 mov eax, 1 */ eax = 0x1u;
  /* 746996 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746997 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74699a:
  /* 74699a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 74699c mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 74699e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74699f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7469a0 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 7469a4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 7469a6 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 7469a8 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469aa ja 0x746a53 */ if (!(cf|zf)) { goto L_746a53; }
  /* 7469b0 jb 0x7469c5 */ if (cf) { goto L_7469c5; }
  /* 7469b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7469b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7469b4 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 7469bc mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 7469c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7469c1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7469c2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7469c5:
  /* 7469c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7469c6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7469c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7469ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7469cb mov ecx, esi */ ecx = esi;
  /* 7469cd call 0x746970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22230)) { c->esp -= 4; ST32(c->esp, 0x7469d2u); f_746970(c); RC_CHECKRET(0x7469d2u, 0x746970u, 0x7469d2u); } else rc_native(c, 0x746970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7469d2 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 7469d5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7469d9 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 7469dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469de je 0x7469ea */ if (zf) { goto L_7469ea; }
  /* 7469e0 movsx edx, byte ptr [eax + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(eax + 0x10u)) & 0xffffffffu);
  /* 7469e4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 7469e8 jmp 0x7469f2 */ goto L_7469f2;
L_7469ea:
  /* 7469ea mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_7469f2:
  /* 7469f2 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 7469f5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469f7 je 0x7469ff */ if (zf) { goto L_7469ff; }
  /* 7469f9 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 7469fd jmp 0x746a02 */ goto L_746a02;
L_7469ff:
  /* 7469ff or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_746a02:
  /* 746a02 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 746a07 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 746a0a sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746a0c cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a0f jne 0x746a40 */ if (!zf) { goto L_746a40; }
  /* 746a11 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 746a13 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746a15 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 746a17 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 746a19 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a1b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746a1c mov ecx, esi */ ecx = esi;
  /* 746a1e jae 0x746a30 */ if (!cf) { goto L_746a30; }
  /* 746a20 call 0x564370 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9628)) { c->esp -= 4; ST32(c->esp, 0x746a25u); f_564370(c); RC_CHECKRET(0x746a25u, 0x564370u, 0x746a25u); } else rc_native(c, 0x564370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a25 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a29 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a2a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a2c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a2d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a30:
  /* 746a30 call 0x745df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22207)) { c->esp -= 4; ST32(c->esp, 0x746a35u); f_745df0(c); RC_CHECKRET(0x746a35u, 0x745df0u, 0x746a35u); } else rc_native(c, 0x745df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a35 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a39 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a3a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a3c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a3d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a40:
  /* 746a40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746a41 mov ecx, esi */ ecx = esi;
  /* 746a43 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x746a48u); f_439ad0(c); RC_CHECKRET(0x746a48u, 0x439ad0u, 0x746a48u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a48 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a4d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a4f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a53:
  /* 746a53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746a54 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746a57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746a58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746a59 mov ecx, esi */ ecx = esi;
  /* 746a5b call 0x746970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22230)) { c->esp -= 4; ST32(c->esp, 0x746a60u); f_746970(c); RC_CHECKRET(0x746a60u, 0x746970u, 0x746a60u); } else rc_native(c, 0x746970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 746a60 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 746a64 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 746a67 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 746a6a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a6c je 0x746a78 */ if (zf) { goto L_746a78; }
  /* 746a6e movsx edx, byte ptr [ecx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x10u)) & 0xffffffffu);
  /* 746a72 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 746a76 jmp 0x746a80 */ goto L_746a80;
L_746a78:
  /* 746a78 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_746a80:
  /* 746a80 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 746a83 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a85 je 0x746a8d */ if (zf) { goto L_746a8d; }
  /* 746a87 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 746a8b jmp 0x746a90 */ goto L_746a90;
L_746a8d:
  /* 746a8d or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_746a90:
  /* 746a90 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 746a95 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 746a98 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746a9a cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a9d jne 0x746ad0 */ if (!zf) { goto L_746ad0; }
  /* 746a9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746aa0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746aa1 call 0x561350 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9498)) { c->esp -= 4; ST32(c->esp, 0x746aa6u); fi_561350(c); RC_CHECKRET(0x746aa6u, 0x561350u, 0x746aa6u); } else rc_native(c, 0x561350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746aa6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746aa9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746aab mov ecx, esi */ ecx = esi;
  /* 746aad push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746aae jle 0x746ac0 */ if ((zf|(sf!=of))) { goto L_746ac0; }
  /* 746ab0 call 0x43bf70 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1331)) { c->esp -= 4; ST32(c->esp, 0x746ab5u); f_43bf70(c); RC_CHECKRET(0x746ab5u, 0x43bf70u, 0x746ab5u); } else rc_native(c, 0x43bf70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ab5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746ab9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746aba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746abb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746abc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746abd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746ac0:
  /* 746ac0 call 0x744960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22159)) { c->esp -= 4; ST32(c->esp, 0x746ac5u); f_744960(c); RC_CHECKRET(0x746ac5u, 0x744960u, 0x746ac5u); } else rc_native(c, 0x744960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ac5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746ac9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746aca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746acb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746acc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746acd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746ad0:
  /* 746ad0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ad1 mov ecx, esi */ ecx = esi;
  /* 746ad3 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x746ad8u); f_439ad0(c); RC_CHECKRET(0x746ad8u, 0x439ad0u, 0x746ad8u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ad8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746adc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746add pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746ade pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746adf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746ae0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x746970u); RC_RETCHK(esi, 0x746970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746978(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22231);
  /* 746978 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74697a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74697b mov esi, ecx */ esi = ecx;
  /* 74697d jne 0x74699a */ if (!zf) { goto L_74699a; }
  /* 74697f mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 746983 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 746987 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 74698a mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 74698d inc dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 746990 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746991 mov eax, 1 */ eax = 0x1u;
  /* 746996 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746997 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74699a:
  /* 74699a mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 74699c mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 74699e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74699f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7469a0 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 7469a4 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 7469a6 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 7469a8 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469aa ja 0x746a53 */ if (!(cf|zf)) { goto L_746a53; }
  /* 7469b0 jb 0x7469c5 */ if (cf) { goto L_7469c5; }
  /* 7469b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7469b3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7469b4 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 7469bc mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 7469c0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7469c1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7469c2 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7469c5:
  /* 7469c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7469c6 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7469c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7469ca push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7469cb mov ecx, esi */ ecx = esi;
  /* 7469cd call 0x746970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22230)) { c->esp -= 4; ST32(c->esp, 0x7469d2u); f_746970(c); RC_CHECKRET(0x7469d2u, 0x746970u, 0x7469d2u); } else rc_native(c, 0x746970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7469d2 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 7469d5 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7469d9 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 7469dc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469de je 0x7469ea */ if (zf) { goto L_7469ea; }
  /* 7469e0 movsx edx, byte ptr [eax + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(eax + 0x10u)) & 0xffffffffu);
  /* 7469e4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 7469e8 jmp 0x7469f2 */ goto L_7469f2;
L_7469ea:
  /* 7469ea mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  goto L_7469f2;
L_7469f2:
  /* 7469f2 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 7469f5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7469f7 je 0x7469ff */ if (zf) { goto L_7469ff; }
  /* 7469f9 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 7469fd jmp 0x746a02 */ goto L_746a02;
L_7469ff:
  /* 7469ff or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  goto L_746a02;
L_746a02:
  /* 746a02 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 746a07 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 746a0a sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746a0c cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a0f jne 0x746a40 */ if (!zf) { goto L_746a40; }
  /* 746a11 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 746a13 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746a15 mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 746a17 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 746a19 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a1b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746a1c mov ecx, esi */ ecx = esi;
  /* 746a1e jae 0x746a30 */ if (!cf) { goto L_746a30; }
  /* 746a20 call 0x564370 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9628)) { c->esp -= 4; ST32(c->esp, 0x746a25u); f_564370(c); RC_CHECKRET(0x746a25u, 0x564370u, 0x746a25u); } else rc_native(c, 0x564370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a25 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a29 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a2a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a2b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a2c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a2d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a30:
  /* 746a30 call 0x745df0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22207)) { c->esp -= 4; ST32(c->esp, 0x746a35u); f_745df0(c); RC_CHECKRET(0x746a35u, 0x745df0u, 0x746a35u); } else rc_native(c, 0x745df0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a35 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a39 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a3a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a3c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a3d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a40:
  /* 746a40 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746a41 mov ecx, esi */ ecx = esi;
  /* 746a43 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x746a48u); f_439ad0(c); RC_CHECKRET(0x746a48u, 0x439ad0u, 0x746a48u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746a48 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746a4c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746a4d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746a4e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746a4f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746a50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746a53:
  /* 746a53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746a54 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746a57 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746a58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746a59 mov ecx, esi */ ecx = esi;
  /* 746a5b call 0x746970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22230)) { c->esp -= 4; ST32(c->esp, 0x746a60u); f_746970(c); RC_CHECKRET(0x746a60u, 0x746970u, 0x746a60u); } else rc_native(c, 0x746970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 746a60 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 746a64 mov eax, dword ptr [ebp] */ eax = LD32((uint32_t)(ebp));
  /* 746a67 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 746a6a test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a6c je 0x746a78 */ if (zf) { goto L_746a78; }
  /* 746a6e movsx edx, byte ptr [ecx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(ecx + 0x10u)) & 0xffffffffu);
  /* 746a72 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 746a76 jmp 0x746a80 */ goto L_746a80;
L_746a78:
  /* 746a78 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  goto L_746a80;
L_746a80:
  /* 746a80 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 746a83 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a85 je 0x746a8d */ if (zf) { goto L_746a8d; }
  /* 746a87 movsx edx, byte ptr [edx + 0x10] */ edx = ((uint32_t)(int8_t)LD8((uint32_t)(edx + 0x10u)) & 0xffffffffu);
  /* 746a8b jmp 0x746a90 */ goto L_746a90;
L_746a8d:
  /* 746a8d or edx, 0xffffffff */ { uint32_t a = edx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  goto L_746a90;
L_746a90:
  /* 746a90 movsx ebx, byte ptr [esp + 0x18] */ ebx = ((uint32_t)(int8_t)LD8((uint32_t)(esp + 0x18u)) & 0xffffffffu);
  /* 746a95 movsx edx, dl */ edx = ((uint32_t)(int8_t)(edx & 0xffu) & 0xffffffffu);
  /* 746a98 sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746a9a cmp ebx, 2 */ { uint32_t a = ebx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746a9d jne 0x746ad0 */ if (!zf) { goto L_746ad0; }
  /* 746a9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746aa0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746aa1 call 0x561350 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9498)) { c->esp -= 4; ST32(c->esp, 0x746aa6u); fi_561350(c); RC_CHECKRET(0x746aa6u, 0x561350u, 0x746aa6u); } else rc_native(c, 0x561350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746aa6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746aa9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746aab mov ecx, esi */ ecx = esi;
  /* 746aad push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746aae jle 0x746ac0 */ if ((zf|(sf!=of))) { goto L_746ac0; }
  /* 746ab0 call 0x43bf70 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1331)) { c->esp -= 4; ST32(c->esp, 0x746ab5u); f_43bf70(c); RC_CHECKRET(0x746ab5u, 0x43bf70u, 0x746ab5u); } else rc_native(c, 0x43bf70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ab5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746ab9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746aba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746abb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746abc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746abd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746ac0:
  /* 746ac0 call 0x744960 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22159)) { c->esp -= 4; ST32(c->esp, 0x746ac5u); f_744960(c); RC_CHECKRET(0x746ac5u, 0x744960u, 0x746ac5u); } else rc_native(c, 0x744960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ac5 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746ac9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746aca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746acb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746acc pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746acd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746ad0:
  /* 746ad0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ad1 mov ecx, esi */ ecx = esi;
  /* 746ad3 call 0x439ad0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1154)) { c->esp -= 4; ST32(c->esp, 0x746ad8u); f_439ad0(c); RC_CHECKRET(0x746ad8u, 0x439ad0u, 0x746ad8u); } else rc_native(c, 0x439ad0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746ad8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 746adc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746add pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746ade pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746adf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746ae0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x746978u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22232);
  /* 746af0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 746af4 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 746af7 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 746afa mov ecx, dword ptr [ecx + edx*4] */ ecx = LD32((uint32_t)(ecx + edx*4));
  /* 746afd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746afe push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746aff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746b00 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 746b03 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746b04 add ecx, dword ptr [eax + 0x14] */ { uint32_t a = ecx, b = LD32((uint32_t)(eax + 0x14u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746b07 push 0x3b800000 */ { uint32_t v = 0x3b800000u; esp -= 4; ST32(esp, v); }
  /* 746b0c inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746b0d sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746b10 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 746b13 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746b15 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 746b18 mov ebp, esp */ ebp = esp;
  /* 746b1a mov dword ptr [ebp], ecx */ ST32((uint32_t)(ebp), ecx);
  /* 746b1d mov edi, 1 */ edi = 0x1u;
  /* 746b22 mov dword ptr [ebp + 4], edi */ ST32((uint32_t)(ebp + 0x4u), edi);
  /* 746b25 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746b28 add edx, 0x1c */ { uint32_t a = edx, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 746b2b mov ebx, edi */ ebx = edi;
  /* 746b2d mov dword ptr [ebp + 8], ebx */ ST32((uint32_t)(ebp + 0x8u), ebx);
  /* 746b30 mov ecx, esp */ ecx = esp;
  /* 746b32 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 746b34 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 746b37 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 746b3a call 0x743880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22118)) { c->esp -= 4; ST32(c->esp, 0x746b3fu); f_743880(c); RC_CHECKRET(0x746b3fu, 0x743880u, 0x746b3fu); } else rc_native(c, 0x743880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 746b3f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746b42 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746b43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746b44 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 746b45 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 746b46 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x746af0u); RC_RETCHK(ebp, 0x746af0u); RC_RETCHK(esi, 0x746af0u); RC_RETCHK(edi, 0x746af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_746b50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22233);
  /* 746b50 sub esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746b56 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 746b5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746b5c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746b5e mov eax, dword ptr [esp + 0xc0] */ eax = LD32((uint32_t)(esp + 0xc0u));
  /* 746b65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746b66 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746b6e je 0x746be9 */ if (zf) { goto L_746be9; }
  /* 746b70 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 746b72 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 746b75 mov eax, dword ptr [esp + 0xc0] */ eax = LD32((uint32_t)(esp + 0xc0u));
  /* 746b7c mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 746b80 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746b81 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 746b85 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 746b89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746b8a lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 746b8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746b8f call 0x414360 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(442)) { c->esp -= 4; ST32(c->esp, 0x746b94u); f_414360(c); RC_CHECKRET(0x746b94u, 0x414360u, 0x746b94u); } else rc_native(c, 0x414360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x746b8fu); }
  /* 746b94 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 746b98 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746b99 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 746b9d mov eax, esp */ eax = esp;
  /* 746b9f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 746ba1 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 746ba5 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 746ba8 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 746bac mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 746baf mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 746bb2 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  /* 746bb6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746bb7 call 0x76baa0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(23401)) { c->esp -= 4; ST32(c->esp, 0x746bbcu); f_76baa0(c); RC_CHECKRET(0x746bbcu, 0x76baa0u, 0x746bbcu); } else rc_native(c, 0x76baa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x746bb7u); }
  /* 746bbc fild dword ptr [0x939300] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(0x939300u)));
  /* 746bc2 mov eax, dword ptr [esp + 0xd0] */ eax = LD32((uint32_t)(esp + 0xd0u));
  /* 746bc9 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 746bcd fsub dword ptr [esp + 0x40] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 746bd1 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746bd4 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 746bd8 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 746bdb fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 746bdd fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 746be0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746be1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746be2 add esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746be8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x746b50u); RC_RETCHK(edi, 0x746b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746be9:
  /* 746be9 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 746beb mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 746bee mov esi, dword ptr [esp + 0xc0] */ esi = LD32((uint32_t)(esp + 0xc0u));
  /* 746bf5 mov ecx, 0x10 */ ecx = 0x10u;
  /* 746bfa lea edi, [esp + 0x38] */ edi = (uint32_t)(esp + 0x38u);
  /* 746bfe push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 746c00 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 746c04 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 746c08 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 746c0a call 0x515740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x746c0fu); fi_515740(c); RC_CHECKRET(0x746c0fu, 0x515740u, 0x746c0fu); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x746c0au); }
  /* 746c0f mov esi, eax */ esi = eax;
  /* 746c11 mov ecx, 0x10 */ ecx = 0x10u;
  /* 746c16 lea edi, [esp + 0x7c] */ edi = (uint32_t)(esp + 0x7cu);
  /* 746c1a rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 746c1c lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 746c20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746c21 lea edx, [esp + 0x40] */ edx = (uint32_t)(esp + 0x40u);
  /* 746c25 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746c26 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 746c2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746c2b call 0x501b20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6967)) { c->esp -= 4; ST32(c->esp, 0x746c30u); f_501b20(c); RC_CHECKRET(0x746c30u, 0x501b20u, 0x746c30u); } else rc_native(c, 0x501b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x746c2bu); }
  /* 746c30 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 746c32 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 746c35 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 746c38 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 746c3c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 746c40 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 746c44 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746c45 lea edx, [esp + 0x8c] */ edx = (uint32_t)(esp + 0x8cu);
  /* 746c4c mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 746c50 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746c51 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 746c55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746c56 call 0x501b20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6967)) { c->esp -= 4; ST32(c->esp, 0x746c5bu); f_501b20(c); RC_CHECKRET(0x746c5bu, 0x501b20u, 0x746c5bu); } else rc_native(c, 0x501b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x746c56u); }
  /* 746c5b mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 746c5d mov ecx, dword ptr [esp + 0xd8] */ ecx = LD32((uint32_t)(esp + 0xd8u));
  /* 746c64 mov edx, ecx */ edx = ecx;
  /* 746c66 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 746c68 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 746c6b mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 746c6e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 746c71 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746c74 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746c75 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 746c78 mov eax, ecx */ eax = ecx;
  /* 746c7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746c7b add esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746c81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x746b50u); RC_RETCHK(edi, 0x746b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746c73(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22234);
  /* 746c73 sbb al, 0x5f */ { uint32_t a = (eax & 0xffu), b = 0x5fu, r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 746c75 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 746c78 mov eax, ecx */ eax = ecx;
  /* 746c7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746c7b add esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746c81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x746c73u); RC_RETCHK(edx, 0x746c73u); RC_RETCHK(ebx, 0x746c73u); RC_RETCHK(ebp, 0x746c73u); RC_RETCHK(edi, 0x746c73u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_746c75(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22235);
  /* 746c75 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 746c78 mov eax, ecx */ eax = ecx;
  /* 746c7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746c7b add esp, 0xb0 */ { uint32_t a = esp, b = 0xb0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746c81 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x746c75u); RC_RETCHK(edx, 0x746c75u); RC_RETCHK(ebx, 0x746c75u); RC_RETCHK(ebp, 0x746c75u); RC_RETCHK(edi, 0x746c75u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void __attribute__((hot)) f_746c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22236);
  /* 746c90 mov eax, dword ptr [0x971f00] */ eax = LD32((uint32_t)(c->tls[4] + 0x0u));
  /* 746c95 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746c98 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746c9a jne 0x746cc9 */ if (!zf) { goto L_746cc9; }
  /* 746c9c mov edx, dword ptr [0x96fabc] */ edx = LD32((uint32_t)(0x96fabcu));
  /* 746ca2 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 746ca6 mov ecx, eax */ ecx = eax;
  /* 746ca8 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 746caa mov edx, dword ptr [0x96fac0] */ edx = LD32((uint32_t)(0x96fac0u));
  /* 746cb0 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 746cb3 mov edx, dword ptr [0x96fac4] */ edx = LD32((uint32_t)(0x96fac4u));
  /* 746cb9 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 746cbc mov edx, dword ptr [0x96fac8] */ edx = LD32((uint32_t)(0x96fac8u));
  /* 746cc2 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 746cc5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746cc8 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746cc9:
  /* 746cc9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746cca mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 746cce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ccf mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 746cd3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746cd4 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 746cd8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746cd9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746cda call 0x746b50 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22233)) { c->esp -= 4; ST32(c->esp, 0x746cdfu); f_746b50(c); RC_CHECKRET(0x746cdfu, 0x746b50u, 0x746cdfu); } else rc_native(c, 0x746b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746cdf add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746ce2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746ce3 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 746ce7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ce8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746ce9 call 0x746b50 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22233)) { c->esp -= 4; ST32(c->esp, 0x746ceeu); f_746b50(c); RC_CHECKRET(0x746ceeu, 0x746b50u, 0x746ceeu); } else rc_native(c, 0x746b50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746cee mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 746cf2 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 746cf6 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 746cfa mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 746cfe mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 746d02 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 746d06 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 746d0a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746d0d mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 746d11 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 746d15 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 746d17 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 746d1b mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 746d1e mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 746d22 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746d23 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 746d26 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 746d29 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746d2a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746d2d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22237);
  /* 746d30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746d31 mov esi, ecx */ esi = ecx;
  /* 746d33 call 0x738da0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(21979)) { c->esp -= 4; ST32(c->esp, 0x746d38u); f_738da0(c); RC_CHECKRET(0x746d38u, 0x738da0u, 0x746d38u); } else rc_native(c, 0x738da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746d38 test byte ptr [esp + 8], 1 */ { uint32_t A = (uint32_t)(esp + 0x8u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746d3d je 0x746d49 */ if (zf) { goto L_746d49; }
  /* 746d3f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746d40 call dword ptr [0x86f328] */ { uint32_t t = LD32((uint32_t)(0x86f328u)); SYNC_OUT; rc_call(c, t, 0x746d46u); SYNC_IN; }
  /* 746d46 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_746d49:
  /* 746d49 mov eax, esi */ eax = esi;
  /* 746d4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746d4c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x746d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22238);
  /* 746d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746d52 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746d66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746d67 mov esi, ecx */ esi = ecx;
  /* 746d69 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746d6d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746d75 call 0x7458c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22196)) { c->esp -= 4; ST32(c->esp, 0x746d7au); f_7458c0(c); RC_CHECKRET(0x746d7au, 0x7458c0u, 0x746d7au); } else rc_native(c, 0x7458c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746d7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746d7c mov ecx, esi */ ecx = esi;
  /* 746d7e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746d86 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746d8bu); fi_41f890(c); RC_CHECKRET(0x746d8bu, 0x41f890u, 0x746d8bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746d8b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746d8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746d90 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746d97 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746d9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x746d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22239);
  /* 746da0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746da2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746da7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746db5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746db6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746db7 mov esi, ecx */ esi = ecx;
  /* 746db9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746dbd mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746dc5 call 0x745980 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22197)) { c->esp -= 4; ST32(c->esp, 0x746dcau); f_745980(c); RC_CHECKRET(0x746dcau, 0x745980u, 0x746dcau); } else rc_native(c, 0x745980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746dca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746dcc mov ecx, esi */ ecx = esi;
  /* 746dce mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746dd6 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746ddbu); fi_41f890(c); RC_CHECKRET(0x746ddbu, 0x41f890u, 0x746ddbu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746ddb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746ddf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746de0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746de7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746dea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x746da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22240);
  /* 746df0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 746df2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 746df7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 746dfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746dfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 746e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746e06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746e07 mov esi, ecx */ esi = ecx;
  /* 746e09 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 746e0d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 746e15 call 0x745a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22198)) { c->esp -= 4; ST32(c->esp, 0x746e1au); f_745a50(c); RC_CHECKRET(0x746e1au, 0x745a50u, 0x746e1au); } else rc_native(c, 0x745a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746e1a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e1c mov ecx, esi */ ecx = esi;
  /* 746e1e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 746e26 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x746e2bu); fi_41f890(c); RC_CHECKRET(0x746e2bu, 0x41f890u, 0x746e2bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 746e2b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 746e2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746e30 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 746e37 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746e3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x746df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22241);
  /* 746e40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746e41 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 746e45 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746e47 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746e48 mov edi, ecx */ edi = ecx;
  /* 746e4a je 0x746eae */ if (zf) { goto L_746eae; }
  /* 746e4c call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x746e51u); fi_439820(c); RC_CHECKRET(0x746e51u, 0x439820u, 0x746e51u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 746e51 cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746e54 jb 0x746e64 */ if (cf) { goto L_746e64; }
  /* 746e56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e58 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 746e5a call 0x59f750 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11046)) { c->esp -= 4; ST32(c->esp, 0x746e5fu); f_59f750(c); RC_CHECKRET(0x746e5fu, 0x59f750u, 0x746e5fu); } else rc_native(c, 0x59f750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746e5f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746e62 jmp 0x746e6e */ goto L_746e6e;
L_746e64:
  /* 746e64 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 746e66 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x746e6bu); f_822046(c); RC_CHECKRET(0x746e6bu, 0x822046u, 0x746e6bu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 746e6b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_746e6e:
  /* 746e6e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746e70 je 0x746e9d */ if (zf) { goto L_746e9d; }
  /* 746e72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746e75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746e76 mov ecx, edi */ ecx = edi;
  /* 746e78 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 746e7f mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 746e86 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 746e8c mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 746e8f mov byte ptr [eax + 0x10], 0 */ ST8((uint32_t)(eax + 0x10u), 0x0u);
  /* 746e93 call 0x746210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22217)) { c->esp -= 4; ST32(c->esp, 0x746e98u); f_746210(c); RC_CHECKRET(0x746e98u, 0x746210u, 0x746e98u); } else rc_native(c, 0x746210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746e98 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746e99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746e9a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x746e40u); RC_RETCHK(edi, 0x746e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746e9d:
  /* 746e9d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746e9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ea0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ea1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ea2 mov ecx, edi */ ecx = edi;
  /* 746ea4 call 0x746210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22217)) { c->esp -= 4; ST32(c->esp, 0x746ea9u); f_746210(c); RC_CHECKRET(0x746ea9u, 0x746210u, 0x746ea9u); } else rc_native(c, 0x746210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746ea9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746eaa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746eab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x746e40u); RC_RETCHK(edi, 0x746e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746eae:
  /* 746eae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746eaf xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746eb1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746eb2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x746e40u); RC_RETCHK(edi, 0x746e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746e69(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22242);
  /* 746e69 or eax, 0x4c48300 */ { uint32_t a = eax, b = 0x4c48300u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746e6e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746e70 je 0x746e9d */ if (zf) { goto L_746e9d; }
  /* 746e72 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 746e74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746e75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746e76 mov ecx, edi */ ecx = edi;
  /* 746e78 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 746e7f mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 746e86 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 746e8c mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 746e8f mov byte ptr [eax + 0x10], 0 */ ST8((uint32_t)(eax + 0x10u), 0x0u);
  /* 746e93 call 0x746210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22217)) { c->esp -= 4; ST32(c->esp, 0x746e98u); f_746210(c); RC_CHECKRET(0x746e98u, 0x746210u, 0x746e98u); } else rc_native(c, 0x746210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746e98 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746e99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746e9a ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_746e9d:
  /* 746e9d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 746e9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ea0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ea1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 746ea2 mov ecx, edi */ ecx = edi;
  /* 746ea4 call 0x746210 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22217)) { c->esp -= 4; ST32(c->esp, 0x746ea9u); f_746210(c); RC_CHECKRET(0x746ea9u, 0x746210u, 0x746ea9u); } else rc_native(c, 0x746210u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 746ea9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 746eaa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 746eab ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22243);
  /* 746ec0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 746ec3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 746ec4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 746ec5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 746ec6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ec7 mov edi, ecx */ edi = ecx;
  /* 746ec9 call 0x74a620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22424)) { c->esp -= 4; ST32(c->esp, 0x746eceu); f_74a620(c); RC_CHECKRET(0x746eceu, 0x74a620u, 0x746eceu); } else rc_native(c, 0x74a620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746ece mov ecx, dword ptr [edi + 0x34] */ ecx = LD32((uint32_t)(edi + 0x34u));
  /* 746ed1 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 746ed2 lea ebx, [edi + 0x2c] */ ebx = (uint32_t)(edi + 0x2cu);
  /* 746ed5 mov dword ptr [edi + 0x34], ecx */ ST32((uint32_t)(edi + 0x34u), ecx);
  /* 746ed8 mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
  /* 746eda test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746edc mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 746ee0 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 746ee4 je 0x746f4c */ if (zf) { goto L_746f4c; }
L_746ee6:
  /* 746ee6 mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 746ee9 cmp eax, dword ptr [edi + 0x34] */ { uint32_t a = eax, b = LD32((uint32_t)(edi + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746eec je 0x746f48 */ if (zf) { goto L_746f48; }
  /* 746eee mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 746ef2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 746ef3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746ef4 mov ecx, esi */ ecx = esi;
  /* 746ef6 call 0x746370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22220)) { c->esp -= 4; ST32(c->esp, 0x746efbu); f_746370(c); RC_CHECKRET(0x746efbu, 0x746370u, 0x746efbu); } else rc_native(c, 0x746370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 746efb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746efd je 0x746f43 */ if (zf) { goto L_746f43; }
  /* 746eff cmp dword ptr [ebx], esi */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD32(A), b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f01 je 0x746f0f */ if (zf) { goto L_746f0f; }
L_746f03:
  /* 746f03 mov ebx, dword ptr [ebx] */ ebx = LD32((uint32_t)(ebx));
  /* 746f05 mov eax, dword ptr [ebx + 0x2c] */ eax = LD32((uint32_t)(ebx + 0x2cu));
  /* 746f08 add ebx, 0x2c */ { uint32_t a = ebx, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746f0b cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f0d jne 0x746f03 */ if (!zf) { BARRIER; goto L_746f03; }
L_746f0f:
  /* 746f0f mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 746f12 mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 746f14 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 746f17 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f19 je 0x746f20 */ if (zf) { goto L_746f20; }
  /* 746f1b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 746f1d call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746f20:
  /* 746f20 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 746f23 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f25 je 0x746f2c */ if (zf) { goto L_746f2c; }
  /* 746f27 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 746f29 call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746f2cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746f2c:
  /* 746f2c mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 746f2e test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f30 je 0x746f38 */ if (zf) { goto L_746f38; }
  /* 746f32 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 746f34 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 746f36 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746f38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746f38:
  /* 746f38 mov ecx, dword ptr [edi + 0x30] */ ecx = LD32((uint32_t)(edi + 0x30u));
  /* 746f3b mov dword ptr [esi + 0x2c], ecx */ ST32((uint32_t)(esi + 0x2cu), ecx);
  /* 746f3e mov dword ptr [edi + 0x30], esi */ ST32((uint32_t)(edi + 0x30u), esi);
  /* 746f41 jmp 0x746f46 */ goto L_746f46;
L_746f43:
  /* 746f43 lea ebx, [esi + 0x2c] */ ebx = (uint32_t)(esi + 0x2cu);
L_746f46:
  /* 746f46 mov esi, dword ptr [ebx] */ esi = LD32((uint32_t)(ebx));
L_746f48:
  /* 746f48 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f4a jne 0x746ee6 */ if (!zf) { BARRIER; goto L_746ee6; }
L_746f4c:
  /* 746f4c mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 746f4f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746f51 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f53 jle 0x746fa2 */ if ((zf|(sf!=of))) { goto L_746fa2; }
  /* 746f55 jmp 0x746f60 */ goto L_746f60;
L_746f60:
  /* 746f60 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 746f64 mov ebp, dword ptr [edi + esi*4 + 0x20] */ ebp = LD32((uint32_t)(edi + esi*4 + 0x20u));
  /* 746f68 lea ebx, [edi + esi*4 + 0x20] */ ebx = (uint32_t)(edi + esi*4 + 0x20u);
  /* 746f6c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746f6d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746f6e mov ecx, ebp */ ecx = ebp;
  /* 746f70 call 0x7441b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22144)) { c->esp -= 4; ST32(c->esp, 0x746f75u); f_7441b0(c); RC_CHECKRET(0x746f75u, 0x7441b0u, 0x746f75u); } else rc_native(c, 0x7441b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 746f75 mov ecx, dword ptr [edi + 0x1c] */ ecx = LD32((uint32_t)(edi + 0x1cu));
  /* 746f78 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f7a jge 0x746f8f */ if ((sf==of)) { goto L_746f8f; }
  /* 746f7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_746f80:
  /* 746f80 cmp dword ptr [ebx], ebp */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f82 je 0x746f8f */ if (zf) { goto L_746f8f; }
  /* 746f84 mov edx, dword ptr [edi + 0x1c] */ edx = LD32((uint32_t)(edi + 0x1cu));
  /* 746f87 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746f88 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746f8b cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f8d jl 0x746f80 */ if ((sf!=of)) { BARRIER; goto L_746f80; }
L_746f8f:
  /* 746f8f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746f91 je 0x746f97 */ if (zf) { goto L_746f97; }
  /* 746f93 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f95 jl 0x746fa1 */ if ((sf!=of)) { goto L_746fa1; }
L_746f97:
  /* 746f97 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 746f9a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746f9b cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f9d jl 0x746f60 */ if ((sf!=of)) { BARRIER; goto L_746f60; }
  /* 746f9f jmp 0x746fa2 */ goto L_746fa2;
L_746fa1:
  /* 746fa1 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_746fa2:
  /* 746fa2 cmp esi, dword ptr [edi + 0x1c] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fa5 mov dword ptr [esp + 0x1c], esi */ ST32((uint32_t)(esp + 0x1cu), esi);
  /* 746fa9 jge 0x746fe8 */ if ((sf==of)) { goto L_746fe8; }
  /* 746fab lea ebp, [edi + esi*4 + 0x20] */ ebp = (uint32_t)(edi + esi*4 + 0x20u);
  /* 746faf nop  */ 
L_746fb0:
  /* 746fb0 mov ebx, dword ptr [ebp] */ ebx = LD32((uint32_t)(ebp));
  /* 746fb3 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 746fb6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fb8 je 0x746fc1 */ if (zf) { goto L_746fc1; }
  /* 746fba mov ecx, eax */ ecx = eax;
  /* 746fbc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 746fbe call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fc1:
  /* 746fc1 mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 746fc4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fc6 je 0x746fcf */ if (zf) { goto L_746fcf; }
  /* 746fc8 mov ecx, eax */ ecx = eax;
  /* 746fca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 746fcc call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fcfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fcf:
  /* 746fcf mov ebx, dword ptr [ebx] */ ebx = LD32((uint32_t)(ebx));
  /* 746fd1 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fd3 je 0x746fdd */ if (zf) { goto L_746fdd; }
  /* 746fd5 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 746fd7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 746fd9 mov ecx, ebx */ ecx = ebx;
  /* 746fdb call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fdd:
  /* 746fdd mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 746fe0 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746fe1 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 746fe4 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fe6 jl 0x746fb0 */ if ((sf!=of)) { BARRIER; goto L_746fb0; }
L_746fe8:
  /* 746fe8 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 746fec mov dword ptr [edi + 0x1c], ecx */ ST32((uint32_t)(edi + 0x1cu), ecx);
  /* 746fef call 0x74a620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22424)) { c->esp -= 4; ST32(c->esp, 0x746ff4u); f_74a620(c); RC_CHECKRET(0x746ff4u, 0x74a620u, 0x746ff4u); } else rc_native(c, 0x74a620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746ff4 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 746ff8 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 746ffc mov ecx, dword ptr [0x9770d0] */ ecx = LD32((uint32_t)(0x9770d0u));
  /* 747002 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747004 sbb edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747006 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747007 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747009 mov eax, dword ptr [0x9770d4] */ eax = LD32((uint32_t)(0x9770d4u));
  /* 74700e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74700f adc eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747011 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747012 mov dword ptr [0x9770d0], ecx */ ST32((uint32_t)(0x9770d0u), ecx);
  /* 747018 mov dword ptr [0x9770d4], eax */ ST32((uint32_t)(0x9770d4u), eax);
  /* 74701d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74701e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747021 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x746ec0u); RC_RETCHK(ebp, 0x746ec0u); RC_RETCHK(esi, 0x746ec0u); RC_RETCHK(edi, 0x746ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_746f64(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22244);
  goto L_746f64;
L_746f60:
  /* 746f60 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  goto L_746f64;
L_746f64:
  /* 746f64 mov ebp, dword ptr [edi + esi*4 + 0x20] */ ebp = LD32((uint32_t)(edi + esi*4 + 0x20u));
  /* 746f68 lea ebx, [edi + esi*4 + 0x20] */ ebx = (uint32_t)(edi + esi*4 + 0x20u);
  /* 746f6c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 746f6d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 746f6e mov ecx, ebp */ ecx = ebp;
  /* 746f70 call 0x7441b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22144)) { c->esp -= 4; ST32(c->esp, 0x746f75u); f_7441b0(c); RC_CHECKRET(0x746f75u, 0x7441b0u, 0x746f75u); } else rc_native(c, 0x7441b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 746f75 mov ecx, dword ptr [edi + 0x1c] */ ecx = LD32((uint32_t)(edi + 0x1cu));
  /* 746f78 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f7a jge 0x746f8f */ if ((sf==of)) { goto L_746f8f; }
  /* 746f7c lea esp, [esp] */ esp = (uint32_t)(esp);
L_746f80:
  /* 746f80 cmp dword ptr [ebx], ebp */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD32(A), b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f82 je 0x746f8f */ if (zf) { goto L_746f8f; }
  /* 746f84 mov edx, dword ptr [edi + 0x1c] */ edx = LD32((uint32_t)(edi + 0x1cu));
  /* 746f87 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746f88 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 746f8b cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f8d jl 0x746f80 */ if ((sf!=of)) { BARRIER; goto L_746f80; }
L_746f8f:
  /* 746f8f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 746f91 je 0x746f97 */ if (zf) { goto L_746f97; }
  /* 746f93 cmp esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f95 jl 0x746fa1 */ if ((sf!=of)) { goto L_746fa1; }
L_746f97:
  /* 746f97 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 746f9a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746f9b cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746f9d jl 0x746f60 */ if ((sf!=of)) { BARRIER; goto L_746f60; }
  /* 746f9f jmp 0x746fa2 */ goto L_746fa2;
L_746fa1:
  /* 746fa1 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  goto L_746fa2;
L_746fa2:
  /* 746fa2 cmp esi, dword ptr [edi + 0x1c] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fa5 mov dword ptr [esp + 0x1c], esi */ ST32((uint32_t)(esp + 0x1cu), esi);
  /* 746fa9 jge 0x746fe8 */ if ((sf==of)) { goto L_746fe8; }
  /* 746fab lea ebp, [edi + esi*4 + 0x20] */ ebp = (uint32_t)(edi + esi*4 + 0x20u);
  /* 746faf nop  */ 
L_746fb0:
  /* 746fb0 mov ebx, dword ptr [ebp] */ ebx = LD32((uint32_t)(ebp));
  /* 746fb3 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 746fb6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fb8 je 0x746fc1 */ if (zf) { goto L_746fc1; }
  /* 746fba mov ecx, eax */ ecx = eax;
  /* 746fbc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 746fbe call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fc1:
  /* 746fc1 mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 746fc4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fc6 je 0x746fcf */ if (zf) { goto L_746fcf; }
  /* 746fc8 mov ecx, eax */ ecx = eax;
  /* 746fca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 746fcc call dword ptr [edx + 0x10] */ { uint32_t t = LD32((uint32_t)(edx + 0x10u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fcfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fcf:
  /* 746fcf mov ebx, dword ptr [ebx] */ ebx = LD32((uint32_t)(ebx));
  /* 746fd1 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fd3 je 0x746fdd */ if (zf) { goto L_746fdd; }
  /* 746fd5 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 746fd7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 746fd9 mov ecx, ebx */ ecx = ebx;
  /* 746fdb call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x746fddu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_746fdd:
  /* 746fdd mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 746fe0 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 746fe1 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 746fe4 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 746fe6 jl 0x746fb0 */ if ((sf!=of)) { BARRIER; goto L_746fb0; }
L_746fe8:
  /* 746fe8 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 746fec mov dword ptr [edi + 0x1c], ecx */ ST32((uint32_t)(edi + 0x1cu), ecx);
  /* 746fef call 0x74a620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22424)) { c->esp -= 4; ST32(c->esp, 0x746ff4u); f_74a620(c); RC_CHECKRET(0x746ff4u, 0x74a620u, 0x746ff4u); } else rc_native(c, 0x74a620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 746ff4 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 746ff8 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 746ffc mov ecx, dword ptr [0x9770d0] */ ecx = LD32((uint32_t)(0x9770d0u));
  /* 747002 sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747004 sbb edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747006 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747007 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747009 mov eax, dword ptr [0x9770d4] */ eax = LD32((uint32_t)(0x9770d4u));
  /* 74700e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74700f adc eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b + cf) & 0xffffffffu; cf = (uint64_t)a + b + cf > 0xffffffffu; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747011 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747012 mov dword ptr [0x9770d0], ecx */ ST32((uint32_t)(0x9770d0u), ecx);
  /* 747018 mov dword ptr [0x9770d4], eax */ ST32((uint32_t)(0x9770d4u), eax);
  /* 74701d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74701e add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747021 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x746f64u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22245);
  /* 747030 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747031 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747032 mov esi, ecx */ esi = ecx;
  /* 747034 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 747036 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 747038 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74703a je 0x74709a */ if (zf) { goto L_74709a; }
  /* 74703c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74703d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74703e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74703f call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x747044u); f_746480(c); RC_CHECKRET(0x747044u, 0x746480u, 0x747044u); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747044 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 747046 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747047 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74704a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74704b mov ecx, esi */ ecx = esi;
  /* 74704d call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x747052u); f_746480(c); RC_CHECKRET(0x747052u, 0x746480u, 0x747052u); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747052 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 747054 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747056 je 0x747090 */ if (zf) { goto L_747090; }
  /* 747058 mov dword ptr [edi + 8], ebx */ ST32((uint32_t)(edi + 0x8u), ebx);
  /* 74705b mov dword ptr [edi + 4], ebx */ ST32((uint32_t)(edi + 0x4u), ebx);
  /* 74705e mov dword ptr [edi], ebx */ ST32((uint32_t)(edi), ebx);
  /* 747060 mov dword ptr [edi + 0xc], ebx */ ST32((uint32_t)(edi + 0xcu), ebx);
  /* 747063 mov byte ptr [edi + 0x10], bl */ ST8((uint32_t)(edi + 0x10u), (ebx & 0xffu));
  /* 747066 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x74706bu); fi_439820(c); RC_CHECKRET(0x74706bu, 0x439820u, 0x74706bu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 74706b cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74706e jae 0x747086 */ if (!cf) { goto L_747086; }
  /* 747070 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747071 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x747076u); f_82207c(c); RC_CHECKRET(0x747076u, 0x82207cu, 0x747076u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_747076;
L_747086:
  /* 747086 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747087 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747088 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x74708du); f_59dca0(c); RC_CHECKRET(0x74708du, 0x59dca0u, 0x74708du); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74708d add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_747090:
  /* 747090 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747093 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747094 mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 747096 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 747099 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_74709a:
  /* 74709a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74709b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74709c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747030u); RC_RETCHK(esi, 0x747030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747076:
  /* 747076 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747079 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74707c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74707d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74707e mov dword ptr [esi], ebx */ ST32((uint32_t)(esi), ebx);
  /* 747080 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 747083 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747084 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747030u); RC_RETCHK(esi, 0x747030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7470a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22246);
  /* 7470a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7470a1 mov ebp, esp */ ebp = esp;
  /* 7470a3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7470a5 push 0x845310 */ { uint32_t v = 0x845310u; esp -= 4; ST32(esp, v); }
  /* 7470aa mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7470b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7470b1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7470b8 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7470bb mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 7470be push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7470bf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7470c0 mov esi, ecx */ esi = ecx;
  /* 7470c2 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 7470c5 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7470c7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7470c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7470ca mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 7470cd mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 7470d0 jne 0x7470d6 */ if (!zf) { goto L_7470d6; }
  /* 7470d2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7470d4 jmp 0x7470de */ goto L_7470de;
L_7470d6:
  /* 7470d6 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 7470d9 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7470db sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_7470de:
  /* 7470de mov ebx, dword ptr [ebp + 0xc] */ ebx = LD32((uint32_t)(ebp + 0xcu));
  /* 7470e1 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7470e3 je 0x7472ca */ if (zf) { goto L_7472ca; }
  /* 7470e9 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7470eb jne 0x7470f1 */ if (!zf) { goto L_7470f1; }
  /* 7470ed xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7470ef jmp 0x7470f9 */ goto L_7470f9;
L_7470f1:
  /* 7470f1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7470f4 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7470f6 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_7470f9:
  /* 7470f9 mov edi, 0x3fffffff */ edi = 0x3fffffffu;
  /* 7470fe sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747100 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747102 jae 0x74710b */ if (!cf) { goto L_74710b; }
  /* 747104 mov ecx, esi */ ecx = esi;
  /* 747106 call 0x7432a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22098)) { c->esp -= 4; ST32(c->esp, 0x74710bu); f_7432a0(c); RC_CHECKRET(0x74710bu, 0x7432a0u, 0x74710bu); } else rc_native(c, 0x7432a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_74710b:
  /* 74710b test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74710d jne 0x747113 */ if (!zf) { goto L_747113; }
  /* 74710f xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747111 jmp 0x74711b */ goto L_74711b;
L_747113:
  /* 747113 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 747116 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747118 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_74711b:
  /* 74711b add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74711d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74711f jae 0x74721d */ if (!cf) { goto L_74721d; }
  /* 747125 mov ecx, eax */ ecx = eax;
  /* 747127 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 747129 mov edi, 0x3fffffff */ edi = 0x3fffffffu;
  /* 74712e sub edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747130 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747132 jae 0x747138 */ if (!cf) { goto L_747138; }
  /* 747134 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747136 jmp 0x74713a */ goto L_74713a;
L_747138:
  /* 747138 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74713a:
  /* 74713a test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74713c jne 0x747142 */ if (!zf) { goto L_747142; }
  /* 74713e xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747140 jmp 0x74714a */ goto L_74714a;
L_747142:
  /* 747142 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 747145 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747147 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_74714a:
  /* 74714a add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74714c cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74714e jae 0x747162 */ if (!cf) { goto L_747162; }
  /* 747150 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747152 jne 0x747158 */ if (!zf) { goto L_747158; }
  /* 747154 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747156 jmp 0x747160 */ goto L_747160;
L_747158:
  /* 747158 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 74715b sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74715d sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_747160:
  /* 747160 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_747162:
  /* 747162 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747165 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747166 mov dword ptr [ebp - 0x14], eax */ ST32((uint32_t)(ebp + 0xffffffecu), eax);
  /* 747169 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x74716eu); f_822046(c); RC_CHECKRET(0x74716eu, 0x822046u, 0x74716eu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 74716e mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747171 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 747174 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747175 mov edi, eax */ edi = eax;
  /* 747177 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74717a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74717b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74717c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74717d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74717e mov dword ptr [ebp - 0x18], edi */ ST32((uint32_t)(ebp + 0xffffffe8u), edi);
  /* 747181 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 747188 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x74718du); f_7447c0(c); RC_CHECKRET(0x74718du, 0x7447c0u, 0x74718du); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 74718d mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747190 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747193 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747194 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747195 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 747198 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747199 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74719a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74719b mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 74719e call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x7471a3u); f_5053f0(c); RC_CHECKRET(0x7471a3u, 0x5053f0u, 0x7471a3u); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7471a3 mov edx, dword ptr [ebp + 0xc] */ edx = LD32((uint32_t)(ebp + 0xcu));
  /* 7471a6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7471a9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7471ac lea eax, [edx + ebx*4] */ eax = (uint32_t)(edx + ebx*4);
  /* 7471af mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7471b2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7471b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7471b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7471b5 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 7471b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7471b9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7471ba call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x7471bfu); f_7447c0(c); RC_CHECKRET(0x7471bfu, 0x7447c0u, 0x7471bfu); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7471bf mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7471c2 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7471c5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7471c7 jne 0x7471cd */ if (!zf) { goto L_7471cd; }
  /* 7471c9 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7471cb jmp 0x7471d5 */ goto L_7471d5;
L_7471cd:
  /* 7471cd mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7471d0 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7471d2 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
L_7471d5:
  /* 7471d5 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7471d7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7471d9 je 0x7471e4 */ if (zf) { goto L_7471e4; }
  /* 7471db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7471dc call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7471e1u); f_82207c(c); RC_CHECKRET(0x7471e1u, 0x82207cu, 0x7471e1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7471e1;
L_7471e4:
  /* 7471e4 mov ecx, dword ptr [ebp - 0x14] */ ecx = LD32((uint32_t)(ebp + 0xffffffecu));
  /* 7471e7 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7471e9 lea edx, [edi + ebx*4] */ edx = (uint32_t)(edi + ebx*4);
  /* 7471ec mov dword ptr [esi + 0xc], ecx */ ST32((uint32_t)(esi + 0xcu), ecx);
  /* 7471ef mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 7471f2 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 7471f5 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 7471f8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7471ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747200 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747201 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747202 mov esp, ebp */ esp = ebp;
  /* 747204 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747205 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7470a0u); RC_RETCHK(ebp, 0x7470a0u); RC_RETCHK(esi, 0x7470a0u); RC_RETCHK(edi, 0x7470a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74721d:
  /* 74721d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747220 mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 747223 mov ecx, eax */ ecx = eax;
  /* 747225 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747227 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 74722a cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74722c lea ecx, [ebx*4] */ ecx = (uint32_t)(ebx*4);
  /* 747233 mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 747236 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747239 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74723a mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 74723d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74723e jae 0x74729d */ if (!cf) { goto L_74729d; }
  /* 747240 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747242 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747243 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747244 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747245 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x74724au); f_7447c0(c); RC_CHECKRET(0x74724au, 0x7447c0u, 0x74724au); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 74724a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 74724d mov edx, eax */ edx = eax;
  /* 74724f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747252 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747254 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 747257 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747258 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 74725b sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74725d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74725e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74725f mov ecx, esi */ ecx = esi;
  /* 747261 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 747268 call 0x507b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7245)) { c->esp -= 4; ST32(c->esp, 0x74726du); f_507b80(c); RC_CHECKRET(0x74726du, 0x507b80u, 0x74726du); } else rc_native(c, 0x507b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74726d mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 747270 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747273 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 747275 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 747278 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 74727b mov esi, ebx */ esi = ebx;
  /* 74727d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74727e sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747281 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747282 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x747287u); f_6b6bd0(c); RC_CHECKRET(0x747287u, 0x6b6bd0u, 0x747287u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747287 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74728a mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 74728d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747294 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747295 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747296 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747297 mov esp, ebp */ esp = ebp;
  /* 747299 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74729a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7470a0u); RC_RETCHK(ebp, 0x7470a0u); RC_RETCHK(esi, 0x7470a0u); RC_RETCHK(edi, 0x7470a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74729d:
  /* 74729d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74729e mov ebx, eax */ ebx = eax;
  /* 7472a0 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7472a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7472a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7472a4 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x7472a9u); f_7447c0(c); RC_CHECKRET(0x7472a9u, 0x7447c0u, 0x7472a9u); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472a9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 7472ac mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 7472af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7472b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7472b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7472b2 call 0x564100 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9620)) { c->esp -= 4; ST32(c->esp, 0x7472b7u); f_564100(c); RC_CHECKRET(0x7472b7u, 0x564100u, 0x7472b7u); } else rc_native(c, 0x564100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472b7 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7472ba lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 7472bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7472be add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7472c0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7472c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7472c2 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x7472c7u); f_6b6bd0(c); RC_CHECKRET(0x7472c7u, 0x6b6bd0u, 0x7472c7u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472c7 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7472ca:
  /* 7472ca mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 7472cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7472ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7472cf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7472d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7472d7 mov esp, ebp */ esp = ebp;
  /* 7472d9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7472da ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7470a0u); RC_RETCHK(ebp, 0x7470a0u); RC_RETCHK(esi, 0x7470a0u); RC_RETCHK(edi, 0x7470a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7471e1:
  /* 7471e1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7471e4;
}

void f_747208(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22247);
  /* 747208 mov eax, dword ptr [ebp - 0x18] */ eax = LD32((uint32_t)(ebp + 0xffffffe8u));
  /* 74720b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74720c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x747211u); f_82207c(c); RC_CHECKRET(0x747211u, 0x82207cu, 0x747211u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_747211;
L_747211:
  /* 747211 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747214 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747216 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747218 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x74721du); f_8221d6(c); RC_CHECKRET(0x74721du, 0x8221d6u, 0x74721du); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74721d mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747220 mov edi, dword ptr [ebp + 8] */ edi = LD32((uint32_t)(ebp + 0x8u));
  /* 747223 mov ecx, eax */ ecx = eax;
  /* 747225 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747227 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 74722a cmp ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74722c lea ecx, [ebx*4] */ ecx = (uint32_t)(ebx*4);
  /* 747233 mov dword ptr [ebp + 8], ecx */ ST32((uint32_t)(ebp + 0x8u), ecx);
  /* 747236 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747239 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74723a mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 74723d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74723e jae 0x74729d */ if (!cf) { goto L_74729d; }
  /* 747240 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747242 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747243 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747244 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747245 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x74724au); f_7447c0(c); RC_CHECKRET(0x74724au, 0x7447c0u, 0x74724au); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 74724a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 74724d mov edx, eax */ edx = eax;
  /* 74724f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747252 sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747254 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 747257 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747258 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 74725b sub ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74725d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74725e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74725f mov ecx, esi */ ecx = esi;
  /* 747261 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 747268 call 0x507b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7245)) { c->esp -= 4; ST32(c->esp, 0x74726du); f_507b80(c); RC_CHECKRET(0x74726du, 0x507b80u, 0x74726du); } else rc_native(c, 0x507b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74726d mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 747270 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747273 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 747275 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 747278 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 74727b mov esi, ebx */ esi = ebx;
  /* 74727d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74727e sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747281 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747282 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x747287u); f_6b6bd0(c); RC_CHECKRET(0x747287u, 0x6b6bd0u, 0x747287u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747287 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74728a mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 74728d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747294 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747295 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747296 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747297 mov esp, ebp */ esp = ebp;
  /* 747299 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74729a ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74729d:
  /* 74729d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74729e mov ebx, eax */ ebx = eax;
  /* 7472a0 sub ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7472a2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7472a3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7472a4 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x7472a9u); f_7447c0(c); RC_CHECKRET(0x7472a9u, 0x7447c0u, 0x7472a9u); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472a9 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 7472ac mov eax, dword ptr [ebp + 0xc] */ eax = LD32((uint32_t)(ebp + 0xcu));
  /* 7472af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7472b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7472b1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7472b2 call 0x564100 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(9620)) { c->esp -= 4; ST32(c->esp, 0x7472b7u); f_564100(c); RC_CHECKRET(0x7472b7u, 0x564100u, 0x7472b7u); } else rc_native(c, 0x564100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472b7 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7472ba lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 7472bd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7472be add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7472c0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7472c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7472c2 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x7472c7u); f_6b6bd0(c); RC_CHECKRET(0x7472c7u, 0x6b6bd0u, 0x7472c7u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7472c7 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7472ca mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 7472cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7472ce pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7472cf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7472d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7472d7 mov esp, ebp */ esp = ebp;
  /* 7472d9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7472da ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747261(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22248);
  /* 747261 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 747268 call 0x507b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7245)) { c->esp -= 4; ST32(c->esp, 0x74726du); f_507b80(c); RC_CHECKRET(0x74726du, 0x507b80u, 0x74726du); } else rc_native(c, 0x507b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74726d mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 747270 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747273 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 747275 mov dword ptr [esi + 8], ebx */ ST32((uint32_t)(esi + 0x8u), ebx);
  /* 747278 lea ecx, [ebp + 0x10] */ ecx = (uint32_t)(ebp + 0x10u);
  /* 74727b mov esi, ebx */ esi = ebx;
  /* 74727d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74727e sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747280 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747281 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747282 call 0x6b6bd0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(18121)) { c->esp -= 4; ST32(c->esp, 0x747287u); f_6b6bd0(c); RC_CHECKRET(0x747287u, 0x6b6bd0u, 0x747287u); } else rc_native(c, 0x6b6bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747287 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74728a mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 74728d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747294 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747295 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747296 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747297 mov esp, ebp */ esp = ebp;
  /* 747299 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74729a ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7472e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22249);
  /* 7472e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7472e1 mov ebp, esp */ ebp = esp;
  /* 7472e3 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7472e5 push 0x845320 */ { uint32_t v = 0x845320u; esp -= 4; ST32(esp, v); }
  /* 7472ea mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7472f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7472f1 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7472f8 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7472fb mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 7472fe push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7472ff push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747300 mov esi, ecx */ esi = ecx;
  /* 747302 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 747304 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 747307 mov ebx, dword ptr [esi + 4] */ ebx = LD32((uint32_t)(esi + 0x4u));
  /* 74730a test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74730c mov dword ptr [ebp - 0x24], ecx */ ST32((uint32_t)(ebp + 0xffffffdcu), ecx);
  /* 74730f mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 747312 mov dword ptr [ebp - 0x20], edx */ ST32((uint32_t)(ebp + 0xffffffe0u), edx);
  /* 747315 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 747318 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 74731b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74731c mov dword ptr [ebp - 0x10], esp */ ST32((uint32_t)(ebp + 0xfffffff0u), esp);
  /* 74731f mov dword ptr [ebp - 0x1c], ecx */ ST32((uint32_t)(ebp + 0xffffffe4u), ecx);
  /* 747322 mov dword ptr [ebp - 0x18], edx */ ST32((uint32_t)(ebp + 0xffffffe8u), edx);
  /* 747325 mov dword ptr [ebp - 0x14], eax */ ST32((uint32_t)(ebp + 0xffffffecu), eax);
  /* 747328 jne 0x74732e */ if (!zf) { goto L_74732e; }
  /* 74732a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74732c jmp 0x747344 */ goto L_747344;
L_74732e:
  /* 74732e mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 747331 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747333 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747338 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 74733a sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 74733d mov ecx, edx */ ecx = edx;
  /* 74733f shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 747342 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_747344:
  /* 747344 mov edi, dword ptr [ebp + 0xc] */ edi = LD32((uint32_t)(ebp + 0xcu));
  /* 747347 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747349 je 0x747591 */ if (zf) { goto L_747591; }
  /* 74734f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747351 jne 0x747357 */ if (!zf) { goto L_747357; }
  /* 747353 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747355 jmp 0x74736d */ goto L_74736d;
L_747357:
  /* 747357 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 74735a sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74735c mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747361 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747363 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747366 mov eax, edx */ eax = edx;
  /* 747368 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 74736b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74736d:
  /* 74736d mov edx, 0xccccccc */ edx = 0xcccccccu;
  /* 747372 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747374 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747376 jae 0x74737f */ if (!cf) { goto L_74737f; }
  /* 747378 mov ecx, esi */ ecx = esi;
  /* 74737a call 0x7432a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx)); if (RC_ON(22098)) { c->esp -= 4; ST32(c->esp, 0x74737fu); f_7432a0(c); RC_CHECKRET(0x74737fu, 0x7432a0u, 0x74737fu); } else rc_native(c, 0x7432a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_74737f:
  /* 74737f test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747381 jne 0x747387 */ if (!zf) { goto L_747387; }
  /* 747383 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747385 jmp 0x74739d */ goto L_74739d;
L_747387:
  /* 747387 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 74738a sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74738c mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747391 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747393 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747396 mov eax, edx */ eax = edx;
  /* 747398 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 74739b add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74739d:
  /* 74739d add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74739f cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7473a1 jae 0x7474b7 */ if (!cf) { goto L_7474b7; }
  /* 7473a7 mov eax, ecx */ eax = ecx;
  /* 7473a9 shr eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7473ab mov edx, 0xccccccc */ edx = 0xcccccccu;
  /* 7473b0 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7473b2 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7473b4 jae 0x7473ba */ if (!cf) { goto L_7473ba; }
  /* 7473b6 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7473b8 jmp 0x7473bc */ goto L_7473bc;
L_7473ba:
  /* 7473ba add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_7473bc:
  /* 7473bc test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7473be jne 0x7473c4 */ if (!zf) { goto L_7473c4; }
  /* 7473c0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7473c2 jmp 0x7473da */ goto L_7473da;
L_7473c4:
  /* 7473c4 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 7473c7 sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7473c9 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 7473ce imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 7473d0 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7473d3 mov eax, edx */ eax = edx;
  /* 7473d5 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7473d8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_7473da:
  /* 7473da add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7473dc cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7473de jae 0x7473eb */ if (!cf) { goto L_7473eb; }
  /* 7473e0 mov ecx, esi */ ecx = esi;
  /* 7473e2 call 0x5609d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9469)) { c->esp -= 4; ST32(c->esp, 0x7473e7u); f_5609d0(c); RC_CHECKRET(0x7473e7u, 0x5609d0u, 0x7473e7u); } else rc_native(c, 0x5609d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7473e7 mov ecx, eax */ ecx = eax;
  /* 7473e9 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_7473eb:
  /* 7473eb lea ebx, [ecx + ecx*4] */ ebx = (uint32_t)(ecx + ecx*4);
  /* 7473ee shl ebx, 2 */ { uint32_t a = ebx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 7473f1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7473f2 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7473f7u); f_822046(c); RC_CHECKRET(0x7473f7u, 0x822046u, 0x7473f7u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7473f7 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7473fa mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7473fd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7473fe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7473ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747400 mov dword ptr [ebp + 0x10], eax */ ST32((uint32_t)(ebp + 0x10u), eax);
  /* 747403 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747406 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747407 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747408 mov dword ptr [ebp - 4], 0 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x0u);
  /* 74740f call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x747414u); f_7447f0(c); RC_CHECKRET(0x747414u, 0x7447f0u, 0x747414u); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 747414 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 747417 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74741a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74741b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74741c lea edx, [ebp - 0x24] */ edx = (uint32_t)(ebp + 0xffffffdcu);
  /* 74741f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747420 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747421 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747422 mov dword ptr [ebp + 0xc], eax */ ST32((uint32_t)(ebp + 0xcu), eax);
  /* 747425 call 0x745b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(22200)) { c->esp -= 4; ST32(c->esp, 0x74742au); f_745b80(c); RC_CHECKRET(0x74742au, 0x745b80u, 0x74742au); } else rc_native(c, 0x745b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74742a mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 74742d mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 747430 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747433 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747434 lea eax, [edi + edi*4] */ eax = (uint32_t)(edi + edi*4);
  /* 747437 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 74743a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 74743d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74743e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74743f mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747442 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747443 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747444 call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x747449u); f_7447f0(c); RC_CHECKRET(0x747449u, 0x7447f0u, 0x747449u); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 747449 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74744c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74744f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747451 je 0x747469 */ if (zf) { goto L_747469; }
  /* 747453 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 747456 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747458 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 74745d imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 74745f sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747462 mov eax, edx */ eax = edx;
  /* 747464 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747467 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_747469:
  /* 747469 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74746b mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74746e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747470 je 0x74747b */ if (zf) { goto L_74747b; }
  /* 747472 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747473 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x747478u); f_82207c(c); RC_CHECKRET(0x747478u, 0x82207cu, 0x747478u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_747478;
L_74747b:
  /* 74747b mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 74747e lea ecx, [edi + edi*4] */ ecx = (uint32_t)(edi + edi*4);
  /* 747481 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 747483 lea edx, [eax + ecx*4] */ edx = (uint32_t)(eax + ecx*4);
  /* 747486 mov dword ptr [esi + 0xc], ebx */ ST32((uint32_t)(esi + 0xcu), ebx);
  /* 747489 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 74748c mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 74748f mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 747492 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747499 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74749a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74749b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74749c mov esp, ebp */ esp = ebp;
  /* 74749e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74749f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7472e0u); RC_RETCHK(ebp, 0x7472e0u); RC_RETCHK(esi, 0x7472e0u); RC_RETCHK(edi, 0x7472e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7474b7:
  /* 7474b7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7474ba mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 7474bd mov edx, ecx */ edx = ecx;
  /* 7474bf sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7474c1 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 7474c6 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 7474c8 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7474cb mov eax, edx */ eax = edx;
  /* 7474cd shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7474d0 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7474d2 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7474d4 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 7474d7 jae 0x747552 */ if (!cf) { goto L_747552; }
  /* 7474d9 lea eax, [edi + edi*4] */ eax = (uint32_t)(edi + edi*4);
  /* 7474dc shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7474df mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 7474e2 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7474e5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7474e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7474e7 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7474e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7474ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7474eb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7474ec call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x7474f1u); f_7447f0(c); RC_CHECKRET(0x7474f1u, 0x7447f0u, 0x7474f1u); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 7474f1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7474f4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7474f7 lea eax, [ebp - 0x24] */ eax = (uint32_t)(ebp + 0xffffffdcu);
  /* 7474fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7474fb mov edx, ecx */ edx = ecx;
  /* 7474fd sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7474ff mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747504 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747506 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747509 mov eax, edx */ eax = edx;
  /* 74750b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 74750e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747510 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747512 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747513 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747514 mov ecx, esi */ ecx = esi;
  /* 747516 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 74751d call 0x56cd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9818)) { c->esp -= 4; ST32(c->esp, 0x747522u); f_56cd90(c); RC_CHECKRET(0x747522u, 0x56cd90u, 0x747522u); } else rc_native(c, 0x56cd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 747522 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 747525 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747528 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74752a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 74752d lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 747530 mov esi, edi */ esi = edi;
  /* 747532 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747533 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747535 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747536 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747537 call 0x7434c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(22105)) { c->esp -= 4; ST32(c->esp, 0x74753cu); f_7434c0(c); RC_CHECKRET(0x74753cu, 0x7434c0u, 0x74753cu); } else rc_native(c, 0x7434c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74753c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74753f mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 747542 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747549 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74754a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74754b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74754c mov esp, ebp */ esp = ebp;
  /* 74754e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74754f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7472e0u); RC_RETCHK(ebp, 0x7472e0u); RC_RETCHK(esi, 0x7472e0u); RC_RETCHK(edi, 0x7472e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747552:
  /* 747552 lea edi, [edi + edi*4] */ edi = (uint32_t)(edi + edi*4);
  /* 747555 mov eax, ecx */ eax = ecx;
  /* 747557 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 74755a sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74755c mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 74755f mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747562 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747563 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747564 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747566 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747567 call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x74756cu); f_7447f0(c); RC_CHECKRET(0x74756cu, 0x7447f0u, 0x74756cu); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74756c mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 74756f mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747572 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 747575 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747579 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74757a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74757b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74757c call 0x5611b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(9494)) { c->esp -= 4; ST32(c->esp, 0x747581u); f_5611b0(c); RC_CHECKRET(0x747581u, 0x5611b0u, 0x747581u); } else rc_native(c, 0x5611b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 747581 lea eax, [ebp - 0x24] */ eax = (uint32_t)(ebp + 0xffffffdcu);
  /* 747584 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747585 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747587 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747588 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747589 call 0x7434c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(22105)) { c->esp -= 4; ST32(c->esp, 0x74758eu); f_7434c0(c); RC_CHECKRET(0x74758eu, 0x7434c0u, 0x74758eu); } else rc_native(c, 0x7434c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74758e add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_747591:
  /* 747591 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 747594 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747595 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747596 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74759d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74759e mov esp, ebp */ esp = ebp;
  /* 7475a0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7475a1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x7472e0u); RC_RETCHK(ebp, 0x7472e0u); RC_RETCHK(esi, 0x7472e0u); RC_RETCHK(edi, 0x7472e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747478:
  /* 747478 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74747b;
}

void f_747369(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22250);
  /* 747369 call 0xbb36768d */ SYNC_OUT; rc_native(c, 0xbb36768du); SYNC_IN;
  /* 74736e int3  */ SYNC_OUT; rc_trap(c, 0x74736eu, "int3"); return;
}

void f_7474a2(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22251);
  /* 7474a2 mov eax, dword ptr [ebp + 0x10] */ eax = LD32((uint32_t)(ebp + 0x10u));
  /* 7474a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7474a6 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7474abu); f_82207c(c); RC_CHECKRET(0x7474abu, 0x82207cu, 0x7474abu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7474ab;
L_7474ab:
  /* 7474ab add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7474ae push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7474b0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7474b2 call 0x8221d6 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26270)) { c->esp -= 4; ST32(c->esp, 0x7474b7u); f_8221d6(c); RC_CHECKRET(0x7474b7u, 0x8221d6u, 0x7474b7u); } else rc_native(c, 0x8221d6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7474b7 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7474ba mov ebx, dword ptr [ebp + 8] */ ebx = LD32((uint32_t)(ebp + 0x8u));
  /* 7474bd mov edx, ecx */ edx = ecx;
  /* 7474bf sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7474c1 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 7474c6 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 7474c8 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7474cb mov eax, edx */ eax = edx;
  /* 7474cd shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7474d0 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7474d2 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7474d4 mov dword ptr [ebp + 0x10], ecx */ ST32((uint32_t)(ebp + 0x10u), ecx);
  /* 7474d7 jae 0x747552 */ if (!cf) { goto L_747552; }
  /* 7474d9 lea eax, [edi + edi*4] */ eax = (uint32_t)(edi + edi*4);
  /* 7474dc shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7474df mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 7474e2 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 7474e5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7474e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7474e7 add eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7474e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7474ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7474eb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7474ec call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x7474f1u); f_7447f0(c); RC_CHECKRET(0x7474f1u, 0x7447f0u, 0x7474f1u); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 7474f1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7474f4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7474f7 lea eax, [ebp - 0x24] */ eax = (uint32_t)(ebp + 0xffffffdcu);
  /* 7474fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7474fb mov edx, ecx */ edx = ecx;
  /* 7474fd sub edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7474ff mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747504 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747506 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747509 mov eax, edx */ eax = edx;
  /* 74750b shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 74750e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747510 sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747512 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747513 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747514 mov ecx, esi */ ecx = esi;
  /* 747516 mov dword ptr [ebp - 4], 2 */ ST32((uint32_t)(ebp + 0xfffffffcu), 0x2u);
  /* 74751d call 0x56cd90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9818)) { c->esp -= 4; ST32(c->esp, 0x747522u); f_56cd90(c); RC_CHECKRET(0x747522u, 0x56cd90u, 0x747522u); } else rc_native(c, 0x56cd90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 747522 mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 747525 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747528 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74752a mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 74752d lea ecx, [ebp - 0x24] */ ecx = (uint32_t)(ebp + 0xffffffdcu);
  /* 747530 mov esi, edi */ esi = edi;
  /* 747532 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747533 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747535 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747536 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747537 call 0x7434c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(22105)) { c->esp -= 4; ST32(c->esp, 0x74753cu); f_7434c0(c); RC_CHECKRET(0x74753cu, 0x7434c0u, 0x74753cu); } else rc_native(c, 0x7434c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74753c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74753f mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 747542 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747549 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74754a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74754b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74754c mov esp, ebp */ esp = ebp;
  /* 74754e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74754f ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747552:
  /* 747552 lea edi, [edi + edi*4] */ edi = (uint32_t)(edi + edi*4);
  /* 747555 mov eax, ecx */ eax = ecx;
  /* 747557 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 74755a sub eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74755c mov dword ptr [ebp + 8], eax */ ST32((uint32_t)(ebp + 0x8u), eax);
  /* 74755f mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747562 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747563 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747564 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747566 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747567 call 0x7447f0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(22155)) { c->esp -= 4; ST32(c->esp, 0x74756cu); f_7447f0(c); RC_CHECKRET(0x74756cu, 0x7447f0u, 0x74756cu); } else rc_native(c, 0x7447f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74756c mov ecx, dword ptr [ebp + 0x10] */ ecx = LD32((uint32_t)(ebp + 0x10u));
  /* 74756f mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 747572 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 747575 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 747578 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747579 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74757a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74757b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74757c call 0x5611b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebp)); if (RC_ON(9494)) { c->esp -= 4; ST32(c->esp, 0x747581u); f_5611b0(c); RC_CHECKRET(0x747581u, 0x5611b0u, 0x747581u); } else rc_native(c, 0x5611b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 747581 lea eax, [ebp - 0x24] */ eax = (uint32_t)(ebp + 0xffffffdcu);
  /* 747584 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747585 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747587 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747588 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747589 call 0x7434c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(22105)) { c->esp -= 4; ST32(c->esp, 0x74758eu); f_7434c0(c); RC_CHECKRET(0x74758eu, 0x7434c0u, 0x74758eu); } else rc_native(c, 0x7434c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 74758e add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747591 mov ecx, dword ptr [ebp - 0xc] */ ecx = LD32((uint32_t)(ebp + 0xfffffff4u));
  /* 747594 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747595 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747596 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74759d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74759e mov esp, ebp */ esp = ebp;
  /* 7475a0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7475a1 ret 0xc */ c->target = LD32(esp); esp += 16; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7475b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22252);
  /* 7475b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7475b2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 7475b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7475bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7475be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7475c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7475c6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7475ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7475cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7475cc mov esi, ecx */ esi = ecx;
  /* 7475ce push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7475cf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 7475d3 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x7475d8u); fi_420ef0(c); RC_CHECKRET(0x7475d8u, 0x420ef0u, 0x7475d8u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7475d8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7475db xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7475dd cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7475df mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 7475e3 je 0x747607 */ if (zf) { goto L_747607; }
  /* 7475e5 cmp dword ptr [esi + 4], edi */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7475e8 jle 0x747607 */ if ((zf|(sf!=of))) { goto L_747607; }
  /* 7475ea lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_7475f0:
  /* 7475f0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7475f3 lea edx, [ecx + edi*4] */ edx = (uint32_t)(ecx + edi*4);
  /* 7475f6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7475f7 call 0x743500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22106)) { c->esp -= 4; ST32(c->esp, 0x7475fcu); f_743500(c); RC_CHECKRET(0x7475fcu, 0x743500u, 0x7475fcu); } else rc_native(c, 0x743500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7475fc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7475ff add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747602 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747603 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747605 jl 0x7475f0 */ if ((sf!=of)) { BARRIER; goto L_7475f0; }
L_747607:
  /* 747607 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 74760b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74760c mov eax, esi */ eax = esi;
  /* 74760e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74760f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747616 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747619 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x7475b0u); RC_RETCHK(esi, 0x7475b0u); RC_RETCHK(edi, 0x7475b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_747620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22253);
  /* 747620 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 747622 push 0x84540b */ { uint32_t v = 0x84540bu; esp -= 4; ST32(esp, v); }
  /* 747627 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74762d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74762e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 747635 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747638 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 74763c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74763d mov ebp, ecx */ ebp = ecx;
  /* 74763f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747640 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 747644 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x747649u); fi_420ef0(c); RC_CHECKRET(0x747649u, 0x420ef0u, 0x747649u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 747649 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 74764c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74764e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 747656 je 0x7476c1 */ if (zf) { goto L_7476c1; }
  /* 747658 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 74765b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74765c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74765e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747660 jle 0x7476ac */ if ((zf|(sf!=of))) { goto L_7476ac; }
  /* 747662 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_747663:
  /* 747663 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 747666 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 747669 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 74766b mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 74766f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 747673 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747675 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 74767a je 0x747685 */ if (zf) { goto L_747685; }
  /* 74767c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74767e call 0x420f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(745)) { c->esp -= 4; ST32(c->esp, 0x747683u); fi_420f20(c); RC_CHECKRET(0x747683u, 0x420f20u, 0x747683u); } else rc_native(c, 0x420f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 747683 jmp 0x747687 */ goto L_747687;
L_747685:
  /* 747685 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_747687:
  /* 747687 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 747689 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 74768c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74768d cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74768f mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 747694 jl 0x747663 */ if ((sf!=of)) { BARRIER; goto L_747663; }
  /* 747696 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747697 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747698 mov eax, ebp */ eax = ebp;
  /* 74769a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74769b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74769f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7476a6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7476a9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x747620u); RC_RETCHK(ebx, 0x747620u); RC_RETCHK(ebp, 0x747620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7476ac:
  /* 7476ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7476ad mov eax, ebp */ eax = ebp;
  /* 7476af pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7476b0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7476b4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7476bb add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7476be ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x747620u); RC_RETCHK(ebx, 0x747620u); RC_RETCHK(ebp, 0x747620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7476c1:
  /* 7476c1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7476c5 mov eax, ebp */ eax = ebp;
  /* 7476c7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7476c8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7476cf add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7476d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x747620u); RC_RETCHK(ebx, 0x747620u); RC_RETCHK(ebp, 0x747620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7476e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22254);
  /* 7476e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7476e2 push 0x84540b */ { uint32_t v = 0x84540bu; esp -= 4; ST32(esp, v); }
  /* 7476e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7476ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7476ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7476f5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7476f8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7476fc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7476fd mov ebp, ecx */ ebp = ecx;
  /* 7476ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747700 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 747704 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x747709u); fi_420ef0(c); RC_CHECKRET(0x747709u, 0x420ef0u, 0x747709u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 747709 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 74770c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74770e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 747716 je 0x747781 */ if (zf) { goto L_747781; }
  /* 747718 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 74771b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74771c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74771e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747720 jle 0x74776c */ if ((zf|(sf!=of))) { goto L_74776c; }
  /* 747722 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_747723:
  /* 747723 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 747726 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 747729 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 74772b mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 74772f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 747733 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747735 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 74773a je 0x747745 */ if (zf) { goto L_747745; }
  /* 74773c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74773e call 0x732680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21771)) { c->esp -= 4; ST32(c->esp, 0x747743u); f_732680(c); RC_CHECKRET(0x747743u, 0x732680u, 0x747743u); } else rc_native(c, 0x732680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 747743 jmp 0x747747 */ goto L_747747;
L_747745:
  /* 747745 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_747747:
  /* 747747 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 747749 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 74774c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74774d cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74774f mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 747754 jl 0x747723 */ if ((sf!=of)) { BARRIER; goto L_747723; }
  /* 747756 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747757 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747758 mov eax, ebp */ eax = ebp;
  /* 74775a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74775b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74775f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747766 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747769 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7476e0u); RC_RETCHK(ebx, 0x7476e0u); RC_RETCHK(ebp, 0x7476e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74776c:
  /* 74776c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74776d mov eax, ebp */ eax = ebp;
  /* 74776f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747770 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 747774 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74777b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74777e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7476e0u); RC_RETCHK(ebx, 0x7476e0u); RC_RETCHK(ebp, 0x7476e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747781:
  /* 747781 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 747785 mov eax, ebp */ eax = ebp;
  /* 747787 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747788 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74778f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747792 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7476e0u); RC_RETCHK(ebx, 0x7476e0u); RC_RETCHK(ebp, 0x7476e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7477a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22255);
  /* 7477a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7477a2 push 0x84540b */ { uint32_t v = 0x84540bu; esp -= 4; ST32(esp, v); }
  /* 7477a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7477ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7477ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7477b5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7477b8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7477bc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7477bd mov ebp, ecx */ ebp = ecx;
  /* 7477bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7477c0 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 7477c4 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x7477c9u); fi_420ef0(c); RC_CHECKRET(0x7477c9u, 0x420ef0u, 0x7477c9u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7477c9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 7477cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7477ce mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7477d6 je 0x747841 */ if (zf) { goto L_747841; }
  /* 7477d8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 7477db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7477dc xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7477de test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7477e0 jle 0x74782c */ if ((zf|(sf!=of))) { goto L_74782c; }
  /* 7477e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_7477e3:
  /* 7477e3 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 7477e6 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 7477e9 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 7477eb mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 7477ef mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 7477f3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7477f5 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 7477fa je 0x747805 */ if (zf) { goto L_747805; }
  /* 7477fc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7477fe call 0x7327c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21774)) { c->esp -= 4; ST32(c->esp, 0x747803u); f_7327c0(c); RC_CHECKRET(0x747803u, 0x7327c0u, 0x747803u); } else rc_native(c, 0x7327c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 747803 jmp 0x747807 */ goto L_747807;
L_747805:
  /* 747805 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_747807:
  /* 747807 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 747809 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 74780c inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74780d cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74780f mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 747814 jl 0x7477e3 */ if ((sf!=of)) { BARRIER; goto L_7477e3; }
  /* 747816 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747817 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747818 mov eax, ebp */ eax = ebp;
  /* 74781a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74781b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74781f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747826 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747829 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7477a0u); RC_RETCHK(ebx, 0x7477a0u); RC_RETCHK(ebp, 0x7477a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74782c:
  /* 74782c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74782d mov eax, ebp */ eax = ebp;
  /* 74782f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747830 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 747834 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74783b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74783e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7477a0u); RC_RETCHK(ebx, 0x7477a0u); RC_RETCHK(ebp, 0x7477a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747841:
  /* 747841 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 747845 mov eax, ebp */ eax = ebp;
  /* 747847 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747848 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74784f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747852 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x7477a0u); RC_RETCHK(ebx, 0x7477a0u); RC_RETCHK(ebp, 0x7477a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22256);
  /* 747860 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747861 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747862 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 747866 mov esi, ecx */ esi = ecx;
  /* 747868 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747869 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74786a call 0x770eb0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23517)) { c->esp -= 4; ST32(c->esp, 0x74786fu); f_770eb0(c); RC_CHECKRET(0x74786fu, 0x770eb0u, 0x74786fu); } else rc_native(c, 0x770eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74786f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747872 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 747874 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747875 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747878 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747879 lea edx, [esi + 0x30] */ edx = (uint32_t)(esi + 0x30u);
  /* 74787c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74787d call 0x414360 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(442)) { c->esp -= 4; ST32(c->esp, 0x747882u); f_414360(c); RC_CHECKRET(0x747882u, 0x414360u, 0x747882u); } else rc_native(c, 0x414360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747882 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747885 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747886 mov eax, esi */ eax = esi;
  /* 747888 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747889 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x747860u); RC_RETCHK(ebp, 0x747860u); RC_RETCHK(esi, 0x747860u); RC_RETCHK(edi, 0x747860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_747890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22257);
  /* 747890 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747891 mov ebx, ecx */ ebx = ecx;
  /* 747893 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 747896 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747898 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747899 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 74789d je 0x747904 */ if (zf) { goto L_747904; }
  /* 74789f mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7478a2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7478a3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7478a5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7478a8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7478a9 mov ecx, edi */ ecx = edi;
  /* 7478ab call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x7478b0u); f_4208f0(c); RC_CHECKRET(0x7478b0u, 0x4208f0u, 0x7478b0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7478b0 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 7478b3 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7478b6 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7478b8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7478ba jle 0x747903 */ if ((zf|(sf!=of))) { goto L_747903; }
  /* 7478bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7478bd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_7478c0:
  /* 7478c0 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 7478c3 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 7478c6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7478c8 push 0x38 */ { uint32_t v = 0x38u; esp -= 4; ST32(esp, v); }
  /* 7478ca mov ecx, edi */ ecx = edi;
  /* 7478cc mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 7478d0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x7478d5u); f_4208f0(c); RC_CHECKRET(0x7478d5u, 0x4208f0u, 0x7478d5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 7478d5 mov esi, eax */ esi = eax;
  /* 7478d7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7478db push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7478dc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7478dd mov ecx, esi */ ecx = esi;
  /* 7478df mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 7478e1 call 0x420f50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(747)) { c->esp -= 4; ST32(c->esp, 0x7478e6u); f_420f50(c); RC_CHECKRET(0x7478e6u, 0x420f50u, 0x7478e6u); } else rc_native(c, 0x420f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7478e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7478e7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7478e8 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 7478eb call 0x420f50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(747)) { c->esp -= 4; ST32(c->esp, 0x7478f0u); f_420f50(c); RC_CHECKRET(0x7478f0u, 0x420f50u, 0x7478f0u); } else rc_native(c, 0x420f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7478f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7478f1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7478f2 lea ecx, [esi + 0x20] */ ecx = (uint32_t)(esi + 0x20u);
  /* 7478f5 call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x7478fau); fi_50db70(c); RC_CHECKRET(0x7478fau, 0x50db70u, 0x7478fau); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 7478fa mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 7478fd inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7478fe cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747900 jl 0x7478c0 */ if ((sf!=of)) { BARRIER; goto L_7478c0; }
  /* 747902 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_747903:
  /* 747903 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_747904:
  /* 747904 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 747907 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 747909 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74790b add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74790d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74790e mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 747910 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747911 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x747890u); RC_RETCHK(edi, 0x747890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22258);
  /* 747920 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747921 mov ebx, ecx */ ebx = ecx;
  /* 747923 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 747926 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747928 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747929 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 74792d je 0x747994 */ if (zf) { goto L_747994; }
  /* 74792f mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 747932 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747933 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747935 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747938 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747939 mov ecx, edi */ ecx = edi;
  /* 74793b call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x747940u); f_4208f0(c); RC_CHECKRET(0x747940u, 0x4208f0u, 0x747940u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 747940 mov dword ptr [ebx + 8], eax */ ST32((uint32_t)(ebx + 0x8u), eax);
  /* 747943 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 747946 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 747948 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74794a jle 0x747993 */ if ((zf|(sf!=of))) { goto L_747993; }
  /* 74794c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74794d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_747950:
  /* 747950 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 747953 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 747956 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747958 push 0x7c */ { uint32_t v = 0x7cu; esp -= 4; ST32(esp, v); }
  /* 74795a mov ecx, edi */ ecx = edi;
  /* 74795c mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 747960 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x747965u); f_4208f0(c); RC_CHECKRET(0x747965u, 0x4208f0u, 0x747965u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 747965 mov esi, eax */ esi = eax;
  /* 747967 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74796b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74796c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74796d mov ecx, esi */ ecx = esi;
  /* 74796f mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 747971 call 0x420f50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(747)) { c->esp -= 4; ST32(c->esp, 0x747976u); f_420f50(c); RC_CHECKRET(0x747976u, 0x420f50u, 0x747976u); } else rc_native(c, 0x420f50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747976 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747977 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747978 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 74797b call 0x421d40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(774)) { c->esp -= 4; ST32(c->esp, 0x747980u); f_421d40(c); RC_CHECKRET(0x747980u, 0x421d40u, 0x747980u); } else rc_native(c, 0x421d40u); SYNC_IN_SEL(esp = c->esp);
  /* 747980 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747981 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747982 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 747985 call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x74798au); fi_50db70(c); RC_CHECKRET(0x74798au, 0x50db70u, 0x74798au); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 74798a mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 74798d inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 74798e cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747990 jl 0x747950 */ if ((sf!=of)) { BARRIER; goto L_747950; }
  /* 747992 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_747993:
  /* 747993 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_747994:
  /* 747994 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 747997 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 747999 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74799b add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74799d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74799e mov dword ptr [ebx], ecx */ ST32((uint32_t)(ebx), ecx);
  /* 7479a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7479a1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x747920u); RC_RETCHK(edi, 0x747920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7479b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22259);
  /* 7479b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7479b1 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 7479b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7479b6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7479ba sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7479bc mov eax, esi */ eax = esi;
  /* 7479be sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7479c1 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7479c4 jle 0x7479f7 */ if ((zf|(sf!=of))) { goto L_7479f7; }
  /* 7479c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7479c7 mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
L_7479cb:
  /* 7479cb mov eax, dword ptr [edi + esi - 4] */ eax = LD32((uint32_t)(edi + esi + 0xfffffffcu));
  /* 7479cf mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 7479d1 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7479d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7479d3 lea edx, [esi - 4] */ edx = (uint32_t)(esi + 0xfffffffcu);
  /* 7479d6 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 7479d9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7479da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7479dc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7479dd mov dword ptr [edi + esi - 4], ecx */ ST32((uint32_t)(edi + esi + 0xfffffffcu), ecx);
  /* 7479e1 call 0x5e3300 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12459)) { c->esp -= 4; ST32(c->esp, 0x7479e6u); f_5e3300(c); RC_CHECKRET(0x7479e6u, 0x5e3300u, 0x7479e6u); } else rc_native(c, 0x5e3300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7479e6 sub esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7479e9 mov eax, esi */ eax = esi;
  /* 7479eb sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7479ee add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7479f1 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7479f4 jg 0x7479cb */ if (!(zf|(sf!=of))) { BARRIER; goto L_7479cb; }
  /* 7479f6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_7479f7:
  /* 7479f7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7479f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7479f9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x7479b0u); RC_RETCHK(esi, 0x7479b0u); RC_RETCHK(edi, 0x7479b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22260);
  /* 747a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 747a02 push 0x845364 */ { uint32_t v = 0x845364u; esp -= 4; ST32(esp, v); }
  /* 747a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 747a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 747a15 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747a18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747a19 mov esi, ecx */ esi = ecx;
  /* 747a1b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747a1c mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 747a20 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 747a28 lea edi, [esi + 0x74] */ edi = (uint32_t)(esi + 0x74u);
  /* 747a2b mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 747a2f mov ecx, edi */ ecx = edi;
  /* 747a31 mov byte ptr [esp + 0x18], 4 */ ST8((uint32_t)(esp + 0x18u), 0x4u);
  /* 747a36 call 0x48e2f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(3900)) { c->esp -= 4; ST32(c->esp, 0x747a3bu); f_48e2f0(c); RC_CHECKRET(0x747a3bu, 0x48e2f0u, 0x747a3bu); } else rc_native(c, 0x48e2f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 747a3b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747a3d mov ecx, edi */ ecx = edi;
  /* 747a3f mov byte ptr [esp + 0x1c], 3 */ ST8((uint32_t)(esp + 0x1cu), 0x3u);
  /* 747a44 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x747a49u); fi_41f890(c); RC_CHECKRET(0x747a49u, 0x41f890u, 0x747a49u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 747a49 lea ecx, [esi + 0x64] */ ecx = (uint32_t)(esi + 0x64u);
  /* 747a4c mov byte ptr [esp + 0x18], 2 */ ST8((uint32_t)(esp + 0x18u), 0x2u);
  /* 747a51 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x747a56u); f_4015c0(c); RC_CHECKRET(0x747a56u, 0x4015c0u, 0x747a56u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 747a56 lea ecx, [esi + 0x54] */ ecx = (uint32_t)(esi + 0x54u);
  /* 747a59 mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 747a5e call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x747a63u); f_4015c0(c); RC_CHECKRET(0x747a63u, 0x4015c0u, 0x747a63u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 747a63 lea ecx, [esi + 0x44] */ ecx = (uint32_t)(esi + 0x44u);
  /* 747a66 mov byte ptr [esp + 0x18], 0 */ ST8((uint32_t)(esp + 0x18u), 0x0u);
  /* 747a6b call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x747a70u); f_4015c0(c); RC_CHECKRET(0x747a70u, 0x4015c0u, 0x747a70u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 747a70 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 747a73 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 747a7b call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x747a80u); f_4015c0(c); RC_CHECKRET(0x747a80u, 0x4015c0u, 0x747a80u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 747a80 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 747a84 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747a85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747a86 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 747a8d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747a90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x747a00u); RC_RETCHK(edi, 0x747a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22261);
  /* 747aa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747aa1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747aa3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747aa5 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 747aa7 call dword ptr [0x973b1c] */ { uint32_t t = LD32((uint32_t)(0x973b1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x747aadu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 747aad mov esi, eax */ esi = eax;
  /* 747aaf add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747ab2 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747ab4 je 0x747abc */ if (zf) { goto L_747abc; }
  /* 747ab6 mov dword ptr [esi], 0x871a9c */ ST32((uint32_t)(esi), 0x871a9cu);
L_747abc:
  /* 747abc mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 747ac0 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 747ac4 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 747ac8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747ac9 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 747acd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747ace mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 747ad2 push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 747ad4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747ad5 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 747ad9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747ada mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 747ade push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747adf push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747ae0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747ae1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747ae2 call 0x771d10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23540)) { c->esp -= 4; ST32(c->esp, 0x747ae7u); f_771d10(c); RC_CHECKRET(0x747ae7u, 0x771d10u, 0x747ae7u); } else rc_native(c, 0x771d10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747ae7 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747aea mov eax, esi */ eax = esi;
  /* 747aec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747aed ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747aa0u); RC_RETCHK(ebp, 0x747aa0u); RC_RETCHK(esi, 0x747aa0u); RC_RETCHK(edi, 0x747aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_747af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22262);
  /* 747af0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747af1 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 747af5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747af6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747af7 mov edi, ecx */ edi = ecx;
  /* 747af9 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 747afc test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747afe je 0x747b1c */ if (zf) { goto L_747b1c; }
  /* 747b00 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 747b03 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747b05 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747b0a imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747b0c sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747b0f mov eax, edx */ eax = edx;
  /* 747b11 shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747b14 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747b16 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 747b1a jne 0x747b20 */ if (!zf) { goto L_747b20; }
L_747b1c:
  /* 747b1c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747b1e jmp 0x747b35 */ goto L_747b35;
L_747b20:
  /* 747b20 mov ecx, ebx */ ecx = ebx;
  /* 747b22 sub ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747b24 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747b29 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747b2b sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747b2e mov esi, edx */ esi = edx;
  /* 747b30 shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 747b33 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
L_747b35:
  /* 747b35 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 747b39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747b3a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747b3c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747b3d mov ecx, edi */ ecx = edi;
  /* 747b3f call 0x7472e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22249)) { c->esp -= 4; ST32(c->esp, 0x747b44u); f_7472e0(c); RC_CHECKRET(0x747b44u, 0x7472e0u, 0x747b44u); } else rc_native(c, 0x7472e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747b44 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747b47 lea edx, [esi + esi*4] */ edx = (uint32_t)(esi + esi*4);
  /* 747b4a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747b4b lea ecx, [eax + edx*4] */ ecx = (uint32_t)(eax + edx*4);
  /* 747b4e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 747b52 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747b53 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 747b55 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747b56 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x747af0u); RC_RETCHK(ebp, 0x747af0u); RC_RETCHK(esi, 0x747af0u); RC_RETCHK(edi, 0x747af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22263);
  /* 747b60 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747b63 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 747b67 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 747b69 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 747b6c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 747b6f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 747b73 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 747b77 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 747b7a mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 747b7e lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 747b81 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747b84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747b85 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 747b89 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 747b91 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 747b95 call 0x746730 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22224)) { c->esp -= 4; ST32(c->esp, 0x747b9au); f_746730(c); RC_CHECKRET(0x747b9au, 0x746730u, 0x747b9au); } else rc_native(c, 0x746730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747b9a lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 747b9e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747b9f call 0x745c90 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22203)) { c->esp -= 4; ST32(c->esp, 0x747ba4u); f_745c90(c); RC_CHECKRET(0x747ba4u, 0x745c90u, 0x747ba4u); } else rc_native(c, 0x745c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 747ba4 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747ba7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747b60u); RC_RETCHK(esi, 0x747b60u); RC_RETCHK(edi, 0x747b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22264);
  /* 747bb0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747bb3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747bb4 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 747bb8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747bb9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747bba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747bbb mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 747bbf mov eax, edi */ eax = edi;
  /* 747bc1 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747bc3 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747bc6 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747bc9 jle 0x747c47 */ if ((zf|(sf!=of))) { goto L_747c47; }
  /* 747bcb mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 747bcf nop  */ 
L_747bd0:
  /* 747bd0 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747bd2 jle 0x747c63 */ if ((zf|(sf!=of))) { goto L_747c63; }
  /* 747bd8 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 747bdc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747bdd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747bde lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 747be2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747be3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747be4 call 0x5e5a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12529)) { c->esp -= 4; ST32(c->esp, 0x747be9u); f_5e5a60(c); RC_CHECKRET(0x747be9u, 0x5e5a60u, 0x747be9u); } else rc_native(c, 0x5e5a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747be9 mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 747bed mov eax, esi */ eax = esi;
  /* 747bef cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 747bf0 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747bf2 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747bf4 mov esi, eax */ esi = eax;
  /* 747bf6 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 747bf7 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747bf9 sar eax, 1 */ { uint32_t a = eax, n = 0x1u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747bfb add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 747bfd mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 747c01 mov edx, edi */ edx = edi;
  /* 747c03 mov ecx, eax */ ecx = eax;
  /* 747c05 sub edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747c07 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747c09 and edx, 0xfffffffc */ { uint32_t a = edx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747c0c and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747c0f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747c12 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747c14 jge 0x747c27 */ if ((sf==of)) { goto L_747c27; }
  /* 747c16 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 747c1a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747c1b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747c1c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747c1d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747c1e call 0x747bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(22264)) { c->esp -= 4; ST32(c->esp, 0x747c23u); f_747bb0(c); RC_CHECKRET(0x747c23u, 0x747bb0u, 0x747c23u); } else rc_native(c, 0x747bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747c23 mov ebx, ebp */ ebx = ebp;
  /* 747c25 jmp 0x747c38 */ goto L_747c38;
L_747c27:
  /* 747c27 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 747c2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747c2c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747c2d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747c2e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747c2f call 0x747bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(22264)) { c->esp -= 4; ST32(c->esp, 0x747c34u); f_747bb0(c); RC_CHECKRET(0x747c34u, 0x747bb0u, 0x747c34u); } else rc_native(c, 0x747bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747c34 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
L_747c38:
  /* 747c38 mov eax, edi */ eax = edi;
  /* 747c3a sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747c3c sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747c3f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747c42 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747c45 jg 0x747bd0 */ if (!(zf|(sf!=of))) { BARRIER; goto L_747bd0; }
L_747c47:
  /* 747c47 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747c4a jle 0x747c5b */ if ((zf|(sf!=of))) { goto L_747c5b; }
  /* 747c4c mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 747c50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747c51 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747c52 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747c53 call 0x746860 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(22227)) { c->esp -= 4; ST32(c->esp, 0x747c58u); f_746860(c); RC_CHECKRET(0x747c58u, 0x746860u, 0x747c58u); } else rc_native(c, 0x746860u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 747c58 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_747c5b:
  /* 747c5b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747c5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747c5d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747c5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747c5f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747c62 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747bb0u); RC_RETCHK(ebp, 0x747bb0u); RC_RETCHK(esi, 0x747bb0u); RC_RETCHK(edi, 0x747bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747c63:
  /* 747c63 cmp eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747c66 jle 0x747c47 */ if ((zf|(sf!=of))) { BARRIER; goto L_747c47; }
  /* 747c68 mov ecx, edi */ ecx = edi;
  /* 747c6a sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747c6c and ecx, 0xfffffffc */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747c6f cmp ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747c72 jle 0x747c87 */ if ((zf|(sf!=of))) { goto L_747c87; }
  /* 747c74 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 747c78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747c7a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747c7c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747c7d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747c7e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747c7f call 0x5e4430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12498)) { c->esp -= 4; ST32(c->esp, 0x747c84u); f_5e4430(c); RC_CHECKRET(0x747c84u, 0x5e4430u, 0x747c84u); } else rc_native(c, 0x5e4430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 747c84 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_747c87:
  /* 747c87 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 747c8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747c8c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747c8d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747c8e call 0x7479b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22259)) { c->esp -= 4; ST32(c->esp, 0x747c93u); f_7479b0(c); RC_CHECKRET(0x747c93u, 0x7479b0u, 0x747c93u); } else rc_native(c, 0x7479b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 747c93 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747c96 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747c97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747c98 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747c99 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747c9a add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747c9d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747bb0u); RC_RETCHK(ebp, 0x747bb0u); RC_RETCHK(esi, 0x747bb0u); RC_RETCHK(edi, 0x747bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22265);
  /* 747ca0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747ca1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 747ca5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747ca6 mov edi, ecx */ edi = ecx;
  /* 747ca8 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 747cab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747cad je 0x747d0b */ if (zf) { goto L_747d0b; }
  /* 747caf mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747cb2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747cb3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747cb5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747cb8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747cb9 mov ecx, ebx */ ecx = ebx;
  /* 747cbb call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x747cc0u); f_4208f0(c); RC_CHECKRET(0x747cc0u, 0x4208f0u, 0x747cc0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 747cc0 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 747cc3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747cc6 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 747cc8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747cca jle 0x747d0a */ if ((zf|(sf!=of))) { goto L_747d0a; }
  /* 747ccc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747ccd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_747cd0:
  /* 747cd0 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 747cd3 lea edx, [ecx + ebp*4] */ edx = (uint32_t)(ecx + ebp*4);
  /* 747cd6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747cd8 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 747cda mov ecx, ebx */ ecx = ebx;
  /* 747cdc mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 747ce0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x747ce5u); f_4208f0(c); RC_CHECKRET(0x747ce5u, 0x4208f0u, 0x747ce5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 747ce5 mov esi, eax */ esi = eax;
  /* 747ce7 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 747ceb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747ced push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747cee mov ecx, esi */ ecx = esi;
  /* 747cf0 mov dword ptr [eax], esi */ ST32((uint32_t)(eax), esi);
  /* 747cf2 call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x747cf7u); fi_41f880(c); RC_CHECKRET(0x747cf7u, 0x41f880u, 0x747cf7u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 747cf7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 747cf9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747cfa mov ecx, esi */ ecx = esi;
  /* 747cfc call 0x7467f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(22226)) { c->esp -= 4; ST32(c->esp, 0x747d01u); f_7467f0(c); RC_CHECKRET(0x747d01u, 0x7467f0u, 0x747d01u); } else rc_native(c, 0x7467f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 747d01 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747d04 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 747d05 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747d07 jl 0x747cd0 */ if ((sf!=of)) { BARRIER; goto L_747cd0; }
  /* 747d09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_747d0a:
  /* 747d0a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_747d0b:
  /* 747d0b mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 747d0e mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 747d10 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747d12 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747d14 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 747d16 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747d17 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747d18 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x747ca0u); RC_RETCHK(edi, 0x747ca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22266);
  /* 747d20 mov al, byte ptr [ecx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x8u))) & 0xffu) << 0);
  /* 747d23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 747d25 je 0x747d30 */ if (zf) { goto L_747d30; }
  /* 747d27 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747d29 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747d2a call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x747d2fu); f_746480(c); RC_CHECKRET(0x747d2fu, 0x746480u, 0x747d2fu); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747d2f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x747d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747d30:
  /* 747d30 jmp 0x747030 */ SYNC_OUT; rc_tail(c, 0x747030u); return;
}

void f_747d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22267);
  /* 747d40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747d41 mov esi, ecx */ esi = ecx;
  /* 747d43 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 747d46 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747d48 jne 0x747d4e */ if (!zf) { goto L_747d4e; }
  /* 747d4a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747d4c jmp 0x747d56 */ goto L_747d56;
L_747d4e:
  /* 747d4e mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 747d51 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747d53 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
L_747d56:
  /* 747d56 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747d58 je 0x747d8b */ if (zf) { goto L_747d8b; }
  /* 747d5a mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 747d5d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747d5f sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747d62 cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747d64 jae 0x747d8b */ if (!cf) { goto L_747d8b; }
  /* 747d66 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 747d6a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 747d6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747d6f mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 747d72 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747d73 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747d74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747d75 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747d77 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747d78 call 0x5053f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(7178)) { c->esp -= 4; ST32(c->esp, 0x747d7du); f_5053f0(c); RC_CHECKRET(0x747d7du, 0x5053f0u, 0x747d7du); } else rc_native(c, 0x5053f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747d7d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747d80 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747d83 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 747d86 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747d87 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747d88 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x747d40u); RC_RETCHK(ebp, 0x747d40u); RC_RETCHK(esi, 0x747d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747d8b:
  /* 747d8b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 747d8f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747d92 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747d93 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747d95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747d96 mov ecx, esi */ ecx = esi;
  /* 747d98 call 0x7470a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22246)) { c->esp -= 4; ST32(c->esp, 0x747d9du); f_7470a0(c); RC_CHECKRET(0x747d9du, 0x7470a0u, 0x747d9du); } else rc_native(c, 0x7470a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747d9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747d9e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x747d40u); RC_RETCHK(ebp, 0x747d40u); RC_RETCHK(esi, 0x747d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22268);
  /* 747db0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747db1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747db2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 747db6 mov esi, ecx */ esi = ecx;
  /* 747db8 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747dba je 0x747eed */ if (zf) { goto L_747eed; }
  /* 747dc0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747dc1 mov ebx, dword ptr [edi + 4] */ ebx = LD32((uint32_t)(edi + 0x4u));
  /* 747dc4 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747dc6 cmp ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747dc8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747dc9 je 0x747dd9 */ if (zf) { goto L_747dd9; }
  /* 747dcb mov ebp, dword ptr [edi + 8] */ ebp = LD32((uint32_t)(edi + 0x8u));
  /* 747dce mov ecx, ebp */ ecx = ebp;
  /* 747dd0 sub ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747dd2 sar ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 747dd5 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747dd7 jne 0x747dfd */ if (!zf) { goto L_747dfd; }
L_747dd9:
  /* 747dd9 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747ddc cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747dde je 0x747deb */ if (zf) { goto L_747deb; }
  /* 747de0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747de1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x747de6u); f_82207c(c); RC_CHECKRET(0x747de6u, 0x82207cu, 0x747de6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 747de6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747de9 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_747deb:
  /* 747deb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747dec pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747ded pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747dee mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 747df1 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 747df4 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 747df7 mov eax, esi */ eax = esi;
  /* 747df9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747dfa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x747db0u); RC_RETCHK(edi, 0x747db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747dfd:
  /* 747dfd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747e00 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e02 jne 0x747e08 */ if (!zf) { goto L_747e08; }
  /* 747e04 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e06 jmp 0x747e10 */ goto L_747e10;
L_747e08:
  /* 747e08 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 747e0b sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e0d sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  goto L_747e10;
L_747e10:
  /* 747e10 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e12 ja 0x747e54 */ if (!(cf|zf)) { goto L_747e54; }
  /* 747e14 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747e15 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 747e16 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747e17 call 0x744790 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22153)) { c->esp -= 4; ST32(c->esp, 0x747e1cu); f_744790(c); RC_CHECKRET(0x747e1cu, 0x744790u, 0x747e1cu); } else rc_native(c, 0x744790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747e1c mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 747e1f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747e22 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e24 jne 0x747e3a */ if (!zf) { goto L_747e3a; }
  /* 747e26 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747e29 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747e2a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747e2c lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 747e2f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747e30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747e31 mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 747e34 mov eax, esi */ eax = esi;
  /* 747e36 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747e37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x747db0u); RC_RETCHK(edi, 0x747db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747e3a:
  /* 747e3a mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 747e3d sub edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747e3f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747e42 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747e43 sar edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 747e46 lea ecx, [eax + edi*4] */ ecx = (uint32_t)(eax + edi*4);
  /* 747e49 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747e4a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747e4b mov dword ptr [esi + 8], ecx */ ST32((uint32_t)(esi + 0x8u), ecx);
  /* 747e4e mov eax, esi */ eax = esi;
  /* 747e50 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747e51 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x747db0u); RC_RETCHK(edi, 0x747db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747e54:
  /* 747e54 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e56 jne 0x747e5c */ if (!zf) { goto L_747e5c; }
  /* 747e58 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e5a jmp 0x747e64 */ goto L_747e64;
L_747e5c:
  /* 747e5c mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 747e5f sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e61 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  goto L_747e64;
L_747e64:
  /* 747e64 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e66 ja 0x747ea9 */ if (!(cf|zf)) { goto L_747ea9; }
  /* 747e68 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747e6a jne 0x747e70 */ if (!zf) { goto L_747e70; }
  /* 747e6c xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e6e jmp 0x747e78 */ goto L_747e78;
L_747e70:
  /* 747e70 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 747e73 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747e75 sar edx, 2 */ { uint32_t a = edx, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  goto L_747e78;
L_747e78:
  /* 747e78 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 747e7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747e7c lea ebx, [ecx + edx*4] */ ebx = (uint32_t)(ecx + edx*4);
  /* 747e7f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747e80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747e81 call 0x744790 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22153)) { c->esp -= 4; ST32(c->esp, 0x747e86u); f_744790(c); RC_CHECKRET(0x747e86u, 0x744790u, 0x747e86u); } else rc_native(c, 0x744790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747e86 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 747e8a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747e8d mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 747e90 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747e91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747e92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747e93 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747e94 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747e95 call 0x7447c0 */ SYNC_OUT_SEL(c->esp = esp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22154)) { c->esp -= 4; ST32(c->esp, 0x747e9au); f_7447c0(c); RC_CHECKRET(0x747e9au, 0x7447c0u, 0x747e9au); } else rc_native(c, 0x7447c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747e9a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747e9d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747e9e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 747e9f mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 747ea2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747ea3 mov eax, esi */ eax = esi;
  /* 747ea5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747ea6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x747db0u); RC_RETCHK(edi, 0x747db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747ea9:
  /* 747ea9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747eab je 0x747eb6 */ if (zf) { goto L_747eb6; }
  /* 747ead push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747eae call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x747eb3u); f_82207c(c); RC_CHECKRET(0x747eb3u, 0x82207cu, 0x747eb3u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 747eb3 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_747eb6:
  /* 747eb6 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 747eb9 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747ebb jne 0x747ec1 */ if (!zf) { goto L_747ec1; }
  /* 747ebd xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747ebf jmp 0x747ec9 */ goto L_747ec9;
L_747ec1:
  /* 747ec1 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 747ec4 sub eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747ec6 sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  goto L_747ec9;
L_747ec9:
  /* 747ec9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747eca mov ecx, esi */ ecx = esi;
  /* 747ecc call 0x682290 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(16622)) { c->esp -= 4; ST32(c->esp, 0x747ed1u); f_682290(c); RC_CHECKRET(0x747ed1u, 0x682290u, 0x747ed1u); } else rc_native(c, 0x682290u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 747ed1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 747ed3 je 0x747eeb */ if (zf) { goto L_747eeb; }
  /* 747ed5 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 747ed8 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 747edb mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 747ede push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747edf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747ee0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747ee1 mov ecx, esi */ ecx = esi;
  /* 747ee3 call 0x64b090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(14805)) { c->esp -= 4; ST32(c->esp, 0x747ee8u); f_64b090(c); RC_CHECKRET(0x747ee8u, 0x64b090u, 0x747ee8u); } else rc_native(c, 0x64b090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 747ee8 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
L_747eeb:
  /* 747eeb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 747eec pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_747eed:
  /* 747eed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747eee mov eax, esi */ eax = esi;
  /* 747ef0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747ef1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x747db0u); RC_RETCHK(edi, 0x747db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22269);
  /* 747f00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747f01 mov esi, ecx */ esi = ecx;
  /* 747f03 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747f04 mov edi, dword ptr [esi + 4] */ edi = LD32((uint32_t)(esi + 0x4u));
  /* 747f07 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747f09 jne 0x747f0f */ if (!zf) { goto L_747f0f; }
  /* 747f0b xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747f0d jmp 0x747f25 */ goto L_747f25;
L_747f0f:
  /* 747f0f mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 747f12 sub ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 747f14 mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747f19 imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747f1b sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747f1e mov ecx, edx */ ecx = edx;
  /* 747f20 shr ecx, 0x1f */ { uint32_t a = ecx, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 747f23 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
L_747f25:
  /* 747f25 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747f27 je 0x747f67 */ if (zf) { goto L_747f67; }
  /* 747f29 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 747f2c sub edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 747f2e mov eax, 0x66666667 */ eax = 0x66666667u;
  /* 747f33 imul edx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)edx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 747f35 sar edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 747f38 mov eax, edx */ eax = edx;
  /* 747f3a shr eax, 0x1f */ { uint32_t a = eax, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 747f3d add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747f3f cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747f41 jae 0x747f67 */ if (!cf) { goto L_747f67; }
  /* 747f43 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 747f47 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 747f4b mov edi, dword ptr [esi + 8] */ edi = LD32((uint32_t)(esi + 0x8u));
  /* 747f4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747f4f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747f50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747f51 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 747f53 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747f54 call 0x745b80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebp)); if (RC_ON(22200)) { c->esp -= 4; ST32(c->esp, 0x747f59u); f_745b80(c); RC_CHECKRET(0x747f59u, 0x745b80u, 0x747f59u); } else rc_native(c, 0x745b80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 747f59 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747f5c add edi, 0x14 */ { uint32_t a = edi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 747f5f mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 747f62 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747f63 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747f64 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x747f00u); RC_RETCHK(esi, 0x747f00u); RC_RETCHK(edi, 0x747f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_747f67:
  /* 747f67 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 747f6b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747f6e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747f6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747f70 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 747f74 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747f75 mov ecx, esi */ ecx = esi;
  /* 747f77 call 0x747af0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22262)) { c->esp -= 4; ST32(c->esp, 0x747f7cu); f_747af0(c); RC_CHECKRET(0x747f7cu, 0x747af0u, 0x747f7cu); } else rc_native(c, 0x747af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747f7c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 747f7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 747f7e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x747f00u); RC_RETCHK(esi, 0x747f00u); RC_RETCHK(edi, 0x747f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_747f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22270);
  /* 747f90 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 747f94 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 747f95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747f96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 747f97 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 747f9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747f9c mov ecx, edi */ ecx = edi;
  /* 747f9e call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x747fa3u); f_732040(c); RC_CHECKRET(0x747fa3u, 0x732040u, 0x747fa3u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747fa3 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 747fa7 mov ebx, eax */ ebx = eax;
  /* 747fa9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 747fab test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 747fad jne 0x747fdb */ if (!zf) { goto L_747fdb; }
  /* 747faf mov eax, dword ptr [edi + 0x54] */ eax = LD32((uint32_t)(edi + 0x54u));
  /* 747fb2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747fb3 lea ecx, [eax + eax*4] */ ecx = (uint32_t)(eax + eax*4);
  /* 747fb6 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 747fb9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 747fbb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 747fbc mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 747fc1 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 747fc4 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x747fc9u); f_797690(c); RC_CHECKRET(0x747fc9u, 0x797690u, 0x747fc9u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 747fc9 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 747fcd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 747fce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 747fcf mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 747fd1 call 0x747b60 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22263)) { c->esp -= 4; ST32(c->esp, 0x747fd6u); f_747b60(c); RC_CHECKRET(0x747fd6u, 0x747b60u, 0x747fd6u); } else rc_native(c, 0x747b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 747fd6 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 747fd9 jmp 0x747fe6 */ goto L_747fe6;
L_747fdb:
  /* 747fdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 747fdc mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 747fe1 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x747fe6u); f_797620(c); RC_CHECKRET(0x747fe6u, 0x797620u, 0x747fe6u); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_747fe6:
  /* 747fe6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 747fe9 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 747feb imul eax, ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747fee add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 747ff0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 747ff2 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 747ff6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 747ff8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 747ffb mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 747ffe mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 748001 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 748004 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 748007 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748008 mov dword ptr [ecx + 0xc], edx */ ST32((uint32_t)(ecx + 0xcu), edx);
  /* 74800b mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 74800e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74800f mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 748012 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748013 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x747f90u); RC_RETCHK(esi, 0x747f90u); RC_RETCHK(edi, 0x747f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22271);
  /* 748020 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748023 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 748027 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 748029 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 74802c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 74802f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 748033 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 748037 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 74803a mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 74803e lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 748041 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748044 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748045 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 748049 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748051 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 748055 call 0x746730 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22224)) { c->esp -= 4; ST32(c->esp, 0x74805au); f_746730(c); RC_CHECKRET(0x74805au, 0x746730u, 0x74805au); } else rc_native(c, 0x746730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74805a lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 74805e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74805f call 0x745c30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22202)) { c->esp -= 4; ST32(c->esp, 0x748064u); f_745c30(c); RC_CHECKRET(0x748064u, 0x745c30u, 0x748064u); } else rc_native(c, 0x745c30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748064 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 748068 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748069 call 0x745da0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22206)) { c->esp -= 4; ST32(c->esp, 0x74806eu); f_745da0(c); RC_CHECKRET(0x74806eu, 0x745da0u, 0x74806eu); } else rc_native(c, 0x745da0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 74806e add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748071 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x748020u); RC_RETCHK(esi, 0x748020u); RC_RETCHK(edi, 0x748020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22272);
  /* 748080 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748081 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748082 mov esi, ecx */ esi = ecx;
  /* 748084 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 748087 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748089 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74808a je 0x7480df */ if (zf) { goto L_7480df; }
  /* 74808c mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74808f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748090 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 748092 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748094 jle 0x7480de */ if ((zf|(sf!=of))) { goto L_7480de; }
L_748096:
  /* 748096 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 748099 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 74809c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74809e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74809f mov ecx, esi */ ecx = esi;
  /* 7480a1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x7480a6u); fi_41f8b0(c); RC_CHECKRET(0x7480a6u, 0x41f8b0u, 0x7480a6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 7480a6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7480a8 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 7480aa je 0x7480bc */ if (zf) { goto L_7480bc; }
  /* 7480ac mov ecx, ebx */ ecx = ebx;
  /* 7480ae call 0x7458c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22196)) { c->esp -= 4; ST32(c->esp, 0x7480b3u); f_7458c0(c); RC_CHECKRET(0x7480b3u, 0x7458c0u, 0x7480b3u); } else rc_native(c, 0x7458c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7480b3 mov ecx, ebx */ ecx = ebx;
  /* 7480b5 call 0x420990 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(718)) { c->esp -= 4; ST32(c->esp, 0x7480bau); fi_420990(c); RC_CHECKRET(0x7480bau, 0x420990u, 0x7480bau); } else rc_native(c, 0x420990u); SYNC_IN_SEL(esp = c->esp);
  /* 7480ba jmp 0x7480d0 */ goto L_7480d0;
L_7480bc:
  /* 7480bc test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7480be je 0x7480d0 */ if (zf) { goto L_7480d0; }
  /* 7480c0 mov ecx, ebx */ ecx = ebx;
  /* 7480c2 call 0x746d50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22238)) { c->esp -= 4; ST32(c->esp, 0x7480c7u); f_746d50(c); RC_CHECKRET(0x7480c7u, 0x746d50u, 0x7480c7u); } else rc_native(c, 0x746d50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7480c7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7480c8 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7480cdu); f_82207c(c); RC_CHECKRET(0x7480cdu, 0x82207cu, 0x7480cdu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7480cd;
L_7480d0:
  /* 7480d0 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 7480d6 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7480d9 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7480da cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7480dc jl 0x748096 */ if ((sf!=of)) { BARRIER; goto L_748096; }
L_7480de:
  /* 7480de pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_7480df:
  /* 7480df mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7480e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7480e3 mov ecx, esi */ ecx = esi;
  /* 7480e5 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x7480eau); fi_41f8b0(c); RC_CHECKRET(0x7480eau, 0x41f8b0u, 0x7480eau); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 7480ea test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7480ec jne 0x748126 */ if (!zf) { goto L_748126; }
  /* 7480ee mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 7480f1 mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 7480f4 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 7480f7 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x7480fcu); fi_439820(c); RC_CHECKRET(0x7480fcu, 0x439820u, 0x7480fcu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7480fc cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7480fe jbe 0x74811b */ if ((cf|zf)) { goto L_74811b; }
  /* 748100 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748101 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748106u); f_82207c(c); RC_CHECKRET(0x748106u, 0x82207cu, 0x748106u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748106;
L_74811b:
  /* 74811b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74811d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74811e call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x748123u); f_59dca0(c); RC_CHECKRET(0x748123u, 0x59dca0u, 0x748123u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748123 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_748126:
  /* 748126 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748128 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748129 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 74812c mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 74812f mov ecx, esi */ ecx = esi;
  /* 748131 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748132 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748133 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_7480cd:
  /* 7480cd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7480d0;
L_748106:
  /* 748106 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748109 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74810b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74810c mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 74810f mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 748112 mov ecx, esi */ ecx = esi;
  /* 748114 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748115 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748116 jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_748140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22273);
  /* 748140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748141 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 748145 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748146 mov edi, ecx */ edi = ecx;
  /* 748148 mov al, byte ptr [edi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xcu))) & 0xffu) << 0);
  /* 74814b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74814d je 0x748182 */ if (zf) { goto L_748182; }
  /* 74814f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 748151 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 748153 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748154 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x748159u); fi_41f8b0(c); RC_CHECKRET(0x748159u, 0x41f8b0u, 0x748159u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 748159 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74815b je 0x748168 */ if (zf) { goto L_748168; }
  /* 74815d mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74815f mov ecx, dword ptr [ecx] */ ecx = LD32((uint32_t)(ecx));
  /* 748161 call 0x7399d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(21993)) { c->esp -= 4; ST32(c->esp, 0x748166u); f_7399d0(c); RC_CHECKRET(0x748166u, 0x7399d0u, 0x748166u); } else rc_native(c, 0x7399d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748166 jmp 0x748182 */ goto L_748182;
L_748168:
  /* 748168 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 74816a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74816b mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 74816d test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74816f je 0x748181 */ if (zf) { goto L_748181; }
  /* 748171 mov ecx, ebx */ ecx = ebx;
  /* 748173 call 0x747a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22260)) { c->esp -= 4; ST32(c->esp, 0x748178u); f_747a00(c); RC_CHECKRET(0x748178u, 0x747a00u, 0x748178u); } else rc_native(c, 0x747a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748178 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748179 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74817eu); f_82207c(c); RC_CHECKRET(0x74817eu, 0x82207cu, 0x74817eu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74817e;
L_748181:
  /* 748181 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_748182:
  /* 748182 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 748184 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 74818a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 74818c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74818d mov ecx, edi */ ecx = edi;
  /* 74818f call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x748194u); fi_41f8b0(c); RC_CHECKRET(0x748194u, 0x41f8b0u, 0x748194u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 748194 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748196 je 0x7481b6 */ if (zf) { goto L_7481b6; }
  /* 748198 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 74819a mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 74819c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74819e je 0x7481c5 */ if (zf) { goto L_7481c5; }
  /* 7481a0 call 0x7399d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(21993)) { c->esp -= 4; ST32(c->esp, 0x7481a5u); f_7399d0(c); RC_CHECKRET(0x7481a5u, 0x7399d0u, 0x7481a5u); } else rc_native(c, 0x7399d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7481a5 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 7481ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7481ac mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 7481b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7481b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x748140u); RC_RETCHK(edi, 0x748140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7481b6:
  /* 7481b6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7481b8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7481ba je 0x7481c5 */ if (zf) { goto L_7481c5; }
  /* 7481bc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7481bd call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7481c2u); f_82207c(c); RC_CHECKRET(0x7481c2u, 0x82207cu, 0x7481c2u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7481c2;
L_7481c5:
  /* 7481c5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7481c6 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 7481cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7481cd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x748140u); RC_RETCHK(edi, 0x748140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74817e:
  /* 74817e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_748181;
L_7481c2:
  /* 7481c2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7481c5;
}

void f_7481d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22274);
  /* 7481d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7481d2 push 0x8453e4 */ { uint32_t v = 0x8453e4u; esp -= 4; ST32(esp, v); }
  /* 7481d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7481dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7481de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7481e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7481e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7481e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7481e8 mov esi, ecx */ esi = ecx;
  /* 7481ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7481eb mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 7481ef mov edi, dword ptr [esi + 0x124] */ edi = LD32((uint32_t)(esi + 0x124u));
  /* 7481f5 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7481f7 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7481f9 mov dword ptr [esp + 0x18], 8 */ ST32((uint32_t)(esp + 0x18u), 0x8u);
  /* 748201 je 0x74822f */ if (zf) { goto L_74822f; }
  /* 748203 mov ecx, edi */ ecx = edi;
  /* 748205 call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x74820au); f_48c6f0(c); RC_CHECKRET(0x74820au, 0x48c6f0u, 0x74820au); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74820a call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x74820fu); fi_439820(c); RC_CHECKRET(0x74820fu, 0x439820u, 0x74820fu); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 74820f cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748212 jae 0x74821f */ if (!cf) { goto L_74821f; }
  /* 748214 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748215 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74821au); f_82207c(c); RC_CHECKRET(0x74821au, 0x82207cu, 0x74821au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74821a;
L_74821f:
  /* 74821f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748220 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748221 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x748226u); f_59dca0(c); RC_CHECKRET(0x748226u, 0x59dca0u, 0x748226u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748226 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_748229:
  /* 748229 mov dword ptr [esi + 0x124], ebx */ ST32((uint32_t)(esi + 0x124u), ebx);
L_74822f:
  /* 74822f mov edi, dword ptr [esi + 0x128] */ edi = LD32((uint32_t)(esi + 0x128u));
  /* 748235 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748237 je 0x748265 */ if (zf) { goto L_748265; }
  /* 748239 mov ecx, edi */ ecx = edi;
  /* 74823b call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x748240u); f_48c6f0(c); RC_CHECKRET(0x748240u, 0x48c6f0u, 0x748240u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748240 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x748245u); fi_439820(c); RC_CHECKRET(0x748245u, 0x439820u, 0x748245u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 748245 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748248 jae 0x748255 */ if (!cf) { goto L_748255; }
  /* 74824a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74824b call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748250u); f_82207c(c); RC_CHECKRET(0x748250u, 0x82207cu, 0x748250u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748250;
L_748255:
  /* 748255 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748256 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748257 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x74825cu); f_59dca0(c); RC_CHECKRET(0x74825cu, 0x59dca0u, 0x74825cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74825c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_74825f:
  /* 74825f mov dword ptr [esi + 0x128], ebx */ ST32((uint32_t)(esi + 0x128u), ebx);
L_748265:
  /* 748265 mov edi, dword ptr [esi + 0xf0] */ edi = LD32((uint32_t)(esi + 0xf0u));
  /* 74826b cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74826d mov byte ptr [esp + 0x18], 7 */ ST8((uint32_t)(esp + 0x18u), 0x7u);
  /* 748272 je 0x7482a0 */ if (zf) { goto L_7482a0; }
  /* 748274 mov ecx, edi */ ecx = edi;
  /* 748276 call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x74827bu); f_48c6f0(c); RC_CHECKRET(0x74827bu, 0x48c6f0u, 0x74827bu); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 74827b call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x748280u); fi_439820(c); RC_CHECKRET(0x748280u, 0x439820u, 0x748280u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 748280 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748283 jae 0x748290 */ if (!cf) { goto L_748290; }
  /* 748285 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748286 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74828bu); f_82207c(c); RC_CHECKRET(0x74828bu, 0x82207cu, 0x74828bu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74828b;
L_748290:
  /* 748290 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748291 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748292 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x748297u); f_59dca0(c); RC_CHECKRET(0x748297u, 0x59dca0u, 0x748297u); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748297 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_74829a:
  /* 74829a mov dword ptr [esi + 0xf0], ebx */ ST32((uint32_t)(esi + 0xf0u), ebx);
L_7482a0:
  /* 7482a0 mov edi, dword ptr [esi + 0xf4] */ edi = LD32((uint32_t)(esi + 0xf4u));
  /* 7482a6 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7482a8 je 0x7482d6 */ if (zf) { goto L_7482d6; }
  /* 7482aa mov ecx, edi */ ecx = edi;
  /* 7482ac call 0x48c6f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3838)) { c->esp -= 4; ST32(c->esp, 0x7482b1u); f_48c6f0(c); RC_CHECKRET(0x7482b1u, 0x48c6f0u, 0x7482b1u); } else rc_native(c, 0x48c6f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7482b1 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x7482b6u); fi_439820(c); RC_CHECKRET(0x7482b6u, 0x439820u, 0x7482b6u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7482b6 cmp eax, 0x34 */ { uint32_t a = eax, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7482b9 jae 0x7482c6 */ if (!cf) { goto L_7482c6; }
  /* 7482bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7482bc call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7482c1u); f_82207c(c); RC_CHECKRET(0x7482c1u, 0x82207cu, 0x7482c1u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7482c1;
L_7482c6:
  /* 7482c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7482c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7482c8 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x7482cdu); f_59dca0(c); RC_CHECKRET(0x7482cdu, 0x59dca0u, 0x7482cdu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7482cd add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_7482d0:
  /* 7482d0 mov dword ptr [esi + 0xf4], ebx */ ST32((uint32_t)(esi + 0xf4u), ebx);
L_7482d6:
  /* 7482d6 mov eax, dword ptr [esi + 0xc0] */ eax = LD32((uint32_t)(esi + 0xc0u));
  /* 7482dc cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7482de je 0x7482e9 */ if (zf) { goto L_7482e9; }
  /* 7482e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7482e1 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x7482e6u); f_82207c(c); RC_CHECKRET(0x7482e6u, 0x82207cu, 0x7482e6u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_7482e6;
L_7482e9:
  /* 7482e9 push 0x5e46c0 */ { uint32_t v = 0x5e46c0u; esp -= 4; ST32(esp, v); }
  /* 7482ee push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 7482f0 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 7482f2 lea eax, [esi + 0x68] */ eax = (uint32_t)(esi + 0x68u);
  /* 7482f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7482f6 mov dword ptr [esi + 0xc0], ebx */ ST32((uint32_t)(esi + 0xc0u), ebx);
  /* 7482fc mov dword ptr [esi + 0xc4], ebx */ ST32((uint32_t)(esi + 0xc4u), ebx);
  /* 748302 mov dword ptr [esi + 0xc8], ebx */ ST32((uint32_t)(esi + 0xc8u), ebx);
  /* 748308 mov byte ptr [esp + 0x28], 5 */ ST8((uint32_t)(esp + 0x28u), 0x5u);
  /* 74830d call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x748312u); f_8220fe(c); RC_CHECKRET(0x748312u, 0x8220feu, 0x748312u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748312 mov eax, dword ptr [esi + 0x5c] */ eax = LD32((uint32_t)(esi + 0x5cu));
  /* 748315 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748317 je 0x748322 */ if (zf) { goto L_748322; }
  /* 748319 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74831a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74831fu); f_82207c(c); RC_CHECKRET(0x74831fu, 0x82207cu, 0x74831fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74831f;
L_748322:
  /* 748322 mov dword ptr [esi + 0x5c], ebx */ ST32((uint32_t)(esi + 0x5cu), ebx);
  /* 748325 mov dword ptr [esi + 0x60], ebx */ ST32((uint32_t)(esi + 0x60u), ebx);
  /* 748328 mov dword ptr [esi + 0x64], ebx */ ST32((uint32_t)(esi + 0x64u), ebx);
  /* 74832b mov eax, dword ptr [esi + 0x4c] */ eax = LD32((uint32_t)(esi + 0x4cu));
  /* 74832e cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748330 je 0x74833b */ if (zf) { goto L_74833b; }
  /* 748332 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748333 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748338u); f_82207c(c); RC_CHECKRET(0x748338u, 0x82207cu, 0x748338u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748338;
L_74833b:
  /* 74833b mov dword ptr [esi + 0x4c], ebx */ ST32((uint32_t)(esi + 0x4cu), ebx);
  /* 74833e mov dword ptr [esi + 0x50], ebx */ ST32((uint32_t)(esi + 0x50u), ebx);
  /* 748341 mov dword ptr [esi + 0x54], ebx */ ST32((uint32_t)(esi + 0x54u), ebx);
  /* 748344 mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 748347 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748349 je 0x748354 */ if (zf) { goto L_748354; }
  /* 74834b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74834c call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748351u); f_82207c(c); RC_CHECKRET(0x748351u, 0x82207cu, 0x748351u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748351;
L_748354:
  /* 748354 mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 748357 mov dword ptr [esi + 0x40], ebx */ ST32((uint32_t)(esi + 0x40u), ebx);
  /* 74835a mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 74835d mov eax, dword ptr [esi + 0x2c] */ eax = LD32((uint32_t)(esi + 0x2cu));
  /* 748360 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748362 je 0x74836d */ if (zf) { goto L_74836d; }
  /* 748364 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748365 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x74836au); f_82207c(c); RC_CHECKRET(0x74836au, 0x82207cu, 0x74836au); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_74836a;
L_74836d:
  /* 74836d mov dword ptr [esi + 0x2c], ebx */ ST32((uint32_t)(esi + 0x2cu), ebx);
  /* 748370 mov dword ptr [esi + 0x30], ebx */ ST32((uint32_t)(esi + 0x30u), ebx);
  /* 748373 mov dword ptr [esi + 0x34], ebx */ ST32((uint32_t)(esi + 0x34u), ebx);
  /* 748376 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 748379 cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74837b je 0x748386 */ if (zf) { goto L_748386; }
  /* 74837d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74837e call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748383u); f_82207c(c); RC_CHECKRET(0x748383u, 0x82207cu, 0x748383u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748383;
L_748386:
  /* 748386 mov dword ptr [esi + 0x1c], ebx */ ST32((uint32_t)(esi + 0x1cu), ebx);
  /* 748389 mov dword ptr [esi + 0x20], ebx */ ST32((uint32_t)(esi + 0x20u), ebx);
  /* 74838c mov dword ptr [esi + 0x24], ebx */ ST32((uint32_t)(esi + 0x24u), ebx);
  /* 74838f mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 748392 lea ecx, [esi + 8] */ ecx = (uint32_t)(esi + 0x8u);
  /* 748395 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748396 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748397 cmp al, bl */ { uint32_t a = (eax & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748399 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 7483a1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7483a2 je 0x7483bb */ if (zf) { goto L_7483bb; }
  /* 7483a4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7483a6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7483a7 call 0x746480 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(22221)) { c->esp -= 4; ST32(c->esp, 0x7483acu); f_746480(c); RC_CHECKRET(0x7483acu, 0x746480u, 0x7483acu); } else rc_native(c, 0x746480u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 7483ac mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7483b0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7483b7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7483ba ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7483bb:
  /* 7483bb call 0x747030 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(22245)) { c->esp -= 4; ST32(c->esp, 0x7483c0u); f_747030(c); RC_CHECKRET(0x7483c0u, 0x747030u, 0x7483c0u); } else rc_native(c, 0x747030u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 7483c0 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7483c4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7483cb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7483ce ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74821a:
  /* 74821a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74821d jmp 0x748229 */ goto L_748229;
L_748250:
  /* 748250 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748253 jmp 0x74825f */ goto L_74825f;
L_74828b:
  /* 74828b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74828e jmp 0x74829a */ goto L_74829a;
L_7482c1:
  /* 7482c1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7482c4 jmp 0x7482d0 */ goto L_7482d0;
L_7482e6:
  /* 7482e6 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_7482e9;
L_74831f:
  /* 74831f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_748322;
L_748338:
  /* 748338 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74833b;
L_748351:
  /* 748351 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_748354;
L_74836a:
  /* 74836a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_74836d;
L_748383:
  /* 748383 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_748386;
}

void f_7483d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22275);
  /* 7483d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7483d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7483d2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7483d6 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7483d8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7483da mov esi, ecx */ esi = ecx;
  /* 7483dc je 0x7483ff */ if (zf) { goto L_7483ff; }
  /* 7483de add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7483e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7483e2 call 0x7483d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22275)) { c->esp -= 4; ST32(c->esp, 0x7483e7u); f_7483d0(c); RC_CHECKRET(0x7483e7u, 0x7483d0u, 0x7483e7u); } else rc_native(c, 0x7483d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7483e7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7483e9 add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7483ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7483ed mov ecx, esi */ ecx = esi;
  /* 7483ef call 0x7483d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22275)) { c->esp -= 4; ST32(c->esp, 0x7483f4u); f_7483d0(c); RC_CHECKRET(0x7483f4u, 0x7483d0u, 0x7483f4u); } else rc_native(c, 0x7483d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7483f4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7483f5 mov ecx, esi */ ecx = esi;
  /* 7483f7 call 0x748140 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22273)) { c->esp -= 4; ST32(c->esp, 0x7483fcu); f_748140(c); RC_CHECKRET(0x7483fcu, 0x748140u, 0x7483fcu); } else rc_native(c, 0x748140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7483fc dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_7483ff:
  /* 7483ff pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748400 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748401 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x7483d0u); RC_RETCHK(edi, 0x7483d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22276);
  /* 748410 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 748414 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748415 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748416 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 74841a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74841b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74841c mov ecx, esi */ ecx = esi;
  /* 74841e call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x748423u); f_732040(c); RC_CHECKRET(0x748423u, 0x732040u, 0x748423u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748423 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 748427 mov ebx, eax */ ebx = eax;
  /* 748429 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74842b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74842d jne 0x74845b */ if (!zf) { goto L_74845b; }
  /* 74842f mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 748432 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748433 lea ecx, [eax + eax*8] */ ecx = (uint32_t)(eax + eax*8);
  /* 748436 shl ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 748439 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 74843b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74843c mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748441 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 748444 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x748449u); f_797690(c); RC_CHECKRET(0x748449u, 0x797690u, 0x748449u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748449 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 74844d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74844e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74844f mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 748451 call 0x748020 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22271)) { c->esp -= 4; ST32(c->esp, 0x748456u); f_748020(c); RC_CHECKRET(0x748456u, 0x748020u, 0x748456u); } else rc_native(c, 0x748020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 748456 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748459 jmp 0x748466 */ goto L_748466;
L_74845b:
  /* 74845b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74845c mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748461 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x748466u); f_797620(c); RC_CHECKRET(0x748466u, 0x797620u, 0x748466u); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_748466:
  /* 748466 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 748469 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74846b imul esi, ebx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74846e mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 748472 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 748474 mov ecx, 9 */ ecx = 0x9u;
  /* 748479 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 74847b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74847c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74847d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74847e ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x748410u); RC_RETCHK(esi, 0x748410u); RC_RETCHK(edi, 0x748410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22277);
  /* 748490 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748493 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 748497 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 748499 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 74849c mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 74849f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 7484a3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 7484a7 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 7484aa mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7484ae lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 7484b1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7484b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7484b5 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 7484b9 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7484c1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7484c5 call 0x746730 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22224)) { c->esp -= 4; ST32(c->esp, 0x7484cau); f_746730(c); RC_CHECKRET(0x7484cau, 0x746730u, 0x7484cau); } else rc_native(c, 0x746730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7484ca lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 7484ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7484cf call 0x745c90 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22203)) { c->esp -= 4; ST32(c->esp, 0x7484d4u); f_745c90(c); RC_CHECKRET(0x7484d4u, 0x745c90u, 0x7484d4u); } else rc_native(c, 0x745c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7484d4 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 7484d8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7484dc mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 7484df add eax, dword ptr [esp + 0x1c] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7484e3 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7484e4 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 7484e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7484e9 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 7484ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7484ee call 0x744840 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22156)) { c->esp -= 4; ST32(c->esp, 0x7484f3u); f_744840(c); RC_CHECKRET(0x7484f3u, 0x744840u, 0x7484f3u); } else rc_native(c, 0x744840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7484f3 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 7484f7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7484f8 call 0x745e10 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22208)) { c->esp -= 4; ST32(c->esp, 0x7484fdu); f_745e10(c); RC_CHECKRET(0x7484fdu, 0x745e10u, 0x7484fdu); } else rc_native(c, 0x745e10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7484fd add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748500 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x748490u); RC_RETCHK(esi, 0x748490u); RC_RETCHK(edi, 0x748490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22278);
  /* 748510 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748513 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 748517 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 748519 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 74851c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74851d mov ebx, dword ptr [eax + 8] */ ebx = LD32((uint32_t)(eax + 0x8u));
  /* 748520 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748521 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748522 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 748526 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748529 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74852a lea edi, [esi + 4] */ edi = (uint32_t)(esi + 0x4u);
  /* 74852d add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74852f mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 748533 mov ebp, 1 */ ebp = 0x1u;
  /* 748538 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 748539 mov eax, ebp */ eax = ebp;
  /* 74853b mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 74853f mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 748543 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748544 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 748548 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748549 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 74854d mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 748551 mov dword ptr [esp + 0x30], ebx */ ST32((uint32_t)(esp + 0x30u), ebx);
  /* 748555 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 748559 mov dword ptr [esp + 0x38], edi */ ST32((uint32_t)(esp + 0x38u), edi);
  /* 74855d mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 748561 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 748565 mov byte ptr [esp + 0x20], 0 */ ST8((uint32_t)(esp + 0x20u), 0x0u);
  /* 74856a call 0x78e3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(24209)) { c->esp -= 4; ST32(c->esp, 0x74856fu); f_78e3d0(c); RC_CHECKRET(0x74856fu, 0x78e3d0u, 0x74856fu); } else rc_native(c, 0x78e3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74856f mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 748572 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748574 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748575 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 748579 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74857a mov dword ptr [esp + 0x30], 2 */ ST32((uint32_t)(esp + 0x30u), 0x2u);
  /* 748582 call 0x745d40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22205)) { c->esp -= 4; ST32(c->esp, 0x748587u); f_745d40(c); RC_CHECKRET(0x748587u, 0x745d40u, 0x748587u); } else rc_native(c, 0x745d40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748587 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 74858a add edi, esi */ { uint32_t a = edi, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74858c lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 748590 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748591 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 748592 mov dword ptr [esp + 0x38], 3 */ ST32((uint32_t)(esp + 0x38u), 0x3u);
  /* 74859a call 0x7448a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22157)) { c->esp -= 4; ST32(c->esp, 0x74859fu); f_7448a0(c); RC_CHECKRET(0x74859fu, 0x7448a0u, 0x74859fu); } else rc_native(c, 0x7448a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74859f lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 7485a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7485a4 call 0x745e60 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22209)) { c->esp -= 4; ST32(c->esp, 0x7485a9u); f_745e60(c); RC_CHECKRET(0x7485a9u, 0x745e60u, 0x7485a9u); } else rc_native(c, 0x745e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7485a9 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7485ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7485ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7485ae pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7485af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7485b0 add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7485b3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x748510u); RC_RETCHK(ebp, 0x748510u); RC_RETCHK(esi, 0x748510u); RC_RETCHK(edi, 0x748510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7485c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22279);
  /* 7485c0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7485c3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 7485c7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7485c9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7485cc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7485cf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 7485d3 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 7485d7 mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 7485da mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7485de lea ecx, [esp] */ ecx = (uint32_t)(esp);
  /* 7485e1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7485e4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7485e5 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 7485e9 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 7485f1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7485f5 call 0x746790 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22225)) { c->esp -= 4; ST32(c->esp, 0x7485fau); f_746790(c); RC_CHECKRET(0x7485fau, 0x746790u, 0x7485fau); } else rc_native(c, 0x746790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7485fa lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 7485fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7485ff call 0x745ce0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22204)) { c->esp -= 4; ST32(c->esp, 0x748604u); f_745ce0(c); RC_CHECKRET(0x748604u, 0x745ce0u, 0x748604u); } else rc_native(c, 0x745ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748604 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 748608 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 74860c mov eax, dword ptr [eax + ecx*4] */ eax = LD32((uint32_t)(eax + ecx*4));
  /* 74860f add eax, dword ptr [esp + 0x1c] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748613 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 748614 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 748618 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748619 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 74861d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74861e call 0x744900 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22158)) { c->esp -= 4; ST32(c->esp, 0x748623u); f_744900(c); RC_CHECKRET(0x748623u, 0x744900u, 0x748623u); } else rc_native(c, 0x744900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748623 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 748627 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 748628 call 0x745eb0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22210)) { c->esp -= 4; ST32(c->esp, 0x74862du); f_745eb0(c); RC_CHECKRET(0x74862du, 0x745eb0u, 0x74862du); } else rc_native(c, 0x745eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 74862d add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748630 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7485c0u); RC_RETCHK(esi, 0x7485c0u); RC_RETCHK(edi, 0x7485c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22280);
  /* 748640 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748642 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748647 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74864d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74864e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748655 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748656 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748657 mov esi, ecx */ esi = ecx;
  /* 748659 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 74865d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748665 call 0x748080 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22272)) { c->esp -= 4; ST32(c->esp, 0x74866au); f_748080(c); RC_CHECKRET(0x74866au, 0x748080u, 0x74866au); } else rc_native(c, 0x748080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74866a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74866c mov ecx, esi */ ecx = esi;
  /* 74866e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748676 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x74867bu); fi_41f890(c); RC_CHECKRET(0x74867bu, 0x41f890u, 0x74867bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 74867b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74867f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748680 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748687 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74868a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x748640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22281);
  /* 748690 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748692 push 0x84540b */ { uint32_t v = 0x84540bu; esp -= 4; ST32(esp, v); }
  /* 748697 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74869d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74869e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7486a5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7486a8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 7486ac push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7486ad mov ebp, ecx */ ebp = ecx;
  /* 7486af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7486b0 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 7486b4 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x7486b9u); fi_420ef0(c); RC_CHECKRET(0x7486b9u, 0x420ef0u, 0x7486b9u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7486b9 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 7486bc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7486be mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7486c6 je 0x748731 */ if (zf) { goto L_748731; }
  /* 7486c8 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 7486cb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7486cc xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7486ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7486d0 jle 0x74871c */ if ((zf|(sf!=of))) { goto L_74871c; }
  /* 7486d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_7486d3:
  /* 7486d3 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 7486d6 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 7486d9 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 7486db mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 7486df mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 7486e3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7486e5 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 7486ea je 0x7486f5 */ if (zf) { goto L_7486f5; }
  /* 7486ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7486ee call 0x747620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22253)) { c->esp -= 4; ST32(c->esp, 0x7486f3u); f_747620(c); RC_CHECKRET(0x7486f3u, 0x747620u, 0x7486f3u); } else rc_native(c, 0x747620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, esi = c->esi, edi = c->edi);
  /* 7486f3 jmp 0x7486f7 */ goto L_7486f7;
L_7486f5:
  /* 7486f5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_7486f7:
  /* 7486f7 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 7486f9 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 7486fc inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7486fd cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7486ff mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 748704 jl 0x7486d3 */ if ((sf!=of)) { BARRIER; goto L_7486d3; }
  /* 748706 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748707 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748708 mov eax, ebp */ eax = ebp;
  /* 74870a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74870b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74870f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748716 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748719 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x748690u); RC_RETCHK(ebx, 0x748690u); RC_RETCHK(ebp, 0x748690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74871c:
  /* 74871c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74871d mov eax, ebp */ eax = ebp;
  /* 74871f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748720 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748724 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74872b add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74872e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x748690u); RC_RETCHK(ebx, 0x748690u); RC_RETCHK(ebp, 0x748690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_748731:
  /* 748731 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 748735 mov eax, ebp */ eax = ebp;
  /* 748737 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748738 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74873f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748742 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x748690u); RC_RETCHK(ebx, 0x748690u); RC_RETCHK(ebp, 0x748690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_748750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22282);
  /* 748750 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 748754 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748755 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748756 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 74875a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74875b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74875c mov ecx, esi */ ecx = esi;
  /* 74875e call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x748763u); f_732040(c); RC_CHECKRET(0x748763u, 0x732040u, 0x748763u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748763 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 748767 mov ebx, eax */ ebx = eax;
  /* 748769 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74876b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74876d mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748772 jne 0x748798 */ if (!zf) { goto L_748798; }
  /* 748774 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 748777 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 74877a imul eax, eax, 0x1c */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0x1cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74877d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74877e push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 748780 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748781 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x748786u); f_797690(c); RC_CHECKRET(0x748786u, 0x797690u, 0x748786u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748786 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 74878a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74878b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74878c mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 74878e call 0x748490 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22277)) { c->esp -= 4; ST32(c->esp, 0x748793u); f_748490(c); RC_CHECKRET(0x748793u, 0x748490u, 0x748793u); } else rc_native(c, 0x748490u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 748793 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748796 jmp 0x74879e */ goto L_74879e;
L_748798:
  /* 748798 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748799 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x74879eu); f_797620(c); RC_CHECKRET(0x74879eu, 0x797620u, 0x74879eu); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_74879e:
  /* 74879e mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 7487a1 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7487a3 imul esi, ebx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7487a6 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 7487aa add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7487ac mov ecx, 7 */ ecx = 0x7u;
  /* 7487b1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7487b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7487b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7487b5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7487b6 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x748750u); RC_RETCHK(esi, 0x748750u); RC_RETCHK(edi, 0x748750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7487c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22283);
  /* 7487c0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 7487c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7487c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7487c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7487c7 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 7487cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7487cc mov ecx, edi */ ecx = edi;
  /* 7487ce call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x7487d3u); f_732040(c); RC_CHECKRET(0x7487d3u, 0x732040u, 0x7487d3u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7487d3 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 7487d7 mov ebx, eax */ ebx = eax;
  /* 7487d9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 7487db test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7487dd mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 7487e2 jne 0x748808 */ if (!zf) { goto L_748808; }
  /* 7487e4 mov eax, dword ptr [edi + 0x54] */ eax = LD32((uint32_t)(edi + 0x54u));
  /* 7487e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7487e8 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 7487eb push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7487ed shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 7487f0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7487f1 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x7487f6u); f_797690(c); RC_CHECKRET(0x7487f6u, 0x797690u, 0x7487f6u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7487f6 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 7487fa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7487fb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7487fc mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 7487fe call 0x748510 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22278)) { c->esp -= 4; ST32(c->esp, 0x748803u); f_748510(c); RC_CHECKRET(0x748803u, 0x748510u, 0x748803u); } else rc_native(c, 0x748510u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748803 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748806 jmp 0x74880e */ goto L_74880e;
L_748808:
  /* 748808 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748809 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x74880eu); f_797620(c); RC_CHECKRET(0x74880eu, 0x797620u, 0x74880eu); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_74880e:
  /* 74880e mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 748811 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 748813 imul edx, ebx */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 748816 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 748818 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 74881a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 74881e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 748820 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 748823 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 748826 mov ecx, dword ptr [edx + 8] */ ecx = LD32((uint32_t)(edx + 0x8u));
  /* 748829 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74882a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 74882d mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 748830 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748831 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 748834 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748835 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x7487c0u); RC_RETCHK(ebp, 0x7487c0u); RC_RETCHK(esi, 0x7487c0u); RC_RETCHK(edi, 0x7487c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22284);
  /* 748840 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 748844 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748845 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748846 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 74884a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74884b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74884c mov ecx, esi */ ecx = esi;
  /* 74884e call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x748853u); f_732040(c); RC_CHECKRET(0x748853u, 0x732040u, 0x748853u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748853 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 748857 mov ebx, eax */ ebx = eax;
  /* 748859 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74885b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74885d mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748862 jne 0x748888 */ if (!zf) { goto L_748888; }
  /* 748864 mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 748867 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748868 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 74886b push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 74886d shl eax, 5 */ { uint32_t a = eax, n = 0x5u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 748870 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748871 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x748876u); f_797690(c); RC_CHECKRET(0x748876u, 0x797690u, 0x748876u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748876 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 74887a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74887b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74887c mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 74887e call 0x7485c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22279)) { c->esp -= 4; ST32(c->esp, 0x748883u); f_7485c0(c); RC_CHECKRET(0x748883u, 0x7485c0u, 0x748883u); } else rc_native(c, 0x7485c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 748883 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748886 jmp 0x74888e */ goto L_74888e;
L_748888:
  /* 748888 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748889 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x74888eu); f_797620(c); RC_CHECKRET(0x74888eu, 0x797620u, 0x74888eu); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_74888e:
  /* 74888e mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 748891 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 748893 imul esi, ebx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 748896 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 74889a add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74889c mov ecx, 8 */ ecx = 0x8u;
  /* 7488a1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7488a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7488a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7488a5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7488a6 ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x748840u); RC_RETCHK(esi, 0x748840u); RC_RETCHK(edi, 0x748840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7488b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22285);
  /* 7488b0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7488b3 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 7488b7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7488b9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7488bc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7488bf mov dword ptr [esp], ecx */ ST32((uint32_t)(esp), ecx);
  /* 7488c2 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7488c6 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 7488ca lea eax, [ecx + 4] */ eax = (uint32_t)(ecx + 0x4u);
  /* 7488cd mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7488d1 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 7488d3 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7488d5 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 7488d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7488da lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7488de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7488df mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 7488e3 mov dword ptr [esp + 0x14], 1 */ ST32((uint32_t)(esp + 0x14u), 0x1u);
  /* 7488eb call 0x745bd0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22201)) { c->esp -= 4; ST32(c->esp, 0x7488f0u); f_745bd0(c); RC_CHECKRET(0x7488f0u, 0x745bd0u, 0x7488f0u); } else rc_native(c, 0x745bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7488f0 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 7488f4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7488f5 call 0x746910 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22229)) { c->esp -= 4; ST32(c->esp, 0x7488fau); f_746910(c); RC_CHECKRET(0x7488fau, 0x746910u, 0x7488fau); } else rc_native(c, 0x746910u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7488fa lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 7488fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7488ff call 0x746af0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22232)) { c->esp -= 4; ST32(c->esp, 0x748904u); f_746af0(c); RC_CHECKRET(0x748904u, 0x746af0u, 0x748904u); } else rc_native(c, 0x746af0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748904 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 748908 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 74890c mov eax, dword ptr [edx + ecx*4] */ eax = LD32((uint32_t)(edx + ecx*4));
  /* 74890f add eax, dword ptr [esp + 0x24] */ { uint32_t a = eax, b = LD32((uint32_t)(esp + 0x24u)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748913 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748914 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 748918 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 748919 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74891a mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 74891e call 0x744980 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22160)) { c->esp -= 4; ST32(c->esp, 0x748923u); f_744980(c); RC_CHECKRET(0x748923u, 0x744980u, 0x748923u); } else rc_native(c, 0x744980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748923 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 748927 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748928 call 0x745f00 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22211)) { c->esp -= 4; ST32(c->esp, 0x74892du); f_745f00(c); RC_CHECKRET(0x74892du, 0x745f00u, 0x74892du); } else rc_native(c, 0x745f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 74892d add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748930 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7488b0u); RC_RETCHK(esi, 0x7488b0u); RC_RETCHK(edi, 0x7488b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22286);
  /* 748940 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 748944 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748945 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748946 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 74894a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74894b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74894c mov ecx, esi */ ecx = esi;
  /* 74894e call 0x732040 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21713)) { c->esp -= 4; ST32(c->esp, 0x748953u); f_732040(c); RC_CHECKRET(0x748953u, 0x732040u, 0x748953u); } else rc_native(c, 0x732040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748953 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 748957 mov ebx, eax */ ebx = eax;
  /* 748959 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74895b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74895d jne 0x74898b */ if (!zf) { goto L_74898b; }
  /* 74895f mov eax, dword ptr [esi + 0x54] */ eax = LD32((uint32_t)(esi + 0x54u));
  /* 748962 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748963 lea ecx, [eax + eax*2] */ ecx = (uint32_t)(eax + eax*2);
  /* 748966 shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 748969 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 74896b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74896c mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748971 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 748974 call 0x797690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24311)) { c->esp -= 4; ST32(c->esp, 0x748979u); f_797690(c); RC_CHECKRET(0x748979u, 0x797690u, 0x748979u); } else rc_native(c, 0x797690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748979 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 74897d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74897e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74897f mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 748981 call 0x7488b0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22285)) { c->esp -= 4; ST32(c->esp, 0x748986u); f_7488b0(c); RC_CHECKRET(0x748986u, 0x7488b0u, 0x748986u); } else rc_native(c, 0x7488b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 748986 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748989 jmp 0x748996 */ goto L_748996;
L_74898b:
  /* 74898b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74898c mov ecx, 0x977114 */ ecx = 0x977114u;
  /* 748991 call 0x797620 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(24310)) { c->esp -= 4; ST32(c->esp, 0x748996u); f_797620(c); RC_CHECKRET(0x748996u, 0x797620u, 0x748996u); } else rc_native(c, 0x797620u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx, esi = c->esi);
L_748996:
  /* 748996 mov esi, dword ptr [edi + 8] */ esi = LD32((uint32_t)(edi + 0x8u));
  /* 748999 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 74899b imul esi, ebx */ { int64_t p = (int64_t)(int32_t)esi * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74899e mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 7489a2 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7489a4 mov ecx, 0xc */ ecx = 0xcu;
  /* 7489a9 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 7489ab pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7489ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7489ad pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7489ae ret 0x2c */ c->target = LD32(esp); esp += 48; RC_RETCHK(ebx, 0x748940u); RC_RETCHK(esi, 0x748940u); RC_RETCHK(edi, 0x748940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7489c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22287);
  /* 7489c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7489c2 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 7489c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7489cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7489ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7489d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7489d6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7489d7 mov esi, ecx */ esi = ecx;
  /* 7489d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7489da mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 7489de mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 7489e1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7489e3 lea edi, [esi + 8] */ edi = (uint32_t)(esi + 0x8u);
  /* 7489e6 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7489ee je 0x748a11 */ if (zf) { goto L_748a11; }
  /* 7489f0 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7489f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7489f4 call 0x7483d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22275)) { c->esp -= 4; ST32(c->esp, 0x7489f9u); f_7483d0(c); RC_CHECKRET(0x7489f9u, 0x7483d0u, 0x7489f9u); } else rc_native(c, 0x7483d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7489f9 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 7489fb add eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7489fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7489ff mov ecx, esi */ ecx = esi;
  /* 748a01 call 0x7483d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22275)) { c->esp -= 4; ST32(c->esp, 0x748a06u); f_7483d0(c); RC_CHECKRET(0x748a06u, 0x7483d0u, 0x748a06u); } else rc_native(c, 0x7483d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748a06 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748a07 mov ecx, esi */ ecx = esi;
  /* 748a09 call 0x748140 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22273)) { c->esp -= 4; ST32(c->esp, 0x748a0eu); f_748140(c); RC_CHECKRET(0x748a0eu, 0x748140u, 0x748a0eu); } else rc_native(c, 0x748140u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748a0e dec dword ptr [esi + 4] */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_748a11:
  /* 748a11 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748a13 mov ecx, esi */ ecx = esi;
  /* 748a15 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 748a1d call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748a22u); fi_41f890(c); RC_CHECKRET(0x748a22u, 0x41f890u, 0x748a22u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748a22 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 748a26 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748a27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748a28 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748a2f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748a32 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7489c0u); RC_RETCHK(edi, 0x7489c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22288);
  /* 748a40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748a41 mov ebx, ecx */ ebx = ecx;
  /* 748a43 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 748a46 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748a48 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748a49 lea ebp, [ebx + 8] */ ebp = (uint32_t)(ebx + 0x8u);
  /* 748a4c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748a4d mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 748a51 mov dword ptr [ebp], 0 */ ST32((uint32_t)(ebp), 0x0u);
  /* 748a58 mov dword ptr [ebx + 4], 0 */ ST32((uint32_t)(ebx + 0x4u), 0x0u);
  /* 748a5f jle 0x748aa3 */ if ((zf|(sf!=of))) { goto L_748aa3; }
  /* 748a61 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 748a65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
L_748a66:
  /* 748a66 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 748a68 push 0x14 */ { uint32_t v = 0x14u; esp -= 4; ST32(esp, v); }
  /* 748a6a mov ecx, edi */ ecx = edi;
  /* 748a6c call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x748a71u); f_4208f0(c); RC_CHECKRET(0x748a71u, 0x4208f0u, 0x748a71u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 748a71 mov esi, eax */ esi = eax;
  /* 748a73 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748a76 je 0x748a91 */ if (zf) { goto L_748a91; }
  /* 748a78 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 748a7a push 0x88 */ { uint32_t v = 0x88u; esp -= 4; ST32(esp, v); }
  /* 748a7f mov ecx, edi */ ecx = edi;
  /* 748a81 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x748a86u); f_4208f0(c); RC_CHECKRET(0x748a86u, 0x4208f0u, 0x748a86u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 748a86 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748a87 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748a88 mov ecx, eax */ ecx = eax;
  /* 748a8a mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 748a8c call 0x73f0f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22030)) { c->esp -= 4; ST32(c->esp, 0x748a91u); f_73f0f0(c); RC_CHECKRET(0x748a91u, 0x73f0f0u, 0x748a91u); } else rc_native(c, 0x73f0f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_748a91:
  /* 748a91 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748a93 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748a94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748a95 mov ecx, ebx */ ecx = ebx;
  /* 748a97 call 0x746970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22230)) { c->esp -= 4; ST32(c->esp, 0x748a9cu); f_746970(c); RC_CHECKRET(0x748a9cu, 0x746970u, 0x748a9cu); } else rc_native(c, 0x746970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 748a9c dec dword ptr [esp + 0x14] */ { uint32_t A = (uint32_t)(esp + 0x14u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 748aa0 jne 0x748a66 */ if (!zf) { BARRIER; goto L_748a66; }
  /* 748aa2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_748aa3:
  /* 748aa3 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 748aa6 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 748aa8 sub eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748aaa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748aab add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748aad pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748aae mov dword ptr [ebx], eax */ ST32((uint32_t)(ebx), eax);
  /* 748ab0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748ab1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x748a40u); RC_RETCHK(ebp, 0x748a40u); RC_RETCHK(edi, 0x748a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22289);
  /* 748ac0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748ac2 push 0x845498 */ { uint32_t v = 0x845498u; esp -= 4; ST32(esp, v); }
  /* 748ac7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748acd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748ace mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748ad5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748ad8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748ad9 mov esi, ecx */ esi = ecx;
  /* 748adb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748adc mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 748ae0 lea ecx, [esi + 0x98] */ ecx = (uint32_t)(esi + 0x98u);
  /* 748ae6 mov dword ptr [esp + 0x18], 6 */ ST32((uint32_t)(esp + 0x18u), 0x6u);
  /* 748aee call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x748af3u); f_4015c0(c); RC_CHECKRET(0x748af3u, 0x4015c0u, 0x748af3u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 748af3 lea ecx, [esi + 0x84] */ ecx = (uint32_t)(esi + 0x84u);
  /* 748af9 mov byte ptr [esp + 0x18], 5 */ ST8((uint32_t)(esp + 0x18u), 0x5u);
  /* 748afe call 0x7489c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22287)) { c->esp -= 4; ST32(c->esp, 0x748b03u); f_7489c0(c); RC_CHECKRET(0x748b03u, 0x7489c0u, 0x748b03u); } else rc_native(c, 0x7489c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748b03 lea edi, [esi + 0x70] */ edi = (uint32_t)(esi + 0x70u);
  /* 748b06 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 748b0a mov ecx, edi */ ecx = edi;
  /* 748b0c mov byte ptr [esp + 0x18], 7 */ ST8((uint32_t)(esp + 0x18u), 0x7u);
  /* 748b11 call 0x745a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22198)) { c->esp -= 4; ST32(c->esp, 0x748b16u); f_745a50(c); RC_CHECKRET(0x748b16u, 0x745a50u, 0x748b16u); } else rc_native(c, 0x745a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748b16 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748b18 mov ecx, edi */ ecx = edi;
  /* 748b1a mov byte ptr [esp + 0x1c], 4 */ ST8((uint32_t)(esp + 0x1cu), 0x4u);
  /* 748b1f call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748b24u); fi_41f890(c); RC_CHECKRET(0x748b24u, 0x41f890u, 0x748b24u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748b24 lea edi, [esi + 0x5c] */ edi = (uint32_t)(esi + 0x5cu);
  /* 748b27 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 748b2b mov ecx, edi */ ecx = edi;
  /* 748b2d mov byte ptr [esp + 0x18], 8 */ ST8((uint32_t)(esp + 0x18u), 0x8u);
  /* 748b32 call 0x745980 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22197)) { c->esp -= 4; ST32(c->esp, 0x748b37u); f_745980(c); RC_CHECKRET(0x748b37u, 0x745980u, 0x748b37u); } else rc_native(c, 0x745980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748b37 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748b39 mov ecx, edi */ ecx = edi;
  /* 748b3b mov byte ptr [esp + 0x1c], 3 */ ST8((uint32_t)(esp + 0x1cu), 0x3u);
  /* 748b40 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748b45u); fi_41f890(c); RC_CHECKRET(0x748b45u, 0x41f890u, 0x748b45u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748b45 lea edi, [esi + 0x48] */ edi = (uint32_t)(esi + 0x48u);
  /* 748b48 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 748b4c mov ecx, edi */ ecx = edi;
  /* 748b4e mov byte ptr [esp + 0x18], 9 */ ST8((uint32_t)(esp + 0x18u), 0x9u);
  /* 748b53 call 0x748080 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22272)) { c->esp -= 4; ST32(c->esp, 0x748b58u); f_748080(c); RC_CHECKRET(0x748b58u, 0x748080u, 0x748b58u); } else rc_native(c, 0x748080u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748b58 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748b5a mov ecx, edi */ ecx = edi;
  /* 748b5c mov byte ptr [esp + 0x1c], 2 */ ST8((uint32_t)(esp + 0x1cu), 0x2u);
  /* 748b61 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748b66u); fi_41f890(c); RC_CHECKRET(0x748b66u, 0x41f890u, 0x748b66u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748b66 lea edi, [esi + 0x34] */ edi = (uint32_t)(esi + 0x34u);
  /* 748b69 mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 748b6d mov ecx, edi */ ecx = edi;
  /* 748b6f mov byte ptr [esp + 0x18], 0xa */ ST8((uint32_t)(esp + 0x18u), 0xau);
  /* 748b74 call 0x7458c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22196)) { c->esp -= 4; ST32(c->esp, 0x748b79u); f_7458c0(c); RC_CHECKRET(0x748b79u, 0x7458c0u, 0x748b79u); } else rc_native(c, 0x7458c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748b79 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748b7b mov ecx, edi */ ecx = edi;
  /* 748b7d mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 748b82 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748b87u); fi_41f890(c); RC_CHECKRET(0x748b87u, 0x41f890u, 0x748b87u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748b87 lea edi, [esi + 0x20] */ edi = (uint32_t)(esi + 0x20u);
  /* 748b8a mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 748b8e mov ecx, edi */ ecx = edi;
  /* 748b90 mov byte ptr [esp + 0x18], 0xb */ ST8((uint32_t)(esp + 0x18u), 0xbu);
  /* 748b95 call 0x6db260 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(19043)) { c->esp -= 4; ST32(c->esp, 0x748b9au); f_6db260(c); RC_CHECKRET(0x748b9au, 0x6db260u, 0x748b9au); } else rc_native(c, 0x6db260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748b9a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748b9c mov ecx, edi */ ecx = edi;
  /* 748b9e mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 748ba3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748ba8u); fi_41f890(c); RC_CHECKRET(0x748ba8u, 0x41f890u, 0x748ba8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748ba8 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 748bab mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 748bb3 call 0x745540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22190)) { c->esp -= 4; ST32(c->esp, 0x748bb8u); f_745540(c); RC_CHECKRET(0x748bb8u, 0x745540u, 0x748bb8u); } else rc_native(c, 0x745540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 748bb8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 748bbc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748bbd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748bbe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748bc5 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748bc8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x748ac0u); RC_RETCHK(edi, 0x748ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22290);
  /* 748bd0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748bd1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748bd2 mov esi, ecx */ esi = ecx;
  /* 748bd4 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 748bd7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748bd9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748bda je 0x748c28 */ if (zf) { goto L_748c28; }
  /* 748bdc mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748bdf push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748be0 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 748be2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748be4 jle 0x748c27 */ if ((zf|(sf!=of))) { goto L_748c27; }
L_748be6:
  /* 748be6 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 748be9 lea edi, [eax + ebp*4] */ edi = (uint32_t)(eax + ebp*4);
  /* 748bec mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 748bee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748bef mov ecx, esi */ ecx = esi;
  /* 748bf1 call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x748bf6u); fi_41f8b0(c); RC_CHECKRET(0x748bf6u, 0x41f8b0u, 0x748bf6u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 748bf6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748bf8 je 0x748c03 */ if (zf) { goto L_748c03; }
  /* 748bfa mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 748bfc call 0x741dc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22051)) { c->esp -= 4; ST32(c->esp, 0x748c01u); f_741dc0(c); RC_CHECKRET(0x748c01u, 0x741dc0u, 0x748c01u); } else rc_native(c, 0x741dc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748c01 jmp 0x748c19 */ goto L_748c19;
L_748c03:
  /* 748c03 mov ebx, dword ptr [edi] */ ebx = LD32((uint32_t)(edi));
  /* 748c05 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748c07 je 0x748c19 */ if (zf) { goto L_748c19; }
  /* 748c09 mov ecx, ebx */ ecx = ebx;
  /* 748c0b call 0x748ac0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22289)) { c->esp -= 4; ST32(c->esp, 0x748c10u); f_748ac0(c); RC_CHECKRET(0x748c10u, 0x748ac0u, 0x748c10u); } else rc_native(c, 0x748ac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 748c10 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748c11 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748c16u); f_82207c(c); RC_CHECKRET(0x748c16u, 0x82207cu, 0x748c16u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748c16;
L_748c19:
  /* 748c19 mov dword ptr [edi], 0 */ ST32((uint32_t)(edi), 0x0u);
  /* 748c1f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748c22 inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 748c23 cmp ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748c25 jl 0x748be6 */ if ((sf!=of)) { BARRIER; goto L_748be6; }
L_748c27:
  /* 748c27 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_748c28:
  /* 748c28 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 748c2b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748c2c mov ecx, esi */ ecx = esi;
  /* 748c2e call 0x41f8b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(620)) { c->esp -= 4; ST32(c->esp, 0x748c33u); fi_41f8b0(c); RC_CHECKRET(0x748c33u, 0x41f8b0u, 0x748c33u); } else rc_native(c, 0x41f8b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 748c33 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 748c35 jne 0x748c6f */ if (!zf) { goto L_748c6f; }
  /* 748c37 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 748c3a mov ebx, dword ptr [esi + 8] */ ebx = LD32((uint32_t)(esi + 0x8u));
  /* 748c3d shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 748c40 call 0x439820 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(1145)) { c->esp -= 4; ST32(c->esp, 0x748c45u); fi_439820(c); RC_CHECKRET(0x748c45u, 0x439820u, 0x748c45u); } else rc_native(c, 0x439820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 748c45 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748c47 jbe 0x748c64 */ if ((cf|zf)) { goto L_748c64; }
  /* 748c49 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748c4a call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x748c4fu); f_82207c(c); RC_CHECKRET(0x748c4fu, 0x82207cu, 0x748c4fu); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  goto L_748c4f;
L_748c64:
  /* 748c64 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748c66 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748c67 call 0x59dca0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(11005)) { c->esp -= 4; ST32(c->esp, 0x748c6cu); f_59dca0(c); RC_CHECKRET(0x748c6cu, 0x59dca0u, 0x748c6cu); } else rc_native(c, 0x59dca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748c6c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_748c6f:
  /* 748c6f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748c71 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748c72 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 748c75 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 748c78 mov ecx, esi */ ecx = esi;
  /* 748c7a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748c7b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748c7c jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
L_748c16:
  /* 748c16 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  goto L_748c19;
L_748c4f:
  /* 748c4f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748c52 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748c54 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748c55 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 748c58 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 748c5b mov ecx, esi */ ecx = esi;
  /* 748c5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748c5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748c5f jmp 0x41f8a0 */ SYNC_OUT; rc_tail(c, 0x41f8a0u); return;
}

void f_748c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22291);
  /* 748c90 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748c91 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 748c95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748c96 mov esi, ecx */ esi = ecx;
  /* 748c98 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 748c9b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748c9d je 0x748ceb */ if (zf) { goto L_748ceb; }
  /* 748c9f mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748ca2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 748ca3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 748ca5 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 748ca8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748ca9 mov ecx, ebx */ ecx = ebx;
  /* 748cab call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x748cb0u); f_4208f0(c); RC_CHECKRET(0x748cb0u, 0x4208f0u, 0x748cb0u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 748cb0 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 748cb3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748cb6 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 748cb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748cba jle 0x748cea */ if ((zf|(sf!=of))) { goto L_748cea; }
  /* 748cbc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748cbd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_748cc0:
  /* 748cc0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 748cc3 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 748cc5 lea ebp, [ecx + edi*4] */ ebp = (uint32_t)(ecx + edi*4);
  /* 748cc8 push 0xb0 */ { uint32_t v = 0xb0u; esp -= 4; ST32(esp, v); }
  /* 748ccd mov ecx, ebx */ ecx = ebx;
  /* 748ccf call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x748cd4u); f_4208f0(c); RC_CHECKRET(0x748cd4u, 0x4208f0u, 0x748cd4u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 748cd4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748cd6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 748cd7 mov ecx, eax */ ecx = eax;
  /* 748cd9 mov dword ptr [ebp], eax */ ST32((uint32_t)(ebp), eax);
  /* 748cdc call 0x742680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22057)) { c->esp -= 4; ST32(c->esp, 0x748ce1u); f_742680(c); RC_CHECKRET(0x748ce1u, 0x742680u, 0x748ce1u); } else rc_native(c, 0x742680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 748ce1 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 748ce4 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 748ce5 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748ce7 jl 0x748cc0 */ if ((sf!=of)) { BARRIER; goto L_748cc0; }
  /* 748ce9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_748cea:
  /* 748cea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_748ceb:
  /* 748ceb mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 748cee mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 748cf0 sub edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 748cf2 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 748cf4 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 748cf6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748cf7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 748cf8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x748c90u); RC_RETCHK(esi, 0x748c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22292);
  /* 748d00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748d02 push 0x8454b8 */ { uint32_t v = 0x8454b8u; esp -= 4; ST32(esp, v); }
  /* 748d07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748d0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748d0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748d15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 748d16 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748d17 mov esi, ecx */ esi = ecx;
  /* 748d19 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 748d1d mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 748d25 call 0x748bd0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(22290)) { c->esp -= 4; ST32(c->esp, 0x748d2au); f_748bd0(c); RC_CHECKRET(0x748d2au, 0x748bd0u, 0x748d2au); } else rc_native(c, 0x748bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748d2a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748d2c mov ecx, esi */ ecx = esi;
  /* 748d2e mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 748d36 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x748d3bu); fi_41f890(c); RC_CHECKRET(0x748d3bu, 0x41f890u, 0x748d3bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 748d3b mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748d3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748d40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748d47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748d4a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x748d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22293);
  /* 748d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748d52 push 0x84540b */ { uint32_t v = 0x84540bu; esp -= 4; ST32(esp, v); }
  /* 748d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748d65 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748d68 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 748d6c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 748d6d mov ebp, ecx */ ebp = ecx;
  /* 748d6f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748d70 mov dword ptr [esp + 8], ebp */ ST32((uint32_t)(esp + 0x8u), ebp);
  /* 748d74 call 0x420ef0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(743)) { c->esp -= 4; ST32(c->esp, 0x748d79u); fi_420ef0(c); RC_CHECKRET(0x748d79u, 0x420ef0u, 0x748d79u); } else rc_native(c, 0x420ef0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 748d79 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 748d7c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748d7e mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 748d86 je 0x748df1 */ if (zf) { goto L_748df1; }
  /* 748d88 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 748d8b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748d8c xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 748d8e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748d90 jle 0x748ddc */ if ((zf|(sf!=of))) { goto L_748ddc; }
  /* 748d92 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_748d93:
  /* 748d93 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 748d96 lea edi, [ecx + esi*4] */ edi = (uint32_t)(ecx + esi*4);
  /* 748d99 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 748d9b mov dword ptr [esp + 0x24], edi */ ST32((uint32_t)(esp + 0x24u), edi);
  /* 748d9f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 748da3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748da5 mov byte ptr [esp + 0x1c], 1 */ ST8((uint32_t)(esp + 0x1cu), 0x1u);
  /* 748daa je 0x748db5 */ if (zf) { goto L_748db5; }
  /* 748dac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748dae call 0x7425b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22056)) { c->esp -= 4; ST32(c->esp, 0x748db3u); f_7425b0(c); RC_CHECKRET(0x748db3u, 0x7425b0u, 0x748db3u); } else rc_native(c, 0x7425b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748db3 jmp 0x748db7 */ goto L_748db7;
L_748db5:
  /* 748db5 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_748db7:
  /* 748db7 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 748db9 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 748dbc inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 748dbd cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748dbf mov byte ptr [esp + 0x1c], 0 */ ST8((uint32_t)(esp + 0x1cu), 0x0u);
  /* 748dc4 jl 0x748d93 */ if ((sf!=of)) { BARRIER; goto L_748d93; }
  /* 748dc6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 748dc7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748dc8 mov eax, ebp */ eax = ebp;
  /* 748dca pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748dcb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748dcf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748dd6 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748dd9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748d50u); RC_RETCHK(ebp, 0x748d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_748ddc:
  /* 748ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748ddd mov eax, ebp */ eax = ebp;
  /* 748ddf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748de0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 748de4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748deb add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748dee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748d50u); RC_RETCHK(ebp, 0x748d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_748df1:
  /* 748df1 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 748df5 mov eax, ebp */ eax = ebp;
  /* 748df7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 748df8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748dff add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748e02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748d50u); RC_RETCHK(ebp, 0x748d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22294);
  /* 748e10 mov eax, 0x2a */ eax = 0x2au;
  /* 748e15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x748e10u); RC_RETCHK(edx, 0x748e10u); RC_RETCHK(ebx, 0x748e10u); RC_RETCHK(ebp, 0x748e10u); RC_RETCHK(esi, 0x748e10u); RC_RETCHK(edi, 0x748e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22295);
  /* 748e20 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x748e20u); RC_RETCHK(ecx, 0x748e20u); RC_RETCHK(edx, 0x748e20u); RC_RETCHK(ebx, 0x748e20u); RC_RETCHK(ebp, 0x748e20u); RC_RETCHK(esi, 0x748e20u); RC_RETCHK(edi, 0x748e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22296);
  /* 748e30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 748e34 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748e36 je 0x748e3e */ if (zf) { goto L_748e3e; }
  /* 748e38 mov dword ptr [eax], 0x8aad28 */ ST32((uint32_t)(eax), 0x8aad28u);
L_748e3e:
  /* 748e3e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x748e30u); RC_RETCHK(edx, 0x748e30u); RC_RETCHK(ebx, 0x748e30u); RC_RETCHK(ebp, 0x748e30u); RC_RETCHK(esi, 0x748e30u); RC_RETCHK(edi, 0x748e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22297);
  /* 748e40 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748e43 push 0x871550 */ { uint32_t v = 0x871550u; esp -= 4; ST32(esp, v); }
  /* 748e48 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 748e4c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x748e51u); f_4018d0(c); RC_CHECKRET(0x748e51u, 0x4018d0u, 0x748e51u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748e51 push 0x748e30 */ { uint32_t v = 0x748e30u; esp -= 4; ST32(esp, v); }
  /* 748e56 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 748e5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748e5b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 748e60 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x748e65u); f_74a070(c); RC_CHECKRET(0x748e65u, 0x74a070u, 0x748e65u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748e65 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748e68 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x748e40u); RC_RETCHK(ebp, 0x748e40u); RC_RETCHK(esi, 0x748e40u); RC_RETCHK(edi, 0x748e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22298);
  /* 748e70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748e72 push 0x8454f8 */ { uint32_t v = 0x8454f8u; esp -= 4; ST32(esp, v); }
  /* 748e77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748e7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748e7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748e85 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748e88 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748e8a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 748e8d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 748e91 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 748e95 mov dword ptr [esp + 4], 0x8aad3c */ ST32((uint32_t)(esp + 0x4u), 0x8aad3cu);
  /* 748e9d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 748ea1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 748ea5 call dword ptr [0x8aad40] */ { uint32_t t = LD32((uint32_t)(0x8aad40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x748eabu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 748eab mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 748eaf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 748eb1 mov eax, ecx */ eax = ecx;
  /* 748eb3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 748eb7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 748ebe add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748ec1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748e70u); RC_RETCHK(ebp, 0x748e70u); RC_RETCHK(esi, 0x748e70u); RC_RETCHK(edi, 0x748e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_748ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22299);
  /* 748ed0 mov dword ptr [ecx], 0x86f864 */ ST32((uint32_t)(ecx), 0x86f864u);
  /* 748ed6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x748ed0u); RC_RETCHK(ecx, 0x748ed0u); RC_RETCHK(edx, 0x748ed0u); RC_RETCHK(ebx, 0x748ed0u); RC_RETCHK(ebp, 0x748ed0u); RC_RETCHK(esi, 0x748ed0u); RC_RETCHK(edi, 0x748ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22300);
  /* 748ee0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748ee1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 748ee3 mov esi, ecx */ esi = ecx;
  /* 748ee5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x748eeau); f_822046(c); RC_CHECKRET(0x748eeau, 0x822046u, 0x748eeau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 748eea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748eed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748eef je 0x748efb */ if (zf) { goto L_748efb; }
  /* 748ef1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748ef2 mov ecx, eax */ ecx = eax;
  /* 748ef4 call 0x748f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22301)) { c->esp -= 4; ST32(c->esp, 0x748ef9u); f_748f00(c); RC_CHECKRET(0x748ef9u, 0x748f00u, 0x748ef9u); } else rc_native(c, 0x748f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748ef9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748efa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x748ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_748efb:
  /* 748efb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748efd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748efe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x748ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22301);
  /* 748f00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 748f04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 748f05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748f06 mov esi, ecx */ esi = ecx;
  /* 748f08 call 0x748f20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22302)) { c->esp -= 4; ST32(c->esp, 0x748f0du); fi_748f20(c); RC_CHECKRET(0x748f0du, 0x748f20u, 0x748f0du); } else rc_native(c, 0x748f20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748f0d mov dword ptr [esi], 0x8aad3c */ ST32((uint32_t)(esi), 0x8aad3cu);
  /* 748f13 mov eax, esi */ eax = esi;
  /* 748f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 748f16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748f00u); RC_RETCHK(ebp, 0x748f00u); RC_RETCHK(esi, 0x748f00u); RC_RETCHK(edi, 0x748f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_748f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22302);
  /* 748f20 mov eax, ecx */ eax = ecx;
  /* 748f22 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 748f26 mov dword ptr [eax], 0x8aad58 */ ST32((uint32_t)(eax), 0x8aad58u);
  /* 748f2c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 748f2f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 748f32 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 748f35 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 748f38 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748f20u); RC_RETCHK(ebp, 0x748f20u); RC_RETCHK(esi, 0x748f20u); RC_RETCHK(edi, 0x748f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_748f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22303);
  /* 748f40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 748f42 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 748f44 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 748f46 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x748f4bu); f_74a5c0(c); RC_CHECKRET(0x748f4bu, 0x74a5c0u, 0x748f4bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 748f4b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748f4e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748f50 je 0x748f62 */ if (zf) { goto L_748f62; }
  /* 748f52 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 748f56 mov dword ptr [eax], 0x8aad28 */ ST32((uint32_t)(eax), 0x8aad28u);
  /* 748f5c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 748f5f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_748f62:
  /* 748f62 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 748f66 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 748f69 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22304);
  /* 748f70 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x748f70u); RC_RETCHK(ecx, 0x748f70u); RC_RETCHK(edx, 0x748f70u); RC_RETCHK(ebx, 0x748f70u); RC_RETCHK(ebp, 0x748f70u); RC_RETCHK(esi, 0x748f70u); RC_RETCHK(edi, 0x748f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22305);
  /* 748f80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 748f84 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 748f86 je 0x748f8e */ if (zf) { goto L_748f8e; }
  /* 748f88 mov dword ptr [eax], 0x8aaf18 */ ST32((uint32_t)(eax), 0x8aaf18u);
L_748f8e:
  /* 748f8e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x748f80u); RC_RETCHK(edx, 0x748f80u); RC_RETCHK(ebx, 0x748f80u); RC_RETCHK(ebp, 0x748f80u); RC_RETCHK(esi, 0x748f80u); RC_RETCHK(edi, 0x748f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_748f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22306);
  /* 748f90 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748f93 push 0x870a10 */ { uint32_t v = 0x870a10u; esp -= 4; ST32(esp, v); }
  /* 748f98 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 748f9c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x748fa1u); f_4018d0(c); RC_CHECKRET(0x748fa1u, 0x4018d0u, 0x748fa1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748fa1 push 0x748f80 */ { uint32_t v = 0x748f80u; esp -= 4; ST32(esp, v); }
  /* 748fa6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 748faa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748fab mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 748fb0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x748fb5u); f_74a070(c); RC_CHECKRET(0x748fb5u, 0x74a070u, 0x748fb5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 748fb5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748fb8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x748f90u); RC_RETCHK(ebp, 0x748f90u); RC_RETCHK(esi, 0x748f90u); RC_RETCHK(edi, 0x748f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_748fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22307);
  /* 748fc0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 748fc2 push 0x845518 */ { uint32_t v = 0x845518u; esp -= 4; ST32(esp, v); }
  /* 748fc7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 748fcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 748fce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 748fd5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 748fd8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 748fda mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 748fdd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 748fe1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 748fe5 mov dword ptr [esp + 4], 0x8aaf2c */ ST32((uint32_t)(esp + 0x4u), 0x8aaf2cu);
  /* 748fed lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 748ff1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 748ff5 call dword ptr [0x8aaf30] */ { uint32_t t = LD32((uint32_t)(0x8aaf30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x748ffbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 748ffb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 748fff mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749001 mov eax, ecx */ eax = ecx;
  /* 749003 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749007 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74900e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749011 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x748fc0u); RC_RETCHK(ebp, 0x748fc0u); RC_RETCHK(esi, 0x748fc0u); RC_RETCHK(edi, 0x748fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22308);
  /* 749020 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749021 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749023 mov esi, ecx */ esi = ecx;
  /* 749025 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x74902au); f_822046(c); RC_CHECKRET(0x74902au, 0x822046u, 0x74902au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 74902a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74902d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74902f je 0x74903b */ if (zf) { goto L_74903b; }
  /* 749031 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749032 mov ecx, eax */ ecx = eax;
  /* 749034 call 0x749040 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22309)) { c->esp -= 4; ST32(c->esp, 0x749039u); f_749040(c); RC_CHECKRET(0x749039u, 0x749040u, 0x749039u); } else rc_native(c, 0x749040u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749039 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74903a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74903b:
  /* 74903b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74903d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74903e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22309);
  /* 749040 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749044 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749045 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749046 mov esi, ecx */ esi = ecx;
  /* 749048 call 0x749060 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22310)) { c->esp -= 4; ST32(c->esp, 0x74904du); fi_749060(c); RC_CHECKRET(0x74904du, 0x749060u, 0x74904du); } else rc_native(c, 0x749060u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74904d mov dword ptr [esi], 0x8aaf2c */ ST32((uint32_t)(esi), 0x8aaf2cu);
  /* 749053 mov eax, esi */ eax = esi;
  /* 749055 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749056 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749040u); RC_RETCHK(ebp, 0x749040u); RC_RETCHK(esi, 0x749040u); RC_RETCHK(edi, 0x749040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22310);
  /* 749060 mov eax, ecx */ eax = ecx;
  /* 749062 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749066 mov dword ptr [eax], 0x8aaf48 */ ST32((uint32_t)(eax), 0x8aaf48u);
  /* 74906c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74906f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749072 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749075 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749078 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749060u); RC_RETCHK(ebp, 0x749060u); RC_RETCHK(esi, 0x749060u); RC_RETCHK(edi, 0x749060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22311);
  /* 749080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749082 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749084 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749086 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74908bu); f_74a5c0(c); RC_CHECKRET(0x74908bu, 0x74a5c0u, 0x74908bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74908b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74908e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749090 je 0x7490a2 */ if (zf) { goto L_7490a2; }
  /* 749092 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749096 mov dword ptr [eax], 0x8aaf18 */ ST32((uint32_t)(eax), 0x8aaf18u);
  /* 74909c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74909f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7490a2:
  /* 7490a2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7490a6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7490a9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7490b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22312);
  /* 7490b0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x7490b0u); RC_RETCHK(ecx, 0x7490b0u); RC_RETCHK(edx, 0x7490b0u); RC_RETCHK(ebx, 0x7490b0u); RC_RETCHK(ebp, 0x7490b0u); RC_RETCHK(esi, 0x7490b0u); RC_RETCHK(edi, 0x7490b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7490c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22313);
  /* 7490c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7490c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7490c6 je 0x7490ce */ if (zf) { goto L_7490ce; }
  /* 7490c8 mov dword ptr [eax], 0x8ab108 */ ST32((uint32_t)(eax), 0x8ab108u);
L_7490ce:
  /* 7490ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7490c0u); RC_RETCHK(edx, 0x7490c0u); RC_RETCHK(ebx, 0x7490c0u); RC_RETCHK(ebp, 0x7490c0u); RC_RETCHK(esi, 0x7490c0u); RC_RETCHK(edi, 0x7490c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7490d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22314);
  /* 7490d0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7490d3 push 0x870a50 */ { uint32_t v = 0x870a50u; esp -= 4; ST32(esp, v); }
  /* 7490d8 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7490dc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7490e1u); f_4018d0(c); RC_CHECKRET(0x7490e1u, 0x4018d0u, 0x7490e1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7490e1 push 0x7490c0 */ { uint32_t v = 0x7490c0u; esp -= 4; ST32(esp, v); }
  /* 7490e6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 7490ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7490eb mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 7490f0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x7490f5u); f_74a070(c); RC_CHECKRET(0x7490f5u, 0x74a070u, 0x7490f5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7490f5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7490f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7490d0u); RC_RETCHK(ebp, 0x7490d0u); RC_RETCHK(esi, 0x7490d0u); RC_RETCHK(edi, 0x7490d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22315);
  /* 749100 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749102 push 0x845538 */ { uint32_t v = 0x845538u; esp -= 4; ST32(esp, v); }
  /* 749107 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74910d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74910e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749115 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749118 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74911a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74911d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749121 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749125 mov dword ptr [esp + 4], 0x8ab11c */ ST32((uint32_t)(esp + 0x4u), 0x8ab11cu);
  /* 74912d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749131 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749135 call dword ptr [0x8ab120] */ { uint32_t t = LD32((uint32_t)(0x8ab120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74913bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74913b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 74913f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749141 mov eax, ecx */ eax = ecx;
  /* 749143 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749147 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74914e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749151 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749100u); RC_RETCHK(ebp, 0x749100u); RC_RETCHK(esi, 0x749100u); RC_RETCHK(edi, 0x749100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22316);
  /* 749160 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749161 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749163 mov esi, ecx */ esi = ecx;
  /* 749165 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x74916au); f_822046(c); RC_CHECKRET(0x74916au, 0x822046u, 0x74916au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 74916a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74916d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74916f je 0x74917b */ if (zf) { goto L_74917b; }
  /* 749171 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749172 mov ecx, eax */ ecx = eax;
  /* 749174 call 0x749180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22317)) { c->esp -= 4; ST32(c->esp, 0x749179u); f_749180(c); RC_CHECKRET(0x749179u, 0x749180u, 0x749179u); } else rc_native(c, 0x749180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749179 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74917a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74917b:
  /* 74917b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74917d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74917e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22317);
  /* 749180 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749185 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749186 mov esi, ecx */ esi = ecx;
  /* 749188 call 0x7491a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22318)) { c->esp -= 4; ST32(c->esp, 0x74918du); fi_7491a0(c); RC_CHECKRET(0x74918du, 0x7491a0u, 0x74918du); } else rc_native(c, 0x7491a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74918d mov dword ptr [esi], 0x8ab11c */ ST32((uint32_t)(esi), 0x8ab11cu);
  /* 749193 mov eax, esi */ eax = esi;
  /* 749195 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749196 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749180u); RC_RETCHK(ebp, 0x749180u); RC_RETCHK(esi, 0x749180u); RC_RETCHK(edi, 0x749180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7491a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22318);
  /* 7491a0 mov eax, ecx */ eax = ecx;
  /* 7491a2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7491a6 mov dword ptr [eax], 0x8ab138 */ ST32((uint32_t)(eax), 0x8ab138u);
  /* 7491ac mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7491af mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7491b2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7491b5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7491b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7491a0u); RC_RETCHK(ebp, 0x7491a0u); RC_RETCHK(esi, 0x7491a0u); RC_RETCHK(edi, 0x7491a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7491c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22319);
  /* 7491c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7491c2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 7491c4 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 7491c6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x7491cbu); f_74a5c0(c); RC_CHECKRET(0x7491cbu, 0x74a5c0u, 0x7491cbu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7491cb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7491ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7491d0 je 0x7491e2 */ if (zf) { goto L_7491e2; }
  /* 7491d2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7491d6 mov dword ptr [eax], 0x8ab108 */ ST32((uint32_t)(eax), 0x8ab108u);
  /* 7491dc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 7491df ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7491e2:
  /* 7491e2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7491e6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7491e9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7491f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22320);
  /* 7491f0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x7491f0u); RC_RETCHK(ecx, 0x7491f0u); RC_RETCHK(edx, 0x7491f0u); RC_RETCHK(ebx, 0x7491f0u); RC_RETCHK(ebp, 0x7491f0u); RC_RETCHK(esi, 0x7491f0u); RC_RETCHK(edi, 0x7491f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22321);
  /* 749200 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749204 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749206 je 0x74920e */ if (zf) { goto L_74920e; }
  /* 749208 mov dword ptr [eax], 0x8ab2f8 */ ST32((uint32_t)(eax), 0x8ab2f8u);
L_74920e:
  /* 74920e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749200u); RC_RETCHK(edx, 0x749200u); RC_RETCHK(ebx, 0x749200u); RC_RETCHK(ebp, 0x749200u); RC_RETCHK(esi, 0x749200u); RC_RETCHK(edi, 0x749200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749210(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22322);
  /* 749210 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749213 push 0x870cc4 */ { uint32_t v = 0x870cc4u; esp -= 4; ST32(esp, v); }
  /* 749218 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74921c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749221u); f_4018d0(c); RC_CHECKRET(0x749221u, 0x4018d0u, 0x749221u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749221 push 0x749200 */ { uint32_t v = 0x749200u; esp -= 4; ST32(esp, v); }
  /* 749226 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 74922a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74922b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749230 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749235u); f_74a070(c); RC_CHECKRET(0x749235u, 0x74a070u, 0x749235u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749235 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749238 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749210u); RC_RETCHK(ebp, 0x749210u); RC_RETCHK(esi, 0x749210u); RC_RETCHK(edi, 0x749210u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22323);
  /* 749240 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749242 push 0x845558 */ { uint32_t v = 0x845558u; esp -= 4; ST32(esp, v); }
  /* 749247 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74924d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74924e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749255 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749258 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74925a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74925d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749261 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749265 mov dword ptr [esp + 4], 0x8ab30c */ ST32((uint32_t)(esp + 0x4u), 0x8ab30cu);
  /* 74926d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749271 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749275 call dword ptr [0x8ab310] */ { uint32_t t = LD32((uint32_t)(0x8ab310u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74927bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74927b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 74927f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749281 mov eax, ecx */ eax = ecx;
  /* 749283 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749287 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74928e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749291 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749240u); RC_RETCHK(ebp, 0x749240u); RC_RETCHK(esi, 0x749240u); RC_RETCHK(edi, 0x749240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7492a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22324);
  /* 7492a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7492a1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7492a3 mov esi, ecx */ esi = ecx;
  /* 7492a5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7492aau); f_822046(c); RC_CHECKRET(0x7492aau, 0x822046u, 0x7492aau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7492aa add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7492ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7492af je 0x7492bb */ if (zf) { goto L_7492bb; }
  /* 7492b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7492b2 mov ecx, eax */ ecx = eax;
  /* 7492b4 call 0x7492c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22325)) { c->esp -= 4; ST32(c->esp, 0x7492b9u); f_7492c0(c); RC_CHECKRET(0x7492b9u, 0x7492c0u, 0x7492b9u); } else rc_native(c, 0x7492c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7492b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7492ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7492a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7492bb:
  /* 7492bb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7492bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7492be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7492a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7492c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22325);
  /* 7492c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7492c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7492c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7492c6 mov esi, ecx */ esi = ecx;
  /* 7492c8 call 0x7492e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22326)) { c->esp -= 4; ST32(c->esp, 0x7492cdu); fi_7492e0(c); RC_CHECKRET(0x7492cdu, 0x7492e0u, 0x7492cdu); } else rc_native(c, 0x7492e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7492cd mov dword ptr [esi], 0x8ab30c */ ST32((uint32_t)(esi), 0x8ab30cu);
  /* 7492d3 mov eax, esi */ eax = esi;
  /* 7492d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7492d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7492c0u); RC_RETCHK(ebp, 0x7492c0u); RC_RETCHK(esi, 0x7492c0u); RC_RETCHK(edi, 0x7492c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7492e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22326);
  /* 7492e0 mov eax, ecx */ eax = ecx;
  /* 7492e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7492e6 mov dword ptr [eax], 0x8ab328 */ ST32((uint32_t)(eax), 0x8ab328u);
  /* 7492ec mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7492ef mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7492f2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7492f5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7492f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7492e0u); RC_RETCHK(ebp, 0x7492e0u); RC_RETCHK(esi, 0x7492e0u); RC_RETCHK(edi, 0x7492e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22327);
  /* 749300 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749302 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749304 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749306 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74930bu); f_74a5c0(c); RC_CHECKRET(0x74930bu, 0x74a5c0u, 0x74930bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74930b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74930e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749310 je 0x749322 */ if (zf) { goto L_749322; }
  /* 749312 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749316 mov dword ptr [eax], 0x8ab2f8 */ ST32((uint32_t)(eax), 0x8ab2f8u);
  /* 74931c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74931f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749322:
  /* 749322 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749326 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749329 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22328);
  /* 749330 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749330u); RC_RETCHK(ecx, 0x749330u); RC_RETCHK(edx, 0x749330u); RC_RETCHK(ebx, 0x749330u); RC_RETCHK(ebp, 0x749330u); RC_RETCHK(esi, 0x749330u); RC_RETCHK(edi, 0x749330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749340(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22329);
  /* 749340 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749344 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749346 je 0x74934e */ if (zf) { goto L_74934e; }
  /* 749348 mov dword ptr [eax], 0x8ab4e8 */ ST32((uint32_t)(eax), 0x8ab4e8u);
L_74934e:
  /* 74934e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749340u); RC_RETCHK(edx, 0x749340u); RC_RETCHK(ebx, 0x749340u); RC_RETCHK(ebp, 0x749340u); RC_RETCHK(esi, 0x749340u); RC_RETCHK(edi, 0x749340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22330);
  /* 749350 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749353 push 0x871514 */ { uint32_t v = 0x871514u; esp -= 4; ST32(esp, v); }
  /* 749358 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74935c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749361u); f_4018d0(c); RC_CHECKRET(0x749361u, 0x4018d0u, 0x749361u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749361 push 0x749340 */ { uint32_t v = 0x749340u; esp -= 4; ST32(esp, v); }
  /* 749366 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 74936a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74936b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749370 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749375u); f_74a070(c); RC_CHECKRET(0x749375u, 0x74a070u, 0x749375u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749375 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749378 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749350u); RC_RETCHK(ebp, 0x749350u); RC_RETCHK(esi, 0x749350u); RC_RETCHK(edi, 0x749350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22331);
  /* 749380 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749382 push 0x845578 */ { uint32_t v = 0x845578u; esp -= 4; ST32(esp, v); }
  /* 749387 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74938d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74938e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749395 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749398 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74939a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74939d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7493a1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 7493a5 mov dword ptr [esp + 4], 0x8ab4fc */ ST32((uint32_t)(esp + 0x4u), 0x8ab4fcu);
  /* 7493ad lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7493b1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7493b5 call dword ptr [0x8ab500] */ { uint32_t t = LD32((uint32_t)(0x8ab500u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7493bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7493bb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7493bf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 7493c1 mov eax, ecx */ eax = ecx;
  /* 7493c3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 7493c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7493ce add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7493d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749380u); RC_RETCHK(ebp, 0x749380u); RC_RETCHK(esi, 0x749380u); RC_RETCHK(edi, 0x749380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7493e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22332);
  /* 7493e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7493e1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7493e3 mov esi, ecx */ esi = ecx;
  /* 7493e5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7493eau); f_822046(c); RC_CHECKRET(0x7493eau, 0x822046u, 0x7493eau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7493ea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7493ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7493ef je 0x7493fb */ if (zf) { goto L_7493fb; }
  /* 7493f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7493f2 mov ecx, eax */ ecx = eax;
  /* 7493f4 call 0x749400 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22333)) { c->esp -= 4; ST32(c->esp, 0x7493f9u); f_749400(c); RC_CHECKRET(0x7493f9u, 0x749400u, 0x7493f9u); } else rc_native(c, 0x749400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7493f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7493fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7493e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7493fb:
  /* 7493fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7493fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7493fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7493e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22333);
  /* 749400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749404 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749405 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749406 mov esi, ecx */ esi = ecx;
  /* 749408 call 0x749420 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22334)) { c->esp -= 4; ST32(c->esp, 0x74940du); fi_749420(c); RC_CHECKRET(0x74940du, 0x749420u, 0x74940du); } else rc_native(c, 0x749420u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74940d mov dword ptr [esi], 0x8ab4fc */ ST32((uint32_t)(esi), 0x8ab4fcu);
  /* 749413 mov eax, esi */ eax = esi;
  /* 749415 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749416 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749400u); RC_RETCHK(ebp, 0x749400u); RC_RETCHK(esi, 0x749400u); RC_RETCHK(edi, 0x749400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22334);
  /* 749420 mov eax, ecx */ eax = ecx;
  /* 749422 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749426 mov dword ptr [eax], 0x8ab518 */ ST32((uint32_t)(eax), 0x8ab518u);
  /* 74942c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74942f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749432 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749435 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749438 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749420u); RC_RETCHK(ebp, 0x749420u); RC_RETCHK(esi, 0x749420u); RC_RETCHK(edi, 0x749420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749440(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22335);
  /* 749440 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749442 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749444 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749446 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74944bu); f_74a5c0(c); RC_CHECKRET(0x74944bu, 0x74a5c0u, 0x74944bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74944b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74944e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749450 je 0x749462 */ if (zf) { goto L_749462; }
  /* 749452 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749456 mov dword ptr [eax], 0x8ab4e8 */ ST32((uint32_t)(eax), 0x8ab4e8u);
  /* 74945c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74945f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749462:
  /* 749462 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749466 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749469 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22336);
  /* 749470 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749470u); RC_RETCHK(ecx, 0x749470u); RC_RETCHK(edx, 0x749470u); RC_RETCHK(ebx, 0x749470u); RC_RETCHK(ebp, 0x749470u); RC_RETCHK(esi, 0x749470u); RC_RETCHK(edi, 0x749470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22337);
  /* 749480 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749484 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749486 je 0x74948e */ if (zf) { goto L_74948e; }
  /* 749488 mov dword ptr [eax], 0x8ab6d8 */ ST32((uint32_t)(eax), 0x8ab6d8u);
L_74948e:
  /* 74948e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749480u); RC_RETCHK(edx, 0x749480u); RC_RETCHK(ebx, 0x749480u); RC_RETCHK(ebp, 0x749480u); RC_RETCHK(esi, 0x749480u); RC_RETCHK(edi, 0x749480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22338);
  /* 749490 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749493 push 0x870c88 */ { uint32_t v = 0x870c88u; esp -= 4; ST32(esp, v); }
  /* 749498 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74949c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7494a1u); f_4018d0(c); RC_CHECKRET(0x7494a1u, 0x4018d0u, 0x7494a1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7494a1 push 0x749480 */ { uint32_t v = 0x749480u; esp -= 4; ST32(esp, v); }
  /* 7494a6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 7494aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7494ab mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 7494b0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x7494b5u); f_74a070(c); RC_CHECKRET(0x7494b5u, 0x74a070u, 0x7494b5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7494b5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7494b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749490u); RC_RETCHK(ebp, 0x749490u); RC_RETCHK(esi, 0x749490u); RC_RETCHK(edi, 0x749490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7494c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22339);
  /* 7494c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7494c2 push 0x845598 */ { uint32_t v = 0x845598u; esp -= 4; ST32(esp, v); }
  /* 7494c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7494cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7494ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7494d5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7494d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7494da mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 7494dd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7494e1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 7494e5 mov dword ptr [esp + 4], 0x8ab6ec */ ST32((uint32_t)(esp + 0x4u), 0x8ab6ecu);
  /* 7494ed lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7494f1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7494f5 call dword ptr [0x8ab6f0] */ { uint32_t t = LD32((uint32_t)(0x8ab6f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7494fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7494fb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7494ff mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749501 mov eax, ecx */ eax = ecx;
  /* 749503 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749507 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74950e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749511 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7494c0u); RC_RETCHK(ebp, 0x7494c0u); RC_RETCHK(esi, 0x7494c0u); RC_RETCHK(edi, 0x7494c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22340);
  /* 749520 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749521 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749523 mov esi, ecx */ esi = ecx;
  /* 749525 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x74952au); f_822046(c); RC_CHECKRET(0x74952au, 0x822046u, 0x74952au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 74952a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74952d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74952f je 0x74953b */ if (zf) { goto L_74953b; }
  /* 749531 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749532 mov ecx, eax */ ecx = eax;
  /* 749534 call 0x749540 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22341)) { c->esp -= 4; ST32(c->esp, 0x749539u); f_749540(c); RC_CHECKRET(0x749539u, 0x749540u, 0x749539u); } else rc_native(c, 0x749540u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749539 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74953a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74953b:
  /* 74953b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74953d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74953e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22341);
  /* 749540 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749545 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749546 mov esi, ecx */ esi = ecx;
  /* 749548 call 0x749560 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22342)) { c->esp -= 4; ST32(c->esp, 0x74954du); fi_749560(c); RC_CHECKRET(0x74954du, 0x749560u, 0x74954du); } else rc_native(c, 0x749560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74954d mov dword ptr [esi], 0x8ab6ec */ ST32((uint32_t)(esi), 0x8ab6ecu);
  /* 749553 mov eax, esi */ eax = esi;
  /* 749555 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749556 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749540u); RC_RETCHK(ebp, 0x749540u); RC_RETCHK(esi, 0x749540u); RC_RETCHK(edi, 0x749540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22342);
  /* 749560 mov eax, ecx */ eax = ecx;
  /* 749562 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749566 mov dword ptr [eax], 0x8ab708 */ ST32((uint32_t)(eax), 0x8ab708u);
  /* 74956c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74956f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749572 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749575 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749578 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749560u); RC_RETCHK(ebp, 0x749560u); RC_RETCHK(esi, 0x749560u); RC_RETCHK(edi, 0x749560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22343);
  /* 749580 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749582 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749584 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749586 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74958bu); f_74a5c0(c); RC_CHECKRET(0x74958bu, 0x74a5c0u, 0x74958bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74958b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74958e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749590 je 0x7495a2 */ if (zf) { goto L_7495a2; }
  /* 749592 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749596 mov dword ptr [eax], 0x8ab6d8 */ ST32((uint32_t)(eax), 0x8ab6d8u);
  /* 74959c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74959f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7495a2:
  /* 7495a2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7495a6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7495a9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7495b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22344);
  /* 7495b0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x7495b0u); RC_RETCHK(ecx, 0x7495b0u); RC_RETCHK(edx, 0x7495b0u); RC_RETCHK(ebx, 0x7495b0u); RC_RETCHK(ebp, 0x7495b0u); RC_RETCHK(esi, 0x7495b0u); RC_RETCHK(edi, 0x7495b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7495c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22345);
  /* 7495c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7495c4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7495c6 je 0x7495ce */ if (zf) { goto L_7495ce; }
  /* 7495c8 mov dword ptr [eax], 0x8ab8c8 */ ST32((uint32_t)(eax), 0x8ab8c8u);
L_7495ce:
  /* 7495ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7495c0u); RC_RETCHK(edx, 0x7495c0u); RC_RETCHK(ebx, 0x7495c0u); RC_RETCHK(ebp, 0x7495c0u); RC_RETCHK(esi, 0x7495c0u); RC_RETCHK(edi, 0x7495c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7495d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22346);
  /* 7495d0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7495d3 push 0x870d3c */ { uint32_t v = 0x870d3cu; esp -= 4; ST32(esp, v); }
  /* 7495d8 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7495dc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7495e1u); f_4018d0(c); RC_CHECKRET(0x7495e1u, 0x4018d0u, 0x7495e1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7495e1 push 0x7495c0 */ { uint32_t v = 0x7495c0u; esp -= 4; ST32(esp, v); }
  /* 7495e6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 7495ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7495eb mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 7495f0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x7495f5u); f_74a070(c); RC_CHECKRET(0x7495f5u, 0x74a070u, 0x7495f5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7495f5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7495f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x7495d0u); RC_RETCHK(ebp, 0x7495d0u); RC_RETCHK(esi, 0x7495d0u); RC_RETCHK(edi, 0x7495d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22347);
  /* 749600 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749602 push 0x8455b8 */ { uint32_t v = 0x8455b8u; esp -= 4; ST32(esp, v); }
  /* 749607 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74960d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74960e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749615 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749618 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74961a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74961d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749621 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749625 mov dword ptr [esp + 4], 0x8ab8dc */ ST32((uint32_t)(esp + 0x4u), 0x8ab8dcu);
  /* 74962d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749631 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749635 call dword ptr [0x8ab8e0] */ { uint32_t t = LD32((uint32_t)(0x8ab8e0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74963bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74963b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 74963f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749641 mov eax, ecx */ eax = ecx;
  /* 749643 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749647 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74964e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749651 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749600u); RC_RETCHK(ebp, 0x749600u); RC_RETCHK(esi, 0x749600u); RC_RETCHK(edi, 0x749600u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22348);
  /* 749660 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749661 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749663 mov esi, ecx */ esi = ecx;
  /* 749665 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x74966au); f_822046(c); RC_CHECKRET(0x74966au, 0x822046u, 0x74966au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 74966a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74966d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74966f je 0x74967b */ if (zf) { goto L_74967b; }
  /* 749671 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749672 mov ecx, eax */ ecx = eax;
  /* 749674 call 0x749680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22349)) { c->esp -= 4; ST32(c->esp, 0x749679u); f_749680(c); RC_CHECKRET(0x749679u, 0x749680u, 0x749679u); } else rc_native(c, 0x749680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749679 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74967a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74967b:
  /* 74967b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74967d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74967e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22349);
  /* 749680 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749684 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749685 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749686 mov esi, ecx */ esi = ecx;
  /* 749688 call 0x7496a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22350)) { c->esp -= 4; ST32(c->esp, 0x74968du); fi_7496a0(c); RC_CHECKRET(0x74968du, 0x7496a0u, 0x74968du); } else rc_native(c, 0x7496a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74968d mov dword ptr [esi], 0x8ab8dc */ ST32((uint32_t)(esi), 0x8ab8dcu);
  /* 749693 mov eax, esi */ eax = esi;
  /* 749695 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749696 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749680u); RC_RETCHK(ebp, 0x749680u); RC_RETCHK(esi, 0x749680u); RC_RETCHK(edi, 0x749680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7496a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22350);
  /* 7496a0 mov eax, ecx */ eax = ecx;
  /* 7496a2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7496a6 mov dword ptr [eax], 0x8ab8f8 */ ST32((uint32_t)(eax), 0x8ab8f8u);
  /* 7496ac mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7496af mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7496b2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7496b5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7496b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7496a0u); RC_RETCHK(ebp, 0x7496a0u); RC_RETCHK(esi, 0x7496a0u); RC_RETCHK(edi, 0x7496a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7496c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22351);
  /* 7496c0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7496c2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 7496c4 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 7496c6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x7496cbu); f_74a5c0(c); RC_CHECKRET(0x7496cbu, 0x74a5c0u, 0x7496cbu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 7496cb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7496ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7496d0 je 0x7496e2 */ if (zf) { goto L_7496e2; }
  /* 7496d2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7496d6 mov dword ptr [eax], 0x8ab8c8 */ ST32((uint32_t)(eax), 0x8ab8c8u);
  /* 7496dc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 7496df ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7496e2:
  /* 7496e2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 7496e6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7496e9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7496f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22352);
  /* 7496f0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x7496f0u); RC_RETCHK(ecx, 0x7496f0u); RC_RETCHK(edx, 0x7496f0u); RC_RETCHK(ebx, 0x7496f0u); RC_RETCHK(ebp, 0x7496f0u); RC_RETCHK(esi, 0x7496f0u); RC_RETCHK(edi, 0x7496f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22353);
  /* 749700 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749704 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749706 je 0x74970e */ if (zf) { goto L_74970e; }
  /* 749708 mov dword ptr [eax], 0x8abab8 */ ST32((uint32_t)(eax), 0x8abab8u);
L_74970e:
  /* 74970e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749700u); RC_RETCHK(edx, 0x749700u); RC_RETCHK(ebx, 0x749700u); RC_RETCHK(ebp, 0x749700u); RC_RETCHK(esi, 0x749700u); RC_RETCHK(edi, 0x749700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22354);
  /* 749710 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749713 push 0x870da8 */ { uint32_t v = 0x870da8u; esp -= 4; ST32(esp, v); }
  /* 749718 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74971c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749721u); f_4018d0(c); RC_CHECKRET(0x749721u, 0x4018d0u, 0x749721u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749721 push 0x749700 */ { uint32_t v = 0x749700u; esp -= 4; ST32(esp, v); }
  /* 749726 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 74972a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74972b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749730 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749735u); f_74a070(c); RC_CHECKRET(0x749735u, 0x74a070u, 0x749735u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749735 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749738 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749710u); RC_RETCHK(ebp, 0x749710u); RC_RETCHK(esi, 0x749710u); RC_RETCHK(edi, 0x749710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22355);
  /* 749740 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749742 push 0x8455d8 */ { uint32_t v = 0x8455d8u; esp -= 4; ST32(esp, v); }
  /* 749747 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74974d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74974e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749755 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749758 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74975a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74975d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749761 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749765 mov dword ptr [esp + 4], 0x8abacc */ ST32((uint32_t)(esp + 0x4u), 0x8abaccu);
  /* 74976d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749771 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749775 call dword ptr [0x8abad0] */ { uint32_t t = LD32((uint32_t)(0x8abad0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74977bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74977b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 74977f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749781 mov eax, ecx */ eax = ecx;
  /* 749783 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749787 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 74978e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749791 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749740u); RC_RETCHK(ebp, 0x749740u); RC_RETCHK(esi, 0x749740u); RC_RETCHK(edi, 0x749740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7497a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22356);
  /* 7497a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7497a1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7497a3 mov esi, ecx */ esi = ecx;
  /* 7497a5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7497aau); f_822046(c); RC_CHECKRET(0x7497aau, 0x822046u, 0x7497aau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7497aa add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7497ad test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7497af je 0x7497bb */ if (zf) { goto L_7497bb; }
  /* 7497b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7497b2 mov ecx, eax */ ecx = eax;
  /* 7497b4 call 0x7497c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22357)) { c->esp -= 4; ST32(c->esp, 0x7497b9u); f_7497c0(c); RC_CHECKRET(0x7497b9u, 0x7497c0u, 0x7497b9u); } else rc_native(c, 0x7497c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7497b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7497ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7497a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7497bb:
  /* 7497bb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7497bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7497be ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7497a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7497c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22357);
  /* 7497c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7497c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7497c5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7497c6 mov esi, ecx */ esi = ecx;
  /* 7497c8 call 0x7497e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22358)) { c->esp -= 4; ST32(c->esp, 0x7497cdu); fi_7497e0(c); RC_CHECKRET(0x7497cdu, 0x7497e0u, 0x7497cdu); } else rc_native(c, 0x7497e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7497cd mov dword ptr [esi], 0x8abacc */ ST32((uint32_t)(esi), 0x8abaccu);
  /* 7497d3 mov eax, esi */ eax = esi;
  /* 7497d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7497d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7497c0u); RC_RETCHK(ebp, 0x7497c0u); RC_RETCHK(esi, 0x7497c0u); RC_RETCHK(edi, 0x7497c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7497e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22358);
  /* 7497e0 mov eax, ecx */ eax = ecx;
  /* 7497e2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7497e6 mov dword ptr [eax], 0x8abae8 */ ST32((uint32_t)(eax), 0x8abae8u);
  /* 7497ec mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 7497ef mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7497f2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 7497f5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7497f8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7497e0u); RC_RETCHK(ebp, 0x7497e0u); RC_RETCHK(esi, 0x7497e0u); RC_RETCHK(edi, 0x7497e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22359);
  /* 749800 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749802 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749804 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749806 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74980bu); f_74a5c0(c); RC_CHECKRET(0x74980bu, 0x74a5c0u, 0x74980bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74980b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74980e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749810 je 0x749822 */ if (zf) { goto L_749822; }
  /* 749812 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749816 mov dword ptr [eax], 0x8abab8 */ ST32((uint32_t)(eax), 0x8abab8u);
  /* 74981c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74981f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749822:
  /* 749822 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749826 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749829 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22360);
  /* 749830 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749830u); RC_RETCHK(ecx, 0x749830u); RC_RETCHK(edx, 0x749830u); RC_RETCHK(ebx, 0x749830u); RC_RETCHK(ebp, 0x749830u); RC_RETCHK(esi, 0x749830u); RC_RETCHK(edi, 0x749830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22361);
  /* 749840 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749844 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749846 je 0x74984e */ if (zf) { goto L_74984e; }
  /* 749848 mov dword ptr [eax], 0x8abca8 */ ST32((uint32_t)(eax), 0x8abca8u);
L_74984e:
  /* 74984e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749840u); RC_RETCHK(edx, 0x749840u); RC_RETCHK(ebx, 0x749840u); RC_RETCHK(ebp, 0x749840u); RC_RETCHK(esi, 0x749840u); RC_RETCHK(edi, 0x749840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22362);
  /* 749850 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749853 push 0x8714c8 */ { uint32_t v = 0x8714c8u; esp -= 4; ST32(esp, v); }
  /* 749858 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74985c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749861u); f_4018d0(c); RC_CHECKRET(0x749861u, 0x4018d0u, 0x749861u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749861 push 0x749840 */ { uint32_t v = 0x749840u; esp -= 4; ST32(esp, v); }
  /* 749866 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 74986a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74986b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749870 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749875u); f_74a070(c); RC_CHECKRET(0x749875u, 0x74a070u, 0x749875u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749875 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749878 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749850u); RC_RETCHK(ebp, 0x749850u); RC_RETCHK(esi, 0x749850u); RC_RETCHK(edi, 0x749850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22363);
  /* 749880 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749882 push 0x8455f8 */ { uint32_t v = 0x8455f8u; esp -= 4; ST32(esp, v); }
  /* 749887 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 74988d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74988e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749895 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749898 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74989a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 74989d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7498a1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 7498a5 mov dword ptr [esp + 4], 0x8abcbc */ ST32((uint32_t)(esp + 0x4u), 0x8abcbcu);
  /* 7498ad lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7498b1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7498b5 call dword ptr [0x8abcc0] */ { uint32_t t = LD32((uint32_t)(0x8abcc0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7498bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7498bb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7498bf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 7498c1 mov eax, ecx */ eax = ecx;
  /* 7498c3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 7498c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7498ce add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7498d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749880u); RC_RETCHK(ebp, 0x749880u); RC_RETCHK(esi, 0x749880u); RC_RETCHK(edi, 0x749880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_7498e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22364);
  /* 7498e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7498e1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 7498e3 mov esi, ecx */ esi = ecx;
  /* 7498e5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x7498eau); f_822046(c); RC_CHECKRET(0x7498eau, 0x822046u, 0x7498eau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 7498ea add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7498ed test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7498ef je 0x7498fb */ if (zf) { goto L_7498fb; }
  /* 7498f1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7498f2 mov ecx, eax */ ecx = eax;
  /* 7498f4 call 0x749900 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22365)) { c->esp -= 4; ST32(c->esp, 0x7498f9u); f_749900(c); RC_CHECKRET(0x7498f9u, 0x749900u, 0x7498f9u); } else rc_native(c, 0x749900u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7498f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7498fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7498e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7498fb:
  /* 7498fb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7498fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7498fe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7498e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22365);
  /* 749900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749905 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749906 mov esi, ecx */ esi = ecx;
  /* 749908 call 0x749920 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22366)) { c->esp -= 4; ST32(c->esp, 0x74990du); fi_749920(c); RC_CHECKRET(0x74990du, 0x749920u, 0x74990du); } else rc_native(c, 0x749920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74990d mov dword ptr [esi], 0x8abcbc */ ST32((uint32_t)(esi), 0x8abcbcu);
  /* 749913 mov eax, esi */ eax = esi;
  /* 749915 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749916 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749900u); RC_RETCHK(ebp, 0x749900u); RC_RETCHK(esi, 0x749900u); RC_RETCHK(edi, 0x749900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22366);
  /* 749920 mov eax, ecx */ eax = ecx;
  /* 749922 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749926 mov dword ptr [eax], 0x8abcd8 */ ST32((uint32_t)(eax), 0x8abcd8u);
  /* 74992c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74992f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749932 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749935 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749938 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749920u); RC_RETCHK(ebp, 0x749920u); RC_RETCHK(esi, 0x749920u); RC_RETCHK(edi, 0x749920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22367);
  /* 749940 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749942 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749944 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749946 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74994bu); f_74a5c0(c); RC_CHECKRET(0x74994bu, 0x74a5c0u, 0x74994bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74994b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74994e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749950 je 0x749962 */ if (zf) { goto L_749962; }
  /* 749952 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749956 mov dword ptr [eax], 0x8abca8 */ ST32((uint32_t)(eax), 0x8abca8u);
  /* 74995c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74995f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749962:
  /* 749962 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749966 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749969 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22368);
  /* 749970 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749970u); RC_RETCHK(ecx, 0x749970u); RC_RETCHK(edx, 0x749970u); RC_RETCHK(ebx, 0x749970u); RC_RETCHK(ebp, 0x749970u); RC_RETCHK(esi, 0x749970u); RC_RETCHK(edi, 0x749970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22369);
  /* 749980 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749984 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749986 je 0x74998e */ if (zf) { goto L_74998e; }
  /* 749988 mov dword ptr [eax], 0x8abe98 */ ST32((uint32_t)(eax), 0x8abe98u);
L_74998e:
  /* 74998e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749980u); RC_RETCHK(edx, 0x749980u); RC_RETCHK(ebx, 0x749980u); RC_RETCHK(ebp, 0x749980u); RC_RETCHK(esi, 0x749980u); RC_RETCHK(edi, 0x749980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22370);
  /* 749990 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749993 push 0x871e64 */ { uint32_t v = 0x871e64u; esp -= 4; ST32(esp, v); }
  /* 749998 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 74999c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x7499a1u); f_4018d0(c); RC_CHECKRET(0x7499a1u, 0x4018d0u, 0x7499a1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7499a1 push 0x749980 */ { uint32_t v = 0x749980u; esp -= 4; ST32(esp, v); }
  /* 7499a6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 7499aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7499ab mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 7499b0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x7499b5u); f_74a070(c); RC_CHECKRET(0x7499b5u, 0x74a070u, 0x7499b5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7499b5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7499b8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749990u); RC_RETCHK(ebp, 0x749990u); RC_RETCHK(esi, 0x749990u); RC_RETCHK(edi, 0x749990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7499c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22371);
  /* 7499c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7499c2 push 0x845618 */ { uint32_t v = 0x845618u; esp -= 4; ST32(esp, v); }
  /* 7499c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7499cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7499ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7499d5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7499d8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7499da mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 7499dd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 7499e1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 7499e5 mov dword ptr [esp + 4], 0x8abeac */ ST32((uint32_t)(esp + 0x4u), 0x8abeacu);
  /* 7499ed lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 7499f1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7499f5 call dword ptr [0x8abeb0] */ { uint32_t t = LD32((uint32_t)(0x8abeb0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7499fbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 7499fb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7499ff mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749a01 mov eax, ecx */ eax = ecx;
  /* 749a03 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749a07 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 749a0e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749a11 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7499c0u); RC_RETCHK(ebp, 0x7499c0u); RC_RETCHK(esi, 0x7499c0u); RC_RETCHK(edi, 0x7499c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22372);
  /* 749a20 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 749a23 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 749a26 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 749a29 cmp eax, dword ptr [edx + 0x38] */ { uint32_t a = eax, b = LD32((uint32_t)(edx + 0x38u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749a2c sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749a2e neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749a30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749a20u); RC_RETCHK(ebx, 0x749a20u); RC_RETCHK(ebp, 0x749a20u); RC_RETCHK(esi, 0x749a20u); RC_RETCHK(edi, 0x749a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_749a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22373);
  /* 749a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749a41 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749a43 mov esi, ecx */ esi = ecx;
  /* 749a45 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x749a4au); f_822046(c); RC_CHECKRET(0x749a4au, 0x822046u, 0x749a4au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 749a4a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749a4d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749a4f je 0x749a5b */ if (zf) { goto L_749a5b; }
  /* 749a51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749a52 mov ecx, eax */ ecx = eax;
  /* 749a54 call 0x749a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22374)) { c->esp -= 4; ST32(c->esp, 0x749a59u); f_749a60(c); RC_CHECKRET(0x749a59u, 0x749a60u, 0x749a59u); } else rc_native(c, 0x749a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749a59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749a5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749a5b:
  /* 749a5b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749a5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749a5e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22374);
  /* 749a60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749a64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749a65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749a66 mov esi, ecx */ esi = ecx;
  /* 749a68 call 0x749a80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22375)) { c->esp -= 4; ST32(c->esp, 0x749a6du); fi_749a80(c); RC_CHECKRET(0x749a6du, 0x749a80u, 0x749a6du); } else rc_native(c, 0x749a80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749a6d mov dword ptr [esi], 0x8abeac */ ST32((uint32_t)(esi), 0x8abeacu);
  /* 749a73 mov eax, esi */ eax = esi;
  /* 749a75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749a76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749a60u); RC_RETCHK(ebp, 0x749a60u); RC_RETCHK(esi, 0x749a60u); RC_RETCHK(edi, 0x749a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22375);
  /* 749a80 mov eax, ecx */ eax = ecx;
  /* 749a82 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749a86 mov dword ptr [eax], 0x8abec8 */ ST32((uint32_t)(eax), 0x8abec8u);
  /* 749a8c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 749a8f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749a92 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749a95 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749a98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749a80u); RC_RETCHK(ebp, 0x749a80u); RC_RETCHK(esi, 0x749a80u); RC_RETCHK(edi, 0x749a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22376);
  /* 749aa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749aa2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749aa4 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749aa6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x749aabu); f_74a5c0(c); RC_CHECKRET(0x749aabu, 0x74a5c0u, 0x749aabu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 749aab add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749aae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749ab0 je 0x749ac2 */ if (zf) { goto L_749ac2; }
  /* 749ab2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749ab6 mov dword ptr [eax], 0x8abe98 */ ST32((uint32_t)(eax), 0x8abe98u);
  /* 749abc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 749abf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749ac2:
  /* 749ac2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749ac6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749ac9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22377);
  /* 749ad0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749ad0u); RC_RETCHK(ecx, 0x749ad0u); RC_RETCHK(edx, 0x749ad0u); RC_RETCHK(ebx, 0x749ad0u); RC_RETCHK(ebp, 0x749ad0u); RC_RETCHK(esi, 0x749ad0u); RC_RETCHK(edi, 0x749ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22378);
  /* 749ae0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749ae4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749ae6 je 0x749aee */ if (zf) { goto L_749aee; }
  /* 749ae8 mov dword ptr [eax], 0x8ac088 */ ST32((uint32_t)(eax), 0x8ac088u);
L_749aee:
  /* 749aee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749ae0u); RC_RETCHK(edx, 0x749ae0u); RC_RETCHK(ebx, 0x749ae0u); RC_RETCHK(ebp, 0x749ae0u); RC_RETCHK(esi, 0x749ae0u); RC_RETCHK(edi, 0x749ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22379);
  /* 749af0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749af3 push 0x870b4c */ { uint32_t v = 0x870b4cu; esp -= 4; ST32(esp, v); }
  /* 749af8 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749afc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749b01u); f_4018d0(c); RC_CHECKRET(0x749b01u, 0x4018d0u, 0x749b01u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749b01 push 0x749ae0 */ { uint32_t v = 0x749ae0u; esp -= 4; ST32(esp, v); }
  /* 749b06 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 749b0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749b0b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749b10 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749b15u); f_74a070(c); RC_CHECKRET(0x749b15u, 0x74a070u, 0x749b15u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749b15 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749b18 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749af0u); RC_RETCHK(ebp, 0x749af0u); RC_RETCHK(esi, 0x749af0u); RC_RETCHK(edi, 0x749af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22380);
  /* 749b20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749b22 push 0x845638 */ { uint32_t v = 0x845638u; esp -= 4; ST32(esp, v); }
  /* 749b27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 749b2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749b2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749b35 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749b38 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749b3a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 749b3d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749b41 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749b45 mov dword ptr [esp + 4], 0x8ac09c */ ST32((uint32_t)(esp + 0x4u), 0x8ac09cu);
  /* 749b4d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749b51 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749b55 call dword ptr [0x8ac0a0] */ { uint32_t t = LD32((uint32_t)(0x8ac0a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x749b5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 749b5b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 749b5f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749b61 mov eax, ecx */ eax = ecx;
  /* 749b63 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749b67 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 749b6e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749b71 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749b20u); RC_RETCHK(ebp, 0x749b20u); RC_RETCHK(esi, 0x749b20u); RC_RETCHK(edi, 0x749b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22381);
  /* 749b80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749b81 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749b83 mov esi, ecx */ esi = ecx;
  /* 749b85 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x749b8au); f_822046(c); RC_CHECKRET(0x749b8au, 0x822046u, 0x749b8au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 749b8a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749b8d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749b8f je 0x749b9b */ if (zf) { goto L_749b9b; }
  /* 749b91 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749b92 mov ecx, eax */ ecx = eax;
  /* 749b94 call 0x749ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22382)) { c->esp -= 4; ST32(c->esp, 0x749b99u); f_749ba0(c); RC_CHECKRET(0x749b99u, 0x749ba0u, 0x749b99u); } else rc_native(c, 0x749ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749b99 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749b9a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749b9b:
  /* 749b9b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749b9d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749b9e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22382);
  /* 749ba0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749ba5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749ba6 mov esi, ecx */ esi = ecx;
  /* 749ba8 call 0x749bc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22383)) { c->esp -= 4; ST32(c->esp, 0x749badu); fi_749bc0(c); RC_CHECKRET(0x749badu, 0x749bc0u, 0x749badu); } else rc_native(c, 0x749bc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749bad mov dword ptr [esi], 0x8ac09c */ ST32((uint32_t)(esi), 0x8ac09cu);
  /* 749bb3 mov eax, esi */ eax = esi;
  /* 749bb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749bb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749ba0u); RC_RETCHK(ebp, 0x749ba0u); RC_RETCHK(esi, 0x749ba0u); RC_RETCHK(edi, 0x749ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22383);
  /* 749bc0 mov eax, ecx */ eax = ecx;
  /* 749bc2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749bc6 mov dword ptr [eax], 0x8ac0b8 */ ST32((uint32_t)(eax), 0x8ac0b8u);
  /* 749bcc mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 749bcf mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749bd2 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749bd5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749bd8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749bc0u); RC_RETCHK(ebp, 0x749bc0u); RC_RETCHK(esi, 0x749bc0u); RC_RETCHK(edi, 0x749bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22384);
  /* 749be0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749be2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749be4 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749be6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x749bebu); f_74a5c0(c); RC_CHECKRET(0x749bebu, 0x74a5c0u, 0x749bebu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 749beb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749bee test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749bf0 je 0x749c02 */ if (zf) { goto L_749c02; }
  /* 749bf2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749bf6 mov dword ptr [eax], 0x8ac088 */ ST32((uint32_t)(eax), 0x8ac088u);
  /* 749bfc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 749bff ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749c02:
  /* 749c02 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749c06 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749c09 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22385);
  /* 749c10 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749c10u); RC_RETCHK(ecx, 0x749c10u); RC_RETCHK(edx, 0x749c10u); RC_RETCHK(ebx, 0x749c10u); RC_RETCHK(ebp, 0x749c10u); RC_RETCHK(esi, 0x749c10u); RC_RETCHK(edi, 0x749c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22386);
  /* 749c20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749c24 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749c26 je 0x749c2e */ if (zf) { goto L_749c2e; }
  /* 749c28 mov dword ptr [eax], 0x8ac278 */ ST32((uint32_t)(eax), 0x8ac278u);
L_749c2e:
  /* 749c2e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749c20u); RC_RETCHK(edx, 0x749c20u); RC_RETCHK(ebx, 0x749c20u); RC_RETCHK(ebp, 0x749c20u); RC_RETCHK(esi, 0x749c20u); RC_RETCHK(edi, 0x749c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22387);
  /* 749c30 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749c33 push 0x870b94 */ { uint32_t v = 0x870b94u; esp -= 4; ST32(esp, v); }
  /* 749c38 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749c3c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749c41u); f_4018d0(c); RC_CHECKRET(0x749c41u, 0x4018d0u, 0x749c41u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749c41 push 0x749c20 */ { uint32_t v = 0x749c20u; esp -= 4; ST32(esp, v); }
  /* 749c46 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 749c4a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749c4b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749c50 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749c55u); f_74a070(c); RC_CHECKRET(0x749c55u, 0x74a070u, 0x749c55u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749c55 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749c58 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749c30u); RC_RETCHK(ebp, 0x749c30u); RC_RETCHK(esi, 0x749c30u); RC_RETCHK(edi, 0x749c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22388);
  /* 749c60 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749c62 push 0x845658 */ { uint32_t v = 0x845658u; esp -= 4; ST32(esp, v); }
  /* 749c67 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 749c6d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749c6e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749c75 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749c78 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749c7a mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 749c7d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749c81 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749c85 mov dword ptr [esp + 4], 0x8ac28c */ ST32((uint32_t)(esp + 0x4u), 0x8ac28cu);
  /* 749c8d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749c91 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749c95 call dword ptr [0x8ac290] */ { uint32_t t = LD32((uint32_t)(0x8ac290u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x749c9bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 749c9b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 749c9f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749ca1 mov eax, ecx */ eax = ecx;
  /* 749ca3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749ca7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 749cae add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749cb1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749c60u); RC_RETCHK(ebp, 0x749c60u); RC_RETCHK(esi, 0x749c60u); RC_RETCHK(edi, 0x749c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22389);
  /* 749cc0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749cc1 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749cc3 mov esi, ecx */ esi = ecx;
  /* 749cc5 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x749ccau); f_822046(c); RC_CHECKRET(0x749ccau, 0x822046u, 0x749ccau); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 749cca add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749ccd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749ccf je 0x749cdb */ if (zf) { goto L_749cdb; }
  /* 749cd1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749cd2 mov ecx, eax */ ecx = eax;
  /* 749cd4 call 0x749ce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22390)) { c->esp -= 4; ST32(c->esp, 0x749cd9u); f_749ce0(c); RC_CHECKRET(0x749cd9u, 0x749ce0u, 0x749cd9u); } else rc_native(c, 0x749ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749cd9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749cda ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749cdb:
  /* 749cdb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749cdd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749cde ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22390);
  /* 749ce0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749ce4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749ce5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749ce6 mov esi, ecx */ esi = ecx;
  /* 749ce8 call 0x749d00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22391)) { c->esp -= 4; ST32(c->esp, 0x749cedu); fi_749d00(c); RC_CHECKRET(0x749cedu, 0x749d00u, 0x749cedu); } else rc_native(c, 0x749d00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749ced mov dword ptr [esi], 0x8ac28c */ ST32((uint32_t)(esi), 0x8ac28cu);
  /* 749cf3 mov eax, esi */ eax = esi;
  /* 749cf5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749cf6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749ce0u); RC_RETCHK(ebp, 0x749ce0u); RC_RETCHK(esi, 0x749ce0u); RC_RETCHK(edi, 0x749ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22391);
  /* 749d00 mov eax, ecx */ eax = ecx;
  /* 749d02 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749d06 mov dword ptr [eax], 0x8ac2a8 */ ST32((uint32_t)(eax), 0x8ac2a8u);
  /* 749d0c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 749d0f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749d12 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749d15 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749d18 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749d00u); RC_RETCHK(ebp, 0x749d00u); RC_RETCHK(esi, 0x749d00u); RC_RETCHK(edi, 0x749d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22392);
  /* 749d20 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749d22 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749d24 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749d26 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x749d2bu); f_74a5c0(c); RC_CHECKRET(0x749d2bu, 0x74a5c0u, 0x749d2bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 749d2b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749d2e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749d30 je 0x749d42 */ if (zf) { goto L_749d42; }
  /* 749d32 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749d36 mov dword ptr [eax], 0x8ac278 */ ST32((uint32_t)(eax), 0x8ac278u);
  /* 749d3c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 749d3f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749d42:
  /* 749d42 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749d46 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749d49 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22393);
  /* 749d50 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749d50u); RC_RETCHK(ecx, 0x749d50u); RC_RETCHK(edx, 0x749d50u); RC_RETCHK(ebx, 0x749d50u); RC_RETCHK(ebp, 0x749d50u); RC_RETCHK(esi, 0x749d50u); RC_RETCHK(edi, 0x749d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22394);
  /* 749d60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749d64 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749d66 je 0x749d6e */ if (zf) { goto L_749d6e; }
  /* 749d68 mov dword ptr [eax], 0x8ac468 */ ST32((uint32_t)(eax), 0x8ac468u);
L_749d6e:
  /* 749d6e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749d60u); RC_RETCHK(edx, 0x749d60u); RC_RETCHK(ebx, 0x749d60u); RC_RETCHK(ebp, 0x749d60u); RC_RETCHK(esi, 0x749d60u); RC_RETCHK(edi, 0x749d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22395);
  /* 749d70 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749d73 push 0x870c08 */ { uint32_t v = 0x870c08u; esp -= 4; ST32(esp, v); }
  /* 749d78 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749d7c call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749d81u); f_4018d0(c); RC_CHECKRET(0x749d81u, 0x4018d0u, 0x749d81u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749d81 push 0x749d60 */ { uint32_t v = 0x749d60u; esp -= 4; ST32(esp, v); }
  /* 749d86 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 749d8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749d8b mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749d90 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749d95u); f_74a070(c); RC_CHECKRET(0x749d95u, 0x74a070u, 0x749d95u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749d95 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749d98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749d70u); RC_RETCHK(ebp, 0x749d70u); RC_RETCHK(esi, 0x749d70u); RC_RETCHK(edi, 0x749d70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22396);
  /* 749da0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749da2 push 0x845678 */ { uint32_t v = 0x845678u; esp -= 4; ST32(esp, v); }
  /* 749da7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 749dad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749dae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749db5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749db8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749dba mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 749dbd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749dc1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749dc5 mov dword ptr [esp + 4], 0x8ac47c */ ST32((uint32_t)(esp + 0x4u), 0x8ac47cu);
  /* 749dcd lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749dd1 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749dd5 call dword ptr [0x8ac480] */ { uint32_t t = LD32((uint32_t)(0x8ac480u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x749ddbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 749ddb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 749ddf mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749de1 mov eax, ecx */ eax = ecx;
  /* 749de3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749de7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 749dee add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749df1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749da0u); RC_RETCHK(ebp, 0x749da0u); RC_RETCHK(esi, 0x749da0u); RC_RETCHK(edi, 0x749da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22397);
  /* 749e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749e01 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749e03 mov esi, ecx */ esi = ecx;
  /* 749e05 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x749e0au); f_822046(c); RC_CHECKRET(0x749e0au, 0x822046u, 0x749e0au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 749e0a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749e0d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749e0f je 0x749e1b */ if (zf) { goto L_749e1b; }
  /* 749e11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749e12 mov ecx, eax */ ecx = eax;
  /* 749e14 call 0x749e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22398)) { c->esp -= 4; ST32(c->esp, 0x749e19u); f_749e20(c); RC_CHECKRET(0x749e19u, 0x749e20u, 0x749e19u); } else rc_native(c, 0x749e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749e19 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749e1a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749e1b:
  /* 749e1b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749e1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749e1e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22398);
  /* 749e20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749e24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749e25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749e26 mov esi, ecx */ esi = ecx;
  /* 749e28 call 0x749e40 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22399)) { c->esp -= 4; ST32(c->esp, 0x749e2du); fi_749e40(c); RC_CHECKRET(0x749e2du, 0x749e40u, 0x749e2du); } else rc_native(c, 0x749e40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749e2d mov dword ptr [esi], 0x8ac47c */ ST32((uint32_t)(esi), 0x8ac47cu);
  /* 749e33 mov eax, esi */ eax = esi;
  /* 749e35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749e36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749e20u); RC_RETCHK(ebp, 0x749e20u); RC_RETCHK(esi, 0x749e20u); RC_RETCHK(edi, 0x749e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22399);
  /* 749e40 mov eax, ecx */ eax = ecx;
  /* 749e42 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749e46 mov dword ptr [eax], 0x8ac498 */ ST32((uint32_t)(eax), 0x8ac498u);
  /* 749e4c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 749e4f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749e52 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749e55 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749e58 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749e40u); RC_RETCHK(ebp, 0x749e40u); RC_RETCHK(esi, 0x749e40u); RC_RETCHK(edi, 0x749e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22400);
  /* 749e60 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749e62 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749e64 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749e66 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x749e6bu); f_74a5c0(c); RC_CHECKRET(0x749e6bu, 0x74a5c0u, 0x749e6bu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 749e6b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749e6e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749e70 je 0x749e82 */ if (zf) { goto L_749e82; }
  /* 749e72 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749e76 mov dword ptr [eax], 0x8ac468 */ ST32((uint32_t)(eax), 0x8ac468u);
  /* 749e7c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 749e7f ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749e82:
  /* 749e82 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749e86 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749e89 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22401);
  /* 749e90 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(eax, 0x749e90u); RC_RETCHK(ecx, 0x749e90u); RC_RETCHK(edx, 0x749e90u); RC_RETCHK(ebx, 0x749e90u); RC_RETCHK(ebp, 0x749e90u); RC_RETCHK(esi, 0x749e90u); RC_RETCHK(edi, 0x749e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22402);
  /* 749ea0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749ea4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749ea6 je 0x749eae */ if (zf) { goto L_749eae; }
  /* 749ea8 mov dword ptr [eax], 0x8ac658 */ ST32((uint32_t)(eax), 0x8ac658u);
L_749eae:
  /* 749eae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749ea0u); RC_RETCHK(edx, 0x749ea0u); RC_RETCHK(ebx, 0x749ea0u); RC_RETCHK(ebp, 0x749ea0u); RC_RETCHK(esi, 0x749ea0u); RC_RETCHK(edi, 0x749ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_749eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22403);
  /* 749eb0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749eb3 push 0x870c1c */ { uint32_t v = 0x870c1cu; esp -= 4; ST32(esp, v); }
  /* 749eb8 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749ebc call 0x4018d0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(46)) { c->esp -= 4; ST32(c->esp, 0x749ec1u); f_4018d0(c); RC_CHECKRET(0x749ec1u, 0x4018d0u, 0x749ec1u); } else rc_native(c, 0x4018d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749ec1 push 0x749ea0 */ { uint32_t v = 0x749ea0u; esp -= 4; ST32(esp, v); }
  /* 749ec6 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 749eca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749ecb mov ecx, 0x9728a0 */ ecx = 0x9728a0u;
  /* 749ed0 call 0x74a070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22412)) { c->esp -= 4; ST32(c->esp, 0x749ed5u); f_74a070(c); RC_CHECKRET(0x749ed5u, 0x74a070u, 0x749ed5u); } else rc_native(c, 0x74a070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749ed5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749ed8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749eb0u); RC_RETCHK(ebp, 0x749eb0u); RC_RETCHK(esi, 0x749eb0u); RC_RETCHK(edi, 0x749eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22404);
  /* 749ee0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 749ee2 push 0x845698 */ { uint32_t v = 0x845698u; esp -= 4; ST32(esp, v); }
  /* 749ee7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 749eed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749eee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 749ef5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749ef8 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749efa mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 749efd mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 749f01 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 749f05 mov dword ptr [esp + 4], 0x8ac66c */ ST32((uint32_t)(esp + 0x4u), 0x8ac66cu);
  /* 749f0d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 749f11 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 749f15 call dword ptr [0x8ac670] */ { uint32_t t = LD32((uint32_t)(0x8ac670u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x749f1bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 749f1b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 749f1f mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 749f21 mov eax, ecx */ eax = ecx;
  /* 749f23 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 749f27 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 749f2e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749f31 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749ee0u); RC_RETCHK(ebp, 0x749ee0u); RC_RETCHK(esi, 0x749ee0u); RC_RETCHK(edi, 0x749ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22405);
  /* 749f40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749f41 push 0xc */ { uint32_t v = 0xcu; esp -= 4; ST32(esp, v); }
  /* 749f43 mov esi, ecx */ esi = ecx;
  /* 749f45 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x749f4au); f_822046(c); RC_CHECKRET(0x749f4au, 0x822046u, 0x749f4au); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 749f4a add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749f4d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749f4f je 0x749f5b */ if (zf) { goto L_749f5b; }
  /* 749f51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749f52 mov ecx, eax */ ecx = eax;
  /* 749f54 call 0x749f60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22406)) { c->esp -= 4; ST32(c->esp, 0x749f59u); f_749f60(c); RC_CHECKRET(0x749f59u, 0x749f60u, 0x749f59u); } else rc_native(c, 0x749f60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749f59 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749f5a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749f5b:
  /* 749f5b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 749f5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749f5e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x749f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22406);
  /* 749f60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 749f64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749f65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 749f66 mov esi, ecx */ esi = ecx;
  /* 749f68 call 0x749f80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22407)) { c->esp -= 4; ST32(c->esp, 0x749f6du); fi_749f80(c); RC_CHECKRET(0x749f6du, 0x749f80u, 0x749f6du); } else rc_native(c, 0x749f80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 749f6d mov dword ptr [esi], 0x8ac66c */ ST32((uint32_t)(esi), 0x8ac66cu);
  /* 749f73 mov eax, esi */ eax = esi;
  /* 749f75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749f76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749f60u); RC_RETCHK(ebp, 0x749f60u); RC_RETCHK(esi, 0x749f60u); RC_RETCHK(edi, 0x749f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22407);
  /* 749f80 mov eax, ecx */ eax = ecx;
  /* 749f82 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749f86 mov dword ptr [eax], 0x8ac688 */ ST32((uint32_t)(eax), 0x8ac688u);
  /* 749f8c mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 749f8f mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749f92 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 749f95 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 749f98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x749f80u); RC_RETCHK(ebp, 0x749f80u); RC_RETCHK(esi, 0x749f80u); RC_RETCHK(edi, 0x749f80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_749fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22408);
  /* 749fa0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 749fa2 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749fa4 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 749fa6 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x749fabu); f_74a5c0(c); RC_CHECKRET(0x749fabu, 0x74a5c0u, 0x749fabu); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 749fab add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 749fae test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749fb0 je 0x749fc2 */ if (zf) { goto L_749fc2; }
  /* 749fb2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 749fb6 mov dword ptr [eax], 0x8ac658 */ ST32((uint32_t)(eax), 0x8ac658u);
  /* 749fbc mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 749fbf ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_749fc2:
  /* 749fc2 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 749fc6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 749fc9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_749fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22409);
  /* 749fd0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 749fd1 mov esi, dword ptr [0x970d4c] */ esi = LD32((uint32_t)(0x970d4cu));
  /* 749fd7 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749fd9 je 0x749fed */ if (zf) { goto L_749fed; }
  /* 749fdb jmp 0x749fe0 */ goto L_749fe0;
L_749fe0:
  /* 749fe0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 749fe2 mov ecx, esi */ ecx = esi;
  /* 749fe4 call dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x749fe6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 749fe6 mov esi, dword ptr [esi + 4] */ esi = LD32((uint32_t)(esi + 0x4u));
  /* 749fe9 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 749feb jne 0x749fe0 */ if (!zf) { BARRIER; goto L_749fe0; }
L_749fed:
  /* 749fed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 749fee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x749fd0u); RC_RETCHK(ebp, 0x749fd0u); RC_RETCHK(esi, 0x749fd0u); RC_RETCHK(edi, 0x749fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_749ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22410);
  /* 749ff0 mov eax, ecx */ eax = ecx;
  /* 749ff2 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 749ff8 mov dword ptr [eax + 4], 0 */ ST32((uint32_t)(eax + 0x4u), 0x0u);
  /* 749fff ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x749ff0u); RC_RETCHK(edx, 0x749ff0u); RC_RETCHK(ebx, 0x749ff0u); RC_RETCHK(ebp, 0x749ff0u); RC_RETCHK(esi, 0x749ff0u); RC_RETCHK(edi, 0x749ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22411);
  /* 74a020 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a021 mov ebx, dword ptr [0x86f2e8] */ ebx = LD32((uint32_t)(0x86f2e8u));
  /* 74a027 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74a028 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a029 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a02a mov esi, ecx */ esi = ecx;
  /* 74a02c xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 74a02e mov edi, edi */ edi = edi;
L_74a030:
  /* 74a030 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 74a033 mov edi, eax */ edi = eax;
  /* 74a035 and edi, 3 */ { uint32_t a = edi, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a038 jne 0x74a03b */ if (!zf) { goto L_74a03b; }
  /* 74a03a inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
L_74a03b:
  /* 74a03b sar eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 74a03e mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 74a041 dec dword ptr [esi + 8] */ { uint32_t A = (uint32_t)(esi + 0x8u); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 74a044 jne 0x74a052 */ if (!zf) { goto L_74a052; }
  /* 74a046 call ebx */ { uint32_t t = ebx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74a048u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74a048 mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 74a04b mov dword ptr [esi + 8], 7 */ ST32((uint32_t)(esi + 0x8u), 0x7u);
L_74a052:
  /* 74a052 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a054 je 0x74a030 */ if (zf) { BARRIER; goto L_74a030; }
  /* 74a056 cmp ebp, 0xf */ { uint32_t a = ebp, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a059 mov eax, 0xf */ eax = 0xfu;
  /* 74a05e jg 0x74a062 */ if (!(zf|(sf!=of))) { goto L_74a062; }
  /* 74a060 mov eax, ebp */ eax = ebp;
L_74a062:
  /* 74a062 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a063 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a064 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a065 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a066 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x74a020u); RC_RETCHK(ebp, 0x74a020u); RC_RETCHK(esi, 0x74a020u); RC_RETCHK(edi, 0x74a020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22412);
  /* 74a070 sub esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a073 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a074 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 74a077 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74a078 mov eax, 0x28 */ eax = 0x28u;
  /* 74a07d lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 74a081 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a082 mov esi, dword ptr [esp + 0x60] */ esi = LD32((uint32_t)(esp + 0x60u));
  /* 74a086 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 74a08a mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 74a08d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a08f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a090 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 74a094 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 74a098 jmp 0x74a0a0 */ goto L_74a0a0;
L_74a09a:
  /* 74a09a mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74a09e mov edi, edi */ edi = edi;
L_74a0a0:
  /* 74a0a0 lea eax, [eax + ecx*4] */ eax = (uint32_t)(eax + ecx*4);
  /* 74a0a3 lea ecx, [esp + eax + 0x20] */ ecx = (uint32_t)(esp + eax + 0x20u);
  /* 74a0a7 mov dword ptr [esp + 0x64], ecx */ ST32((uint32_t)(esp + 0x64u), ecx);
  /* 74a0ab jmp 0x74a0b0 */ goto L_74a0b0;
L_74a0b0:
  /* 74a0b0 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 74a0b4 mov eax, dword ptr [edx + ebx] */ eax = LD32((uint32_t)(edx + ebx));
  /* 74a0b7 mov edi, eax */ edi = eax;
  /* 74a0b9 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a0bb mov edx, esi */ edx = esi;
  /* 74a0bd sub edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a0bf nop  */ 
L_74a0c0:
  /* 74a0c0 mov ebp, dword ptr [edi + edx] */ ebp = LD32((uint32_t)(edi + edx));
  /* 74a0c3 cmp ebp, dword ptr [edx] */ { uint32_t a = ebp, b = LD32((uint32_t)(edx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a0c5 jne 0x74a108 */ if (!zf) { goto L_74a108; }
  /* 74a0c7 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a0c8 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a0cb cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a0ce jl 0x74a0c0 */ if ((sf!=of)) { BARRIER; goto L_74a0c0; }
L_74a0d0:
  /* 74a0d0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 74a0d4 mov dword ptr [esp + ecx*4 + 0x20], ebx */ ST32((uint32_t)(esp + ecx*4 + 0x20u), ebx);
  /* 74a0d8 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a0d9 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 74a0dd jns 0x74a09a */ if (!sf) { BARRIER; goto L_74a09a; }
  /* 74a0df mov edi, eax */ edi = eax;
  /* 74a0e1 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a0e3 mov ecx, esi */ ecx = esi;
  /* 74a0e5 sub edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_74a0e7:
  /* 74a0e7 mov ebx, dword ptr [ecx + edi] */ ebx = LD32((uint32_t)(ecx + edi));
  /* 74a0ea cmp ebx, dword ptr [ecx] */ { uint32_t a = ebx, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a0ec jne 0x74a11e */ if (!zf) { goto L_74a11e; }
  /* 74a0ee inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a0ef add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a0f2 cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a0f5 jl 0x74a0e7 */ if ((sf!=of)) { BARRIER; goto L_74a0e7; }
  /* 74a0f7 mov ecx, dword ptr [eax + 0x24] */ ecx = LD32((uint32_t)(eax + 0x24u));
  /* 74a0fa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a0fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a0fc inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a0fd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a0fe mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 74a101 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a102 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a105 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x74a070u); RC_RETCHK(ebp, 0x74a070u); RC_RETCHK(esi, 0x74a070u); RC_RETCHK(edi, 0x74a070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a108:
  /* 74a108 mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 74a10b cmp dword ptr [esi + ecx*4], edx */ { uint32_t A = (uint32_t)(esi + ecx*4); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a10e sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a110 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a113 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a114 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 74a118 jns 0x74a0d0 */ if (!sf) { BARRIER; goto L_74a0d0; }
  /* 74a11a mov ebx, eax */ ebx = eax;
  /* 74a11c jmp 0x74a0b0 */ BARRIER; goto L_74a0b0;
L_74a11e:
  /* 74a11e mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 74a122 mov ecx, ebx */ ecx = ebx;
  /* 74a124 call 0x74a020 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(22411)) { c->esp -= 4; ST32(c->esp, 0x74a129u); f_74a020(c); RC_CHECKRET(0x74a129u, 0x74a020u, 0x74a129u); } else rc_native(c, 0x74a020u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74a129 mov edi, eax */ edi = eax;
  /* 74a12b mov eax, dword ptr [ebx + 0x10] */ eax = LD32((uint32_t)(ebx + 0x10u));
  /* 74a12e cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a130 jle 0x74a13f */ if ((zf|(sf!=of))) { goto L_74a13f; }
  /* 74a132 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 74a135 lea edi, [eax + 1] */ edi = (uint32_t)(eax + 0x1u);
  /* 74a138 mov dword ptr [ebx + 0x10], edi */ ST32((uint32_t)(ebx + 0x10u), edi);
  /* 74a13b mov dword ptr [esp + edi*4 + 0x20], edx */ ST32((uint32_t)(esp + edi*4 + 0x20u), edx);
L_74a13f:
  /* 74a13f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a141 lea eax, [edi*4 + 0x2c] */ eax = (uint32_t)(edi*4 + 0x2cu);
  /* 74a148 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 74a14a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a14b call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74a150u); f_74a5c0(c); RC_CHECKRET(0x74a150u, 0x74a5c0u, 0x74a150u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a150 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74a152 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 74a154 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74a157 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 74a15a mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 74a15d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 74a160 mov edx, dword ptr [esi + 0xc] */ edx = LD32((uint32_t)(esi + 0xcu));
  /* 74a163 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 74a166 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 74a169 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 74a16c mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 74a16f mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 74a172 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 74a175 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 74a178 mov edx, dword ptr [esi + 0x1c] */ edx = LD32((uint32_t)(esi + 0x1cu));
  /* 74a17b mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 74a17f mov dword ptr [eax + 0x1c], edx */ ST32((uint32_t)(eax + 0x1cu), edx);
  /* 74a182 lea esi, [esp + 0x2c] */ esi = (uint32_t)(esp + 0x2cu);
  /* 74a186 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a189 mov dword ptr [eax + 0x20], ecx */ ST32((uint32_t)(eax + 0x20u), ecx);
  /* 74a18c mov dword ptr [eax + 0x24], 1 */ ST32((uint32_t)(eax + 0x24u), 0x1u);
  /* 74a193 lea ecx, [edi*4 + 0x28] */ ecx = (uint32_t)(edi*4 + 0x28u);
  /* 74a19a sub esi, 0x28 */ { uint32_t a = esi, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a19d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_74a1a0:
  /* 74a1a0 mov edx, dword ptr [esi + ecx] */ edx = LD32((uint32_t)(esi + ecx));
  /* 74a1a3 mov ebx, dword ptr [ecx + edx] */ ebx = LD32((uint32_t)(ecx + edx));
  /* 74a1a6 mov dword ptr [ecx + eax], ebx */ ST32((uint32_t)(ecx + eax), ebx);
  /* 74a1a9 mov dword ptr [ecx + edx], eax */ ST32((uint32_t)(ecx + edx), eax);
  /* 74a1ac dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a1ad sub ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a1b0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a1b2 jge 0x74a1a0 */ if ((sf==of)) { BARRIER; goto L_74a1a0; }
  /* 74a1b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a1b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a1b6 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a1b7 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a1b9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a1ba add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a1bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x74a070u); RC_RETCHK(ebp, 0x74a070u); RC_RETCHK(esi, 0x74a070u); RC_RETCHK(edi, 0x74a070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22413);
  /* 74a1c0 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a1c3 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 74a1c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a1c7 mov ebx, dword ptr [ecx + 4] */ ebx = LD32((uint32_t)(ecx + 0x4u));
  /* 74a1ca push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74a1cb mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 74a1cf mov ecx, 0x28 */ ecx = 0x28u;
  /* 74a1d4 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 74a1d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a1d9 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a1db push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a1dc mov edi, dword ptr [esp + 0x68] */ edi = LD32((uint32_t)(esp + 0x68u));
  /* 74a1e0 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 74a1e4 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 74a1e8 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 74a1ec jmp 0x74a1f2 */ goto L_74a1f2;
L_74a1ee:
  /* 74a1ee mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
L_74a1f2:
  /* 74a1f2 lea eax, [ecx + eax*4] */ eax = (uint32_t)(ecx + eax*4);
  /* 74a1f5 lea ecx, [esp + eax + 0x24] */ ecx = (uint32_t)(esp + eax + 0x24u);
  /* 74a1f9 mov dword ptr [esp + 0x68], ecx */ ST32((uint32_t)(esp + 0x68u), ecx);
  /* 74a1fd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_74a200:
  /* 74a200 mov edx, dword ptr [esp + 0x68] */ edx = LD32((uint32_t)(esp + 0x68u));
  /* 74a204 mov edx, dword ptr [edx + ebx] */ edx = LD32((uint32_t)(edx + ebx));
  /* 74a207 mov esi, edx */ esi = edx;
  /* 74a209 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a20b mov ecx, edi */ ecx = edi;
  /* 74a20d sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a20f nop  */ 
L_74a210:
  /* 74a210 mov ebp, dword ptr [esi + ecx] */ ebp = LD32((uint32_t)(esi + ecx));
  /* 74a213 cmp ebp, dword ptr [ecx] */ { uint32_t a = ebp, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a215 jne 0x74a2dc */ if (!zf) { goto L_74a2dc; }
  /* 74a21b inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a21c add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a21f cmp eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a222 jl 0x74a210 */ if ((sf!=of)) { BARRIER; goto L_74a210; }
L_74a224:
  /* 74a224 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 74a228 mov dword ptr [esp + eax*4 + 0x24], ebx */ ST32((uint32_t)(esp + eax*4 + 0x24u), ebx);
  /* 74a22c dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a22d mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 74a231 jns 0x74a1ee */ if (!sf) { BARRIER; goto L_74a1ee; }
  /* 74a233 mov esi, edx */ esi = edx;
  /* 74a235 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a237 mov eax, edi */ eax = edi;
  /* 74a239 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a23b jmp 0x74a240 */ goto L_74a240;
L_74a240:
  /* 74a240 mov edi, dword ptr [eax + esi] */ edi = LD32((uint32_t)(eax + esi));
  /* 74a243 cmp edi, dword ptr [eax] */ { uint32_t a = edi, b = LD32((uint32_t)(eax)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a245 jne 0x74a2f9 */ if (!zf) { goto L_74a2f9; }
  /* 74a24b inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a24c add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a24f cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a252 jl 0x74a240 */ if ((sf!=of)) { BARRIER; goto L_74a240; }
  /* 74a254 mov esi, dword ptr [edx + 0x24] */ esi = LD32((uint32_t)(edx + 0x24u));
  /* 74a257 dec esi */ { uint32_t a = esi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a258 mov eax, esi */ eax = esi;
  /* 74a25a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a25c mov dword ptr [edx + 0x24], esi */ ST32((uint32_t)(edx + 0x24u), esi);
  /* 74a25f mov dword ptr [esp + 0x68], eax */ ST32((uint32_t)(esp + 0x68u), eax);
  /* 74a263 jg 0x74a2fc */ if (!(zf|(sf!=of))) { goto L_74a2fc; }
  /* 74a269 mov edi, dword ptr [esp + 0x18] */ edi = LD32((uint32_t)(esp + 0x18u));
  /* 74a26d xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a26f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a271 jl 0x74a296 */ if ((sf!=of)) { goto L_74a296; }
  /* 74a273 mov eax, 0x28 */ eax = 0x28u;
  /* 74a278 lea ebx, [esp + 0x24] */ ebx = (uint32_t)(esp + 0x24u);
  /* 74a27c sub ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74a27e mov edi, edi */ edi = edi;
L_74a280:
  /* 74a280 mov ecx, dword ptr [ebx + eax] */ ecx = LD32((uint32_t)(ebx + eax));
  /* 74a283 cmp dword ptr [eax + ecx], edx */ { uint32_t A = (uint32_t)(eax + ecx); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a286 jne 0x74a296 */ if (!zf) { goto L_74a296; }
  /* 74a288 mov ebp, dword ptr [eax + edx] */ ebp = LD32((uint32_t)(eax + edx));
  /* 74a28b mov dword ptr [eax + ecx], ebp */ ST32((uint32_t)(eax + ecx), ebp);
  /* 74a28e inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a28f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a292 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a294 jle 0x74a280 */ if ((zf|(sf!=of))) { BARRIER; goto L_74a280; }
L_74a296:
  /* 74a296 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a297 call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x74a29cu); f_74a600(c); RC_CHECKRET(0x74a29cu, 0x74a600u, 0x74a29cu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a29c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 74a2a0 mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74a2a3 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 74a2a5 lea eax, [edi*4 + 0x28] */ eax = (uint32_t)(edi*4 + 0x28u);
  /* 74a2ac mov edx, dword ptr [eax + edx] */ edx = LD32((uint32_t)(eax + edx));
  /* 74a2af add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a2b2 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a2b4 jne 0x74a2cb */ if (!zf) { goto L_74a2cb; }
L_74a2b6:
  /* 74a2b6 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a2b8 jle 0x74a2cb */ if ((zf|(sf!=of))) { goto L_74a2cb; }
  /* 74a2ba mov edx, dword ptr [ecx + 4] */ edx = LD32((uint32_t)(ecx + 0x4u));
  /* 74a2bd mov edx, dword ptr [eax + edx - 4] */ edx = LD32((uint32_t)(eax + edx + 0xfffffffcu));
  /* 74a2c1 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 74a2c3 sub eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a2c6 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a2c7 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a2c9 je 0x74a2b6 */ if (zf) { BARRIER; goto L_74a2b6; }
L_74a2cb:
  /* 74a2cb mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 74a2cf mov dword ptr [ecx + 0x10], edi */ ST32((uint32_t)(ecx + 0x10u), edi);
  /* 74a2d2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a2d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a2d4 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a2d5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a2d6 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a2d9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a1c0u); RC_RETCHK(ebp, 0x74a1c0u); RC_RETCHK(esi, 0x74a1c0u); RC_RETCHK(edi, 0x74a1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a2dc:
  /* 74a2dc mov ecx, dword ptr [edx + eax*4] */ ecx = LD32((uint32_t)(edx + eax*4));
  /* 74a2df cmp dword ptr [edi + eax*4], ecx */ { uint32_t A = (uint32_t)(edi + eax*4); uint32_t a = LD32(A), b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a2e2 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a2e4 and eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a2e7 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a2e8 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 74a2ec jns 0x74a224 */ if (!sf) { BARRIER; goto L_74a224; }
  /* 74a2f2 mov ebx, edx */ ebx = edx;
  /* 74a2f4 jmp 0x74a200 */ BARRIER; goto L_74a200;
L_74a2f9:
  /* 74a2f9 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74a2fc:
  /* 74a2fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a2fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a2fe pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a2ff pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a300 add esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a303 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a1c0u); RC_RETCHK(ebp, 0x74a1c0u); RC_RETCHK(esi, 0x74a1c0u); RC_RETCHK(edi, 0x74a1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_74a310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22414);
  /* 74a310 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a313 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 74a316 mov ecx, dword ptr [ecx + 0x10] */ ecx = LD32((uint32_t)(ecx + 0x10u));
  /* 74a319 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a31a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 74a31b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a31c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a31d mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 74a321 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 74a325 lea ebx, [ecx*4 + 0x28] */ ebx = (uint32_t)(ecx*4 + 0x28u);
L_74a32c:
  /* 74a32c mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
L_74a330:
  /* 74a330 mov eax, dword ptr [ebx + eax] */ eax = LD32((uint32_t)(ebx + eax));
  /* 74a333 mov esi, eax */ esi = eax;
  /* 74a335 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a337 mov edx, edi */ edx = edi;
  /* 74a339 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a33b jmp 0x74a340 */ goto L_74a340;
L_74a340:
  /* 74a340 mov ebp, dword ptr [esi + edx] */ ebp = LD32((uint32_t)(esi + edx));
  /* 74a343 cmp ebp, dword ptr [edx] */ { uint32_t a = ebp, b = LD32((uint32_t)(edx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a345 jne 0x74a35a */ if (!zf) { goto L_74a35a; }
  /* 74a347 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a348 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a34b cmp ecx, 8 */ { uint32_t a = ecx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a34e jl 0x74a340 */ if ((sf!=of)) { BARRIER; goto L_74a340; }
  /* 74a350 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a351 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a352 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a353 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a354 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a357 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a310u); RC_RETCHK(ebp, 0x74a310u); RC_RETCHK(esi, 0x74a310u); RC_RETCHK(edi, 0x74a310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a35a:
  /* 74a35a mov edx, dword ptr [eax + ecx*4] */ edx = LD32((uint32_t)(eax + ecx*4));
  /* 74a35d cmp dword ptr [edi + ecx*4], edx */ { uint32_t A = (uint32_t)(edi + ecx*4); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a360 sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a362 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a365 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a366 je 0x74a3ac */ if (zf) { goto L_74a3ac; }
  /* 74a368 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a36a jle 0x74a32c */ if ((zf|(sf!=of))) { BARRIER; goto L_74a32c; }
  /* 74a36c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 74a370 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a371 sub ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74a374 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a376 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 74a37a jl 0x74a382 */ if ((sf!=of)) { goto L_74a382; }
  /* 74a37c mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 74a380 jmp 0x74a330 */ BARRIER; goto L_74a330;
L_74a382:
  /* 74a382 mov esi, eax */ esi = eax;
  /* 74a384 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a386 mov ecx, edi */ ecx = edi;
  /* 74a388 sub esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a38a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_74a390:
  /* 74a390 mov edi, dword ptr [ecx + esi] */ edi = LD32((uint32_t)(ecx + esi));
  /* 74a393 cmp edi, dword ptr [ecx] */ { uint32_t a = edi, b = LD32((uint32_t)(ecx)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a395 jne 0x74a3aa */ if (!zf) { goto L_74a3aa; }
  /* 74a397 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a398 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a39b cmp edx, 8 */ { uint32_t a = edx, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a39e jl 0x74a390 */ if ((sf!=of)) { BARRIER; goto L_74a390; }
  /* 74a3a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a3a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a3a2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a3a3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a3a4 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a3a7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a310u); RC_RETCHK(ebp, 0x74a310u); RC_RETCHK(esi, 0x74a310u); RC_RETCHK(edi, 0x74a310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a3aa:
  /* 74a3aa xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74a3ac:
  /* 74a3ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a3ad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a3ae pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 74a3af pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a3b0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a3b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a310u); RC_RETCHK(ebp, 0x74a310u); RC_RETCHK(esi, 0x74a310u); RC_RETCHK(edi, 0x74a310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22415);
  /* 74a3c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 74a3c4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 74a3c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a3c7 mov ebx, dword ptr [ecx + 0x10] */ ebx = LD32((uint32_t)(ecx + 0x10u));
  /* 74a3ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a3cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a3cc mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 74a3cf lea esi, [ebx*4 + 0x28] */ esi = (uint32_t)(ebx*4 + 0x28u);
L_74a3d6:
  /* 74a3d6 mov eax, dword ptr [esi + edi] */ eax = LD32((uint32_t)(esi + edi));
  /* 74a3d9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 74a3db cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a3dd je 0x74a403 */ if (zf) { goto L_74a403; }
  /* 74a3df sbb ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a3e1 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a3e4 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a3e5 je 0x74a403 */ if (zf) { goto L_74a403; }
  /* 74a3e7 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a3e9 jg 0x74a3ef */ if (!(zf|(sf!=of))) { goto L_74a3ef; }
  /* 74a3eb mov edi, eax */ edi = eax;
  /* 74a3ed jmp 0x74a3d6 */ BARRIER; goto L_74a3d6;
L_74a3ef:
  /* 74a3ef dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74a3f0 sub esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a3f3 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a3f5 jge 0x74a3d6 */ if ((sf==of)) { BARRIER; goto L_74a3d6; }
  /* 74a3f7 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 74a3f9 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a3fb cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a3fd setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 74a400 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a401 and eax, ecx */ { uint32_t a = eax, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74a403:
  /* 74a403 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a404 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a405 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a406 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a3c0u); RC_RETCHK(ebp, 0x74a3c0u); RC_RETCHK(esi, 0x74a3c0u); RC_RETCHK(edi, 0x74a3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_74a410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22416);
  /* 74a410 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a411 mov esi, ecx */ esi = ecx;
  /* 74a413 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74a416 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a418 je 0x74a433 */ if (zf) { goto L_74a433; }
  /* 74a41a mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 74a41d cmp eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a41f je 0x74a433 */ if (zf) { goto L_74a433; }
L_74a421:
  /* 74a421 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a422 mov ecx, esi */ ecx = esi;
  /* 74a424 call 0x74a1c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22413)) { c->esp -= 4; ST32(c->esp, 0x74a429u); f_74a1c0(c); RC_CHECKRET(0x74a429u, 0x74a1c0u, 0x74a429u); } else rc_native(c, 0x74a1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 74a429 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74a42c mov eax, dword ptr [eax + 0x28] */ eax = LD32((uint32_t)(eax + 0x28u));
  /* 74a42f cmp eax, dword ptr [esi] */ { uint32_t a = eax, b = LD32((uint32_t)(esi)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a431 jne 0x74a421 */ if (!zf) { BARRIER; goto L_74a421; }
L_74a433:
  /* 74a433 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 74a435 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a437 je 0x74a442 */ if (zf) { goto L_74a442; }
  /* 74a439 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a43a call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x74a43fu); f_74a600(c); RC_CHECKRET(0x74a43fu, 0x74a600u, 0x74a43fu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a43f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_74a442:
  /* 74a442 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 74a445 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a447 je 0x74a452 */ if (zf) { goto L_74a452; }
  /* 74a449 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a44a call 0x74a600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(22423)) { c->esp -= 4; ST32(c->esp, 0x74a44fu); f_74a600(c); RC_CHECKRET(0x74a44fu, 0x74a600u, 0x74a44fu); } else rc_native(c, 0x74a600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a44f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_74a452:
  /* 74a452 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 74a458 mov dword ptr [esi + 4], 0 */ ST32((uint32_t)(esi + 0x4u), 0x0u);
  /* 74a45f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a460 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x74a410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22417);
  /* 74a470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a471 mov esi, ecx */ esi = ecx;
  /* 74a473 cmp dword ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a476 jne 0x74a4fb */ if (!zf) { goto L_74a4fb; }
  /* 74a47c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a47e push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 74a480 push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 74a482 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74a487u); f_74a5c0(c); RC_CHECKRET(0x74a487u, 0x74a5c0u, 0x74a487u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a487 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 74a489 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a48c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 74a48e mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 74a491 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 74a494 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 74a497 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 74a49a mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 74a49d mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 74a4a0 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 74a4a3 call dword ptr [0x86f2e8] */ { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x74a4a9u); SYNC_IN; }
  /* 74a4a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a4ab push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 74a4ad push 0x6c */ { uint32_t v = 0x6cu; esp -= 4; ST32(esp, v); }
  /* 74a4af mov dword ptr [esi + 0xc], eax */ ST32((uint32_t)(esi + 0xcu), eax);
  /* 74a4b2 mov dword ptr [esi + 8], 7 */ ST32((uint32_t)(esi + 0x8u), 0x7u);
  /* 74a4b9 mov dword ptr [esi + 0x10], 0 */ ST32((uint32_t)(esi + 0x10u), 0x0u);
  /* 74a4c0 call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74a4c5u); f_74a5c0(c); RC_CHECKRET(0x74a4c5u, 0x74a5c0u, 0x74a4c5u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a4c5 mov dword ptr [esi + 4], eax */ ST32((uint32_t)(esi + 0x4u), eax);
  /* 74a4c8 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a4cb mov eax, 0x2c */ eax = 0x2cu;
L_74a4d0:
  /* 74a4d0 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74a4d3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74a4d5 mov dword ptr [eax + edx - 4], ecx */ ST32((uint32_t)(eax + edx + 0xfffffffcu), ecx);
  /* 74a4d9 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74a4dc mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74a4de mov dword ptr [eax + edx], ecx */ ST32((uint32_t)(eax + edx), ecx);
  /* 74a4e1 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74a4e4 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74a4e6 mov dword ptr [eax + edx + 4], ecx */ ST32((uint32_t)(eax + edx + 0x4u), ecx);
  /* 74a4ea mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 74a4ed mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 74a4ef mov dword ptr [eax + edx + 8], ecx */ ST32((uint32_t)(eax + edx + 0x8u), ecx);
  /* 74a4f3 add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a4f6 cmp eax, 0x6c */ { uint32_t a = eax, b = 0x6cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a4f9 jl 0x74a4d0 */ if ((sf!=of)) { BARRIER; goto L_74a4d0; }
L_74a4fb:
  /* 74a4fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a4fc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x74a470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22418);
  /* 74a500 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 74a502 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a503 push 0x889ec8 */ { uint32_t v = 0x889ec8u; esp -= 4; ST32(esp, v); }
  /* 74a508 push 0x970e94 */ { uint32_t v = 0x970e94u; esp -= 4; ST32(esp, v); }
  /* 74a50d call dword ptr [0x86f310] */ { uint32_t t = LD32((uint32_t)(0x86f310u)); SYNC_OUT; rc_call(c, t, 0x74a513u); SYNC_IN; }
  /* 74a513 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a516 mov eax, 0x970e94 */ eax = 0x970e94u;
  /* 74a51b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22419);
  /* 74a520 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 74a524 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 74a526 mov dword ptr [0x970d6c], ecx */ ST32((uint32_t)(0x970d6cu), ecx);
  /* 74a52c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 74a52f mov dword ptr [0x970d70], edx */ ST32((uint32_t)(0x970d70u), edx);
  /* 74a535 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 74a538 mov dword ptr [0x970d74], ecx */ ST32((uint32_t)(0x970d74u), ecx);
  /* 74a53e mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 74a541 mov dword ptr [0x970d78], edx */ ST32((uint32_t)(0x970d78u), edx);
  /* 74a547 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 74a54a mov dword ptr [0x970d7c], ecx */ ST32((uint32_t)(0x970d7cu), ecx);
  /* 74a550 mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 74a553 mov dword ptr [0x970d80], edx */ ST32((uint32_t)(0x970d80u), edx);
  /* 74a559 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x74a520u); RC_RETCHK(ebp, 0x74a520u); RC_RETCHK(esi, 0x74a520u); RC_RETCHK(edi, 0x74a520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_74a560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22420);
  /* 74a560 mov ecx, dword ptr [0x970d6c] */ ecx = LD32((uint32_t)(0x970d6cu));
  /* 74a566 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 74a56a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 74a56c mov edx, dword ptr [0x970d70] */ edx = LD32((uint32_t)(0x970d70u));
  /* 74a572 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 74a575 mov ecx, dword ptr [0x970d74] */ ecx = LD32((uint32_t)(0x970d74u));
  /* 74a57b mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 74a57e mov edx, dword ptr [0x970d78] */ edx = LD32((uint32_t)(0x970d78u));
  /* 74a584 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 74a587 mov ecx, dword ptr [0x970d7c] */ ecx = LD32((uint32_t)(0x970d7cu));
  /* 74a58d mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 74a590 mov edx, dword ptr [0x970d80] */ edx = LD32((uint32_t)(0x970d80u));
  /* 74a596 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 74a599 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x74a560u); RC_RETCHK(ebp, 0x74a560u); RC_RETCHK(esi, 0x74a560u); RC_RETCHK(edi, 0x74a560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_74a5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22421);
  /* 74a5a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 74a5a4 mov edx, 0x970d88 */ edx = 0x970d88u;
  /* 74a5a9 sub edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a5ab jmp 0x74a5b0 */ goto L_74a5b0;
L_74a5b0:
  /* 74a5b0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 74a5b2 mov byte ptr [edx + eax], cl */ ST8((uint32_t)(edx + eax), (ecx & 0xffu));
  /* 74a5b5 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a5b6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a5b8 jne 0x74a5b0 */ if (!zf) { BARRIER; goto L_74a5b0; }
  /* 74a5ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x74a5a0u); RC_RETCHK(ebp, 0x74a5a0u); RC_RETCHK(esi, 0x74a5a0u); RC_RETCHK(edi, 0x74a5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void __attribute__((hot)) f_74a5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22422);
  /* 74a5c0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 74a5c4 test dl, 0xf */ { uint32_t a = (edx & 0xffu), b = 0xfu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a5c7 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 74a5cb jne 0x74a5d3 */ if (!zf) { goto L_74a5d3; }
  /* 74a5cd add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a5d0 and eax, 0xfffffff0 */ { uint32_t a = eax, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_74a5d3:
  /* 74a5d3 inc dword ptr [0x970d58] */ { uint32_t A = (uint32_t)(0x970d58u); uint32_t a = LD32(A), r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 74a5d9 mov ecx, dword ptr [0x970d7c] */ ecx = LD32((uint32_t)(0x970d7cu));
  /* 74a5df test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a5e1 je 0x74a5f2 */ if (zf) { goto L_74a5f2; }
  /* 74a5e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a5e4 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 74a5e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a5e9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a5ea push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a5eb call ecx */ { uint32_t t = ecx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74a5edu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74a5ed add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a5f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a5f1 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a5f2:
  /* 74a5f2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a5f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a5f4 call dword ptr [0x86f354] */ { uint32_t t = LD32((uint32_t)(0x86f354u)); SYNC_OUT; rc_call(c, t, 0x74a5fau); SYNC_IN; }
  /* 74a5fa add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a5fd ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_74a600(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22423);
  /* 74a600 mov edx, dword ptr [0x970d58] */ edx = LD32((uint32_t)(0x970d58u));
  /* 74a606 mov eax, dword ptr [0x970d80] */ eax = LD32((uint32_t)(0x970d80u));
  /* 74a60b dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a60c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a60e mov dword ptr [0x970d58], edx */ ST32((uint32_t)(0x970d58u), edx);
  /* 74a614 je 0x74a618 */ if (zf) { goto L_74a618; }
  /* 74a616 jmp eax */ { uint32_t t = eax; SYNC_OUT; rc_jmp(c, t, 0x74a616u); return; }
L_74a618:
  /* 74a618 jmp dword ptr [0x86f328] */ { uint32_t t = LD32((uint32_t)(0x86f328u)); SYNC_OUT; rc_jmp(c, t, 0x74a618u); return; }
}

void __attribute__((hot)) f_74a620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22424);
  /* 74a620 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a623 lea eax, [esp] */ eax = (uint32_t)(esp);
  /* 74a626 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a627 call dword ptr [0x86f1b8] */ { uint32_t t = LD32((uint32_t)(0x86f1b8u)); SYNC_OUT; rc_call(c, t, 0x74a62du); SYNC_IN; }
  /* 74a62d mov eax, dword ptr [esp] */ eax = LD32((uint32_t)(esp));
  /* 74a630 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 74a634 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a637 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22425);
  /* 74a640 mov eax, 0x10500 */ eax = 0x10500u;
  /* 74a645 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74a640u); RC_RETCHK(edx, 0x74a640u); RC_RETCHK(ebx, 0x74a640u); RC_RETCHK(ebp, 0x74a640u); RC_RETCHK(esi, 0x74a640u); RC_RETCHK(edi, 0x74a640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22426);
  /* 74a650 sub esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a653 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a655 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a656 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 74a65a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a65b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 74a65d call dword ptr [0x86f0f4] */ { uint32_t t = LD32((uint32_t)(0x86f0f4u)); SYNC_OUT; rc_call(c, t, 0x74a663u); SYNC_IN; }
  /* 74a663 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 74a667 call dword ptr [0x86f0f0] */ { uint32_t t = LD32((uint32_t)(0x86f0f0u)); SYNC_OUT; rc_call(c, t, 0x74a66du); SYNC_IN; }
  /* 74a66d call dword ptr [0x86f0ec] */ { uint32_t t = LD32((uint32_t)(0x86f0ecu)); SYNC_OUT; rc_call(c, t, 0x74a673u); SYNC_IN; }
  /* 74a673 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a674 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 74a675 push 0x410 */ { uint32_t v = 0x410u; esp -= 4; ST32(esp, v); }
  /* 74a67a call dword ptr [0x86f0e8] */ { uint32_t t = LD32((uint32_t)(0x86f0e8u)); SYNC_OUT; rc_call(c, t, 0x74a680u); SYNC_IN; }
  /* 74a680 push 0x28 */ { uint32_t v = 0x28u; esp -= 4; ST32(esp, v); }
  /* 74a682 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 74a686 mov edi, eax */ edi = eax;
  /* 74a688 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74a689 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a68a call 0x81bd60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26115)) { c->esp -= 4; ST32(c->esp, 0x74a68fu); f_81bd60(c); RC_CHECKRET(0x74a68fu, 0x81bd60u, 0x74a68fu); } else rc_native(c, 0x81bd60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a68f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a691 je 0x74a699 */ if (zf) { goto L_74a699; }
  /* 74a693 sub esi, dword ptr [esp + 0x34] */ { uint32_t a = esi, b = LD32((uint32_t)(esp + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 74a697 mov ebx, esi */ ebx = esi;
L_74a699:
  /* 74a699 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a69a call dword ptr [0x86f1a8] */ { uint32_t t = LD32((uint32_t)(0x86f1a8u)); SYNC_OUT; rc_call(c, t, 0x74a6a0u); SYNC_IN; }
  /* 74a6a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a6a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a6a2 mov eax, ebx */ eax = ebx;
  /* 74a6a4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 74a6a5 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a6a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x74a650u); RC_RETCHK(esi, 0x74a650u); RC_RETCHK(edi, 0x74a650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22427);
  /* 74a6b0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a6b2 mov dword ptr [0x970e88], eax */ ST32((uint32_t)(0x970e88u), eax);
  /* 74a6b7 mov dword ptr [0x970e8c], eax */ ST32((uint32_t)(0x970e8cu), eax);
  /* 74a6bc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74a6b0u); RC_RETCHK(edx, 0x74a6b0u); RC_RETCHK(ebx, 0x74a6b0u); RC_RETCHK(ebp, 0x74a6b0u); RC_RETCHK(esi, 0x74a6b0u); RC_RETCHK(edi, 0x74a6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22428);
  /* 74a6c0 mov eax, dword ptr [0x970d70] */ eax = LD32((uint32_t)(0x970d70u));
  /* 74a6c5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a6c7 je 0x74a6cb */ if (zf) { goto L_74a6cb; }
  /* 74a6c9 jmp eax */ { uint32_t t = eax; SYNC_OUT; rc_jmp(c, t, 0x74a6c9u); return; }
L_74a6cb:
  /* 74a6cb mov ecx, dword ptr [0x970d58] */ ecx = LD32((uint32_t)(0x970d58u));
  /* 74a6d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a6d2 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 74a6d6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 74a6d8 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a6d9 mov dword ptr [0x970d58], ecx */ ST32((uint32_t)(0x970d58u), ecx);
  /* 74a6df mov ecx, dword ptr [0x970d80] */ ecx = LD32((uint32_t)(0x970d80u));
  /* 74a6e5 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a6e7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a6e8 je 0x74a6fb */ if (zf) { goto L_74a6fb; }
  /* 74a6ea call ecx */ { uint32_t t = ecx; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74a6ecu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74a6ec add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a6ef xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a6f1 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 74a6f3 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 74a6f6 mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 74a6f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a6fa ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a6fb:
  /* 74a6fb call dword ptr [0x86f328] */ { uint32_t t = LD32((uint32_t)(0x86f328u)); SYNC_OUT; rc_call(c, t, 0x74a701u); SYNC_IN; }
  /* 74a701 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 74a703 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 74a705 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 74a708 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a70b mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 74a70e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a70f ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_74a710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22429);
  /* 74a710 mov eax, dword ptr [0x970d6c] */ eax = LD32((uint32_t)(0x970d6cu));
  /* 74a715 sub esp, 0x204 */ { uint32_t a = esp, b = 0x204u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a71b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a71d je 0x74a74b */ if (zf) { goto L_74a74b; }
  /* 74a71f mov ecx, dword ptr [esp + 0x214] */ ecx = LD32((uint32_t)(esp + 0x214u));
  /* 74a726 mov edx, dword ptr [esp + 0x210] */ edx = LD32((uint32_t)(esp + 0x210u));
  /* 74a72d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74a72e mov ecx, dword ptr [esp + 0x210] */ ecx = LD32((uint32_t)(esp + 0x210u));
  /* 74a735 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a736 mov edx, dword ptr [esp + 0x210] */ edx = LD32((uint32_t)(esp + 0x210u));
  /* 74a73d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74a73e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a73f call eax */ { uint32_t t = eax; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x74a741u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 74a741 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a744 add esp, 0x204 */ { uint32_t a = esp, b = 0x204u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a74a ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a74b:
  /* 74a74b mov eax, 0x970d88 */ eax = 0x970d88u;
  /* 74a750 lea edx, [eax + 1] */ edx = (uint32_t)(eax + 0x1u);
L_74a753:
  /* 74a753 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 74a755 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a756 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a758 jne 0x74a753 */ if (!zf) { BARRIER; goto L_74a753; }
  /* 74a75a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a75b mov esi, dword ptr [esp + 0x20c] */ esi = LD32((uint32_t)(esp + 0x20cu));
  /* 74a762 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a764 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a765 push 0x970d88 */ { uint32_t v = 0x970d88u; esp -= 4; ST32(esp, v); }
  /* 74a76a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a76b call dword ptr [0x86f304] */ { uint32_t t = LD32((uint32_t)(0x86f304u)); SYNC_OUT; rc_call(c, t, 0x74a771u); SYNC_IN; }
  /* 74a771 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a774 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a776 je 0x74a791 */ if (zf) { goto L_74a791; }
  /* 74a778 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a77a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_74a780:
  /* 74a780 mov cl, byte ptr [eax + 0x970d88] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x970d88u))) & 0xffu) << 0);
  /* 74a786 mov byte ptr [esp + eax + 8], cl */ ST8((uint32_t)(esp + eax + 0x8u), (ecx & 0xffu));
  /* 74a78a inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a78b test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a78d jne 0x74a780 */ if (!zf) { BARRIER; goto L_74a780; }
  /* 74a78f jmp 0x74a796 */ goto L_74a796;
L_74a791:
  /* 74a791 mov byte ptr [esp + 8], 0 */ ST8((uint32_t)(esp + 0x8u), 0x0u);
L_74a796:
  /* 74a796 mov eax, esi */ eax = esi;
  /* 74a798 mov edx, esi */ edx = esi;
  /* 74a79a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_74a7a0:
  /* 74a7a0 mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 74a7a2 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a7a3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a7a5 jne 0x74a7a0 */ if (!zf) { BARRIER; goto L_74a7a0; }
  /* 74a7a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a7a8 lea edi, [esp + 0xc] */ edi = (uint32_t)(esp + 0xcu);
  /* 74a7ac sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a7ae dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a7af nop  */ 
L_74a7b0:
  /* 74a7b0 mov cl, byte ptr [edi + 1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x1u))) & 0xffu) << 0);
  /* 74a7b3 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 74a7b4 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 74a7b6 jne 0x74a7b0 */ if (!zf) { BARRIER; goto L_74a7b0; }
  /* 74a7b8 mov ecx, eax */ ecx = eax;
  /* 74a7ba shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 74a7bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a7bf mov esi, edx */ esi = edx;
  /* 74a7c1 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 74a7c3 push 0x8000080 */ { uint32_t v = 0x8000080u; esp -= 4; ST32(esp, v); }
  /* 74a7c8 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 74a7ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a7cc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 74a7ce mov ecx, eax */ ecx = eax;
  /* 74a7d0 push 0x80000000 */ { uint32_t v = 0x80000000u; esp -= 4; ST32(esp, v); }
  /* 74a7d5 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 74a7d9 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a7dc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a7dd rep movsb byte ptr es:[edi], byte ptr [esi] */ while (ecx) { ST8(edi, LD8(esi)); esi += 1; edi += 1; ecx--; }
  /* 74a7df call dword ptr [0x86f0d0] */ { uint32_t t = LD32((uint32_t)(0x86f0d0u)); SYNC_OUT; rc_call(c, t, 0x74a7e5u); SYNC_IN; }
  /* 74a7e5 mov esi, eax */ esi = eax;
  /* 74a7e7 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 74a7ea jne 0x74a7f7 */ if (!zf) { goto L_74a7f7; }
  /* 74a7ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a7ed xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 74a7ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a7f0 add esp, 0x204 */ { uint32_t a = esp, b = 0x204u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a7f6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_74a7f7:
  /* 74a7f7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a7f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a7fa call dword ptr [0x86f0cc] */ { uint32_t t = LD32((uint32_t)(0x86f0ccu)); SYNC_OUT; rc_call(c, t, 0x74a800u); SYNC_IN; }
  /* 74a800 mov ecx, dword ptr [esp + 0x21c] */ ecx = LD32((uint32_t)(esp + 0x21cu));
  /* 74a807 mov edx, dword ptr [esp + 0x218] */ edx = LD32((uint32_t)(esp + 0x218u));
  /* 74a80e mov edi, dword ptr [esp + 0x214] */ edi = LD32((uint32_t)(esp + 0x214u));
  /* 74a815 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74a816 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a817 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a818 mov dword ptr [edi + 4], eax */ ST32((uint32_t)(edi + 0x4u), eax);
  /* 74a81b call 0x74a5c0 */ SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx)); if (RC_ON(22422)) { c->esp -= 4; ST32(c->esp, 0x74a820u); f_74a5c0(c); RC_CHECKRET(0x74a820u, 0x74a5c0u, 0x74a820u); } else rc_native(c, 0x74a5c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 74a820 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 74a823 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a826 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 74a828 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 74a82c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 74a82d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 74a82e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 74a82f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a830 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 74a832 call dword ptr [0x86f094] */ { uint32_t t = LD32((uint32_t)(0x86f094u)); SYNC_OUT; rc_call(c, t, 0x74a838u); SYNC_IN; }
  /* 74a838 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a839 call dword ptr [0x86f1a8] */ { uint32_t t = LD32((uint32_t)(0x86f1a8u)); SYNC_OUT; rc_call(c, t, 0x74a83fu); SYNC_IN; }
  /* 74a83f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a840 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 74a842 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a843 add esp, 0x204 */ { uint32_t a = esp, b = 0x204u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 74a849 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_74a850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22430);
  /* 74a850 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 74a851 mov eax, ecx */ eax = ecx;
  /* 74a853 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 74a857 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 74a858 mov edx, ecx */ edx = ecx;
  /* 74a85a mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 74a85c mov esi, eax */ esi = eax;
  /* 74a85e mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 74a860 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 74a863 mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 74a866 mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 74a869 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 74a86c mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 74a86f mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 74a872 lea edx, [ecx + 0x10] */ edx = (uint32_t)(ecx + 0x10u);
  /* 74a875 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 74a877 lea esi, [eax + 0x10] */ esi = (uint32_t)(eax + 0x10u);
  /* 74a87a mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 74a87c mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 74a87f mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 74a882 mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 74a885 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 74a888 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 74a88b mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 74a88e lea edx, [ecx + 0x20] */ edx = (uint32_t)(ecx + 0x20u);
  /* 74a891 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 74a893 lea esi, [eax + 0x20] */ esi = (uint32_t)(eax + 0x20u);
  /* 74a896 mov dword ptr [esi], edi */ ST32((uint32_t)(esi), edi);
  /* 74a898 mov edi, dword ptr [edx + 4] */ edi = LD32((uint32_t)(edx + 0x4u));
  /* 74a89b mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
  /* 74a89e mov edi, dword ptr [edx + 8] */ edi = LD32((uint32_t)(edx + 0x8u));
  /* 74a8a1 mov dword ptr [esi + 8], edi */ ST32((uint32_t)(esi + 0x8u), edi);
  /* 74a8a4 mov edx, dword ptr [edx + 0xc] */ edx = LD32((uint32_t)(edx + 0xcu));
  /* 74a8a7 mov dword ptr [esi + 0xc], edx */ ST32((uint32_t)(esi + 0xcu), edx);
  /* 74a8aa add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 74a8ad mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 74a8af lea edx, [eax + 0x30] */ edx = (uint32_t)(eax + 0x30u);
  /* 74a8b2 mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 74a8b4 mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 74a8b7 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 74a8ba mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 74a8bd mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 74a8c0 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 74a8c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 74a8c4 mov dword ptr [edx + 0xc], ecx */ ST32((uint32_t)(edx + 0xcu), ecx);
  /* 74a8c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 74a8c8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x74a850u); RC_RETCHK(ebp, 0x74a850u); RC_RETCHK(esi, 0x74a850u); RC_RETCHK(edi, 0x74a850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_74a8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22431);
  /* 74a8d0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 74a8d2 mov edx, 0x3f800000 */ edx = 0x3f800000u;
  /* 74a8d7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 74a8d9 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 74a8dc mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 74a8df mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 74a8e2 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
  /* 74a8e5 mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 74a8e8 mov dword ptr [ecx + 0x18], eax */ ST32((uint32_t)(ecx + 0x18u), eax);
  /* 74a8eb mov dword ptr [ecx + 0x1c], eax */ ST32((uint32_t)(ecx + 0x1cu), eax);
  /* 74a8ee mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 74a8f1 mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 74a8f4 mov dword ptr [ecx + 0x28], edx */ ST32((uint32_t)(ecx + 0x28u), edx);
  /* 74a8f7 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 74a8fa mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 74a8fd mov dword ptr [ecx + 0x34], eax */ ST32((uint32_t)(ecx + 0x34u), eax);
  /* 74a900 mov dword ptr [ecx + 0x38], eax */ ST32((uint32_t)(ecx + 0x38u), eax);
  /* 74a903 mov dword ptr [ecx + 0x3c], edx */ ST32((uint32_t)(ecx + 0x3cu), edx);
  /* 74a906 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74a8d0u); RC_RETCHK(ebx, 0x74a8d0u); RC_RETCHK(ebp, 0x74a8d0u); RC_RETCHK(esi, 0x74a8d0u); RC_RETCHK(edi, 0x74a8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_74a910(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22432);
  /* 74a910 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 74a914 mov eax, ecx */ eax = ecx;
  /* 74a916 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 74a91c mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 74a920 fld st(0) */ s1 = (s0);
  /* 74a922 fsin  */ s1 = rc_fsin(s1);
  /* 74a924 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 74a926 fcos  */ s1 = rc_fcos(s1);
  /* 74a928 fst dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1);
  /* 74a92c fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s1); ;
  /* 74a92f fld st(0) */ s1 = (s0);
  /* 74a931 fmul dword ptr [ecx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx));
  /* 74a933 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 74a935 fld st(0) */ s1 = (s0);
  /* 74a937 fmul dword ptr [ecx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 74a93a fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 74a93d fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 74a940 fst dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0);
  /* 74a943 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 74a946 fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 74a948 fld st(0) */ s3 = (s2);
  /* 74a94a fmul st(1) */ s3 = s3 * s2;
  /* 74a94c fld st(2) */ s4 = (s1);
  /* 74a94e fmul st(3) */ s4 = s4 * s1;
  /* 74a950 faddp st(1) */ s3 = s3 + s4; ;
  /* 74a952 fld st(3) */ s4 = (s0);
  /* 74a954 fmul st(4) */ s4 = s4 * s0;
  /* 74a956 faddp st(1) */ s3 = s3 + s4; ;
  /* 74a958 fld dword ptr [esp + 8] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 74a95c fmul dword ptr [esp + 8] */ s4 = s4 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 74a960 faddp st(1) */ s3 = s3 + s4; ;
  /* 74a962 fsqrt  */ s3 = rc_fsqrt(s3);
  /* 74a964 fstp st(3) */ s0 = s3; ;
  /* 74a966 fstp st(0) */ s2 = s2; ;
  /* 74a968 fstp st(0) */ s1 = s1; ;
  /* 74a96a fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 74a970 fld st(0) */ s1 = (s0);
  /* 74a972 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 74a974 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s1); ;
  /* 74a976 fld st(0) */ s1 = (s0);
  /* 74a978 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 74a97b fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s1); ;
  /* 74a97e fld st(0) */ s1 = (s0);
  /* 74a980 fmul dword ptr [eax + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 74a983 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s1); ;
  /* 74a986 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 74a98a fmul st(1) */ s1 = s1 * s0;
  /* 74a98c fstp dword ptr [eax + 0xc] */ STF32((uint32_t)(eax + 0xcu), s1); ;
  /* 74a98f fstp st(0) */ s0 = s0; ;
  /* 74a991 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x74a910u); RC_RETCHK(ebx, 0x74a910u); RC_RETCHK(ebp, 0x74a910u); RC_RETCHK(esi, 0x74a910u); RC_RETCHK(edi, 0x74a910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_74a9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22433);
  /* 74a9a0 mov eax, ecx */ eax = ecx;
  /* 74a9a2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74a9a0u); RC_RETCHK(edx, 0x74a9a0u); RC_RETCHK(ebx, 0x74a9a0u); RC_RETCHK(ebp, 0x74a9a0u); RC_RETCHK(esi, 0x74a9a0u); RC_RETCHK(edi, 0x74a9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22434);
  /* 74a9b0 mov eax, ecx */ eax = ecx;
  /* 74a9b2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x74a9b0u); RC_RETCHK(edx, 0x74a9b0u); RC_RETCHK(ebx, 0x74a9b0u); RC_RETCHK(ebp, 0x74a9b0u); RC_RETCHK(esi, 0x74a9b0u); RC_RETCHK(edi, 0x74a9b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22435);
  /* 74a9c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x74a9c0u); RC_RETCHK(ecx, 0x74a9c0u); RC_RETCHK(edx, 0x74a9c0u); RC_RETCHK(ebx, 0x74a9c0u); RC_RETCHK(ebp, 0x74a9c0u); RC_RETCHK(esi, 0x74a9c0u); RC_RETCHK(edi, 0x74a9c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22436);
  /* 74a9d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x74a9d0u); RC_RETCHK(ecx, 0x74a9d0u); RC_RETCHK(edx, 0x74a9d0u); RC_RETCHK(ebx, 0x74a9d0u); RC_RETCHK(ebp, 0x74a9d0u); RC_RETCHK(esi, 0x74a9d0u); RC_RETCHK(edi, 0x74a9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22437);
  /* 74a9e0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x74a9e0u); RC_RETCHK(ecx, 0x74a9e0u); RC_RETCHK(edx, 0x74a9e0u); RC_RETCHK(ebx, 0x74a9e0u); RC_RETCHK(ebp, 0x74a9e0u); RC_RETCHK(esi, 0x74a9e0u); RC_RETCHK(edi, 0x74a9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74a9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22438);
  /* 74a9f0 mov eax, ecx */ eax = ecx;
  /* 74a9f2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x74a9f0u); RC_RETCHK(edx, 0x74a9f0u); RC_RETCHK(ebx, 0x74a9f0u); RC_RETCHK(ebp, 0x74a9f0u); RC_RETCHK(esi, 0x74a9f0u); RC_RETCHK(edi, 0x74a9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_74aa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(22439);
  /* 74aa00 mov eax, ecx */ eax = ecx;
  /* 74aa02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x74aa00u); RC_RETCHK(edx, 0x74aa00u); RC_RETCHK(ebx, 0x74aa00u); RC_RETCHK(ebp, 0x74aa00u); RC_RETCHK(esi, 0x74aa00u); RC_RETCHK(edi, 0x74aa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

