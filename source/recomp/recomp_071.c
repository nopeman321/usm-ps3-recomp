#include "recomp.h"
#include "leaves.h"

void f_66d320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15620);
  /* 66d320 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d322 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66d327 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d32d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d32e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d335 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d338 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66d339 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 66d33d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66d33e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d33f mov esi, dword ptr [ebx + 0x184] */ esi = LD32((uint32_t)(ebx + 0x184u));
  /* 66d345 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 66d349 add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66d34c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d34d mov ecx, esi */ ecx = esi;
  /* 66d34f mov dword ptr [ebx + 0x184], esi */ ST32((uint32_t)(ebx + 0x184u), esi);
  /* 66d355 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 66d35d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d362u); f_601580(c); RC_CHECKRET(0x66d362u, 0x601580u, 0x66d362u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d35du); }
  /* 66d362 mov edi, eax */ edi = eax;
  /* 66d364 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d366 je 0x66d45a */ if (zf) { goto L_66d45a; }
  /* 66d36c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66d36e mov ecx, edi */ ecx = edi;
  /* 66d370 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d373u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d370u); }
  /* 66d373 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d375 je 0x66d45a */ if (zf) { goto L_66d45a; }
  /* 66d37b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66d37d mov ecx, edi */ ecx = edi;
  /* 66d37f call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d382u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d37fu); }
  /* 66d382 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d384 je 0x66d45a */ if (zf) { goto L_66d45a; }
  /* 66d38a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d38c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d38d mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d393 mov eax, esp */ eax = esp;
  /* 66d395 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66d399 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d39b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66d39d mov ecx, edi */ ecx = edi;
  /* 66d39f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 66d3a7 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d3aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d3a7u); }
  /* 66d3aa mov ecx, eax */ ecx = eax;
  /* 66d3ac call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d3b1u); f_6a3390(c); RC_CHECKRET(0x66d3b1u, 0x6a3390u, 0x66d3b1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d3acu); }
  /* 66d3b1 mov ebp, eax */ ebp = eax;
  /* 66d3b3 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d3b5 jne 0x66d3c4 */ if (!zf) { goto L_66d3c4; }
  /* 66d3b7 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66d3ba call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66d3bfu); f_5374b0(c); RC_CHECKRET(0x66d3bfu, 0x5374b0u, 0x66d3bfu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d3bau); }
  /* 66d3bf jmp 0x66d45a */ goto L_66d45a;
L_66d3c4:
  /* 66d3c4 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 66d3c8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d3ca jne 0x66d445 */ if (!zf) { goto L_66d445; }
  /* 66d3cc fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66d3cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d3d1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d3d6u); f_822160(c); RC_CHECKRET(0x66d3d6u, 0x822160u, 0x66d3d6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d3d1u); }
  /* 66d3d6 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66d3d9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d3da call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d3dfu); f_822160(c); RC_CHECKRET(0x66d3dfu, 0x822160u, 0x66d3dfu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d3dau); }
  /* 66d3df mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66d3e2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d3e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d3e4 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 66d3e8 mov ecx, esp */ ecx = esp;
  /* 66d3ea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d3ec push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66d3ed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d3ef call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66d3f4u); f_547a00(c); RC_CHECKRET(0x66d3f4u, 0x547a00u, 0x66d3f4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d3efu); }
  /* 66d3f4 mov ecx, ebp */ ecx = ebp;
  /* 66d3f6 call 0x6cd6c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18756)) { c->esp -= 4; ST32(c->esp, 0x66d3fbu); f_6cd6c0(c); RC_CHECKRET(0x66d3fbu, 0x6cd6c0u, 0x66d3fbu); } else rc_native(c, 0x6cd6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d3f6u); }
  /* 66d3fb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d3fd je 0x66d422 */ if (zf) { goto L_66d422; }
  /* 66d3ff mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66d403 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 66d409 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 66d40b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66d40d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66d411 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d418 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d419 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d41a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66d41b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d41c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d41f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d320u); RC_RETCHK(ebp, 0x66d320u); RC_RETCHK(esi, 0x66d320u); RC_RETCHK(edi, 0x66d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66d422:
  /* 66d422 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66d428 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66d42c fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
L_66d42e:
  /* 66d42e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66d430 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66d434 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d43b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d43c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d43d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66d43e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d43f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d442 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d320u); RC_RETCHK(ebp, 0x66d320u); RC_RETCHK(esi, 0x66d320u); RC_RETCHK(edi, 0x66d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66d445:
  /* 66d445 mov ecx, ebp */ ecx = ebp;
  /* 66d447 call 0x6b9070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18207)) { c->esp -= 4; ST32(c->esp, 0x66d44cu); f_6b9070(c); RC_CHECKRET(0x66d44cu, 0x6b9070u, 0x66d44cu); } else rc_native(c, 0x6b9070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d447u); }
  /* 66d44c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d44e jne 0x66d42e */ if (!zf) { BARRIER; goto L_66d42e; }
  /* 66d450 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66d454 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 66d456 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_66d45a:
  /* 66d45a mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66d460 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66d464 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d466 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66d46c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66d470 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d471 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d472 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66d475 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66d47b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66d47c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d47e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d485 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d486 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d489 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d320u); RC_RETCHK(ebp, 0x66d320u); RC_RETCHK(esi, 0x66d320u); RC_RETCHK(edi, 0x66d320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15621);
  /* 66d490 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d494 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d495 mov esi, ecx */ esi = ecx;
  /* 66d497 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d49b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d49c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d49d mov ecx, esi */ ecx = esi;
  /* 66d49f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d4a4u); f_58ede0(c); RC_CHECKRET(0x66d4a4u, 0x58ede0u, 0x66d4a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d4a4 mov dword ptr [esi], 0x89b3dc */ ST32((uint32_t)(esi), 0x89b3dcu);
  /* 66d4aa mov eax, esi */ eax = esi;
  /* 66d4ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d4ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d490u); RC_RETCHK(ebp, 0x66d490u); RC_RETCHK(esi, 0x66d490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d4b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15622);
  /* 66d4b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d4b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d4b5 mov esi, ecx */ esi = ecx;
  /* 66d4b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d4bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d4bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d4bd mov ecx, esi */ ecx = esi;
  /* 66d4bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d4c4u); f_58ede0(c); RC_CHECKRET(0x66d4c4u, 0x58ede0u, 0x66d4c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d4c4 mov dword ptr [esi], 0x89b3e4 */ ST32((uint32_t)(esi), 0x89b3e4u);
  /* 66d4ca mov eax, esi */ eax = esi;
  /* 66d4cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d4cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d4b0u); RC_RETCHK(ebp, 0x66d4b0u); RC_RETCHK(esi, 0x66d4b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15623);
  /* 66d4d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d4d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d4d8 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66d4dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d4de mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66d4e2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d4e9 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d4ef push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d4f0 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d4f3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d4f4 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d4fa mov edi, ecx */ edi = ecx;
  /* 66d4fc call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d501u); f_601580(c); RC_CHECKRET(0x66d501u, 0x601580u, 0x66d501u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66d501 mov esi, eax */ esi = eax;
  /* 66d503 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d505 je 0x66d566 */ if (zf) { goto L_66d566; }
  /* 66d507 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d509 mov ecx, esi */ ecx = esi;
  /* 66d50b call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d50eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d50e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d510 je 0x66d566 */ if (zf) { goto L_66d566; }
  /* 66d512 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d514 mov ecx, esi */ ecx = esi;
  /* 66d516 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d519u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d519 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d51b je 0x66d566 */ if (zf) { goto L_66d566; }
  /* 66d51d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d51f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d520 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d526 mov eax, esp */ eax = esp;
  /* 66d528 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66d52c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d52e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d530 mov ecx, esi */ ecx = esi;
  /* 66d532 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 66d53a call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d53du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d53d mov ecx, eax */ ecx = eax;
  /* 66d53f call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d544u); f_6a3390(c); RC_CHECKRET(0x66d544u, 0x6a3390u, 0x66d544u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66d544 mov esi, eax */ esi = eax;
  /* 66d546 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d548 je 0x66d566 */ if (zf) { goto L_66d566; }
  /* 66d54a mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66d54d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d54e mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66d552 mov ecx, esp */ ecx = esp;
  /* 66d554 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d556 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d557 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d559 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66d55eu); f_547a00(c); RC_CHECKRET(0x66d55eu, 0x547a00u, 0x66d55eu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66d55e mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 66d561 call 0x6c0a60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18562)) { c->esp -= 4; ST32(c->esp, 0x66d566u); f_6c0a60(c); RC_CHECKRET(0x66d566u, 0x6c0a60u, 0x66d566u); } else rc_native(c, 0x6c0a60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_66d566:
  /* 66d566 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d56a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d56b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d56d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d574 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d575 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d578 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66d4d0u); RC_RETCHK(edi, 0x66d4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15624);
  /* 66d580 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d584 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d585 mov esi, ecx */ esi = ecx;
  /* 66d587 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d58b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d58c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d58d mov ecx, esi */ ecx = esi;
  /* 66d58f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d594u); f_58ede0(c); RC_CHECKRET(0x66d594u, 0x58ede0u, 0x66d594u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d594 mov dword ptr [esi], 0x89b3ec */ ST32((uint32_t)(esi), 0x89b3ecu);
  /* 66d59a mov eax, esi */ eax = esi;
  /* 66d59c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d59d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d580u); RC_RETCHK(ebp, 0x66d580u); RC_RETCHK(esi, 0x66d580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15625);
  /* 66d5a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d5a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d5a5 mov esi, ecx */ esi = ecx;
  /* 66d5a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d5ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d5ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d5ad mov ecx, esi */ ecx = esi;
  /* 66d5af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d5b4u); f_58ede0(c); RC_CHECKRET(0x66d5b4u, 0x58ede0u, 0x66d5b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d5b4 mov dword ptr [esi], 0x89b3f4 */ ST32((uint32_t)(esi), 0x89b3f4u);
  /* 66d5ba mov eax, esi */ eax = esi;
  /* 66d5bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d5bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d5a0u); RC_RETCHK(ebp, 0x66d5a0u); RC_RETCHK(esi, 0x66d5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d5c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15626);
  /* 66d5c0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d5c2 push 0x83d7f0 */ { uint32_t v = 0x83d7f0u; esp -= 4; ST32(esp, v); }
  /* 66d5c7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d5cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d5ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d5d5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d5d6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 66d5da mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d5e0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d5e1 add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d5e4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d5e5 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d5eb mov edi, ecx */ edi = ecx;
  /* 66d5ed call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d5f2u); f_601580(c); RC_CHECKRET(0x66d5f2u, 0x601580u, 0x66d5f2u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66d5f2 mov esi, eax */ esi = eax;
  /* 66d5f4 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d5f6 je 0x66d677 */ if (zf) { goto L_66d677; }
  /* 66d5f8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d5fa mov ecx, esi */ ecx = esi;
  /* 66d5fc call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d5ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d5ff test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d601 je 0x66d677 */ if (zf) { goto L_66d677; }
  /* 66d603 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d605 mov ecx, esi */ ecx = esi;
  /* 66d607 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d60au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d60a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d60c je 0x66d677 */ if (zf) { goto L_66d677; }
  /* 66d60e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d610 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d611 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d617 mov eax, esp */ eax = esp;
  /* 66d619 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 66d61d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d61f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d621 mov ecx, esi */ ecx = esi;
  /* 66d623 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 66d62b call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d62eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d62e mov ecx, eax */ ecx = eax;
  /* 66d630 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d635u); f_6a3390(c); RC_CHECKRET(0x66d635u, 0x6a3390u, 0x66d635u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66d635 mov esi, eax */ esi = eax;
  /* 66d637 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d639 je 0x66d677 */ if (zf) { goto L_66d677; }
  /* 66d63b mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 66d63e sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d641 mov ecx, esp */ ecx = esp;
  /* 66d643 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66d647 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d648 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66d64du); f_421100(c); RC_CHECKRET(0x66d64du, 0x421100u, 0x66d64du); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d64d mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 66d650 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d653 mov ecx, esp */ ecx = esp;
  /* 66d655 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 66d659 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66d65a mov dword ptr [esp + 0x38], 1 */ ST32((uint32_t)(esp + 0x38u), 0x1u);
  /* 66d662 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66d667u); f_421100(c); RC_CHECKRET(0x66d667u, 0x421100u, 0x66d667u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d667 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 66d66a mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 66d672 call 0x6c0940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18561)) { c->esp -= 4; ST32(c->esp, 0x66d677u); f_6c0940(c); RC_CHECKRET(0x66d677u, 0x6c0940u, 0x66d677u); } else rc_native(c, 0x6c0940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66d677:
  /* 66d677 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66d67b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d67c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d67e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d685 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d686 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d689 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66d5c0u); RC_RETCHK(edi, 0x66d5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15627);
  /* 66d690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d695 mov esi, ecx */ esi = ecx;
  /* 66d697 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d69b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d69c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d69d mov ecx, esi */ ecx = esi;
  /* 66d69f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d6a4u); f_58ede0(c); RC_CHECKRET(0x66d6a4u, 0x58ede0u, 0x66d6a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d6a4 mov dword ptr [esi], 0x89b3fc */ ST32((uint32_t)(esi), 0x89b3fcu);
  /* 66d6aa mov eax, esi */ eax = esi;
  /* 66d6ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d6ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d690u); RC_RETCHK(ebp, 0x66d690u); RC_RETCHK(esi, 0x66d690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d6b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15628);
  /* 66d6b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66d6b4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d6ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d6bb add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d6be push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d6bf mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d6c5 mov edi, ecx */ edi = ecx;
  /* 66d6c7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d6ccu); f_601580(c); RC_CHECKRET(0x66d6ccu, 0x601580u, 0x66d6ccu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d6c7u); }
  /* 66d6cc mov esi, eax */ esi = eax;
  /* 66d6ce test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d6d0 je 0x66d711 */ if (zf) { goto L_66d711; }
  /* 66d6d2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d6d4 mov ecx, esi */ ecx = esi;
  /* 66d6d6 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d6d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d6d6u); }
  /* 66d6d9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d6db je 0x66d711 */ if (zf) { goto L_66d711; }
  /* 66d6dd mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d6df mov ecx, esi */ ecx = esi;
  /* 66d6e1 call dword ptr [edx + 0x11c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x11cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d6e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d6e1u); }
  /* 66d6e7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d6e9 je 0x66d711 */ if (zf) { goto L_66d711; }
  /* 66d6eb mov eax, dword ptr [edi + 0x10] */ eax = LD32((uint32_t)(edi + 0x10u));
  /* 66d6ee fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66d6f1 mov ecx, dword ptr [edi + 0xc] */ ecx = LD32((uint32_t)(edi + 0xcu));
  /* 66d6f4 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 66d6f7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d6f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d6f9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66d6fa call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d6ffu); f_822160(c); RC_CHECKRET(0x66d6ffu, 0x822160u, 0x66d6ffu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d6fau); }
  /* 66d6ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d700 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d702 mov ecx, esi */ ecx = esi;
  /* 66d704 call dword ptr [eax + 0x120] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d70au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d704u); }
  /* 66d70a mov ecx, eax */ ecx = eax;
  /* 66d70c call 0x6b9440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18224)) { c->esp -= 4; ST32(c->esp, 0x66d711u); f_6b9440(c); RC_CHECKRET(0x66d711u, 0x6b9440u, 0x66d711u); } else rc_native(c, 0x6b9440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d70cu); }
L_66d711:
  /* 66d711 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d712 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d714 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d715 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d6b0u); RC_RETCHK(esi, 0x66d6b0u); RC_RETCHK(edi, 0x66d6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15629);
  /* 66d720 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d724 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d725 mov esi, ecx */ esi = ecx;
  /* 66d727 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d72b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d72c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d72d mov ecx, esi */ ecx = esi;
  /* 66d72f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d734u); f_58ede0(c); RC_CHECKRET(0x66d734u, 0x58ede0u, 0x66d734u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d734 mov dword ptr [esi], 0x89b404 */ ST32((uint32_t)(esi), 0x89b404u);
  /* 66d73a mov eax, esi */ eax = esi;
  /* 66d73c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d73d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d720u); RC_RETCHK(ebp, 0x66d720u); RC_RETCHK(esi, 0x66d720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15630);
  /* 66d740 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d746 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d748 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66d74d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d74e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66d752 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d759 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66d75f add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d762 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d763 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66d769 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d76eu); f_601580(c); RC_CHECKRET(0x66d76eu, 0x601580u, 0x66d76eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66d76e mov esi, eax */ esi = eax;
  /* 66d770 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d772 je 0x66d7bc */ if (zf) { goto L_66d7bc; }
  /* 66d774 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d776 mov ecx, esi */ ecx = esi;
  /* 66d778 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d77bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d77b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d77d je 0x66d7bc */ if (zf) { goto L_66d7bc; }
  /* 66d77f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d781 mov ecx, esi */ ecx = esi;
  /* 66d783 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d786u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d786 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d788 je 0x66d7bc */ if (zf) { goto L_66d7bc; }
  /* 66d78a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d78c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d78d mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d793 mov eax, esp */ eax = esp;
  /* 66d795 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66d799 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d79b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d79d mov ecx, esi */ ecx = esi;
  /* 66d79f mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 66d7a7 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d7aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d7aa mov ecx, eax */ ecx = eax;
  /* 66d7ac call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d7b1u); f_6a3390(c); RC_CHECKRET(0x66d7b1u, 0x6a3390u, 0x66d7b1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66d7b1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d7b3 je 0x66d7bc */ if (zf) { goto L_66d7bc; }
  /* 66d7b5 mov ecx, eax */ ecx = eax;
  /* 66d7b7 call 0x6cd960 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(18759)) { c->esp -= 4; ST32(c->esp, 0x66d7bcu); f_6cd960(c); RC_CHECKRET(0x66d7bcu, 0x6cd960u, 0x66d7bcu); } else rc_native(c, 0x6cd960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_66d7bc:
  /* 66d7bc mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 66d7c0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d7c2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d7c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d7ca add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d7cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66d740u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d7d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15631);
  /* 66d7d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d7d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d7d5 mov esi, ecx */ esi = ecx;
  /* 66d7d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d7db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d7dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d7dd mov ecx, esi */ ecx = esi;
  /* 66d7df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d7e4u); f_58ede0(c); RC_CHECKRET(0x66d7e4u, 0x58ede0u, 0x66d7e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d7e4 mov dword ptr [esi], 0x89b40c */ ST32((uint32_t)(esi), 0x89b40cu);
  /* 66d7ea mov eax, esi */ eax = esi;
  /* 66d7ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d7ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d7d0u); RC_RETCHK(ebp, 0x66d7d0u); RC_RETCHK(esi, 0x66d7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15632);
  /* 66d7f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d7f2 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66d7f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d7fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d7fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d806 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d807 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d808 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 66d80c mov ecx, dword ptr [edi + 0x184] */ ecx = LD32((uint32_t)(edi + 0x184u));
  /* 66d812 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d815 mov dword ptr [edi + 0x184], ecx */ ST32((uint32_t)(edi + 0x184u), ecx);
  /* 66d81b mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 66d823 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d828u); f_601580(c); RC_CHECKRET(0x66d828u, 0x601580u, 0x66d828u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66d828 mov esi, eax */ esi = eax;
  /* 66d82a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d82c je 0x66d894 */ if (zf) { goto L_66d894; }
  /* 66d82e mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d830 mov ecx, esi */ ecx = esi;
  /* 66d832 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d835u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d835 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d837 je 0x66d894 */ if (zf) { goto L_66d894; }
  /* 66d839 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d83b mov ecx, esi */ ecx = esi;
  /* 66d83d call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d840 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d842 je 0x66d894 */ if (zf) { goto L_66d894; }
  /* 66d844 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d846 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d847 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d84d mov eax, esp */ eax = esp;
  /* 66d84f mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66d857 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66d85b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d85d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d85f mov ecx, esi */ ecx = esi;
  /* 66d861 mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 66d869 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d86cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66d86c mov ecx, eax */ ecx = eax;
  /* 66d86e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d873u); f_6a3390(c); RC_CHECKRET(0x66d873u, 0x6a3390u, 0x66d873u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66d873 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d875 je 0x66d88c */ if (zf) { goto L_66d88c; }
  /* 66d877 mov ecx, eax */ ecx = eax;
  /* 66d879 call 0x6b9070 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18207)) { c->esp -= 4; ST32(c->esp, 0x66d87eu); f_6b9070(c); RC_CHECKRET(0x66d87eu, 0x6b9070u, 0x66d87eu); } else rc_native(c, 0x6b9070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66d87e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d880 je 0x66d894 */ if (zf) { goto L_66d894; }
  /* 66d882 mov dword ptr [esp + 0x1c], 0x3f800000 */ ST32((uint32_t)(esp + 0x1cu), 0x3f800000u);
  /* 66d88a jmp 0x66d894 */ goto L_66d894;
L_66d88c:
  /* 66d88c lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66d88f call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66d894u); f_5374b0(c); RC_CHECKRET(0x66d894u, 0x5374b0u, 0x66d894u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66d894:
  /* 66d894 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66d89a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 66d89e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d8a0 mov eax, dword ptr [edi + 0x184] */ eax = LD32((uint32_t)(edi + 0x184u));
  /* 66d8a6 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66d8aa add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66d8ad mov dword ptr [edi + 0x184], eax */ ST32((uint32_t)(edi + 0x184u), eax);
  /* 66d8b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d8b4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d8b6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d8bd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d8be add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d8c1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66d7f0u); RC_RETCHK(edi, 0x66d7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66d8d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15633);
  /* 66d8d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66d8d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d8d5 mov esi, ecx */ esi = ecx;
  /* 66d8d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66d8db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d8dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d8dd mov ecx, esi */ ecx = esi;
  /* 66d8df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66d8e4u); f_58ede0(c); RC_CHECKRET(0x66d8e4u, 0x58ede0u, 0x66d8e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66d8e4 mov dword ptr [esi], 0x89b414 */ ST32((uint32_t)(esi), 0x89b414u);
  /* 66d8ea mov eax, esi */ eax = esi;
  /* 66d8ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d8ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d8d0u); RC_RETCHK(ebp, 0x66d8d0u); RC_RETCHK(esi, 0x66d8d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66d8f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15634);
  /* 66d8f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66d8f2 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66d8f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66d8fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d8fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66d905 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d906 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66d907 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66d908 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 66d90c mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66d912 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66d913 add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66d916 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66d917 mov dword ptr [ebp + 0x184], ecx */ ST32((uint32_t)(ebp + 0x184u), ecx);
  /* 66d91d mov edi, ecx */ edi = ecx;
  /* 66d91f mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66d927 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66d92cu); f_601580(c); RC_CHECKRET(0x66d92cu, 0x601580u, 0x66d92cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d927u); }
  /* 66d92c mov esi, eax */ esi = eax;
  /* 66d92e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d930 je 0x66d9c8 */ if (zf) { goto L_66d9c8; }
  /* 66d936 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66d938 mov ecx, esi */ ecx = esi;
  /* 66d93a call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d93du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d93au); }
  /* 66d93d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d93f je 0x66d9c8 */ if (zf) { goto L_66d9c8; }
  /* 66d945 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d947 mov ecx, esi */ ecx = esi;
  /* 66d949 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d94cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d949u); }
  /* 66d94c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d94e je 0x66d9c8 */ if (zf) { goto L_66d9c8; }
  /* 66d950 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d952 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d953 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66d959 mov eax, esp */ eax = esp;
  /* 66d95b mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66d95f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66d961 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66d963 mov ecx, esi */ ecx = esi;
  /* 66d965 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 66d96d call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66d970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66d96du); }
  /* 66d970 mov ecx, eax */ ecx = eax;
  /* 66d972 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66d977u); f_6a3390(c); RC_CHECKRET(0x66d977u, 0x6a3390u, 0x66d977u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d972u); }
  /* 66d977 mov ebx, eax */ ebx = eax;
  /* 66d979 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66d97b je 0x66d9c0 */ if (zf) { goto L_66d9c0; }
  /* 66d97d fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 66d980 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66d982 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d987u); f_822160(c); RC_CHECKRET(0x66d987u, 0x822160u, 0x66d987u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d982u); }
  /* 66d987 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 66d98a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d98b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66d990u); f_822160(c); RC_CHECKRET(0x66d990u, 0x822160u, 0x66d990u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66d98bu); }
  /* 66d990 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d991 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66d994 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66d995 mov ecx, esp */ ecx = esp;
  /* 66d997 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66d99b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66d99c call 0x401960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(47)) { c->esp -= 4; ST32(c->esp, 0x66d9a1u); f_401960(c); RC_CHECKRET(0x66d9a1u, 0x401960u, 0x66d9a1u); } else rc_native(c, 0x401960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d99cu); }
  /* 66d9a1 mov ecx, ebx */ ecx = ebx;
  /* 66d9a3 call 0x6cd7a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18757)) { c->esp -= 4; ST32(c->esp, 0x66d9a8u); f_6cd7a0(c); RC_CHECKRET(0x66d9a8u, 0x6cd7a0u, 0x66d9a8u); } else rc_native(c, 0x6cd7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66d9a3u); }
  /* 66d9a8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66d9aa je 0x66d9b6 */ if (zf) { goto L_66d9b6; }
  /* 66d9ac mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 66d9b4 jmp 0x66d9c8 */ goto L_66d9c8;
L_66d9b6:
  /* 66d9b6 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66d9be jmp 0x66d9c8 */ goto L_66d9c8;
L_66d9c0:
  /* 66d9c0 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66d9c3 call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66d9c8u); f_5374b0(c); RC_CHECKRET(0x66d9c8u, 0x5374b0u, 0x66d9c8u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66d9c3u); }
L_66d9c8:
  /* 66d9c8 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66d9ce mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 66d9d2 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66d9d4 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 66d9da mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 66d9de pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66d9df add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66d9e2 mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 66d9e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66d9e9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66d9ea mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66d9ec mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66d9f3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66d9f4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66d9f7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66d8f0u); RC_RETCHK(ebp, 0x66d8f0u); RC_RETCHK(esi, 0x66d8f0u); RC_RETCHK(edi, 0x66d8f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66da00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15635);
  /* 66da00 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66da04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66da05 mov esi, ecx */ esi = ecx;
  /* 66da07 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66da0b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66da0c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66da0d mov ecx, esi */ ecx = esi;
  /* 66da0f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66da14u); f_58ede0(c); RC_CHECKRET(0x66da14u, 0x58ede0u, 0x66da14u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66da14 mov dword ptr [esi], 0x89b41c */ ST32((uint32_t)(esi), 0x89b41cu);
  /* 66da1a mov eax, esi */ eax = esi;
  /* 66da1c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66da1d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66da00u); RC_RETCHK(ebp, 0x66da00u); RC_RETCHK(esi, 0x66da00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66da20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15636);
  /* 66da20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66da22 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66da27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66da2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66da2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66da35 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66da38 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66da39 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 66da3d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66da3e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66da3f mov esi, dword ptr [ebx + 0x184] */ esi = LD32((uint32_t)(ebx + 0x184u));
  /* 66da45 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 66da49 add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66da4c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66da4d mov ecx, esi */ ecx = esi;
  /* 66da4f mov dword ptr [ebx + 0x184], esi */ ST32((uint32_t)(ebx + 0x184u), esi);
  /* 66da55 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 66da5d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66da62u); f_601580(c); RC_CHECKRET(0x66da62u, 0x601580u, 0x66da62u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66da5du); }
  /* 66da62 mov edi, eax */ edi = eax;
  /* 66da64 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66da66 je 0x66db5a */ if (zf) { goto L_66db5a; }
  /* 66da6c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66da6e mov ecx, edi */ ecx = edi;
  /* 66da70 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66da73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66da70u); }
  /* 66da73 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66da75 je 0x66db5a */ if (zf) { goto L_66db5a; }
  /* 66da7b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66da7d mov ecx, edi */ ecx = edi;
  /* 66da7f call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66da82u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66da7fu); }
  /* 66da82 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66da84 je 0x66db5a */ if (zf) { goto L_66db5a; }
  /* 66da8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66da8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66da8d mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66da93 mov eax, esp */ eax = esp;
  /* 66da95 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66da99 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66da9b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66da9d mov ecx, edi */ ecx = edi;
  /* 66da9f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 66daa7 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66daaau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66daa7u); }
  /* 66daaa mov ecx, eax */ ecx = eax;
  /* 66daac call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66dab1u); f_6a3390(c); RC_CHECKRET(0x66dab1u, 0x6a3390u, 0x66dab1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66daacu); }
  /* 66dab1 mov ebp, eax */ ebp = eax;
  /* 66dab3 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dab5 jne 0x66dac4 */ if (!zf) { goto L_66dac4; }
  /* 66dab7 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66daba call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66dabfu); f_5374b0(c); RC_CHECKRET(0x66dabfu, 0x5374b0u, 0x66dabfu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dabau); }
  /* 66dabf jmp 0x66db5a */ goto L_66db5a;
L_66dac4:
  /* 66dac4 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 66dac8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66daca jne 0x66db45 */ if (!zf) { goto L_66db45; }
  /* 66dacc fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66dacf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66dad1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dad6u); f_822160(c); RC_CHECKRET(0x66dad6u, 0x822160u, 0x66dad6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dad1u); }
  /* 66dad6 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66dad9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dada call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dadfu); f_822160(c); RC_CHECKRET(0x66dadfu, 0x822160u, 0x66dadfu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dadau); }
  /* 66dadf mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66dae2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dae3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dae4 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 66dae8 mov ecx, esp */ ecx = esp;
  /* 66daea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66daec push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66daed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66daef call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66daf4u); f_547a00(c); RC_CHECKRET(0x66daf4u, 0x547a00u, 0x66daf4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66daefu); }
  /* 66daf4 mov ecx, ebp */ ecx = ebp;
  /* 66daf6 call 0x6cd7a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18757)) { c->esp -= 4; ST32(c->esp, 0x66dafbu); f_6cd7a0(c); RC_CHECKRET(0x66dafbu, 0x6cd7a0u, 0x66dafbu); } else rc_native(c, 0x6cd7a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66daf6u); }
  /* 66dafb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66dafd je 0x66db22 */ if (zf) { goto L_66db22; }
  /* 66daff mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66db03 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 66db09 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 66db0b xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66db0d mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66db11 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66db18 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66db19 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66db1a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66db1b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66db1c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66db1f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66da20u); RC_RETCHK(ebp, 0x66da20u); RC_RETCHK(esi, 0x66da20u); RC_RETCHK(edi, 0x66da20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66db22:
  /* 66db22 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66db28 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66db2c fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
L_66db2e:
  /* 66db2e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66db30 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66db34 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66db3b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66db3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66db3d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66db3e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66db3f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66db42 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66da20u); RC_RETCHK(ebp, 0x66da20u); RC_RETCHK(esi, 0x66da20u); RC_RETCHK(edi, 0x66da20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66db45:
  /* 66db45 mov ecx, ebp */ ecx = ebp;
  /* 66db47 call 0x6b9070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18207)) { c->esp -= 4; ST32(c->esp, 0x66db4cu); f_6b9070(c); RC_CHECKRET(0x66db4cu, 0x6b9070u, 0x66db4cu); } else rc_native(c, 0x6b9070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66db47u); }
  /* 66db4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66db4e jne 0x66db2e */ if (!zf) { BARRIER; goto L_66db2e; }
  /* 66db50 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66db54 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 66db56 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_66db5a:
  /* 66db5a mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66db60 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66db64 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66db66 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66db6c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66db70 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66db71 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66db72 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66db75 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66db7b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66db7c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66db7e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66db85 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66db86 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66db89 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66da20u); RC_RETCHK(ebp, 0x66da20u); RC_RETCHK(esi, 0x66da20u); RC_RETCHK(edi, 0x66da20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66db90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15637);
  /* 66db90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66db94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66db95 mov esi, ecx */ esi = ecx;
  /* 66db97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66db9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66db9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66db9d mov ecx, esi */ ecx = esi;
  /* 66db9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66dba4u); f_58ede0(c); RC_CHECKRET(0x66dba4u, 0x58ede0u, 0x66dba4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66dba4 mov dword ptr [esi], 0x89b424 */ ST32((uint32_t)(esi), 0x89b424u);
  /* 66dbaa mov eax, esi */ eax = esi;
  /* 66dbac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66dbad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66db90u); RC_RETCHK(ebp, 0x66db90u); RC_RETCHK(esi, 0x66db90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66dbb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15638);
  /* 66dbb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66dbb2 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66dbb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66dbbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dbbe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66dbc5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dbc6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66dbc7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66dbc8 mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 66dbcc mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66dbd2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66dbd3 add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66dbd6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66dbd7 mov dword ptr [ebp + 0x184], ecx */ ST32((uint32_t)(ebp + 0x184u), ecx);
  /* 66dbdd mov edi, ecx */ edi = ecx;
  /* 66dbdf mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66dbe7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66dbecu); f_601580(c); RC_CHECKRET(0x66dbecu, 0x601580u, 0x66dbecu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66dbe7u); }
  /* 66dbec mov esi, eax */ esi = eax;
  /* 66dbee test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dbf0 je 0x66dc88 */ if (zf) { goto L_66dc88; }
  /* 66dbf6 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66dbf8 mov ecx, esi */ ecx = esi;
  /* 66dbfa call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dbfdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dbfau); }
  /* 66dbfd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66dbff je 0x66dc88 */ if (zf) { goto L_66dc88; }
  /* 66dc05 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66dc07 mov ecx, esi */ ecx = esi;
  /* 66dc09 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dc0cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dc09u); }
  /* 66dc0c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dc0e je 0x66dc88 */ if (zf) { goto L_66dc88; }
  /* 66dc10 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66dc12 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dc13 mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66dc19 mov eax, esp */ eax = esp;
  /* 66dc1b mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66dc1f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66dc21 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66dc23 mov ecx, esi */ ecx = esi;
  /* 66dc25 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 66dc2d call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dc30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dc2du); }
  /* 66dc30 mov ecx, eax */ ecx = eax;
  /* 66dc32 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66dc37u); f_6a3390(c); RC_CHECKRET(0x66dc37u, 0x6a3390u, 0x66dc37u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dc32u); }
  /* 66dc37 mov ebx, eax */ ebx = eax;
  /* 66dc39 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dc3b je 0x66dc80 */ if (zf) { goto L_66dc80; }
  /* 66dc3d fld dword ptr [edi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xcu)));
  /* 66dc40 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66dc42 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dc47u); f_822160(c); RC_CHECKRET(0x66dc47u, 0x822160u, 0x66dc47u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dc42u); }
  /* 66dc47 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 66dc4a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dc4b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dc50u); f_822160(c); RC_CHECKRET(0x66dc50u, 0x822160u, 0x66dc50u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dc4bu); }
  /* 66dc50 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dc51 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66dc54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dc55 mov ecx, esp */ ecx = esp;
  /* 66dc57 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66dc5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dc5c call 0x401960 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(47)) { c->esp -= 4; ST32(c->esp, 0x66dc61u); f_401960(c); RC_CHECKRET(0x66dc61u, 0x401960u, 0x66dc61u); } else rc_native(c, 0x401960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dc5cu); }
  /* 66dc61 mov ecx, ebx */ ecx = ebx;
  /* 66dc63 call 0x6cd880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18758)) { c->esp -= 4; ST32(c->esp, 0x66dc68u); f_6cd880(c); RC_CHECKRET(0x66dc68u, 0x6cd880u, 0x66dc68u); } else rc_native(c, 0x6cd880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66dc63u); }
  /* 66dc68 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66dc6a je 0x66dc76 */ if (zf) { goto L_66dc76; }
  /* 66dc6c mov dword ptr [esp + 0x24], 0x3f800000 */ ST32((uint32_t)(esp + 0x24u), 0x3f800000u);
  /* 66dc74 jmp 0x66dc88 */ goto L_66dc88;
L_66dc76:
  /* 66dc76 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66dc7e jmp 0x66dc88 */ goto L_66dc88;
L_66dc80:
  /* 66dc80 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 66dc83 call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66dc88u); f_5374b0(c); RC_CHECKRET(0x66dc88u, 0x5374b0u, 0x66dc88u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dc83u); }
L_66dc88:
  /* 66dc88 mov ecx, dword ptr [ebp + 0x184] */ ecx = LD32((uint32_t)(ebp + 0x184u));
  /* 66dc8e mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 66dc92 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66dc94 mov eax, dword ptr [ebp + 0x184] */ eax = LD32((uint32_t)(ebp + 0x184u));
  /* 66dc9a mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 66dc9e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66dc9f add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66dca2 mov dword ptr [ebp + 0x184], eax */ ST32((uint32_t)(ebp + 0x184u), eax);
  /* 66dca8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66dca9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66dcaa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66dcac mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66dcb3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66dcb4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66dcb7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dbb0u); RC_RETCHK(ebp, 0x66dbb0u); RC_RETCHK(esi, 0x66dbb0u); RC_RETCHK(edi, 0x66dbb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66dcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15639);
  /* 66dcc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66dcc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66dcc5 mov esi, ecx */ esi = ecx;
  /* 66dcc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66dccb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dccc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dccd mov ecx, esi */ ecx = esi;
  /* 66dccf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66dcd4u); f_58ede0(c); RC_CHECKRET(0x66dcd4u, 0x58ede0u, 0x66dcd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66dcd4 mov dword ptr [esi], 0x89b42c */ ST32((uint32_t)(esi), 0x89b42cu);
  /* 66dcda mov eax, esi */ eax = esi;
  /* 66dcdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66dcdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dcc0u); RC_RETCHK(ebp, 0x66dcc0u); RC_RETCHK(esi, 0x66dcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66dce0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15640);
  /* 66dce0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66dce2 push 0x83d808 */ { uint32_t v = 0x83d808u; esp -= 4; ST32(esp, v); }
  /* 66dce7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66dced push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dcee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66dcf5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66dcf8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66dcf9 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 66dcfd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66dcfe push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66dcff mov esi, dword ptr [ebx + 0x184] */ esi = LD32((uint32_t)(ebx + 0x184u));
  /* 66dd05 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 66dd09 add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66dd0c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66dd0d mov ecx, esi */ ecx = esi;
  /* 66dd0f mov dword ptr [ebx + 0x184], esi */ ST32((uint32_t)(ebx + 0x184u), esi);
  /* 66dd15 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 66dd1d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66dd22u); f_601580(c); RC_CHECKRET(0x66dd22u, 0x601580u, 0x66dd22u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66dd1du); }
  /* 66dd22 mov edi, eax */ edi = eax;
  /* 66dd24 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dd26 je 0x66de1a */ if (zf) { goto L_66de1a; }
  /* 66dd2c mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66dd2e mov ecx, edi */ ecx = edi;
  /* 66dd30 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dd33u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dd30u); }
  /* 66dd33 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66dd35 je 0x66de1a */ if (zf) { goto L_66de1a; }
  /* 66dd3b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66dd3d mov ecx, edi */ ecx = edi;
  /* 66dd3f call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dd42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dd3fu); }
  /* 66dd42 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dd44 je 0x66de1a */ if (zf) { goto L_66de1a; }
  /* 66dd4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66dd4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dd4d mov ecx, dword ptr [0x96cd1c] */ ecx = LD32((uint32_t)(0x96cd1cu));
  /* 66dd53 mov eax, esp */ eax = esp;
  /* 66dd55 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66dd59 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66dd5b mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66dd5d mov ecx, edi */ ecx = edi;
  /* 66dd5f mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 66dd67 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66dd6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66dd67u); }
  /* 66dd6a mov ecx, eax */ ecx = eax;
  /* 66dd6c call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x66dd71u); f_6a3390(c); RC_CHECKRET(0x66dd71u, 0x6a3390u, 0x66dd71u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dd6cu); }
  /* 66dd71 mov ebp, eax */ ebp = eax;
  /* 66dd73 test ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dd75 jne 0x66dd84 */ if (!zf) { goto L_66dd84; }
  /* 66dd77 lea ecx, [edi + 0x10] */ ecx = (uint32_t)(edi + 0x10u);
  /* 66dd7a call 0x5374b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66dd7fu); f_5374b0(c); RC_CHECKRET(0x66dd7fu, 0x5374b0u, 0x66dd7fu); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66dd7au); }
  /* 66dd7f jmp 0x66de1a */ goto L_66de1a;
L_66dd84:
  /* 66dd84 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 66dd88 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dd8a jne 0x66de05 */ if (!zf) { goto L_66de05; }
  /* 66dd8c fld dword ptr [esi + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xcu)));
  /* 66dd8f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66dd91 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dd96u); f_822160(c); RC_CHECKRET(0x66dd96u, 0x822160u, 0x66dd96u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dd91u); }
  /* 66dd96 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66dd99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dd9a call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66dd9fu); f_822160(c); RC_CHECKRET(0x66dd9fu, 0x822160u, 0x66dd9fu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66dd9au); }
  /* 66dd9f mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66dda2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dda3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66dda4 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 66dda8 mov ecx, esp */ ecx = esp;
  /* 66ddaa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ddac push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66ddad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ddaf call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ddb4u); f_547a00(c); RC_CHECKRET(0x66ddb4u, 0x547a00u, 0x66ddb4u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66ddafu); }
  /* 66ddb4 mov ecx, ebp */ ecx = ebp;
  /* 66ddb6 call 0x6cd880 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(18758)) { c->esp -= 4; ST32(c->esp, 0x66ddbbu); f_6cd880(c); RC_CHECKRET(0x66ddbbu, 0x6cd880u, 0x66ddbbu); } else rc_native(c, 0x6cd880u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66ddb6u); }
  /* 66ddbb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ddbd je 0x66dde2 */ if (zf) { goto L_66dde2; }
  /* 66ddbf mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66ddc3 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 66ddc9 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 66ddcb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66ddcd mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66ddd1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66ddd8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ddd9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ddda pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66dddb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66dddc add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66dddf ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dce0u); RC_RETCHK(ebp, 0x66dce0u); RC_RETCHK(esi, 0x66dce0u); RC_RETCHK(edi, 0x66dce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66dde2:
  /* 66dde2 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66dde8 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66ddec fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
L_66ddee:
  /* 66ddee xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66ddf0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66ddf4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66ddfb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ddfc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ddfd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66ddfe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66ddff add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66de02 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dce0u); RC_RETCHK(ebp, 0x66dce0u); RC_RETCHK(esi, 0x66dce0u); RC_RETCHK(edi, 0x66dce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66de05:
  /* 66de05 mov ecx, ebp */ ecx = ebp;
  /* 66de07 call 0x6b9070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18207)) { c->esp -= 4; ST32(c->esp, 0x66de0cu); f_6b9070(c); RC_CHECKRET(0x66de0cu, 0x6b9070u, 0x66de0cu); } else rc_native(c, 0x6b9070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66de07u); }
  /* 66de0c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66de0e jne 0x66ddee */ if (!zf) { BARRIER; goto L_66ddee; }
  /* 66de10 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66de14 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 66de16 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_66de1a:
  /* 66de1a mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66de20 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 66de24 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66de26 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66de2c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66de30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66de31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66de32 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66de35 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66de3b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66de3c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66de3e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66de45 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66de46 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66de49 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dce0u); RC_RETCHK(ebp, 0x66dce0u); RC_RETCHK(esi, 0x66dce0u); RC_RETCHK(edi, 0x66dce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66de50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15641);
  /* 66de50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66de54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66de55 mov esi, ecx */ esi = ecx;
  /* 66de57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66de5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66de5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66de5d mov ecx, esi */ ecx = esi;
  /* 66de5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66de64u); f_58ede0(c); RC_CHECKRET(0x66de64u, 0x58ede0u, 0x66de64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66de64 mov dword ptr [esi], 0x89b434 */ ST32((uint32_t)(esi), 0x89b434u);
  /* 66de6a mov eax, esi */ eax = esi;
  /* 66de6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66de6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66de50u); RC_RETCHK(ebp, 0x66de50u); RC_RETCHK(esi, 0x66de50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66de70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15642);
  /* 66de70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66de74 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66de7a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66de7b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66de7e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66de7f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66de85 mov edi, ecx */ edi = ecx;
  /* 66de87 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66de8cu); f_601580(c); RC_CHECKRET(0x66de8cu, 0x601580u, 0x66de8cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66de87u); }
  /* 66de8c mov esi, eax */ esi = eax;
  /* 66de8e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66de90 je 0x66ded4 */ if (zf) { goto L_66ded4; }
  /* 66de92 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66de94 mov ecx, esi */ ecx = esi;
  /* 66de96 call dword ptr [eax + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66de99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66de96u); }
  /* 66de99 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66de9b je 0x66ded4 */ if (zf) { goto L_66ded4; }
  /* 66de9d fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66dea3 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66dea6 fucompp  */ FCMP(s1, s0); ; ;
  /* 66dea8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66deaa test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66dead jnp 0x66dec5 */ if (!pf) { goto L_66dec5; }
  /* 66deaf mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66deb1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66deb3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66deb5 mov ecx, esi */ ecx = esi;
  /* 66deb7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66deb8 call dword ptr [edx + 0x1f0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66debeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66deb8u); }
  /* 66debe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66debf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66dec1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66dec2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66de70u); RC_RETCHK(ebp, 0x66de70u); RC_RETCHK(esi, 0x66de70u); RC_RETCHK(edi, 0x66de70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_66dec5:
  /* 66dec5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66dec7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66dec9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66decb mov ecx, esi */ ecx = esi;
  /* 66decd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dece call dword ptr [edx + 0x1f0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1f0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ded4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66deceu); }
L_66ded4:
  /* 66ded4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ded5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ded7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ded8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66de70u); RC_RETCHK(ebp, 0x66de70u); RC_RETCHK(esi, 0x66de70u); RC_RETCHK(edi, 0x66de70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66dee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15643);
  /* 66dee0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66dee4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66dee5 mov esi, ecx */ esi = ecx;
  /* 66dee7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66deeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66deec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66deed mov ecx, esi */ ecx = esi;
  /* 66deef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66def4u); f_58ede0(c); RC_CHECKRET(0x66def4u, 0x58ede0u, 0x66def4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66def4 mov dword ptr [esi], 0x89b43c */ ST32((uint32_t)(esi), 0x89b43cu);
  /* 66defa mov eax, esi */ eax = esi;
  /* 66defc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66defd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66dee0u); RC_RETCHK(ebp, 0x66dee0u); RC_RETCHK(esi, 0x66dee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66df00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15644);
  /* 66df00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66df01 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66df05 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66df0b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66df0e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66df0f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66df15 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66df1au); f_601580(c); RC_CHECKRET(0x66df1au, 0x601580u, 0x66df1au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66df15u); }
  /* 66df1a mov edi, eax */ edi = eax;
  /* 66df1c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66df1e jne 0x66df30 */ if (!zf) { goto L_66df30; }
  /* 66df20 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66df24 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66df2a mov ecx, edi */ ecx = edi;
  /* 66df2c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66df2e jmp 0x66df68 */ goto L_66df68;
L_66df30:
  /* 66df30 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66df32 mov ecx, edi */ ecx = edi;
  /* 66df34 call dword ptr [edx + 0x64] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66df37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66df34u); }
  /* 66df37 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66df39 je 0x66df54 */ if (zf) { goto L_66df54; }
  /* 66df3b mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66df3e shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66df41 and al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66df43 movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 66df46 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 66df4a fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 66df4e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 66df52 jmp 0x66df5c */ goto L_66df5c;
L_66df54:
  /* 66df54 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66df5c:
  /* 66df5c mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66df62 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66df66 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_66df68:
  /* 66df68 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66df6f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66df70 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66df72 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66df73 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66df00u); RC_RETCHK(ebp, 0x66df00u); RC_RETCHK(esi, 0x66df00u); RC_RETCHK(edi, 0x66df00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66df80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15645);
  /* 66df80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66df84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66df85 mov esi, ecx */ esi = ecx;
  /* 66df87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66df8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66df8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66df8d mov ecx, esi */ ecx = esi;
  /* 66df8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66df94u); f_58ede0(c); RC_CHECKRET(0x66df94u, 0x58ede0u, 0x66df94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66df94 mov dword ptr [esi], 0x89b444 */ ST32((uint32_t)(esi), 0x89b444u);
  /* 66df9a mov eax, esi */ eax = esi;
  /* 66df9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66df9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66df80u); RC_RETCHK(ebp, 0x66df80u); RC_RETCHK(esi, 0x66df80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66dfa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15646);
  /* 66dfa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66dfa1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66dfa5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66dfab add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66dfae mov ecx, edx */ ecx = edx;
  /* 66dfb0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66dfb6 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66dfbbu); f_601580(c); RC_CHECKRET(0x66dfbbu, 0x601580u, 0x66dfbbu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66dfbb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66dfbd jne 0x66dfd9 */ if (!zf) { goto L_66dfd9; }
  /* 66dfbf mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66dfc5 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 66dfca call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66dfcfu); f_5996c0(c); RC_CHECKRET(0x66dfcfu, 0x5996c0u, 0x66dfcfu); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66dfcf mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66dfd5 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66dfd7 jmp 0x66dff9 */ goto L_66dff9;
L_66dfd9:
  /* 66dfd9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66dfda mov edi, dword ptr [esi + 0x188] */ edi = LD32((uint32_t)(esi + 0x188u));
  /* 66dfe0 lea ecx, [eax + 0x10] */ ecx = (uint32_t)(eax + 0x10u);
  /* 66dfe3 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x66dfe8u); f_5374b0(c); RC_CHECKRET(0x66dfe8u, 0x5374b0u, 0x66dfe8u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66dfe8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66dfe9 mov ecx, edi */ ecx = edi;
  /* 66dfeb call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66dff0u); f_5996c0(c); RC_CHECKRET(0x66dff0u, 0x5996c0u, 0x66dff0u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66dff0 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66dff6 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66dff8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_66dff9:
  /* 66dff9 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e000 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e002 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e003 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66dfa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15647);
  /* 66e010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e015 mov esi, ecx */ esi = ecx;
  /* 66e017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e01b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e01c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e01d mov ecx, esi */ ecx = esi;
  /* 66e01f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e024u); f_58ede0(c); RC_CHECKRET(0x66e024u, 0x58ede0u, 0x66e024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e024 mov dword ptr [esi], 0x89b44c */ ST32((uint32_t)(esi), 0x89b44cu);
  /* 66e02a mov eax, esi */ eax = esi;
  /* 66e02c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e02d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e010u); RC_RETCHK(ebp, 0x66e010u); RC_RETCHK(esi, 0x66e010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15648);
  /* 66e030 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e031 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66e035 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e03b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66e03e mov ecx, edx */ ecx = edx;
  /* 66e040 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66e046 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e04bu); f_601580(c); RC_CHECKRET(0x66e04bu, 0x601580u, 0x66e04bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e04b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e04d jne 0x66e07b */ if (!zf) { goto L_66e07b; }
  /* 66e04f mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66e055 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 66e05a call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66e05fu); f_5996c0(c); RC_CHECKRET(0x66e05fu, 0x5996c0u, 0x66e05fu); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66e05f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66e061 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e062 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66e064 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66e068 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66e06du); f_547a00(c); RC_CHECKRET(0x66e06du, 0x547a00u, 0x66e06du); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66e06d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66e073 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e077 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66e079 jmp 0x66e086 */ goto L_66e086;
L_66e07b:
  /* 66e07b mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 66e07e mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e084 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_66e086:
  /* 66e086 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e08d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e08f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e090 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15649);
  /* 66e0a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e0a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e0a5 mov esi, ecx */ esi = ecx;
  /* 66e0a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e0ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e0ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e0ad mov ecx, esi */ ecx = esi;
  /* 66e0af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e0b4u); f_58ede0(c); RC_CHECKRET(0x66e0b4u, 0x58ede0u, 0x66e0b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e0b4 mov dword ptr [esi], 0x89b454 */ ST32((uint32_t)(esi), 0x89b454u);
  /* 66e0ba mov eax, esi */ eax = esi;
  /* 66e0bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e0bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e0a0u); RC_RETCHK(ebp, 0x66e0a0u); RC_RETCHK(esi, 0x66e0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e0c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15650);
  /* 66e0c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66e0c4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e0ca add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e0cd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e0ce mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e0d4 mov esi, ecx */ esi = ecx;
  /* 66e0d6 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e0dbu); f_601580(c); RC_CHECKRET(0x66e0dbu, 0x601580u, 0x66e0dbu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66e0d6u); }
  /* 66e0db mov ecx, eax */ ecx = eax;
  /* 66e0dd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e0df je 0x66e10c */ if (zf) { goto L_66e10c; }
  /* 66e0e1 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66e0e7 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66e0ea fucompp  */ FCMP(s1, s0); ; ;
  /* 66e0ec fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66e0ee test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e0f1 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 66e0f4 jnp 0x66e104 */ if (!pf) { goto L_66e104; }
  /* 66e0f6 or eax, 0x1000 */ { uint32_t a = eax, b = 0x1000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66e0fb mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 66e0fe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e100 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e101 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e0c0u); RC_RETCHK(ebp, 0x66e0c0u); RC_RETCHK(esi, 0x66e0c0u); RC_RETCHK(edi, 0x66e0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_66e104:
  /* 66e104 and eax, 0xffffefff */ { uint32_t a = eax, b = 0xffffefffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66e109 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_66e10c:
  /* 66e10c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e10e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e10f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e0c0u); RC_RETCHK(ebp, 0x66e0c0u); RC_RETCHK(esi, 0x66e0c0u); RC_RETCHK(edi, 0x66e0c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66e120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15651);
  /* 66e120 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e124 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e125 mov esi, ecx */ esi = ecx;
  /* 66e127 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e12b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e12c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e12d mov ecx, esi */ ecx = esi;
  /* 66e12f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e134u); f_58ede0(c); RC_CHECKRET(0x66e134u, 0x58ede0u, 0x66e134u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e134 mov dword ptr [esi], 0x89b45c */ ST32((uint32_t)(esi), 0x89b45cu);
  /* 66e13a mov eax, esi */ eax = esi;
  /* 66e13c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e13d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e120u); RC_RETCHK(ebp, 0x66e120u); RC_RETCHK(esi, 0x66e120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15652);
  /* 66e140 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e141 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66e145 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e14b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66e14e mov ecx, edx */ ecx = edx;
  /* 66e150 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66e156 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66e15e call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e163u); f_601580(c); RC_CHECKRET(0x66e163u, 0x601580u, 0x66e163u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e163 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e165 je 0x66e179 */ if (zf) { goto L_66e179; }
  /* 66e167 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 66e16a shr eax, 0x1e */ { uint32_t a = eax, n = 0x1eu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 66e16d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e16f je 0x66e179 */ if (zf) { goto L_66e179; }
  /* 66e171 mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
L_66e179:
  /* 66e179 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e17f mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 66e183 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66e185 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e18c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e18e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e18f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e140u); RC_RETCHK(ebp, 0x66e140u); RC_RETCHK(esi, 0x66e140u); RC_RETCHK(edi, 0x66e140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66e1a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15653);
  /* 66e1a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e1a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e1a5 mov esi, ecx */ esi = ecx;
  /* 66e1a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e1ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e1ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e1ad mov ecx, esi */ ecx = esi;
  /* 66e1af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e1b4u); f_58ede0(c); RC_CHECKRET(0x66e1b4u, 0x58ede0u, 0x66e1b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e1b4 mov dword ptr [esi], 0x89b464 */ ST32((uint32_t)(esi), 0x89b464u);
  /* 66e1ba mov eax, esi */ eax = esi;
  /* 66e1bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e1bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e1a0u); RC_RETCHK(ebp, 0x66e1a0u); RC_RETCHK(esi, 0x66e1a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_66e1c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15654);
  /* 66e1c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e1c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66e1c5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e1cb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66e1ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e1cf mov edi, edx */ edi = edx;
  /* 66e1d1 mov ecx, edx */ ecx = edx;
  /* 66e1d3 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66e1d9 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66e1e1 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e1e6u); f_601580(c); RC_CHECKRET(0x66e1e6u, 0x601580u, 0x66e1e6u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e1e6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e1e8 jne 0x66e1f8 */ if (!zf) { goto L_66e1f8; }
  /* 66e1ea mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66e1f0 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66e1f4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66e1f6 jmp 0x66e21f */ goto L_66e21f;
L_66e1f8:
  /* 66e1f8 mov ecx, edi */ ecx = edi;
  /* 66e1fa call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e1ffu); f_601580(c); RC_CHECKRET(0x66e1ffu, 0x601580u, 0x66e1ffu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e1ff test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e201 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66e209 jne 0x66e213 */ if (!zf) { goto L_66e213; }
  /* 66e20b mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66e213:
  /* 66e213 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e219 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66e21d mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
L_66e21f:
  /* 66e21f add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e226 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e227 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e229 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e22a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e1c0u); RC_RETCHK(ebp, 0x66e1c0u); RC_RETCHK(esi, 0x66e1c0u); RC_RETCHK(edi, 0x66e1c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e230(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15655);
  /* 66e230 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e235 mov esi, ecx */ esi = ecx;
  /* 66e237 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e23b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e23c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e23d mov ecx, esi */ ecx = esi;
  /* 66e23f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e244u); f_58ede0(c); RC_CHECKRET(0x66e244u, 0x58ede0u, 0x66e244u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e244 mov dword ptr [esi], 0x89b474 */ ST32((uint32_t)(esi), 0x89b474u);
  /* 66e24a mov eax, esi */ eax = esi;
  /* 66e24c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e24d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e230u); RC_RETCHK(ebp, 0x66e230u); RC_RETCHK(esi, 0x66e230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15656);
  /* 66e250 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e254 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e255 mov esi, ecx */ esi = ecx;
  /* 66e257 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e25b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e25c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e25d mov ecx, esi */ ecx = esi;
  /* 66e25f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e264u); f_58ede0(c); RC_CHECKRET(0x66e264u, 0x58ede0u, 0x66e264u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e264 mov dword ptr [esi], 0x89b47c */ ST32((uint32_t)(esi), 0x89b47cu);
  /* 66e26a mov eax, esi */ eax = esi;
  /* 66e26c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e26d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e250u); RC_RETCHK(ebp, 0x66e250u); RC_RETCHK(esi, 0x66e250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15657);
  /* 66e270 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e274 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e275 mov esi, ecx */ esi = ecx;
  /* 66e277 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e27b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e27c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e27d mov ecx, esi */ ecx = esi;
  /* 66e27f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e284u); f_58ede0(c); RC_CHECKRET(0x66e284u, 0x58ede0u, 0x66e284u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e284 mov dword ptr [esi], 0x89b484 */ ST32((uint32_t)(esi), 0x89b484u);
  /* 66e28a mov eax, esi */ eax = esi;
  /* 66e28c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e28d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e270u); RC_RETCHK(ebp, 0x66e270u); RC_RETCHK(esi, 0x66e270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e290(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15658);
  /* 66e290 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66e294 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e29a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e29b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e29e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e29f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e2a5 mov edi, ecx */ edi = ecx;
  /* 66e2a7 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e2acu); f_601580(c); RC_CHECKRET(0x66e2acu, 0x601580u, 0x66e2acu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66e2a7u); }
  /* 66e2ac mov esi, eax */ esi = eax;
  /* 66e2ae test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e2b0 je 0x66e304 */ if (zf) { goto L_66e304; }
  /* 66e2b2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e2b4 mov ecx, esi */ ecx = esi;
  /* 66e2b6 call dword ptr [eax + 0x124] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e2bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66e2b6u); }
  /* 66e2bc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e2be je 0x66e304 */ if (zf) { goto L_66e304; }
  /* 66e2c0 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66e2c6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66e2c7 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66e2ca fucompp  */ FCMP(s1, s0); ; ;
  /* 66e2cc fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66e2ce test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e2d1 jnp 0x66e2d7 */ if (!pf) { goto L_66e2d7; }
  /* 66e2d3 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e2d5 jmp 0x66e2d9 */ goto L_66e2d9;
L_66e2d7:
  /* 66e2d7 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_66e2d9;
L_66e2d9:
  /* 66e2d9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e2db mov ecx, esi */ ecx = esi;
  /* 66e2dd call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e2e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66e2ddu); }
  /* 66e2e3 mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 66e2e6 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e2e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66e2e9 je 0x66e2fb */ if (zf) { goto L_66e2fb; }
  /* 66e2eb or ecx, 0x100 */ { uint32_t a = ecx, b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e2f1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e2f2 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 66e2f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e2f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e2f8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66e290u); RC_RETCHK(esi, 0x66e290u); RC_RETCHK(edi, 0x66e290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_66e2fb:
  /* 66e2fb and ecx, 0xfffffeff */ { uint32_t a = ecx, b = 0xfffffeffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e301 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
L_66e304:
  /* 66e304 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e305 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e307 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e308 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66e290u); RC_RETCHK(esi, 0x66e290u); RC_RETCHK(edi, 0x66e290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66e310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15659);
  /* 66e310 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e315 mov esi, ecx */ esi = ecx;
  /* 66e317 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e31b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e31c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e31d mov ecx, esi */ ecx = esi;
  /* 66e31f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e324u); f_58ede0(c); RC_CHECKRET(0x66e324u, 0x58ede0u, 0x66e324u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e324 mov dword ptr [esi], 0x89b48c */ ST32((uint32_t)(esi), 0x89b48cu);
  /* 66e32a mov eax, esi */ eax = esi;
  /* 66e32c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e32d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e310u); RC_RETCHK(ebp, 0x66e310u); RC_RETCHK(esi, 0x66e310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e330(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15660);
  /* 66e330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66e334 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e33a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e33b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e33e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e33f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e345 mov edi, ecx */ edi = ecx;
  /* 66e347 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e34cu); f_601580(c); RC_CHECKRET(0x66e34cu, 0x601580u, 0x66e34cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66e347u); }
  /* 66e34c mov esi, eax */ esi = eax;
  /* 66e34e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e350 je 0x66e3ad */ if (zf) { goto L_66e3ad; }
  /* 66e352 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e354 mov ecx, esi */ ecx = esi;
  /* 66e356 call dword ptr [eax + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e35cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66e356u); }
  /* 66e35c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e35e je 0x66e3ad */ if (zf) { goto L_66e3ad; }
  /* 66e360 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66e366 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66e367 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66e36a fucompp  */ FCMP(s1, s0); ; ;
  /* 66e36c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66e36e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e371 jnp 0x66e377 */ if (!pf) { goto L_66e377; }
  /* 66e373 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e375 jmp 0x66e379 */ goto L_66e379;
L_66e377:
  /* 66e377 xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  goto L_66e379;
L_66e379:
  /* 66e379 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e37b mov ecx, esi */ ecx = esi;
  /* 66e37d call dword ptr [edx + 0x118] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x118u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e383u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66e37du); }
  /* 66e383 mov ecx, dword ptr [eax + 0x1f8] */ ecx = LD32((uint32_t)(eax + 0x1f8u));
  /* 66e389 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e38b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66e38c je 0x66e3a1 */ if (zf) { goto L_66e3a1; }
  /* 66e38e or ecx, 0x20000 */ { uint32_t a = ecx, b = 0x20000u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e394 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e395 mov dword ptr [eax + 0x1f8], ecx */ ST32((uint32_t)(eax + 0x1f8u), ecx);
  /* 66e39b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e39d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e39e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66e330u); RC_RETCHK(esi, 0x66e330u); RC_RETCHK(edi, 0x66e330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_66e3a1:
  /* 66e3a1 and ecx, 0xfffdffff */ { uint32_t a = ecx, b = 0xfffdffffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e3a7 mov dword ptr [eax + 0x1f8], ecx */ ST32((uint32_t)(eax + 0x1f8u), ecx);
L_66e3ad:
  /* 66e3ad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e3ae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e3b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e3b1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66e330u); RC_RETCHK(esi, 0x66e330u); RC_RETCHK(edi, 0x66e330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66e3c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15661);
  /* 66e3c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e3c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e3c5 mov esi, ecx */ esi = ecx;
  /* 66e3c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e3cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e3cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e3cd mov ecx, esi */ ecx = esi;
  /* 66e3cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e3d4u); f_58ede0(c); RC_CHECKRET(0x66e3d4u, 0x58ede0u, 0x66e3d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e3d4 mov dword ptr [esi], 0x89b494 */ ST32((uint32_t)(esi), 0x89b494u);
  /* 66e3da mov eax, esi */ eax = esi;
  /* 66e3dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e3dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e3c0u); RC_RETCHK(ebp, 0x66e3c0u); RC_RETCHK(esi, 0x66e3c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e3e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15662);
  /* 66e3e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e3e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e3e5 mov esi, ecx */ esi = ecx;
  /* 66e3e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e3eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e3ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e3ed mov ecx, esi */ ecx = esi;
  /* 66e3ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e3f4u); f_58ede0(c); RC_CHECKRET(0x66e3f4u, 0x58ede0u, 0x66e3f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e3f4 mov dword ptr [esi], 0x89b49c */ ST32((uint32_t)(esi), 0x89b49cu);
  /* 66e3fa mov eax, esi */ eax = esi;
  /* 66e3fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e3fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e3e0u); RC_RETCHK(ebp, 0x66e3e0u); RC_RETCHK(esi, 0x66e3e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15663);
  /* 66e400 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66e404 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e40a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e40d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e40e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e414 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e419u); f_601580(c); RC_CHECKRET(0x66e419u, 0x601580u, 0x66e419u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e419 mov esi, eax */ esi = eax;
  /* 66e41b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e41d je 0x66e440 */ if (zf) { goto L_66e440; }
  /* 66e41f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e421 mov ecx, esi */ ecx = esi;
  /* 66e423 call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e429u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e429 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e42b je 0x66e440 */ if (zf) { goto L_66e440; }
  /* 66e42d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e42f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66e431 mov ecx, esi */ ecx = esi;
  /* 66e433 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e439u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e439 mov ecx, eax */ ecx = eax;
  /* 66e43b call 0x4f10f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(6800)) { c->esp -= 4; ST32(c->esp, 0x66e440u); f_4f10f0(c); RC_CHECKRET(0x66e440u, 0x4f10f0u, 0x66e440u); } else rc_native(c, 0x4f10f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66e440:
  /* 66e440 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e442 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e443 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e400u); RC_RETCHK(ebp, 0x66e400u); RC_RETCHK(esi, 0x66e400u); RC_RETCHK(edi, 0x66e400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15664);
  /* 66e450 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e455 mov esi, ecx */ esi = ecx;
  /* 66e457 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e45b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e45c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e45d mov ecx, esi */ ecx = esi;
  /* 66e45f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e464u); f_58ede0(c); RC_CHECKRET(0x66e464u, 0x58ede0u, 0x66e464u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e464 mov dword ptr [esi], 0x89b4a4 */ ST32((uint32_t)(esi), 0x89b4a4u);
  /* 66e46a mov eax, esi */ eax = esi;
  /* 66e46c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e46d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e450u); RC_RETCHK(ebp, 0x66e450u); RC_RETCHK(esi, 0x66e450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15665);
  /* 66e470 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66e476 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66e478 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66e47d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e47e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66e482 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66e489 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e48f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e490 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e493 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e494 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e49a mov edi, ecx */ edi = ecx;
  /* 66e49c call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e4a1u); f_601580(c); RC_CHECKRET(0x66e4a1u, 0x601580u, 0x66e4a1u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e4a1 mov esi, eax */ esi = eax;
  /* 66e4a3 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e4a5 je 0x66e4e2 */ if (zf) { goto L_66e4e2; }
  /* 66e4a7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e4a9 mov ecx, esi */ ecx = esi;
  /* 66e4ab call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e4b1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e4b1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e4b3 je 0x66e4e2 */ if (zf) { goto L_66e4e2; }
  /* 66e4b5 mov edi, dword ptr [edi + 4] */ edi = LD32((uint32_t)(edi + 0x4u));
  /* 66e4b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e4b9 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 66e4bd mov ecx, esp */ ecx = esp;
  /* 66e4bf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66e4c1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e4c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66e4c4 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66e4c9u); f_547a00(c); RC_CHECKRET(0x66e4c9u, 0x547a00u, 0x66e4c9u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66e4c9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e4cb mov ecx, esi */ ecx = esi;
  /* 66e4cd mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 66e4d5 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e4dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e4db mov ecx, eax */ ecx = eax;
  /* 66e4dd call 0x4ed310 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(6721)) { c->esp -= 4; ST32(c->esp, 0x66e4e2u); f_4ed310(c); RC_CHECKRET(0x66e4e2u, 0x4ed310u, 0x66e4e2u); } else rc_native(c, 0x4ed310u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
L_66e4e2:
  /* 66e4e2 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e4e6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e4e7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e4e9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e4f0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e4f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e4f4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e470u); RC_RETCHK(edi, 0x66e470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15666);
  /* 66e500 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e504 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e505 mov esi, ecx */ esi = ecx;
  /* 66e507 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e50b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e50c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e50d mov ecx, esi */ ecx = esi;
  /* 66e50f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e514u); f_58ede0(c); RC_CHECKRET(0x66e514u, 0x58ede0u, 0x66e514u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e514 mov dword ptr [esi], 0x89b4ac */ ST32((uint32_t)(esi), 0x89b4acu);
  /* 66e51a mov eax, esi */ eax = esi;
  /* 66e51c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e51d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e500u); RC_RETCHK(ebp, 0x66e500u); RC_RETCHK(esi, 0x66e500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15667);
  /* 66e520 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66e526 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66e528 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66e52d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e52e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66e535 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e538 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e539 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 66e53d mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e543 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e546 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e547 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66e54d call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e552u); f_601580(c); RC_CHECKRET(0x66e552u, 0x601580u, 0x66e552u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e552 mov edi, eax */ edi = eax;
  /* 66e554 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e556 je 0x66e5d1 */ if (zf) { goto L_66e5d1; }
  /* 66e558 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66e55a mov ecx, edi */ ecx = edi;
  /* 66e55c call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e562u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e562 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e564 je 0x66e5d1 */ if (zf) { goto L_66e5d1; }
  /* 66e566 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66e568 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e56c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e56d mov ecx, edi */ ecx = edi;
  /* 66e56f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e575u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e575 mov ecx, eax */ ecx = eax;
  /* 66e577 call 0x66e610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(15668)) { c->esp -= 4; ST32(c->esp, 0x66e57cu); f_66e610(c); RC_CHECKRET(0x66e57cu, 0x66e610u, 0x66e57cu); } else rc_native(c, 0x66e610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e57c mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66e580 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66e586 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e587 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66e58f call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66e594u); f_5996c0(c); RC_CHECKRET(0x66e594u, 0x5996c0u, 0x66e594u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66e594 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e59a mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66e59c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66e5a2 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66e5a5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e5a9 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 66e5af mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 66e5b7 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66e5bcu); f_4015c0(c); RC_CHECKRET(0x66e5bcu, 0x4015c0u, 0x66e5bcu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66e5bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e5bd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e5bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e5c0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66e5c4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e5cb add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e5ce ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e520u); RC_RETCHK(edi, 0x66e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66e5d1:
  /* 66e5d1 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66e5d7 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 66e5dc call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66e5e1u); f_5996c0(c); RC_CHECKRET(0x66e5e1u, 0x5996c0u, 0x66e5e1u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66e5e1 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e5e7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66e5eb mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66e5ed add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e5f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e5f5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e5f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e5f8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e5ff add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e602 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e520u); RC_RETCHK(edi, 0x66e520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15668);
  /* 66e610 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e611 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e612 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 66e616 add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e61c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e61d mov ecx, esi */ ecx = esi;
  /* 66e61f mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66e627 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x66e62cu); f_421220(c); RC_CHECKRET(0x66e62cu, 0x421220u, 0x66e62cu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e62c mov eax, esi */ eax = esi;
  /* 66e62e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e62f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66e630 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x66e610u); RC_RETCHK(ebp, 0x66e610u); RC_RETCHK(esi, 0x66e610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15669);
  /* 66e640 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e645 mov esi, ecx */ esi = ecx;
  /* 66e647 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e64b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e64c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e64d mov ecx, esi */ ecx = esi;
  /* 66e64f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e654u); f_58ede0(c); RC_CHECKRET(0x66e654u, 0x58ede0u, 0x66e654u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e654 mov dword ptr [esi], 0x89b4b4 */ ST32((uint32_t)(esi), 0x89b4b4u);
  /* 66e65a mov eax, esi */ eax = esi;
  /* 66e65c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e65d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e640u); RC_RETCHK(ebp, 0x66e640u); RC_RETCHK(esi, 0x66e640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15670);
  /* 66e660 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66e666 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66e668 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66e66d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e66e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66e672 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66e679 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e67f sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e682 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e683 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e686 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e687 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e68d mov edi, ecx */ edi = ecx;
  /* 66e68f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e694u); f_601580(c); RC_CHECKRET(0x66e694u, 0x601580u, 0x66e694u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e694 mov esi, eax */ esi = eax;
  /* 66e696 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e698 je 0x66e6fa */ if (zf) { goto L_66e6fa; }
  /* 66e69a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e69c mov ecx, esi */ ecx = esi;
  /* 66e69e call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e6a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e6a1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e6a3 je 0x66e6fa */ if (zf) { goto L_66e6fa; }
  /* 66e6a5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e6a7 mov ecx, esi */ ecx = esi;
  /* 66e6a9 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e6afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e6af test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e6b1 jne 0x66e6ba */ if (!zf) { goto L_66e6ba; }
  /* 66e6b3 mov ecx, esi */ ecx = esi;
  /* 66e6b5 call 0x4e26e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6620)) { c->esp -= 4; ST32(c->esp, 0x66e6bau); f_4e26e0(c); RC_CHECKRET(0x66e6bau, 0x4e26e0u, 0x66e6bau); } else rc_native(c, 0x4e26e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66e6ba:
  /* 66e6ba mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66e6bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e6be lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66e6c2 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66e6c7u); f_421100(c); RC_CHECKRET(0x66e6c7u, 0x421100u, 0x66e6c7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e6c7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e6c9 mov ecx, esi */ ecx = esi;
  /* 66e6cb mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 66e6d3 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e6d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e6d9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e6dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e6de lea ecx, [eax + 0x188] */ ecx = (uint32_t)(eax + 0x188u);
  /* 66e6e4 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x66e6e9u); f_41fe10(c); RC_CHECKRET(0x66e6e9u, 0x41fe10u, 0x66e6e9u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e6e9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e6ed mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 66e6f5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66e6fau); f_4015c0(c); RC_CHECKRET(0x66e6fau, 0x4015c0u, 0x66e6fau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66e6fa:
  /* 66e6fa mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66e6fe pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e6ff mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e701 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e702 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e709 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e70c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e660u); RC_RETCHK(edi, 0x66e660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15671);
  /* 66e710 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e714 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e715 mov esi, ecx */ esi = ecx;
  /* 66e717 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e71b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e71c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e71d mov ecx, esi */ ecx = esi;
  /* 66e71f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e724u); f_58ede0(c); RC_CHECKRET(0x66e724u, 0x58ede0u, 0x66e724u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e724 mov dword ptr [esi], 0x89b4bc */ ST32((uint32_t)(esi), 0x89b4bcu);
  /* 66e72a mov eax, esi */ eax = esi;
  /* 66e72c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e72d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e710u); RC_RETCHK(ebp, 0x66e710u); RC_RETCHK(esi, 0x66e710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15672);
  /* 66e730 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66e736 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66e738 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66e73d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e73e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66e745 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e748 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e749 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 66e74d mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e753 add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e756 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e757 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66e75d call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e762u); f_601580(c); RC_CHECKRET(0x66e762u, 0x601580u, 0x66e762u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e762 mov edi, eax */ edi = eax;
  /* 66e764 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e766 je 0x66e7e1 */ if (zf) { goto L_66e7e1; }
  /* 66e768 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66e76a mov ecx, edi */ ecx = edi;
  /* 66e76c call dword ptr [eax + 0x124] */ { uint32_t t = LD32((uint32_t)(eax + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e772u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e772 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e774 je 0x66e7e1 */ if (zf) { goto L_66e7e1; }
  /* 66e776 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66e778 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e77c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e77d mov ecx, edi */ ecx = edi;
  /* 66e77f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e785u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e785 mov ecx, eax */ ecx = eax;
  /* 66e787 call 0x66e820 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(15673)) { c->esp -= 4; ST32(c->esp, 0x66e78cu); f_66e820(c); RC_CHECKRET(0x66e78cu, 0x66e820u, 0x66e78cu); } else rc_native(c, 0x66e820u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e78c mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66e790 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66e796 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e797 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 66e79f call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66e7a4u); f_5996c0(c); RC_CHECKRET(0x66e7a4u, 0x5996c0u, 0x66e7a4u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66e7a4 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e7aa mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66e7ac mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66e7b2 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66e7b5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e7b9 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 66e7bf mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 66e7c7 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66e7ccu); f_4015c0(c); RC_CHECKRET(0x66e7ccu, 0x4015c0u, 0x66e7ccu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66e7cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e7cd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e7cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e7d0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66e7d4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e7db add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e7de ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e730u); RC_RETCHK(edi, 0x66e730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_66e7e1:
  /* 66e7e1 mov ecx, dword ptr [esi + 0x188] */ ecx = LD32((uint32_t)(esi + 0x188u));
  /* 66e7e7 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 66e7ec call 0x5996c0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp)); if (RC_ON(10924)) { c->esp -= 4; ST32(c->esp, 0x66e7f1u); f_5996c0(c); RC_CHECKRET(0x66e7f1u, 0x5996c0u, 0x66e7f1u); } else rc_native(c, 0x5996c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi);
  /* 66e7f1 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66e7f7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66e7fb mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66e7fd add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e804 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e805 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e807 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e808 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e80f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e812 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e730u); RC_RETCHK(edi, 0x66e730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15673);
  /* 66e820 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e821 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e822 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 66e826 add ecx, 0x198 */ { uint32_t a = ecx, b = 0x198u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e82c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e82d mov ecx, esi */ ecx = esi;
  /* 66e82f mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 66e837 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x66e83cu); f_421220(c); RC_CHECKRET(0x66e83cu, 0x421220u, 0x66e83cu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e83c mov eax, esi */ eax = esi;
  /* 66e83e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e83f pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66e840 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x66e820u); RC_RETCHK(ebp, 0x66e820u); RC_RETCHK(esi, 0x66e820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15674);
  /* 66e850 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e854 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e855 mov esi, ecx */ esi = ecx;
  /* 66e857 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e85b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e85c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e85d mov ecx, esi */ ecx = esi;
  /* 66e85f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e864u); f_58ede0(c); RC_CHECKRET(0x66e864u, 0x58ede0u, 0x66e864u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e864 mov dword ptr [esi], 0x89b4c4 */ ST32((uint32_t)(esi), 0x89b4c4u);
  /* 66e86a mov eax, esi */ eax = esi;
  /* 66e86c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e86d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e850u); RC_RETCHK(ebp, 0x66e850u); RC_RETCHK(esi, 0x66e850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15675);
  /* 66e870 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66e876 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66e878 push 0x83dcd8 */ { uint32_t v = 0x83dcd8u; esp -= 4; ST32(esp, v); }
  /* 66e87d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e87e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66e882 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66e889 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66e88f sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e892 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e893 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e896 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e897 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66e89d mov edi, ecx */ edi = ecx;
  /* 66e89f call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e8a4u); f_601580(c); RC_CHECKRET(0x66e8a4u, 0x601580u, 0x66e8a4u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e8a4 mov esi, eax */ esi = eax;
  /* 66e8a6 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e8a8 je 0x66e90a */ if (zf) { goto L_66e90a; }
  /* 66e8aa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66e8ac mov ecx, esi */ ecx = esi;
  /* 66e8ae call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e8b1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e8b1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e8b3 je 0x66e90a */ if (zf) { goto L_66e90a; }
  /* 66e8b5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e8b7 mov ecx, esi */ ecx = esi;
  /* 66e8b9 call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e8bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e8bf test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e8c1 jne 0x66e8ca */ if (!zf) { goto L_66e8ca; }
  /* 66e8c3 mov ecx, esi */ ecx = esi;
  /* 66e8c5 call 0x4e26e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6620)) { c->esp -= 4; ST32(c->esp, 0x66e8cau); f_4e26e0(c); RC_CHECKRET(0x66e8cau, 0x4e26e0u, 0x66e8cau); } else rc_native(c, 0x4e26e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66e8ca:
  /* 66e8ca mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66e8cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e8ce lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 66e8d2 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66e8d7u); f_421100(c); RC_CHECKRET(0x66e8d7u, 0x421100u, 0x66e8d7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e8d7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66e8d9 mov ecx, esi */ ecx = esi;
  /* 66e8db mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 66e8e3 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e8e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e8e9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e8ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e8ee lea ecx, [eax + 0x198] */ ecx = (uint32_t)(eax + 0x198u);
  /* 66e8f4 call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x66e8f9u); f_41fe10(c); RC_CHECKRET(0x66e8f9u, 0x41fe10u, 0x66e8f9u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e8f9 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 66e8fd mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 66e905 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66e90au); f_4015c0(c); RC_CHECKRET(0x66e90au, 0x4015c0u, 0x66e90au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66e90a:
  /* 66e90a mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 66e90e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e90f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e911 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e912 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66e919 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66e91c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66e870u); RC_RETCHK(edi, 0x66e870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15676);
  /* 66e920 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e924 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e925 mov esi, ecx */ esi = ecx;
  /* 66e927 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e92b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e92c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e92d mov ecx, esi */ ecx = esi;
  /* 66e92f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e934u); f_58ede0(c); RC_CHECKRET(0x66e934u, 0x58ede0u, 0x66e934u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e934 mov dword ptr [esi], 0x89b4cc */ ST32((uint32_t)(esi), 0x89b4ccu);
  /* 66e93a mov eax, esi */ eax = esi;
  /* 66e93c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e93d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e920u); RC_RETCHK(ebp, 0x66e920u); RC_RETCHK(esi, 0x66e920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15677);
  /* 66e940 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e941 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66e945 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e94b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e94e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e94f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66e955 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66e95au); f_601580(c); RC_CHECKRET(0x66e95au, 0x601580u, 0x66e95au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66e95a mov edi, eax */ edi = eax;
  /* 66e95c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66e95e mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66e966 jne 0x66e976 */ if (!zf) { goto L_66e976; }
  /* 66e968 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66e96e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66e972 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66e974 jmp 0x66e9b5 */ goto L_66e9b5;
L_66e976:
  /* 66e976 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66e978 mov ecx, edi */ ecx = edi;
  /* 66e97a call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e980 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e982 je 0x66e9a9 */ if (zf) { goto L_66e9a9; }
  /* 66e984 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66e986 mov ecx, edi */ ecx = edi;
  /* 66e988 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66e98eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66e98e mov ecx, eax */ ecx = eax;
  /* 66e990 call 0x4bcbe0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(5419)) { c->esp -= 4; ST32(c->esp, 0x66e995u); f_4bcbe0(c); RC_CHECKRET(0x66e995u, 0x4bcbe0u, 0x66e995u); } else rc_native(c, 0x4bcbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 66e995 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66e997 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66e99f jne 0x66e9a9 */ if (!zf) { goto L_66e9a9; }
  /* 66e9a1 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66e9a9:
  /* 66e9a9 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e9af mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66e9b3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_66e9b5:
  /* 66e9b5 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66e9bc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66e9bd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66e9bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e9c0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e940u); RC_RETCHK(esi, 0x66e940u); RC_RETCHK(edi, 0x66e940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66e9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15678);
  /* 66e9d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66e9d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e9d5 mov esi, ecx */ esi = ecx;
  /* 66e9d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66e9db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66e9dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66e9dd mov ecx, esi */ ecx = esi;
  /* 66e9df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66e9e4u); f_58ede0(c); RC_CHECKRET(0x66e9e4u, 0x58ede0u, 0x66e9e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66e9e4 mov dword ptr [esi], 0x89b4d4 */ ST32((uint32_t)(esi), 0x89b4d4u);
  /* 66e9ea mov eax, esi */ eax = esi;
  /* 66e9ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66e9ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e9d0u); RC_RETCHK(ebp, 0x66e9d0u); RC_RETCHK(esi, 0x66e9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66e9f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15679);
  /* 66e9f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66e9f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66e9f5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66e9fb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66e9fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66e9ff mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66ea05 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ea0au); f_601580(c); RC_CHECKRET(0x66ea0au, 0x601580u, 0x66ea0au); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ea0a mov edi, eax */ edi = eax;
  /* 66ea0c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ea0e mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 66ea16 jne 0x66ea26 */ if (!zf) { goto L_66ea26; }
  /* 66ea18 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66ea1e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66ea22 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66ea24 jmp 0x66ea64 */ goto L_66ea64;
L_66ea26:
  /* 66ea26 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66ea28 mov ecx, edi */ ecx = edi;
  /* 66ea2a call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ea30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ea30 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ea32 je 0x66ea58 */ if (zf) { goto L_66ea58; }
  /* 66ea34 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66ea36 mov ecx, edi */ ecx = edi;
  /* 66ea38 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ea3eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ea3e mov ecx, dword ptr [eax + 0x174] */ ecx = LD32((uint32_t)(eax + 0x174u));
  /* 66ea44 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ea46 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 66ea4e jne 0x66ea58 */ if (!zf) { goto L_66ea58; }
  /* 66ea50 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_66ea58:
  /* 66ea58 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66ea5e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 66ea62 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_66ea64:
  /* 66ea64 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66ea6b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66ea6c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ea6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ea6f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66e9f0u); RC_RETCHK(ebp, 0x66e9f0u); RC_RETCHK(esi, 0x66e9f0u); RC_RETCHK(edi, 0x66e9f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ea80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15680);
  /* 66ea80 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ea84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ea85 mov esi, ecx */ esi = ecx;
  /* 66ea87 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ea8b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ea8c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ea8d mov ecx, esi */ ecx = esi;
  /* 66ea8f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ea94u); f_58ede0(c); RC_CHECKRET(0x66ea94u, 0x58ede0u, 0x66ea94u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ea94 mov dword ptr [esi], 0x89b4dc */ ST32((uint32_t)(esi), 0x89b4dcu);
  /* 66ea9a mov eax, esi */ eax = esi;
  /* 66ea9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ea9d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ea80u); RC_RETCHK(ebp, 0x66ea80u); RC_RETCHK(esi, 0x66ea80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66eaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15681);
  /* 66eaa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66eaa4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66eaaa add edx, -0x1c */ { uint32_t a = edx, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66eaad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66eaae mov esi, edx */ esi = edx;
  /* 66eab0 mov ecx, edx */ ecx = edx;
  /* 66eab2 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66eab8 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66eabdu); f_601580(c); RC_CHECKRET(0x66eabdu, 0x601580u, 0x66eabdu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66eabd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66eabf je 0x66ead8 */ if (zf) { goto L_66ead8; }
  /* 66eac1 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 66eac4 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 66eac7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eac8 mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 66eacb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66eacc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eacd add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ead0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ead1 mov ecx, eax */ ecx = eax;
  /* 66ead3 call 0x4e2460 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(6618)) { c->esp -= 4; ST32(c->esp, 0x66ead8u); f_4e2460(c); RC_CHECKRET(0x66ead8u, 0x4e2460u, 0x66ead8u); } else rc_native(c, 0x4e2460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_66ead8:
  /* 66ead8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66eada pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66eadb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eaa0u); RC_RETCHK(ebp, 0x66eaa0u); RC_RETCHK(esi, 0x66eaa0u); RC_RETCHK(edi, 0x66eaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66eae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15682);
  /* 66eae0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66eae4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66eae5 mov esi, ecx */ esi = ecx;
  /* 66eae7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66eaeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66eaec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eaed mov ecx, esi */ ecx = esi;
  /* 66eaef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66eaf4u); f_58ede0(c); RC_CHECKRET(0x66eaf4u, 0x58ede0u, 0x66eaf4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66eaf4 mov dword ptr [esi], 0x89b4e4 */ ST32((uint32_t)(esi), 0x89b4e4u);
  /* 66eafa mov eax, esi */ eax = esi;
  /* 66eafc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66eafd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eae0u); RC_RETCHK(ebp, 0x66eae0u); RC_RETCHK(esi, 0x66eae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66eb00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15683);
  /* 66eb00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66eb04 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66eb0a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66eb0d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66eb0e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66eb14 mov esi, ecx */ esi = ecx;
  /* 66eb16 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66eb1bu); f_601580(c); RC_CHECKRET(0x66eb1bu, 0x601580u, 0x66eb1bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66eb16u); }
  /* 66eb1b fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66eb21 fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 66eb24 mov ecx, eax */ ecx = eax;
  /* 66eb26 fucompp  */ FCMP(s1, s0); ; ;
  /* 66eb28 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66eb29 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66eb2b test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66eb2e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 66eb31 jnp 0x66eb3e */ if (!pf) { goto L_66eb3e; }
  /* 66eb33 or eax, 8 */ { uint32_t a = eax, b = 0x8u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66eb36 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 66eb39 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66eb3b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eb00u); RC_RETCHK(ebp, 0x66eb00u); RC_RETCHK(edi, 0x66eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_66eb3e:
  /* 66eb3e and eax, 0xfffffff7 */ { uint32_t a = eax, b = 0xfffffff7u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66eb41 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 66eb44 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66eb46 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eb00u); RC_RETCHK(ebp, 0x66eb00u); RC_RETCHK(edi, 0x66eb00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66eb50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15684);
  /* 66eb50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66eb54 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66eb5a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66eb5d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66eb63 mov eax, ecx */ eax = ecx;
  /* 66eb65 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 66eb68 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66eb6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eb6b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66eb6c call 0x510220 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7707)) { c->esp -= 4; ST32(c->esp, 0x66eb71u); fi_510220(c); RC_CHECKRET(0x66eb71u, 0x510220u, 0x66eb71u); } else rc_native(c, 0x510220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66eb71 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66eb74 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66eb76 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eb50u); RC_RETCHK(ebp, 0x66eb50u); RC_RETCHK(esi, 0x66eb50u); RC_RETCHK(edi, 0x66eb50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_66eb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15685);
  /* 66eb80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66eb84 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66eb8a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66eb8d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66eb93 mov eax, ecx */ eax = ecx;
  /* 66eb95 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 66eb98 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66eb9a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eb9b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66eb9c call 0x510240 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7708)) { c->esp -= 4; ST32(c->esp, 0x66eba1u); fi_510240(c); RC_CHECKRET(0x66eba1u, 0x510240u, 0x66eba1u); } else rc_native(c, 0x510240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66eba1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66eba4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66eba6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eb80u); RC_RETCHK(ebp, 0x66eb80u); RC_RETCHK(esi, 0x66eb80u); RC_RETCHK(edi, 0x66eb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_66ebb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15686);
  /* 66ebb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66ebb4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66ebba add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ebbd mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66ebc3 mov eax, ecx */ eax = ecx;
  /* 66ebc5 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 66ebc8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66ebca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ebcb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66ebcc call 0x510260 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7709)) { c->esp -= 4; ST32(c->esp, 0x66ebd1u); fi_510260(c); RC_CHECKRET(0x66ebd1u, 0x510260u, 0x66ebd1u); } else rc_native(c, 0x510260u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66ebd1 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ebd4 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ebd6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ebb0u); RC_RETCHK(ebp, 0x66ebb0u); RC_RETCHK(esi, 0x66ebb0u); RC_RETCHK(edi, 0x66ebb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_66ebe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15687);
  /* 66ebe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66ebe4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66ebea add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66ebed mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66ebf3 mov eax, edx */ eax = edx;
  /* 66ebf5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 66ebf7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ebf8 call 0x510280 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7710)) { c->esp -= 4; ST32(c->esp, 0x66ebfdu); fi_510280(c); RC_CHECKRET(0x66ebfdu, 0x510280u, 0x66ebfdu); } else rc_native(c, 0x510280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 66ebfd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ec00 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ec02 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ecx, 0x66ebe0u); RC_RETCHK(ebx, 0x66ebe0u); RC_RETCHK(ebp, 0x66ebe0u); RC_RETCHK(esi, 0x66ebe0u); RC_RETCHK(edi, 0x66ebe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_66ec10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15688);
  /* 66ec10 call 0x6cd9c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18760)) { c->esp -= 4; ST32(c->esp, 0x66ec15u); f_6cd9c0(c); RC_CHECKRET(0x66ec15u, 0x6cd9c0u, 0x66ec15u); } else rc_native(c, 0x6cd9c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ec15 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ec17 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66ec10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66ec20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15689);
  /* 66ec20 call 0x50fb10 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(7673)) { c->esp -= 4; ST32(c->esp, 0x66ec25u); f_50fb10(c); RC_CHECKRET(0x66ec25u, 0x50fb10u, 0x66ec25u); } else rc_native(c, 0x50fb10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 66ec25 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ec27 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66ec20u); RC_RETCHK(esi, 0x66ec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66ec30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15690);
  /* 66ec30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ec34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ec35 mov esi, ecx */ esi = ecx;
  /* 66ec37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ec3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ec3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ec3d mov ecx, esi */ ecx = esi;
  /* 66ec3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ec44u); f_58ede0(c); RC_CHECKRET(0x66ec44u, 0x58ede0u, 0x66ec44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ec44 mov dword ptr [esi], 0x89b51c */ ST32((uint32_t)(esi), 0x89b51cu);
  /* 66ec4a mov eax, esi */ eax = esi;
  /* 66ec4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ec4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ec30u); RC_RETCHK(ebp, 0x66ec30u); RC_RETCHK(esi, 0x66ec30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ec50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15691);
  /* 66ec50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66ec52 push 0x83d830 */ { uint32_t v = 0x83d830u; esp -= 4; ST32(esp, v); }
  /* 66ec57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66ec5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ec5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66ec65 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ec68 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66ec69 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 66ec6d mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66ec73 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66ec74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ec75 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ec78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66ec79 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66ec7f mov edi, ecx */ edi = ecx;
  /* 66ec81 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66ec89 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ec8eu); f_601580(c); RC_CHECKRET(0x66ec8eu, 0x601580u, 0x66ec8eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ec8e lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 66ec91 mov esi, eax */ esi = eax;
  /* 66ec93 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ec98u); f_601580(c); RC_CHECKRET(0x66ec98u, 0x601580u, 0x66ec98u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ec98 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ec9a mov edi, eax */ edi = eax;
  /* 66ec9c je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66eca2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66eca4 mov ecx, esi */ ecx = esi;
  /* 66eca6 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66eca9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66eca9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ecab je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ecb1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ecb3 mov ecx, esi */ ecx = esi;
  /* 66ecb5 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ecb8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ecb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ecba je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ecc0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ecc2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ecc4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ecc6 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66ecca call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66eccfu); f_547a00(c); RC_CHECKRET(0x66eccfu, 0x547a00u, 0x66eccfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66eccf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ecd1 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 66ecd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ecd6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ecd7 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 66ecdd mov eax, esp */ eax = esp;
  /* 66ecdf mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66ece3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66ece5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ece7 mov ecx, esi */ ecx = esi;
  /* 66ece9 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 66ecf1 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ecf4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ecf4 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 66ecf8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ecf9 or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ecfc lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66ecff mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66ed03 call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66ed08u); f_6cdf90(c); RC_CHECKRET(0x66ed08u, 0x6cdf90u, 0x66ed08u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66ed08 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed0c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed0e lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66ed12 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ed17u); f_547a00(c); RC_CHECKRET(0x66ed17u, 0x547a00u, 0x66ed17u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ed17 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 66ed1b cmp edx, dword ptr [esp + 0x18] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x18u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ed1f setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66ed22 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ed24 je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ed2a lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 66ed2e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ed2f call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66ed34u); f_6bdb80(c); RC_CHECKRET(0x66ed34u, 0x6bdb80u, 0x66ed34u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66ed34 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ed37 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ed39 mov ebp, eax */ ebp = eax;
  /* 66ed3b je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ed41 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66ed43 mov ecx, edi */ ecx = edi;
  /* 66ed45 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ed48u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ed48 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ed4a je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ed50 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66ed52 mov ecx, edi */ ecx = edi;
  /* 66ed54 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ed57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ed57 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ed59 je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66ed5b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed5d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed5f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed61 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66ed65 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ed6au); f_547a00(c); RC_CHECKRET(0x66ed6au, 0x547a00u, 0x66ed6au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ed6a mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 66ed70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ed72 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66ed76 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ed77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ed78 mov eax, esp */ eax = esp;
  /* 66ed7a mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66ed7e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66ed80 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66ed82 mov ecx, edi */ ecx = edi;
  /* 66ed84 mov dword ptr [esp + 0x38], 1 */ ST32((uint32_t)(esp + 0x38u), 0x1u);
  /* 66ed8c call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ed8fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ed8f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66ed93 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ed94 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66ed97 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66ed9b call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66eda0u); f_6cdf90(c); RC_CHECKRET(0x66eda0u, 0x6cdf90u, 0x66eda0u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66eda0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eda2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eda4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eda6 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 66edaa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66edafu); f_547a00(c); RC_CHECKRET(0x66edafu, 0x547a00u, 0x66edafu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66edaf mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 66edb3 cmp edx, dword ptr [esp + 0x1c] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66edb7 je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66edb9 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66edbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66edbe call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66edc3u); f_6bdb80(c); RC_CHECKRET(0x66edc3u, 0x6bdb80u, 0x66edc3u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66edc3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66edc4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66edc5 call 0x6bdb10 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18407)) { c->esp -= 4; ST32(c->esp, 0x66edcau); fi_6bdb10(c); RC_CHECKRET(0x66edcau, 0x6bdb10u, 0x66edcau); } else rc_native(c, 0x6bdb10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66edca add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66edcd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66edcf je 0x66edd9 */ if (zf) { goto L_66edd9; }
  /* 66edd1 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
L_66edd9:
  /* 66edd9 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66eddf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66ede3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66ede5 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66edeb mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 66edef pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66edf0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66edf1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66edf4 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66edfa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66edfb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66edfd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66ee04 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66ee05 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ee08 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ec50u); RC_RETCHK(ebp, 0x66ec50u); RC_RETCHK(esi, 0x66ec50u); RC_RETCHK(edi, 0x66ec50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66ee10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15692);
  /* 66ee10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ee14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ee15 mov esi, ecx */ esi = ecx;
  /* 66ee17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ee1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ee1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ee1d mov ecx, esi */ ecx = esi;
  /* 66ee1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ee24u); f_58ede0(c); RC_CHECKRET(0x66ee24u, 0x58ede0u, 0x66ee24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ee24 mov dword ptr [esi], 0x89b524 */ ST32((uint32_t)(esi), 0x89b524u);
  /* 66ee2a mov eax, esi */ eax = esi;
  /* 66ee2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ee2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ee10u); RC_RETCHK(ebp, 0x66ee10u); RC_RETCHK(esi, 0x66ee10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ee30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15693);
  /* 66ee30 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66ee32 push 0x83d830 */ { uint32_t v = 0x83d830u; esp -= 4; ST32(esp, v); }
  /* 66ee37 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66ee3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ee3e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66ee45 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ee48 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66ee49 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 66ee4d mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66ee53 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66ee54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ee55 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66ee58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66ee59 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66ee5f mov edi, ecx */ edi = ecx;
  /* 66ee61 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 66ee69 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ee6eu); f_601580(c); RC_CHECKRET(0x66ee6eu, 0x601580u, 0x66ee6eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ee6e lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 66ee71 mov esi, eax */ esi = eax;
  /* 66ee73 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66ee78u); f_601580(c); RC_CHECKRET(0x66ee78u, 0x601580u, 0x66ee78u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ee78 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ee7a mov edi, eax */ edi = eax;
  /* 66ee7c je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ee82 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66ee84 mov ecx, esi */ ecx = esi;
  /* 66ee86 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ee89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ee89 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ee8b je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ee91 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ee93 mov ecx, esi */ ecx = esi;
  /* 66ee95 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ee98u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ee98 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ee9a je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66eea0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eea2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eea4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eea6 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66eeaa call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66eeafu); f_547a00(c); RC_CHECKRET(0x66eeafu, 0x547a00u, 0x66eeafu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66eeaf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eeb1 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 66eeb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66eeb6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eeb7 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 66eebd mov eax, esp */ eax = esp;
  /* 66eebf mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66eec3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66eec5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66eec7 mov ecx, esi */ ecx = esi;
  /* 66eec9 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 66eed1 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66eed4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66eed4 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 66eed8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66eed9 or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66eedc lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66eedf mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66eee3 call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66eee8u); f_6cdf90(c); RC_CHECKRET(0x66eee8u, 0x6cdf90u, 0x66eee8u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66eee8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eeea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eeec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66eeee lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66eef2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66eef7u); f_547a00(c); RC_CHECKRET(0x66eef7u, 0x547a00u, 0x66eef7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66eef7 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 66eefb cmp edx, dword ptr [esp + 0x18] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x18u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66eeff setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66ef02 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ef04 je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ef0a lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 66ef0e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ef0f call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66ef14u); f_6bdb80(c); RC_CHECKRET(0x66ef14u, 0x6bdb80u, 0x66ef14u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66ef14 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ef17 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ef19 mov ebp, eax */ ebp = eax;
  /* 66ef1b je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ef21 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66ef23 mov ecx, edi */ ecx = edi;
  /* 66ef25 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ef28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ef28 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66ef2a je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ef30 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66ef32 mov ecx, edi */ ecx = edi;
  /* 66ef34 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ef37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ef37 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ef39 je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ef3b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef3f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef41 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66ef45 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ef4au); f_547a00(c); RC_CHECKRET(0x66ef4au, 0x547a00u, 0x66ef4au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ef4a mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 66ef50 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef52 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66ef56 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ef57 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ef58 mov eax, esp */ eax = esp;
  /* 66ef5a mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66ef5e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66ef60 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66ef62 mov ecx, edi */ ecx = edi;
  /* 66ef64 mov dword ptr [esp + 0x38], 1 */ ST32((uint32_t)(esp + 0x38u), 0x1u);
  /* 66ef6c call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66ef6fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66ef6f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66ef73 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ef74 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66ef77 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66ef7b call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66ef80u); f_6cdf90(c); RC_CHECKRET(0x66ef80u, 0x6cdf90u, 0x66ef80u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66ef80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef82 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef84 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66ef86 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 66ef8a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66ef8fu); f_547a00(c); RC_CHECKRET(0x66ef8fu, 0x547a00u, 0x66ef8fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66ef8f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 66ef93 cmp edx, dword ptr [esp + 0x1c] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ef97 je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66ef99 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66ef9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ef9e call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66efa3u); f_6bdb80(c); RC_CHECKRET(0x66efa3u, 0x6bdb80u, 0x66efa3u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66efa3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66efa4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66efa5 call 0x6bdb30 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18408)) { c->esp -= 4; ST32(c->esp, 0x66efaau); fi_6bdb30(c); RC_CHECKRET(0x66efaau, 0x6bdb30u, 0x66efaau); } else rc_native(c, 0x6bdb30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66efaa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66efad test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66efaf je 0x66efb9 */ if (zf) { goto L_66efb9; }
  /* 66efb1 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
L_66efb9:
  /* 66efb9 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66efbf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66efc3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66efc5 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66efcb mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 66efcf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66efd0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66efd1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66efd4 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66efda pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66efdb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66efdd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66efe4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66efe5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66efe8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ee30u); RC_RETCHK(ebp, 0x66ee30u); RC_RETCHK(esi, 0x66ee30u); RC_RETCHK(edi, 0x66ee30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66eff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15694);
  /* 66eff0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66eff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66eff5 mov esi, ecx */ esi = ecx;
  /* 66eff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66effb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66effc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66effd mov ecx, esi */ ecx = esi;
  /* 66efff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f004u); f_58ede0(c); RC_CHECKRET(0x66f004u, 0x58ede0u, 0x66f004u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f004 mov dword ptr [esi], 0x89b52c */ ST32((uint32_t)(esi), 0x89b52cu);
  /* 66f00a mov eax, esi */ eax = esi;
  /* 66f00c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f00d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66eff0u); RC_RETCHK(ebp, 0x66eff0u); RC_RETCHK(esi, 0x66eff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15695);
  /* 66f010 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66f012 push 0x83d830 */ { uint32_t v = 0x83d830u; esp -= 4; ST32(esp, v); }
  /* 66f017 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66f01d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f01e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66f025 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f028 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66f029 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 66f02d mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66f033 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66f034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f035 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f038 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f039 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66f03f mov edi, ecx */ edi = ecx;
  /* 66f041 mov dword ptr [esp + 0x14], 0x3f800000 */ ST32((uint32_t)(esp + 0x14u), 0x3f800000u);
  /* 66f049 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f04eu); f_601580(c); RC_CHECKRET(0x66f04eu, 0x601580u, 0x66f04eu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f04e lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 66f051 mov esi, eax */ esi = eax;
  /* 66f053 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f058u); f_601580(c); RC_CHECKRET(0x66f058u, 0x601580u, 0x66f058u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f058 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f05a mov edi, eax */ edi = eax;
  /* 66f05c je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f062 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66f064 mov ecx, esi */ ecx = esi;
  /* 66f066 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f069u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f069 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f06b je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f071 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66f073 mov ecx, esi */ ecx = esi;
  /* 66f075 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f078u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f078 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f07a je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f080 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f082 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f084 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f086 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66f08a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66f08fu); f_547a00(c); RC_CHECKRET(0x66f08fu, 0x547a00u, 0x66f08fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66f08f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f091 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 66f095 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f096 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f097 mov ecx, dword ptr [0x96c470] */ ecx = LD32((uint32_t)(0x96c470u));
  /* 66f09d mov eax, esp */ eax = esp;
  /* 66f09f mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66f0a3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f0a5 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66f0a7 mov ecx, esi */ ecx = esi;
  /* 66f0a9 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 66f0b1 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f0b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f0b4 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 66f0b8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f0b9 or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66f0bc lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66f0bf mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66f0c3 call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66f0c8u); f_6cdf90(c); RC_CHECKRET(0x66f0c8u, 0x6cdf90u, 0x66f0c8u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66f0c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f0ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f0cc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f0ce lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66f0d2 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66f0d7u); f_547a00(c); RC_CHECKRET(0x66f0d7u, 0x547a00u, 0x66f0d7u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66f0d7 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 66f0db cmp edx, dword ptr [esp + 0x18] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x18u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f0df setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66f0e2 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f0e4 je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f0ea lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 66f0ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f0ef call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66f0f4u); f_6bdb80(c); RC_CHECKRET(0x66f0f4u, 0x6bdb80u, 0x66f0f4u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66f0f4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f0f7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f0f9 mov ebp, eax */ ebp = eax;
  /* 66f0fb je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f101 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66f103 mov ecx, edi */ ecx = edi;
  /* 66f105 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f108u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f108 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f10a je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f110 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66f112 mov ecx, edi */ ecx = edi;
  /* 66f114 call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f117u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f117 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f119 je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f11b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f11d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f11f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f121 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 66f125 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66f12au); f_547a00(c); RC_CHECKRET(0x66f12au, 0x547a00u, 0x66f12au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66f12a mov edx, dword ptr [0x96c470] */ edx = LD32((uint32_t)(0x96c470u));
  /* 66f130 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f132 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66f136 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f137 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f138 mov eax, esp */ eax = esp;
  /* 66f13a mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 66f13e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66f140 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66f142 mov ecx, edi */ ecx = edi;
  /* 66f144 mov dword ptr [esp + 0x38], 1 */ ST32((uint32_t)(esp + 0x38u), 0x1u);
  /* 66f14c call dword ptr [eax + 0x48] */ { uint32_t t = LD32((uint32_t)(eax + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f14fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f14f lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 66f153 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f154 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 66f157 mov dword ptr [esp + 0x3c], esi */ ST32((uint32_t)(esp + 0x3cu), esi);
  /* 66f15b call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x66f160u); f_6cdf90(c); RC_CHECKRET(0x66f160u, 0x6cdf90u, 0x66f160u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66f160 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f162 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f164 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66f166 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 66f16a call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66f16fu); f_547a00(c); RC_CHECKRET(0x66f16fu, 0x547a00u, 0x66f16fu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66f16f mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 66f173 cmp edx, dword ptr [esp + 0x1c] */ { uint32_t a = edx, b = LD32((uint32_t)(esp + 0x1cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f177 je 0x66f199 */ if (zf) { goto L_66f199; }
  /* 66f179 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 66f17d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f17e call 0x6bdb80 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18410)) { c->esp -= 4; ST32(c->esp, 0x66f183u); f_6bdb80(c); RC_CHECKRET(0x66f183u, 0x6bdb80u, 0x66f183u); } else rc_native(c, 0x6bdb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66f183 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f184 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66f185 call 0x6bdb50 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18409)) { c->esp -= 4; ST32(c->esp, 0x66f18au); fi_6bdb50(c); RC_CHECKRET(0x66f18au, 0x6bdb50u, 0x66f18au); } else rc_native(c, 0x6bdb50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 66f18a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f18d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f18f jne 0x66f199 */ if (!zf) { goto L_66f199; }
  /* 66f191 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
L_66f199:
  /* 66f199 mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66f19f mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66f1a3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66f1a5 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66f1ab mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 66f1af pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f1b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f1b1 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f1b4 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66f1ba pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66f1bb mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f1bd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66f1c4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66f1c5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f1c8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f010u); RC_RETCHK(ebp, 0x66f010u); RC_RETCHK(esi, 0x66f010u); RC_RETCHK(edi, 0x66f010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f1d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15696);
  /* 66f1d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f1d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f1d5 mov esi, ecx */ esi = ecx;
  /* 66f1d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f1db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f1dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f1dd mov ecx, esi */ ecx = esi;
  /* 66f1df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f1e4u); f_58ede0(c); RC_CHECKRET(0x66f1e4u, 0x58ede0u, 0x66f1e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f1e4 mov dword ptr [esi], 0x89b534 */ ST32((uint32_t)(esi), 0x89b534u);
  /* 66f1ea mov eax, esi */ eax = esi;
  /* 66f1ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f1ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f1d0u); RC_RETCHK(ebp, 0x66f1d0u); RC_RETCHK(esi, 0x66f1d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f1f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15697);
  /* 66f1f0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66f1f6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66f1f8 push 0x83d853 */ { uint32_t v = 0x83d853u; esp -= 4; ST32(esp, v); }
  /* 66f1fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f1fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66f205 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f208 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66f209 mov ebx, dword ptr [esp + 0x28] */ ebx = LD32((uint32_t)(esp + 0x28u));
  /* 66f20d mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66f213 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66f214 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f215 add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f218 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f219 mov dword ptr [ebx + 0x184], ecx */ ST32((uint32_t)(ebx + 0x184u), ecx);
  /* 66f21f mov ebp, ecx */ ebp = ecx;
  /* 66f221 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f226u); f_601580(c); RC_CHECKRET(0x66f226u, 0x601580u, 0x66f226u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f226 mov esi, eax */ esi = eax;
  /* 66f228 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66f22a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f22c je 0x66f2ca */ if (zf) { goto L_66f2ca; }
  /* 66f232 mov eax, dword ptr [esi + 0x88] */ eax = LD32((uint32_t)(esi + 0x88u));
  /* 66f238 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f23a jne 0x66f243 */ if (!zf) { goto L_66f243; }
  /* 66f23c mov ecx, esi */ ecx = esi;
  /* 66f23e call 0x4d6aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6410)) { c->esp -= 4; ST32(c->esp, 0x66f243u); f_4d6aa0(c); RC_CHECKRET(0x66f243u, 0x4d6aa0u, 0x66f243u); } else rc_native(c, 0x4d6aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66f243:
  /* 66f243 mov eax, dword ptr [ebp + 4] */ eax = LD32((uint32_t)(ebp + 0x4u));
  /* 66f246 mov edi, dword ptr [esi + 0x88] */ edi = LD32((uint32_t)(esi + 0x88u));
  /* 66f24c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f24d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66f251 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x66f256u); f_421100(c); RC_CHECKRET(0x66f256u, 0x421100u, 0x66f256u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f256 push 0x20 */ { uint32_t v = 0x20u; esp -= 4; ST32(esp, v); }
  /* 66f258 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 66f260 call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x66f265u); f_822046(c); RC_CHECKRET(0x66f265u, 0x822046u, 0x66f265u); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66f265 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f268 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 66f26c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f26e mov byte ptr [esp + 0x2c], 1 */ ST8((uint32_t)(esp + 0x2cu), 0x1u);
  /* 66f273 je 0x66f29b */ if (zf) { goto L_66f29b; }
  /* 66f275 mov ecx, dword ptr [ebp + 0xc] */ ecx = LD32((uint32_t)(ebp + 0xcu));
  /* 66f278 mov edx, dword ptr [ebp + 8] */ edx = LD32((uint32_t)(ebp + 0x8u));
  /* 66f27b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f27c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66f27d sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f280 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 66f284 mov ecx, esp */ ecx = esp;
  /* 66f286 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 66f28a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f28b call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x66f290u); f_421220(c); RC_CHECKRET(0x66f290u, 0x421220u, 0x66f290u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f290 mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 66f294 call 0x4bf680 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5542)) { c->esp -= 4; ST32(c->esp, 0x66f299u); f_4bf680(c); RC_CHECKRET(0x66f299u, 0x4bf680u, 0x66f299u); } else rc_native(c, 0x4bf680u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66f299 jmp 0x66f29d */ goto L_66f29d;
L_66f29b:
  /* 66f29b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_66f29d;
L_66f29d:
  /* 66f29d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f29e mov ecx, edi */ ecx = edi;
  /* 66f2a0 mov byte ptr [esp + 0x30], 0 */ ST8((uint32_t)(esp + 0x30u), 0x0u);
  /* 66f2a5 call 0x4d1c90 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6244)) { c->esp -= 4; ST32(c->esp, 0x66f2aau); f_4d1c90(c); RC_CHECKRET(0x66f2aau, 0x4d1c90u, 0x66f2aau); } else rc_native(c, 0x4d1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 66f2aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f2ab mov ecx, edi */ ecx = edi;
  /* 66f2ad call 0x4cf670 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->esi = esi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6172)) { c->esp -= 4; ST32(c->esp, 0x66f2b2u); f_4cf670(c); RC_CHECKRET(0x66f2b2u, 0x4cf670u, 0x66f2b2u); } else rc_native(c, 0x4cf670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 66f2b2 mov ecx, edi */ ecx = edi;
  /* 66f2b4 call 0x4d1c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(6243)) { c->esp -= 4; ST32(c->esp, 0x66f2b9u); f_4d1c60(c); RC_CHECKRET(0x66f2b9u, 0x4d1c60u, 0x66f2b9u); } else rc_native(c, 0x4d1c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 66f2b9 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 66f2bd mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 66f2c5 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x66f2cau); f_4015c0(c); RC_CHECKRET(0x66f2cau, 0x4015c0u, 0x66f2cau); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66f2ca:
  /* 66f2ca mov ecx, dword ptr [ebx + 0x184] */ ecx = LD32((uint32_t)(ebx + 0x184u));
  /* 66f2d0 mov dword ptr [ecx], edi */ ST32((uint32_t)(ecx), edi);
  /* 66f2d2 mov eax, dword ptr [ebx + 0x184] */ eax = LD32((uint32_t)(ebx + 0x184u));
  /* 66f2d8 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 66f2dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f2dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f2de add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f2e1 mov dword ptr [ebx + 0x184], eax */ ST32((uint32_t)(ebx + 0x184u), eax);
  /* 66f2e7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 66f2e8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f2ea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66f2f1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66f2f2 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f2f5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f1f0u); RC_RETCHK(ebp, 0x66f1f0u); RC_RETCHK(esi, 0x66f1f0u); RC_RETCHK(edi, 0x66f1f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15698);
  /* 66f300 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f304 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f305 mov esi, ecx */ esi = ecx;
  /* 66f307 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f30b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f30c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f30d mov ecx, esi */ ecx = esi;
  /* 66f30f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f314u); f_58ede0(c); RC_CHECKRET(0x66f314u, 0x58ede0u, 0x66f314u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f314 mov dword ptr [esi], 0x89b53c */ ST32((uint32_t)(esi), 0x89b53cu);
  /* 66f31a mov eax, esi */ eax = esi;
  /* 66f31c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f31d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f300u); RC_RETCHK(ebp, 0x66f300u); RC_RETCHK(esi, 0x66f300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15699);
  /* 66f320 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66f326 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66f328 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66f32d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f32e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66f332 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66f339 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66f33f add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f342 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f343 mov esi, edx */ esi = edx;
  /* 66f345 mov ecx, edx */ ecx = edx;
  /* 66f347 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66f34d call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f352u); f_601580(c); RC_CHECKRET(0x66f352u, 0x601580u, 0x66f352u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f352 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66f355 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f356 mov ecx, esp */ ecx = esp;
  /* 66f358 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66f35c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66f35e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66f360 mov ecx, eax */ ecx = eax;
  /* 66f362 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 66f36a call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f370 mov ecx, eax */ ecx = eax;
  /* 66f372 call 0x4e0920 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6592)) { c->esp -= 4; ST32(c->esp, 0x66f377u); f_4e0920(c); RC_CHECKRET(0x66f377u, 0x4e0920u, 0x66f377u); } else rc_native(c, 0x4e0920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f377 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 66f37b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f37d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66f384 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f385 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f388 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f320u); RC_RETCHK(ebp, 0x66f320u); RC_RETCHK(esi, 0x66f320u); RC_RETCHK(edi, 0x66f320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f390(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15700);
  /* 66f390 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f394 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f395 mov esi, ecx */ esi = ecx;
  /* 66f397 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f39b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f39c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f39d mov ecx, esi */ ecx = esi;
  /* 66f39f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f3a4u); f_58ede0(c); RC_CHECKRET(0x66f3a4u, 0x58ede0u, 0x66f3a4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f3a4 mov dword ptr [esi], 0x89b544 */ ST32((uint32_t)(esi), 0x89b544u);
  /* 66f3aa mov eax, esi */ eax = esi;
  /* 66f3ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f3ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f390u); RC_RETCHK(ebp, 0x66f390u); RC_RETCHK(esi, 0x66f390u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15701);
  /* 66f3b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 66f3b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 66f3b8 push 0x83d868 */ { uint32_t v = 0x83d868u; esp -= 4; ST32(esp, v); }
  /* 66f3bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f3be mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 66f3c2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 66f3c9 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66f3cf add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f3d2 mov ecx, edx */ ecx = edx;
  /* 66f3d4 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66f3da call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f3dfu); f_601580(c); RC_CHECKRET(0x66f3dfu, 0x601580u, 0x66f3dfu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f3df mov edx, dword ptr [0x95af40] */ edx = LD32((uint32_t)(0x95af40u));
  /* 66f3e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f3e6 mov ecx, esp */ ecx = esp;
  /* 66f3e8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 66f3ec mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66f3ee mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66f3f0 mov ecx, eax */ ecx = eax;
  /* 66f3f2 mov dword ptr [esp + 0xc], 0xffffffff */ ST32((uint32_t)(esp + 0xcu), 0xffffffffu);
  /* 66f3fa call dword ptr [edx + 0x2a0] */ { uint32_t t = LD32((uint32_t)(edx + 0x2a0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f400u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f400 mov ecx, eax */ ecx = eax;
  /* 66f402 call 0x4e0920 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6592)) { c->esp -= 4; ST32(c->esp, 0x66f407u); f_4e0920(c); RC_CHECKRET(0x66f407u, 0x4e0920u, 0x66f407u); } else rc_native(c, 0x4e0920u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f407 mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 66f40a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f40c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 66f413 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f416 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f3b0u); RC_RETCHK(ebp, 0x66f3b0u); RC_RETCHK(esi, 0x66f3b0u); RC_RETCHK(edi, 0x66f3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f420(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15702);
  /* 66f420 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f424 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 66f42a mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66f430 add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f433 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66f439 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 66f43c fucompp  */ FCMP(s1, s0); ; ;
  /* 66f43e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 66f440 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f443 jp 0x66f449 */ if (pf) { goto L_66f449; }
  /* 66f445 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 66f447 jmp 0x66f44d */ goto L_66f44d;
L_66f449:
  /* 66f449 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f44b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  goto L_66f44d;
L_66f44d:
  /* 66f44d fld dword ptr [ecx] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 66f44f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f450 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f455u); f_822160(c); RC_CHECKRET(0x66f455u, 0x822160u, 0x66f455u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f450u); }
  /* 66f455 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 66f45b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f45c add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f462 call 0x50d550 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7526)) { c->esp -= 4; ST32(c->esp, 0x66f467u); fi_50d550(c); RC_CHECKRET(0x66f467u, 0x50d550u, 0x66f467u); } else rc_native(c, 0x50d550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66f462u); }
  /* 66f467 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f469 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f420u); RC_RETCHK(ebp, 0x66f420u); RC_RETCHK(esi, 0x66f420u); RC_RETCHK(edi, 0x66f420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_66f470(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15703);
  /* 66f470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f471 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66f475 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f476 mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 66f47c add edi, -8 */ { uint32_t a = edi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 66f47f mov dword ptr [esi + 0x184], edi */ ST32((uint32_t)(esi + 0x184u), edi);
  /* 66f485 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66f488 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f48du); f_822160(c); RC_CHECKRET(0x66f48du, 0x822160u, 0x66f48du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f488u); }
  /* 66f48d fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 66f48f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f490 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f495u); f_822160(c); RC_CHECKRET(0x66f495u, 0x822160u, 0x66f495u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f490u); }
  /* 66f495 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 66f49b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f49c add ecx, 0x188 */ { uint32_t a = ecx, b = 0x188u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f4a2 call 0x51eae0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8395)) { c->esp -= 4; ST32(c->esp, 0x66f4a7u); f_51eae0(c); RC_CHECKRET(0x66f4a7u, 0x51eae0u, 0x66f4a7u); } else rc_native(c, 0x51eae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66f4a2u); }
  /* 66f4a7 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66f4ab fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 66f4af mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f4b5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f4b6 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 66f4ba mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f4be mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f4c0 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66f4c7 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f4c9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f4ca ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f470u); RC_RETCHK(ebp, 0x66f470u); RC_RETCHK(esi, 0x66f470u); RC_RETCHK(edi, 0x66f470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66f4d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15704);
  /* 66f4d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f4d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f4d5 mov esi, ecx */ esi = ecx;
  /* 66f4d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f4db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f4dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f4dd mov ecx, esi */ ecx = esi;
  /* 66f4df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f4e4u); f_58ede0(c); RC_CHECKRET(0x66f4e4u, 0x58ede0u, 0x66f4e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f4e4 mov dword ptr [esi], 0x89b55c */ ST32((uint32_t)(esi), 0x89b55cu);
  /* 66f4ea mov eax, esi */ eax = esi;
  /* 66f4ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f4ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f4d0u); RC_RETCHK(ebp, 0x66f4d0u); RC_RETCHK(esi, 0x66f4d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f4f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15705);
  /* 66f4f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f4f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66f4fa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f4fb add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f4fe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f4ff mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66f505 mov edi, ecx */ edi = ecx;
  /* 66f507 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f50cu); f_601580(c); RC_CHECKRET(0x66f50cu, 0x601580u, 0x66f50cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f50c mov esi, eax */ esi = eax;
  /* 66f50e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f510 je 0x66f52c */ if (zf) { goto L_66f52c; }
  /* 66f512 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66f514 mov ecx, esi */ ecx = esi;
  /* 66f516 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f519u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f519 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f51c jne 0x66f52c */ if (!zf) { goto L_66f52c; }
  /* 66f51e mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 66f521 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66f523 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f524 mov ecx, esi */ ecx = esi;
  /* 66f526 call dword ptr [edx + 0x20c] */ { uint32_t t = LD32((uint32_t)(edx + 0x20cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f52cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_66f52c:
  /* 66f52c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f52d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f52f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f530 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f4f0u); RC_RETCHK(ebp, 0x66f4f0u); RC_RETCHK(esi, 0x66f4f0u); RC_RETCHK(edi, 0x66f4f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15706);
  /* 66f540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f545 mov esi, ecx */ esi = ecx;
  /* 66f547 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f54b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f54c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f54d mov ecx, esi */ ecx = esi;
  /* 66f54f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f554u); f_58ede0(c); RC_CHECKRET(0x66f554u, 0x58ede0u, 0x66f554u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f554 mov dword ptr [esi], 0x89b564 */ ST32((uint32_t)(esi), 0x89b564u);
  /* 66f55a mov eax, esi */ eax = esi;
  /* 66f55c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f55d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f540u); RC_RETCHK(ebp, 0x66f540u); RC_RETCHK(esi, 0x66f540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15707);
  /* 66f560 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f564 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66f56a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f56d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f56e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66f574 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f579u); f_601580(c); RC_CHECKRET(0x66f579u, 0x601580u, 0x66f579u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f579 mov esi, eax */ esi = eax;
  /* 66f57b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f57d je 0x66f595 */ if (zf) { goto L_66f595; }
  /* 66f57f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66f581 mov ecx, esi */ ecx = esi;
  /* 66f583 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f586u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f586 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f589 jne 0x66f595 */ if (!zf) { goto L_66f595; }
  /* 66f58b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66f58d mov ecx, esi */ ecx = esi;
  /* 66f58f call dword ptr [edx + 0x210] */ { uint32_t t = LD32((uint32_t)(edx + 0x210u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f595u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_66f595:
  /* 66f595 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f597 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f598 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f560u); RC_RETCHK(ebp, 0x66f560u); RC_RETCHK(esi, 0x66f560u); RC_RETCHK(edi, 0x66f560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66f5a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15708);
  /* 66f5a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f5a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f5a5 mov esi, ecx */ esi = ecx;
  /* 66f5a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f5ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f5ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f5ad mov ecx, esi */ ecx = esi;
  /* 66f5af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f5b4u); f_58ede0(c); RC_CHECKRET(0x66f5b4u, 0x58ede0u, 0x66f5b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f5b4 mov dword ptr [esi], 0x89b56c */ ST32((uint32_t)(esi), 0x89b56cu);
  /* 66f5ba mov eax, esi */ eax = esi;
  /* 66f5bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f5bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f5a0u); RC_RETCHK(ebp, 0x66f5a0u); RC_RETCHK(esi, 0x66f5a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f5c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15709);
  /* 66f5c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66f5c1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f5c2 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 66f5c6 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66f5cc add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f5cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f5d0 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66f5d6 mov ebx, ecx */ ebx = ecx;
  /* 66f5d8 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 66f5e0 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f5e5u); f_601580(c); RC_CHECKRET(0x66f5e5u, 0x601580u, 0x66f5e5u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66f5e0u); }
  /* 66f5e5 mov edi, eax */ edi = eax;
  /* 66f5e7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f5e9 je 0x66f5f7 */ if (zf) { goto L_66f5f7; }
  /* 66f5eb mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 66f5ed mov ecx, edi */ ecx = edi;
  /* 66f5ef call dword ptr [edx + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f5f2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66f5efu); }
  /* 66f5f2 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f5f5 je 0x66f605 */ if (zf) { goto L_66f605; }
L_66f5f7:
  /* 66f5f7 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f5fd mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66f601 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f603 jmp 0x66f62a */ goto L_66f62a;
L_66f605:
  /* 66f605 fld dword ptr [ebx + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x4u)));
  /* 66f608 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 66f609 mov ebp, dword ptr [edi] */ ebp = LD32((uint32_t)(edi));
  /* 66f60b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f610u); f_822160(c); RC_CHECKRET(0x66f610u, 0x822160u, 0x66f610u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f60bu); }
  /* 66f610 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f611 mov ecx, edi */ ecx = edi;
  /* 66f613 call dword ptr [ebp + 0x214] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebp + 0x214u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f619u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x66f613u); s0 = ST(0); FPOP(); }
  /* 66f619 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 66f61d mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66f623 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 66f627 mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 66f629 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  goto L_66f62a;
L_66f62a:
  /* 66f62a mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f630 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f633 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f634 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 66f63a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f63b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f63d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66f63e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f5c0u); RC_RETCHK(esi, 0x66f5c0u); RC_RETCHK(edi, 0x66f5c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15710);
  /* 66f650 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f654 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f655 mov esi, ecx */ esi = ecx;
  /* 66f657 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f65b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f65c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f65d mov ecx, esi */ ecx = esi;
  /* 66f65f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f664u); f_58ede0(c); RC_CHECKRET(0x66f664u, 0x58ede0u, 0x66f664u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f664 mov dword ptr [esi], 0x89b574 */ ST32((uint32_t)(esi), 0x89b574u);
  /* 66f66a mov eax, esi */ eax = esi;
  /* 66f66c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f66d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f650u); RC_RETCHK(ebp, 0x66f650u); RC_RETCHK(esi, 0x66f650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f670(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15711);
  /* 66f670 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f674 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66f67a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f67b add ecx, -0xc */ { uint32_t a = ecx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f67e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f67f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66f685 mov edi, ecx */ edi = ecx;
  /* 66f687 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f68cu); f_601580(c); RC_CHECKRET(0x66f68cu, 0x601580u, 0x66f68cu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66f687u); }
  /* 66f68c mov esi, eax */ esi = eax;
  /* 66f68e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f690 je 0x66f6b7 */ if (zf) { goto L_66f6b7; }
  /* 66f692 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 66f694 mov ecx, esi */ ecx = esi;
  /* 66f696 call dword ptr [eax + 0x54] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f699u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66f696u); }
  /* 66f699 cmp eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f69c jne 0x66f6b7 */ if (!zf) { goto L_66f6b7; }
  /* 66f69e mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 66f6a1 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66f6a4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66f6a5 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 66f6a7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f6a8 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f6adu); f_822160(c); RC_CHECKRET(0x66f6adu, 0x822160u, 0x66f6adu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f6a8u); }
  /* 66f6ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f6ae mov ecx, esi */ ecx = esi;
  /* 66f6b0 call dword ptr [ebx + 0x21c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx + 0x21cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f6b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66f6b0u); }
  /* 66f6b6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_66f6b7:
  /* 66f6b7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f6b8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f6ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f6bb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66f670u); RC_RETCHK(esi, 0x66f670u); RC_RETCHK(edi, 0x66f670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66f6c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15712);
  /* 66f6c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f6c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f6c5 mov esi, ecx */ esi = ecx;
  /* 66f6c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f6cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f6cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f6cd mov ecx, esi */ ecx = esi;
  /* 66f6cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f6d4u); f_58ede0(c); RC_CHECKRET(0x66f6d4u, 0x58ede0u, 0x66f6d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f6d4 mov dword ptr [esi], 0x89b588 */ ST32((uint32_t)(esi), 0x89b588u);
  /* 66f6da mov eax, esi */ eax = esi;
  /* 66f6dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f6dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f6c0u); RC_RETCHK(ebp, 0x66f6c0u); RC_RETCHK(esi, 0x66f6c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f6e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15713);
  /* 66f6e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f6e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f6e5 mov esi, ecx */ esi = ecx;
  /* 66f6e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f6eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f6ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f6ed mov ecx, esi */ ecx = esi;
  /* 66f6ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f6f4u); f_58ede0(c); RC_CHECKRET(0x66f6f4u, 0x58ede0u, 0x66f6f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f6f4 mov dword ptr [esi], 0x89b590 */ ST32((uint32_t)(esi), 0x89b590u);
  /* 66f6fa mov eax, esi */ eax = esi;
  /* 66f6fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f6fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f6e0u); RC_RETCHK(ebp, 0x66f6e0u); RC_RETCHK(esi, 0x66f6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15714);
  /* 66f700 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f703 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f704 mov esi, dword ptr [esp + 0x20] */ esi = LD32((uint32_t)(esp + 0x20u));
  /* 66f708 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66f70e add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f711 mov ecx, edx */ ecx = edx;
  /* 66f713 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66f719 call 0x601ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13417)) { c->esp -= 4; ST32(c->esp, 0x66f71eu); f_601ba0(c); RC_CHECKRET(0x66f71eu, 0x601ba0u, 0x66f71eu); } else rc_native(c, 0x601ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f71e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f720 jne 0x66f747 */ if (!zf) { goto L_66f747; }
  /* 66f722 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 66f726 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 66f72a mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66f72e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 66f732 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66f736 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f73c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f73e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66f742 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66f745 jmp 0x66f76a */ goto L_66f76a;
L_66f747:
  /* 66f747 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 66f74b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66f74c mov ecx, eax */ ecx = eax;
  /* 66f74e call 0x4e93c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6678)) { c->esp -= 4; ST32(c->esp, 0x66f753u); f_4e93c0(c); RC_CHECKRET(0x66f753u, 0x4e93c0u, 0x66f753u); } else rc_native(c, 0x4e93c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 66f753 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 66f757 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f75d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f75f mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 66f763 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66f766 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
L_66f76a:
  /* 66f76a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 66f76d add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66f774 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f776 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f777 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66f77a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f700u); RC_RETCHK(esi, 0x66f700u); RC_RETCHK(edi, 0x66f700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15715);
  /* 66f780 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f784 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f785 mov esi, ecx */ esi = ecx;
  /* 66f787 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f78b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f78c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f78d mov ecx, esi */ ecx = esi;
  /* 66f78f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f794u); f_58ede0(c); RC_CHECKRET(0x66f794u, 0x58ede0u, 0x66f794u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f794 mov dword ptr [esi], 0x89b598 */ ST32((uint32_t)(esi), 0x89b598u);
  /* 66f79a mov eax, esi */ eax = esi;
  /* 66f79c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f79d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f780u); RC_RETCHK(ebp, 0x66f780u); RC_RETCHK(esi, 0x66f780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f7a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15716);
  /* 66f7a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f7a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f7a5 mov esi, ecx */ esi = ecx;
  /* 66f7a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f7ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f7ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f7ad mov ecx, esi */ ecx = esi;
  /* 66f7af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f7b4u); f_58ede0(c); RC_CHECKRET(0x66f7b4u, 0x58ede0u, 0x66f7b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f7b4 mov dword ptr [esi], 0x89b5b4 */ ST32((uint32_t)(esi), 0x89b5b4u);
  /* 66f7ba mov eax, esi */ eax = esi;
  /* 66f7bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f7bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f7a0u); RC_RETCHK(ebp, 0x66f7a0u); RC_RETCHK(esi, 0x66f7a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f7c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15717);
  /* 66f7c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f7c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66f7c5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66f7cb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f7ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f7cf mov ecx, edx */ ecx = edx;
  /* 66f7d1 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66f7d7 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f7dcu); f_601580(c); RC_CHECKRET(0x66f7dcu, 0x601580u, 0x66f7dcu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f7dc mov edi, eax */ edi = eax;
  /* 66f7de xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f7e0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f7e2 je 0x66f7fb */ if (zf) { goto L_66f7fb; }
  /* 66f7e4 mov eax, dword ptr [edi + 0x80] */ eax = LD32((uint32_t)(edi + 0x80u));
  /* 66f7ea test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f7ec jne 0x66f7f5 */ if (!zf) { goto L_66f7f5; }
  /* 66f7ee mov ecx, edi */ ecx = edi;
  /* 66f7f0 call 0x4ef390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6761)) { c->esp -= 4; ST32(c->esp, 0x66f7f5u); f_4ef390(c); RC_CHECKRET(0x66f7f5u, 0x4ef390u, 0x66f7f5u); } else rc_native(c, 0x4ef390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_66f7f5:
  /* 66f7f5 mov eax, dword ptr [edi + 0x80] */ eax = LD32((uint32_t)(edi + 0x80u));
L_66f7fb:
  /* 66f7fb mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66f801 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 66f803 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66f80a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f80b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f80d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f80e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66f7c0u); RC_RETCHK(edi, 0x66f7c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15718);
  /* 66f820 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f824 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f825 mov esi, ecx */ esi = ecx;
  /* 66f827 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f82b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f82c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f82d mov ecx, esi */ ecx = esi;
  /* 66f82f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f834u); f_58ede0(c); RC_CHECKRET(0x66f834u, 0x58ede0u, 0x66f834u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f834 mov dword ptr [esi], 0x89b5bc */ ST32((uint32_t)(esi), 0x89b5bcu);
  /* 66f83a mov eax, esi */ eax = esi;
  /* 66f83c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f83d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f820u); RC_RETCHK(ebp, 0x66f820u); RC_RETCHK(esi, 0x66f820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15719);
  /* 66f840 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66f841 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f842 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 66f846 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66f84c add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66f84f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66f850 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 66f856 call 0x601580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x66f85bu); f_601580(c); RC_CHECKRET(0x66f85bu, 0x601580u, 0x66f85bu); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f85b mov edi, eax */ edi = eax;
  /* 66f85d xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 66f85f test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66f861 je 0x66f874 */ if (zf) { goto L_66f874; }
  /* 66f863 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 66f865 mov ecx, edi */ ecx = edi;
  /* 66f867 call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66f86au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 66f86a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 66f86c je 0x66f874 */ if (zf) { goto L_66f874; }
  /* 66f86e mov ebx, dword ptr [edi + 0x80] */ ebx = LD32((uint32_t)(edi + 0x80u));
L_66f874:
  /* 66f874 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 66f87a mov dword ptr [ecx], ebx */ ST32((uint32_t)(ecx), ebx);
  /* 66f87c mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66f882 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66f885 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66f886 mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 66f88c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f88d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f88f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 66f890 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f840u); RC_RETCHK(ebp, 0x66f840u); RC_RETCHK(esi, 0x66f840u); RC_RETCHK(edi, 0x66f840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66f8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15720);
  /* 66f8a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f8a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f8a5 mov esi, ecx */ esi = ecx;
  /* 66f8a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f8ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f8ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f8ad mov ecx, esi */ ecx = esi;
  /* 66f8af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f8b4u); f_58ede0(c); RC_CHECKRET(0x66f8b4u, 0x58ede0u, 0x66f8b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f8b4 mov dword ptr [esi], 0x89b5c4 */ ST32((uint32_t)(esi), 0x89b5c4u);
  /* 66f8ba mov eax, esi */ eax = esi;
  /* 66f8bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f8bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f8a0u); RC_RETCHK(ebp, 0x66f8a0u); RC_RETCHK(esi, 0x66f8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f8c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15721);
  /* 66f8c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f8c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f8c5 mov esi, ecx */ esi = ecx;
  /* 66f8c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f8cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f8cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f8cd mov ecx, esi */ ecx = esi;
  /* 66f8cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f8d4u); f_58ede0(c); RC_CHECKRET(0x66f8d4u, 0x58ede0u, 0x66f8d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f8d4 mov dword ptr [esi], 0x89b5cc */ ST32((uint32_t)(esi), 0x89b5ccu);
  /* 66f8da mov eax, esi */ eax = esi;
  /* 66f8dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f8dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f8c0u); RC_RETCHK(ebp, 0x66f8c0u); RC_RETCHK(esi, 0x66f8c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f8e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15722);
  /* 66f8e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f8e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f8e5 mov esi, ecx */ esi = ecx;
  /* 66f8e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f8eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f8ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f8ed mov ecx, esi */ ecx = esi;
  /* 66f8ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f8f4u); f_58ede0(c); RC_CHECKRET(0x66f8f4u, 0x58ede0u, 0x66f8f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f8f4 mov dword ptr [esi], 0x89b5d4 */ ST32((uint32_t)(esi), 0x89b5d4u);
  /* 66f8fa mov eax, esi */ eax = esi;
  /* 66f8fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f8fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f8e0u); RC_RETCHK(ebp, 0x66f8e0u); RC_RETCHK(esi, 0x66f8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15723);
  /* 66f900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f904 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66f90a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f90d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66f913 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f914 mov eax, edx */ eax = edx;
  /* 66f916 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66f919 mov ecx, esp */ ecx = esp;
  /* 66f91b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66f91d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66f91f mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 66f923 call 0x4cf3d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6161)) { c->esp -= 4; ST32(c->esp, 0x66f928u); f_4cf3d0(c); RC_CHECKRET(0x66f928u, 0x4cf3d0u, 0x66f928u); } else rc_native(c, 0x4cf3d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f928 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f92a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f900u); RC_RETCHK(ebp, 0x66f900u); RC_RETCHK(esi, 0x66f900u); RC_RETCHK(edi, 0x66f900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66f930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15724);
  /* 66f930 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f934 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f935 mov esi, ecx */ esi = ecx;
  /* 66f937 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f93b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f93c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f93d mov ecx, esi */ ecx = esi;
  /* 66f93f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f944u); f_58ede0(c); RC_CHECKRET(0x66f944u, 0x58ede0u, 0x66f944u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f944 mov dword ptr [esi], 0x89b5dc */ ST32((uint32_t)(esi), 0x89b5dcu);
  /* 66f94a mov eax, esi */ eax = esi;
  /* 66f94c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f94d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f930u); RC_RETCHK(ebp, 0x66f930u); RC_RETCHK(esi, 0x66f930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15725);
  /* 66f950 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f954 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66f95a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f95d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66f963 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f964 mov eax, edx */ eax = edx;
  /* 66f966 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66f969 mov ecx, esp */ ecx = esp;
  /* 66f96b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66f96d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66f96f mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 66f973 call 0x4cf3f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6162)) { c->esp -= 4; ST32(c->esp, 0x66f978u); f_4cf3f0(c); RC_CHECKRET(0x66f978u, 0x4cf3f0u, 0x66f978u); } else rc_native(c, 0x4cf3f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66f978 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f97a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f950u); RC_RETCHK(ebp, 0x66f950u); RC_RETCHK(esi, 0x66f950u); RC_RETCHK(edi, 0x66f950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66f980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15726);
  /* 66f980 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f984 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f985 mov esi, ecx */ esi = ecx;
  /* 66f987 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f98b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f98c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f98d mov ecx, esi */ ecx = esi;
  /* 66f98f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f994u); f_58ede0(c); RC_CHECKRET(0x66f994u, 0x58ede0u, 0x66f994u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f994 mov dword ptr [esi], 0x89b5e4 */ ST32((uint32_t)(esi), 0x89b5e4u);
  /* 66f99a mov eax, esi */ eax = esi;
  /* 66f99c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f99d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f980u); RC_RETCHK(ebp, 0x66f980u); RC_RETCHK(esi, 0x66f980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66f9a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15727);
  /* 66f9a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66f9a4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66f9aa add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66f9ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f9ae mov esi, edx */ esi = edx;
  /* 66f9b0 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66f9b6 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66f9b9 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66f9beu); f_822160(c); RC_CHECKRET(0x66f9beu, 0x822160u, 0x66f9beu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66f9b9u); }
  /* 66f9be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f9bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f9c0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66f9c3 mov eax, esp */ eax = esp;
  /* 66f9c5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66f9c7 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66f9c9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66f9cd call 0x4daea0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6496)) { c->esp -= 4; ST32(c->esp, 0x66f9d2u); f_4daea0(c); RC_CHECKRET(0x66f9d2u, 0x4daea0u, 0x66f9d2u); } else rc_native(c, 0x4daea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66f9cdu); }
  /* 66f9d2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66f9d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f9d5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66f9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66f9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15728);
  /* 66f9e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66f9e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66f9e5 mov esi, ecx */ esi = ecx;
  /* 66f9e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66f9eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66f9ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66f9ed mov ecx, esi */ ecx = esi;
  /* 66f9ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66f9f4u); f_58ede0(c); RC_CHECKRET(0x66f9f4u, 0x58ede0u, 0x66f9f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66f9f4 mov dword ptr [esi], 0x89b5ec */ ST32((uint32_t)(esi), 0x89b5ecu);
  /* 66f9fa mov eax, esi */ eax = esi;
  /* 66f9fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66f9fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66f9e0u); RC_RETCHK(ebp, 0x66f9e0u); RC_RETCHK(esi, 0x66f9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fa00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15729);
  /* 66fa00 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66fa03 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 66fa07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fa08 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66fa0e add esi, -0x10 */ { uint32_t a = esi, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66fa11 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66fa17 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66fa1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66fa1b call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fa20u); f_822160(c); RC_CHECKRET(0x66fa20u, 0x822160u, 0x66fa20u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fa1bu); }
  /* 66fa20 mov edi, eax */ edi = eax;
  /* 66fa22 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 66fa25 push 0x3a */ { uint32_t v = 0x3au; esp -= 4; ST32(esp, v); }
  /* 66fa27 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fa28 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 66fa2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fa2d call 0x4217b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(760)) { c->esp -= 4; ST32(c->esp, 0x66fa32u); f_4217b0(c); RC_CHECKRET(0x66fa32u, 0x4217b0u, 0x66fa32u); } else rc_native(c, 0x4217b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66fa2du); }
  /* 66fa32 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66fa35 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 66fa39 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66fa3a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66fa3b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fa3c mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fa3f mov eax, esp */ eax = esp;
  /* 66fa41 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fa43 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66fa45 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 66fa49 call 0x4daf20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(6497)) { c->esp -= 4; ST32(c->esp, 0x66fa4eu); f_4daf20(c); RC_CHECKRET(0x66fa4eu, 0x4daf20u, 0x66fa4eu); } else rc_native(c, 0x4daf20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x66fa49u); }
  /* 66fa4e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66fa4f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fa51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fa52 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66fa55 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66fa00u); RC_RETCHK(edi, 0x66fa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66fa60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15730);
  /* 66fa60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fa64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fa65 mov esi, ecx */ esi = ecx;
  /* 66fa67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fa6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fa6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fa6d mov ecx, esi */ ecx = esi;
  /* 66fa6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fa74u); f_58ede0(c); RC_CHECKRET(0x66fa74u, 0x58ede0u, 0x66fa74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fa74 mov dword ptr [esi], 0x89b5f4 */ ST32((uint32_t)(esi), 0x89b5f4u);
  /* 66fa7a mov eax, esi */ eax = esi;
  /* 66fa7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fa7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fa60u); RC_RETCHK(ebp, 0x66fa60u); RC_RETCHK(esi, 0x66fa60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fa80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15731);
  /* 66fa80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fa84 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66fa8a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fa8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fa8e mov esi, edx */ esi = edx;
  /* 66fa90 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66fa96 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66fa99 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fa9eu); f_822160(c); RC_CHECKRET(0x66fa9eu, 0x822160u, 0x66fa9eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fa99u); }
  /* 66fa9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fa9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66faa0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66faa3 mov eax, esp */ eax = esp;
  /* 66faa5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66faa7 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66faa9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66faad call 0x4cf450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6165)) { c->esp -= 4; ST32(c->esp, 0x66fab2u); f_4cf450(c); RC_CHECKRET(0x66fab2u, 0x4cf450u, 0x66fab2u); } else rc_native(c, 0x4cf450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66faadu); }
  /* 66fab2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fab4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fab5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fa80u); RC_RETCHK(ebp, 0x66fa80u); RC_RETCHK(esi, 0x66fa80u); RC_RETCHK(edi, 0x66fa80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66fac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15732);
  /* 66fac0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fac4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fac5 mov esi, ecx */ esi = ecx;
  /* 66fac7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66facb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66facc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66facd mov ecx, esi */ ecx = esi;
  /* 66facf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fad4u); f_58ede0(c); RC_CHECKRET(0x66fad4u, 0x58ede0u, 0x66fad4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fad4 mov dword ptr [esi], 0x89b5fc */ ST32((uint32_t)(esi), 0x89b5fcu);
  /* 66fada mov eax, esi */ eax = esi;
  /* 66fadc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fadd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fac0u); RC_RETCHK(ebp, 0x66fac0u); RC_RETCHK(esi, 0x66fac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15733);
  /* 66fae0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fae4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66faea add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66faed mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66faf3 mov eax, ecx */ eax = ecx;
  /* 66faf5 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66faf8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66fafa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fafb mov ecx, esp */ ecx = esp;
  /* 66fafd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66faff mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66fb01 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 66fb05 call 0x4cf410 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6163)) { c->esp -= 4; ST32(c->esp, 0x66fb0au); f_4cf410(c); RC_CHECKRET(0x66fb0au, 0x4cf410u, 0x66fb0au); } else rc_native(c, 0x4cf410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66fb0a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fb0c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fae0u); RC_RETCHK(ebp, 0x66fae0u); RC_RETCHK(esi, 0x66fae0u); RC_RETCHK(edi, 0x66fae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66fb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15734);
  /* 66fb10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fb14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fb15 mov esi, ecx */ esi = ecx;
  /* 66fb17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fb1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fb1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fb1d mov ecx, esi */ ecx = esi;
  /* 66fb1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fb24u); f_58ede0(c); RC_CHECKRET(0x66fb24u, 0x58ede0u, 0x66fb24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fb24 mov dword ptr [esi], 0x89b604 */ ST32((uint32_t)(esi), 0x89b604u);
  /* 66fb2a mov eax, esi */ eax = esi;
  /* 66fb2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fb2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fb10u); RC_RETCHK(ebp, 0x66fb10u); RC_RETCHK(esi, 0x66fb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fb30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15735);
  /* 66fb30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fb34 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66fb3a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66fb3d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66fb43 mov eax, ecx */ eax = ecx;
  /* 66fb45 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 66fb48 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 66fb4a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fb4b mov ecx, esp */ ecx = esp;
  /* 66fb4d mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 66fb4f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 66fb51 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 66fb55 call 0x4cf430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6164)) { c->esp -= 4; ST32(c->esp, 0x66fb5au); f_4cf430(c); RC_CHECKRET(0x66fb5au, 0x4cf430u, 0x66fb5au); } else rc_native(c, 0x4cf430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66fb5a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fb5c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fb30u); RC_RETCHK(ebp, 0x66fb30u); RC_RETCHK(esi, 0x66fb30u); RC_RETCHK(edi, 0x66fb30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66fb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15736);
  /* 66fb60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fb64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fb65 mov esi, ecx */ esi = ecx;
  /* 66fb67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fb6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fb6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fb6d mov ecx, esi */ ecx = esi;
  /* 66fb6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fb74u); f_58ede0(c); RC_CHECKRET(0x66fb74u, 0x58ede0u, 0x66fb74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fb74 mov dword ptr [esi], 0x89b60c */ ST32((uint32_t)(esi), 0x89b60cu);
  /* 66fb7a mov eax, esi */ eax = esi;
  /* 66fb7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fb7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fb60u); RC_RETCHK(ebp, 0x66fb60u); RC_RETCHK(esi, 0x66fb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fb80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15737);
  /* 66fb80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fb84 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66fb8a add edx, -0xc */ { uint32_t a = edx, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fb8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fb8e mov esi, edx */ esi = edx;
  /* 66fb90 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66fb96 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66fb99 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fb9eu); f_822160(c); RC_CHECKRET(0x66fb9eu, 0x822160u, 0x66fb9eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fb99u); }
  /* 66fb9e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fb9f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fba0 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fba3 mov eax, esp */ eax = esp;
  /* 66fba5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fba7 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66fba9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 66fbad call 0x4cf470 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6166)) { c->esp -= 4; ST32(c->esp, 0x66fbb2u); f_4cf470(c); RC_CHECKRET(0x66fbb2u, 0x4cf470u, 0x66fbb2u); } else rc_native(c, 0x4cf470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66fbadu); }
  /* 66fbb2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fbb4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fbb5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fb80u); RC_RETCHK(ebp, 0x66fb80u); RC_RETCHK(esi, 0x66fb80u); RC_RETCHK(edi, 0x66fb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66fbc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15738);
  /* 66fbc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fbc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fbc5 mov esi, ecx */ esi = ecx;
  /* 66fbc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fbcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fbcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fbcd mov ecx, esi */ ecx = esi;
  /* 66fbcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fbd4u); f_58ede0(c); RC_CHECKRET(0x66fbd4u, 0x58ede0u, 0x66fbd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fbd4 mov dword ptr [esi], 0x89b614 */ ST32((uint32_t)(esi), 0x89b614u);
  /* 66fbda mov eax, esi */ eax = esi;
  /* 66fbdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fbdd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fbc0u); RC_RETCHK(ebp, 0x66fbc0u); RC_RETCHK(esi, 0x66fbc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fbe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15739);
  /* 66fbe0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fbe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fbe5 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66fbeb add esi, -0x1c */ { uint32_t a = esi, b = 0xffffffe4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66fbee mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66fbf4 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66fbf7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fbfcu); f_822160(c); RC_CHECKRET(0x66fbfcu, 0x822160u, 0x66fbfcu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fbf7u); }
  /* 66fbfc mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 66fbff test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fc01 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66fc04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fc05 lea edx, [esi + 0xc] */ edx = (uint32_t)(esi + 0xcu);
  /* 66fc08 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66fc09 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fc0a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fc0b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fc0e mov eax, esp */ eax = esp;
  /* 66fc10 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fc12 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66fc14 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66fc18 call 0x4d3d60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6318)) { c->esp -= 4; ST32(c->esp, 0x66fc1du); f_4d3d60(c); RC_CHECKRET(0x66fc1du, 0x4d3d60u, 0x66fc1du); } else rc_native(c, 0x4d3d60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66fc18u); }
  /* 66fc1d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fc1f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fc20 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66fbe0u); RC_RETCHK(edi, 0x66fbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66fc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15740);
  /* 66fc30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fc34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fc35 mov esi, ecx */ esi = ecx;
  /* 66fc37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fc3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fc3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fc3d mov ecx, esi */ ecx = esi;
  /* 66fc3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fc44u); f_58ede0(c); RC_CHECKRET(0x66fc44u, 0x58ede0u, 0x66fc44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fc44 mov dword ptr [esi], 0x89b61c */ ST32((uint32_t)(esi), 0x89b61cu);
  /* 66fc4a mov eax, esi */ eax = esi;
  /* 66fc4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fc4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fc30u); RC_RETCHK(ebp, 0x66fc30u); RC_RETCHK(esi, 0x66fc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fc50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15741);
  /* 66fc50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fc54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fc55 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66fc5b add esi, -0x24 */ { uint32_t a = esi, b = 0xffffffdcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66fc5e mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66fc64 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 66fc67 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fc6cu); f_822160(c); RC_CHECKRET(0x66fc6cu, 0x822160u, 0x66fc6cu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fc67u); }
  /* 66fc6c test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fc6e setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 66fc71 lea ecx, [esi + 0x18] */ ecx = (uint32_t)(esi + 0x18u);
  /* 66fc74 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fc75 lea edx, [esi + 0xc] */ edx = (uint32_t)(esi + 0xcu);
  /* 66fc78 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 66fc79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fc7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fc7b mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fc7e mov eax, esp */ eax = esp;
  /* 66fc80 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fc82 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66fc84 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 66fc88 call 0x4d3dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6319)) { c->esp -= 4; ST32(c->esp, 0x66fc8du); f_4d3dd0(c); RC_CHECKRET(0x66fc8du, 0x4d3dd0u, 0x66fc8du); } else rc_native(c, 0x4d3dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x66fc88u); }
  /* 66fc8d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fc8f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fc90 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66fc50u); RC_RETCHK(edi, 0x66fc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66fca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15742);
  /* 66fca0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fca4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fca5 mov esi, ecx */ esi = ecx;
  /* 66fca7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fcab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fcac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fcad mov ecx, esi */ ecx = esi;
  /* 66fcaf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fcb4u); f_58ede0(c); RC_CHECKRET(0x66fcb4u, 0x58ede0u, 0x66fcb4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fcb4 mov dword ptr [esi], 0x89b624 */ ST32((uint32_t)(esi), 0x89b624u);
  /* 66fcba mov eax, esi */ eax = esi;
  /* 66fcbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fcbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fca0u); RC_RETCHK(ebp, 0x66fca0u); RC_RETCHK(esi, 0x66fca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15743);
  /* 66fcc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fcc1 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fcc5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fcc6 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 66fccc add esi, -0xc */ { uint32_t a = esi, b = 0xfffffff4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66fccf mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 66fcd5 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 66fcd8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66fcda push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fcdb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 66fcdd lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 66fce1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x66fce6u); f_547a00(c); RC_CHECKRET(0x66fce6u, 0x547a00u, 0x66fce6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 66fce6 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 66fcea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fceb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fcec mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fcef mov eax, esp */ eax = esp;
  /* 66fcf1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fcf3 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 66fcf5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 66fcf9 call 0x4d3e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6320)) { c->esp -= 4; ST32(c->esp, 0x66fcfeu); f_4d3e20(c); RC_CHECKRET(0x66fcfeu, 0x4d3e20u, 0x66fcfeu); } else rc_native(c, 0x4d3e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 66fcfe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fd00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fd01 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 66fd02 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x66fcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_66fd10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15744);
  /* 66fd10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fd14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fd15 mov esi, ecx */ esi = ecx;
  /* 66fd17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fd1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fd1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fd1d mov ecx, esi */ ecx = esi;
  /* 66fd1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fd24u); f_58ede0(c); RC_CHECKRET(0x66fd24u, 0x58ede0u, 0x66fd24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fd24 mov dword ptr [esi], 0x89b62c */ ST32((uint32_t)(esi), 0x89b62cu);
  /* 66fd2a mov eax, esi */ eax = esi;
  /* 66fd2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fd2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fd10u); RC_RETCHK(ebp, 0x66fd10u); RC_RETCHK(esi, 0x66fd10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fd30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15745);
  /* 66fd30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fd34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fd35 mov esi, ecx */ esi = ecx;
  /* 66fd37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fd3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fd3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fd3d mov ecx, esi */ ecx = esi;
  /* 66fd3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fd44u); f_58ede0(c); RC_CHECKRET(0x66fd44u, 0x58ede0u, 0x66fd44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fd44 mov dword ptr [esi], 0x89b634 */ ST32((uint32_t)(esi), 0x89b634u);
  /* 66fd4a mov eax, esi */ eax = esi;
  /* 66fd4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fd4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fd30u); RC_RETCHK(ebp, 0x66fd30u); RC_RETCHK(esi, 0x66fd30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fd50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15746);
  /* 66fd50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fd54 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 66fd5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fd5b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 66fd5e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66fd5f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 66fd65 mov edi, ecx */ edi = ecx;
  /* 66fd67 call 0x601ae0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66fd6cu); f_601ae0(c); RC_CHECKRET(0x66fd6cu, 0x601ae0u, 0x66fd6cu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66fd67u); }
  /* 66fd6c mov esi, eax */ esi = eax;
  /* 66fd6e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fd70 je 0x66fd87 */ if (zf) { goto L_66fd87; }
  /* 66fd72 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 66fd75 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 66fd76 mov ebx, dword ptr [esi] */ ebx = LD32((uint32_t)(esi));
  /* 66fd78 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x66fd7du); f_822160(c); RC_CHECKRET(0x66fd7du, 0x822160u, 0x66fd7du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x66fd78u); }
  /* 66fd7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fd7e mov ecx, esi */ ecx = esi;
  /* 66fd80 call dword ptr [ebx + 0x2a4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(ebx + 0x2a4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66fd86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66fd80u); }
  /* 66fd86 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_66fd87:
  /* 66fd87 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 66fd88 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fd8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fd8b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebp, 0x66fd50u); RC_RETCHK(esi, 0x66fd50u); RC_RETCHK(edi, 0x66fd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_66fd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15747);
  /* 66fd90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fd94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fd95 mov esi, ecx */ esi = ecx;
  /* 66fd97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fd9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fd9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fd9d mov ecx, esi */ ecx = esi;
  /* 66fd9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fda4u); f_58ede0(c); RC_CHECKRET(0x66fda4u, 0x58ede0u, 0x66fda4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fda4 mov dword ptr [esi], 0x89b63c */ ST32((uint32_t)(esi), 0x89b63cu);
  /* 66fdaa mov eax, esi */ eax = esi;
  /* 66fdac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fdad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fd90u); RC_RETCHK(ebp, 0x66fd90u); RC_RETCHK(esi, 0x66fd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fdb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15748);
  /* 66fdb0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fdb1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66fdb5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66fdbb add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fdbe mov ecx, edx */ ecx = edx;
  /* 66fdc0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66fdc6 call 0x601ae0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66fdcbu); f_601ae0(c); RC_CHECKRET(0x66fdcbu, 0x601ae0u, 0x66fdcbu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x66fdc6u); }
  /* 66fdcb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fdcd jne 0x66fdd5 */ if (!zf) { goto L_66fdd5; }
  /* 66fdcf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66fdd3 jmp 0x66fdeb */ goto L_66fdeb;
L_66fdd5:
  /* 66fdd5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 66fdd7 mov ecx, eax */ ecx = eax;
  /* 66fdd9 call dword ptr [edx + 0x298] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x298u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x66fddfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x66fdd9u); }
  /* 66fddf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66fde3 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 66fde7 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
L_66fdeb:
  /* 66fdeb mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66fdf1 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fdf5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66fdf7 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66fdfe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fe00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fe01 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fdb0u); RC_RETCHK(ebp, 0x66fdb0u); RC_RETCHK(esi, 0x66fdb0u); RC_RETCHK(edi, 0x66fdb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66fe10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15749);
  /* 66fe10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fe14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fe15 mov esi, ecx */ esi = ecx;
  /* 66fe17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fe1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fe1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fe1d mov ecx, esi */ ecx = esi;
  /* 66fe1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fe24u); f_58ede0(c); RC_CHECKRET(0x66fe24u, 0x58ede0u, 0x66fe24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fe24 mov dword ptr [esi], 0x89b644 */ ST32((uint32_t)(esi), 0x89b644u);
  /* 66fe2a mov eax, esi */ eax = esi;
  /* 66fe2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fe2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fe10u); RC_RETCHK(ebp, 0x66fe10u); RC_RETCHK(esi, 0x66fe10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fe30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15750);
  /* 66fe30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fe34 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66fe3a add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fe3d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fe3e mov esi, edx */ esi = edx;
  /* 66fe40 mov ecx, edx */ ecx = edx;
  /* 66fe42 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66fe48 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66fe4du); f_601ae0(c); RC_CHECKRET(0x66fe4du, 0x601ae0u, 0x66fe4du); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66fe4d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fe4f je 0x66fe5a */ if (zf) { goto L_66fe5a; }
  /* 66fe51 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 66fe54 mov dword ptr [eax + 0x28c], ecx */ ST32((uint32_t)(eax + 0x28cu), ecx);
L_66fe5a:
  /* 66fe5a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fe5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fe5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fe30u); RC_RETCHK(ebp, 0x66fe30u); RC_RETCHK(esi, 0x66fe30u); RC_RETCHK(edi, 0x66fe30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66fe60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15751);
  /* 66fe60 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fe64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fe65 mov esi, ecx */ esi = ecx;
  /* 66fe67 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fe6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fe6c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fe6d mov ecx, esi */ ecx = esi;
  /* 66fe6f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fe74u); f_58ede0(c); RC_CHECKRET(0x66fe74u, 0x58ede0u, 0x66fe74u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fe74 mov dword ptr [esi], 0x89b64c */ ST32((uint32_t)(esi), 0x89b64cu);
  /* 66fe7a mov eax, esi */ eax = esi;
  /* 66fe7c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fe7d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fe60u); RC_RETCHK(ebp, 0x66fe60u); RC_RETCHK(esi, 0x66fe60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fe80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15752);
  /* 66fe80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fe81 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 66fe85 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66fe8b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fe8e mov ecx, edx */ ecx = edx;
  /* 66fe90 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66fe96 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66fe9bu); f_601ae0(c); RC_CHECKRET(0x66fe9bu, 0x601ae0u, 0x66fe9bu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66fe9b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66fe9d jne 0x66fea5 */ if (!zf) { goto L_66fea5; }
  /* 66fe9f mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66fea3 jmp 0x66feaf */ goto L_66feaf;
L_66fea5:
  /* 66fea5 mov edx, dword ptr [eax + 0x28c] */ edx = LD32((uint32_t)(eax + 0x28cu));
  /* 66feab mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
L_66feaf:
  /* 66feaf mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66feb5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66feb9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66febb add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66fec2 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66fec4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fec5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fe80u); RC_RETCHK(ebp, 0x66fe80u); RC_RETCHK(esi, 0x66fe80u); RC_RETCHK(edi, 0x66fe80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66fed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15753);
  /* 66fed0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66fed4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fed5 mov esi, ecx */ esi = ecx;
  /* 66fed7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66fedb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66fedc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66fedd mov ecx, esi */ ecx = esi;
  /* 66fedf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fee4u); f_58ede0(c); RC_CHECKRET(0x66fee4u, 0x58ede0u, 0x66fee4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fee4 mov dword ptr [esi], 0x89b654 */ ST32((uint32_t)(esi), 0x89b654u);
  /* 66feea mov eax, esi */ eax = esi;
  /* 66feec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66feed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fed0u); RC_RETCHK(ebp, 0x66fed0u); RC_RETCHK(esi, 0x66fed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66fef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15754);
  /* 66fef0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 66fef4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 66fefa add edx, -0x10 */ { uint32_t a = edx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66fefd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66fefe mov esi, edx */ esi = edx;
  /* 66ff00 mov ecx, edx */ ecx = edx;
  /* 66ff02 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 66ff08 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66ff0du); f_601ae0(c); RC_CHECKRET(0x66ff0du, 0x601ae0u, 0x66ff0du); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ff0d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ff0f je 0x66ff31 */ if (zf) { goto L_66ff31; }
  /* 66ff11 lea ecx, [eax + 0x280] */ ecx = (uint32_t)(eax + 0x280u);
  /* 66ff17 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 66ff1a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 66ff1c mov eax, ecx */ eax = ecx;
  /* 66ff1e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 66ff20 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 66ff23 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66ff26 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 66ff29 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 66ff2c call 0x4016c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x66ff31u); f_4016c0(c); RC_CHECKRET(0x66ff31u, 0x4016c0u, 0x66ff31u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
L_66ff31:
  /* 66ff31 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ff33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ff34 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66fef0u); RC_RETCHK(ebp, 0x66fef0u); RC_RETCHK(esi, 0x66fef0u); RC_RETCHK(edi, 0x66fef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_66ff40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15755);
  /* 66ff40 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ff44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ff45 mov esi, ecx */ esi = ecx;
  /* 66ff47 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ff4b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ff4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ff4d mov ecx, esi */ ecx = esi;
  /* 66ff4f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66ff54u); f_58ede0(c); RC_CHECKRET(0x66ff54u, 0x58ede0u, 0x66ff54u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66ff54 mov dword ptr [esi], 0x89b65c */ ST32((uint32_t)(esi), 0x89b65cu);
  /* 66ff5a mov eax, esi */ eax = esi;
  /* 66ff5c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ff5d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ff40u); RC_RETCHK(ebp, 0x66ff40u); RC_RETCHK(esi, 0x66ff40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ff60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15756);
  /* 66ff60 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ff63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ff64 mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 66ff68 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 66ff6e add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 66ff71 mov ecx, edx */ ecx = edx;
  /* 66ff73 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 66ff79 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x66ff7eu); f_601ae0(c); RC_CHECKRET(0x66ff7eu, 0x601ae0u, 0x66ff7eu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 66ff7e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 66ff80 jne 0x66ffaa */ if (!zf) { goto L_66ffaa; }
  /* 66ff82 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 66ff86 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 66ff8a mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 66ff8e mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 66ff92 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 66ff96 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 66ff9c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 66ff9e mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 66ffa2 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 66ffa5 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 66ffa8 jmp 0x66ffc9 */ goto L_66ffc9;
L_66ffaa:
  /* 66ffaa add eax, 0x280 */ { uint32_t a = eax, b = 0x280u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 66ffaf mov edx, eax */ edx = eax;
  /* 66ffb1 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 66ffb3 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 66ffb6 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 66ffb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 66ffba mov edi, dword ptr [esi + 0x184] */ edi = LD32((uint32_t)(esi + 0x184u));
  /* 66ffc0 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 66ffc2 mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 66ffc5 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 66ffc8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_66ffc9:
  /* 66ffc9 add dword ptr [esi + 0x184], 0xc */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 66ffd0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 66ffd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66ffd3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 66ffd6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ff60u); RC_RETCHK(ebp, 0x66ff60u); RC_RETCHK(esi, 0x66ff60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_66ffe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15757);
  /* 66ffe0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 66ffe4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 66ffe5 mov esi, ecx */ esi = ecx;
  /* 66ffe7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 66ffeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 66ffec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 66ffed mov ecx, esi */ ecx = esi;
  /* 66ffef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x66fff4u); f_58ede0(c); RC_CHECKRET(0x66fff4u, 0x58ede0u, 0x66fff4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 66fff4 mov dword ptr [esi], 0x89b664 */ ST32((uint32_t)(esi), 0x89b664u);
  /* 66fffa mov eax, esi */ eax = esi;
  /* 66fffc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 66fffd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x66ffe0u); RC_RETCHK(ebp, 0x66ffe0u); RC_RETCHK(esi, 0x66ffe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15758);
  /* 670000 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670004 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670005 mov esi, ecx */ esi = ecx;
  /* 670007 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67000b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67000c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67000d mov ecx, esi */ ecx = esi;
  /* 67000f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670014u); f_58ede0(c); RC_CHECKRET(0x670014u, 0x58ede0u, 0x670014u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670014 mov dword ptr [esi], 0x89b66c */ ST32((uint32_t)(esi), 0x89b66cu);
  /* 67001a mov eax, esi */ eax = esi;
  /* 67001c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67001d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670000u); RC_RETCHK(ebp, 0x670000u); RC_RETCHK(esi, 0x670000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15759);
  /* 670020 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670024 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670025 mov esi, ecx */ esi = ecx;
  /* 670027 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67002b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67002c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67002d mov ecx, esi */ ecx = esi;
  /* 67002f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670034u); f_58ede0(c); RC_CHECKRET(0x670034u, 0x58ede0u, 0x670034u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670034 mov dword ptr [esi], 0x89b674 */ ST32((uint32_t)(esi), 0x89b674u);
  /* 67003a mov eax, esi */ eax = esi;
  /* 67003c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67003d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670020u); RC_RETCHK(ebp, 0x670020u); RC_RETCHK(esi, 0x670020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15760);
  /* 670040 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670044 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670045 mov esi, ecx */ esi = ecx;
  /* 670047 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67004b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67004c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67004d mov ecx, esi */ ecx = esi;
  /* 67004f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670054u); f_58ede0(c); RC_CHECKRET(0x670054u, 0x58ede0u, 0x670054u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670054 mov dword ptr [esi], 0x89b67c */ ST32((uint32_t)(esi), 0x89b67cu);
  /* 67005a mov eax, esi */ eax = esi;
  /* 67005c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67005d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670040u); RC_RETCHK(ebp, 0x670040u); RC_RETCHK(esi, 0x670040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15761);
  /* 670060 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670064 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670065 mov esi, ecx */ esi = ecx;
  /* 670067 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67006b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67006c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67006d mov ecx, esi */ ecx = esi;
  /* 67006f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670074u); f_58ede0(c); RC_CHECKRET(0x670074u, 0x58ede0u, 0x670074u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670074 mov dword ptr [esi], 0x89b684 */ ST32((uint32_t)(esi), 0x89b684u);
  /* 67007a mov eax, esi */ eax = esi;
  /* 67007c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67007d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670060u); RC_RETCHK(ebp, 0x670060u); RC_RETCHK(esi, 0x670060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15762);
  /* 670080 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670084 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670085 mov esi, ecx */ esi = ecx;
  /* 670087 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67008b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67008c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67008d mov ecx, esi */ ecx = esi;
  /* 67008f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670094u); f_58ede0(c); RC_CHECKRET(0x670094u, 0x58ede0u, 0x670094u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670094 mov dword ptr [esi], 0x89b68c */ ST32((uint32_t)(esi), 0x89b68cu);
  /* 67009a mov eax, esi */ eax = esi;
  /* 67009c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67009d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670080u); RC_RETCHK(ebp, 0x670080u); RC_RETCHK(esi, 0x670080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6700a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15763);
  /* 6700a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6700a4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6700aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6700ab add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6700ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6700af mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6700b5 mov edi, ecx */ edi = ecx;
  /* 6700b7 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x6700bcu); f_601ae0(c); RC_CHECKRET(0x6700bcu, 0x601ae0u, 0x6700bcu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6700bc mov esi, eax */ esi = eax;
  /* 6700be test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6700c0 je 0x6700eb */ if (zf) { goto L_6700eb; }
  /* 6700c2 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6700c5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6700c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6700c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6700ca lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6700ce call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6700d3u); f_547a00(c); RC_CHECKRET(0x6700d3u, 0x547a00u, 0x6700d3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6700d3 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 6700d9 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6700dd mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6700df mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6700e1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6700e3 mov ecx, esi */ ecx = esi;
  /* 6700e5 call dword ptr [eax + 0x2c8] */ { uint32_t t = LD32((uint32_t)(eax + 0x2c8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6700ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6700eb:
  /* 6700eb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6700ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6700ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6700ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6700a0u); RC_RETCHK(edi, 0x6700a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15764);
  /* 670100 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670104 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670105 mov esi, ecx */ esi = ecx;
  /* 670107 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67010b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67010c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67010d mov ecx, esi */ ecx = esi;
  /* 67010f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670114u); f_58ede0(c); RC_CHECKRET(0x670114u, 0x58ede0u, 0x670114u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670114 mov dword ptr [esi], 0x89b694 */ ST32((uint32_t)(esi), 0x89b694u);
  /* 67011a mov eax, esi */ eax = esi;
  /* 67011c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67011d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670100u); RC_RETCHK(ebp, 0x670100u); RC_RETCHK(esi, 0x670100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15765);
  /* 670120 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670124 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67012a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67012b add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67012e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67012f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670135 mov edi, ecx */ edi = ecx;
  /* 670137 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x67013cu); f_601ae0(c); RC_CHECKRET(0x67013cu, 0x601ae0u, 0x67013cu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67013c mov esi, eax */ esi = eax;
  /* 67013e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 670140 je 0x67016c */ if (zf) { goto L_67016c; }
  /* 670142 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 670145 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670147 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670148 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 67014a lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 67014e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x670153u); f_547a00(c); RC_CHECKRET(0x670153u, 0x547a00u, 0x670153u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670153 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 670159 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 67015d mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 670160 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 670162 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 670164 mov ecx, esi */ ecx = esi;
  /* 670166 call dword ptr [eax + 0x2c4] */ { uint32_t t = LD32((uint32_t)(eax + 0x2c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67016cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_67016c:
  /* 67016c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67016d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67016f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670170 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670120u); RC_RETCHK(edi, 0x670120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15766);
  /* 670180 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670184 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670185 mov esi, ecx */ esi = ecx;
  /* 670187 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67018b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67018c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67018d mov ecx, esi */ ecx = esi;
  /* 67018f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670194u); f_58ede0(c); RC_CHECKRET(0x670194u, 0x58ede0u, 0x670194u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670194 mov dword ptr [esi], 0x89b69c */ ST32((uint32_t)(esi), 0x89b69cu);
  /* 67019a mov eax, esi */ eax = esi;
  /* 67019c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67019d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670180u); RC_RETCHK(ebp, 0x670180u); RC_RETCHK(esi, 0x670180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6701a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15767);
  /* 6701a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6701a4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6701aa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6701ad mov ecx, edx */ ecx = edx;
  /* 6701af mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6701b5 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x6701bau); f_601ae0(c); RC_CHECKRET(0x6701bau, 0x601ae0u, 0x6701bau); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6701ba test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6701bc je 0x6701ca */ if (zf) { goto L_6701ca; }
  /* 6701be mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6701c0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6701c2 mov ecx, eax */ ecx = eax;
  /* 6701c4 call dword ptr [edx + 0x2c4] */ { uint32_t t = LD32((uint32_t)(edx + 0x2c4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6701cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6701ca:
  /* 6701ca mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6701cc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6701a0u); RC_RETCHK(ebp, 0x6701a0u); RC_RETCHK(esi, 0x6701a0u); RC_RETCHK(edi, 0x6701a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6701d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15768);
  /* 6701d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6701d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6701d5 mov esi, ecx */ esi = ecx;
  /* 6701d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6701db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6701dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6701dd mov ecx, esi */ ecx = esi;
  /* 6701df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6701e4u); f_58ede0(c); RC_CHECKRET(0x6701e4u, 0x58ede0u, 0x6701e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6701e4 mov dword ptr [esi], 0x89b6a4 */ ST32((uint32_t)(esi), 0x89b6a4u);
  /* 6701ea mov eax, esi */ eax = esi;
  /* 6701ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6701ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6701d0u); RC_RETCHK(ebp, 0x6701d0u); RC_RETCHK(esi, 0x6701d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6701f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15769);
  /* 6701f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6701f4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 6701fa add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6701fd mov ecx, edx */ ecx = edx;
  /* 6701ff mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670205 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x67020au); f_601ae0(c); RC_CHECKRET(0x67020au, 0x601ae0u, 0x67020au); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67020a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67020c je 0x67021a */ if (zf) { goto L_67021a; }
  /* 67020e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 670210 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 670212 mov ecx, eax */ ecx = eax;
  /* 670214 call dword ptr [edx + 0x2c8] */ { uint32_t t = LD32((uint32_t)(edx + 0x2c8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67021au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_67021a:
  /* 67021a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67021c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6701f0u); RC_RETCHK(ebp, 0x6701f0u); RC_RETCHK(esi, 0x6701f0u); RC_RETCHK(edi, 0x6701f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_670220(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15770);
  /* 670220 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670224 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670225 mov esi, ecx */ esi = ecx;
  /* 670227 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67022b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67022c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67022d mov ecx, esi */ ecx = esi;
  /* 67022f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670234u); f_58ede0(c); RC_CHECKRET(0x670234u, 0x58ede0u, 0x670234u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670234 mov dword ptr [esi], 0x89b6ac */ ST32((uint32_t)(esi), 0x89b6acu);
  /* 67023a mov eax, esi */ eax = esi;
  /* 67023c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67023d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670220u); RC_RETCHK(ebp, 0x670220u); RC_RETCHK(esi, 0x670220u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15771);
  /* 670240 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670244 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67024a add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67024d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67024e mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670254 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x670259u); f_601ae0(c); RC_CHECKRET(0x670259u, 0x601ae0u, 0x670259u); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670259 mov esi, eax */ esi = eax;
  /* 67025b test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67025d je 0x670274 */ if (zf) { goto L_670274; }
  /* 67025f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 670260 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 670262 mov ecx, esi */ ecx = esi;
  /* 670264 call dword ptr [edi + 0x2dc] */ { uint32_t t = LD32((uint32_t)(edi + 0x2dcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67026au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67026a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67026b mov ecx, esi */ ecx = esi;
  /* 67026d call dword ptr [edi + 0x2b8] */ { uint32_t t = LD32((uint32_t)(edi + 0x2b8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x670273u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 670273 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_670274:
  /* 670274 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670276 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670277 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670240u); RC_RETCHK(ebp, 0x670240u); RC_RETCHK(esi, 0x670240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15772);
  /* 670280 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670284 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670285 mov esi, ecx */ esi = ecx;
  /* 670287 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67028b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67028c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67028d mov ecx, esi */ ecx = esi;
  /* 67028f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670294u); f_58ede0(c); RC_CHECKRET(0x670294u, 0x58ede0u, 0x670294u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670294 mov dword ptr [esi], 0x89b6cc */ ST32((uint32_t)(esi), 0x89b6ccu);
  /* 67029a mov eax, esi */ eax = esi;
  /* 67029c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67029d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670280u); RC_RETCHK(ebp, 0x670280u); RC_RETCHK(esi, 0x670280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6702a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15773);
  /* 6702a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6702a4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6702aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6702ab add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6702ae push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6702af mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6702b5 mov edi, ecx */ edi = ecx;
  /* 6702b7 call 0x601ae0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x6702bcu); f_601ae0(c); RC_CHECKRET(0x6702bcu, 0x601ae0u, 0x6702bcu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6702b7u); }
  /* 6702bc mov esi, eax */ esi = eax;
  /* 6702be test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6702c0 je 0x670309 */ if (zf) { goto L_670309; }
  /* 6702c2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6702c4 mov ecx, esi */ ecx = esi;
  /* 6702c6 call dword ptr [eax + 0xe0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6702ccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6702c6u); }
  /* 6702cc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6702ce je 0x6702ed */ if (zf) { goto L_6702ed; }
  /* 6702d0 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6702d3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6702d8u); f_822160(c); RC_CHECKRET(0x6702d8u, 0x822160u, 0x6702d8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6702d3u); }
  /* 6702d8 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6702dc fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6702e0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6702e1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6702e3 fstp dword ptr [esi + 0x118] */ STF32((uint32_t)(esi + 0x118u), s0); ;
  /* 6702e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6702ea ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6702a0u); RC_RETCHK(ebp, 0x6702a0u); RC_RETCHK(esi, 0x6702a0u); RC_RETCHK(edi, 0x6702a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6702ed:
  /* 6702ed mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6702ef mov ecx, esi */ ecx = esi;
  /* 6702f1 call dword ptr [edx + 0xe4] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6702f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6702f1u); }
  /* 6702f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6702f9 je 0x670309 */ if (zf) { goto L_670309; }
  /* 6702fb fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6702fe call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x670303u); f_822160(c); RC_CHECKRET(0x670303u, 0x822160u, 0x670303u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6702feu); }
  /* 670303 mov dword ptr [esi + 0x114], eax */ ST32((uint32_t)(esi + 0x114u), eax);
L_670309:
  /* 670309 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67030a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67030c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67030d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6702a0u); RC_RETCHK(ebp, 0x6702a0u); RC_RETCHK(esi, 0x6702a0u); RC_RETCHK(edi, 0x6702a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15774);
  /* 670310 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670314 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670315 mov esi, ecx */ esi = ecx;
  /* 670317 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67031b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67031c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67031d mov ecx, esi */ ecx = esi;
  /* 67031f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670324u); f_58ede0(c); RC_CHECKRET(0x670324u, 0x58ede0u, 0x670324u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670324 mov dword ptr [esi], 0x89b6d4 */ ST32((uint32_t)(esi), 0x89b6d4u);
  /* 67032a mov eax, esi */ eax = esi;
  /* 67032c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67032d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670310u); RC_RETCHK(ebp, 0x670310u); RC_RETCHK(esi, 0x670310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15775);
  /* 670330 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670334 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67033a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 67033b add ecx, -0x14 */ { uint32_t a = ecx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67033e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67033f mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670345 mov edi, ecx */ edi = ecx;
  /* 670347 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x67034cu); f_601ae0(c); RC_CHECKRET(0x67034cu, 0x601ae0u, 0x67034cu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67034c mov esi, eax */ esi = eax;
  /* 67034e test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 670350 je 0x67036f */ if (zf) { goto L_67036f; }
  /* 670352 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 670354 mov ecx, esi */ ecx = esi;
  /* 670356 call dword ptr [eax + 0xdc] */ { uint32_t t = LD32((uint32_t)(eax + 0xdcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67035cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67035c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67035e je 0x67036f */ if (zf) { goto L_67036f; }
  /* 670360 mov ecx, dword ptr [edi + 0x10] */ ecx = LD32((uint32_t)(edi + 0x10u));
  /* 670363 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670364 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 670367 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 670368 mov ecx, esi */ ecx = esi;
  /* 67036a call 0x4f7350 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6848)) { c->esp -= 4; ST32(c->esp, 0x67036fu); f_4f7350(c); RC_CHECKRET(0x67036fu, 0x4f7350u, 0x67036fu); } else rc_native(c, 0x4f7350u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_67036f:
  /* 67036f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 670370 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670372 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670373 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670330u); RC_RETCHK(edi, 0x670330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670380(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15776);
  /* 670380 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670384 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670385 mov esi, ecx */ esi = ecx;
  /* 670387 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67038b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67038c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67038d mov ecx, esi */ ecx = esi;
  /* 67038f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670394u); f_58ede0(c); RC_CHECKRET(0x670394u, 0x58ede0u, 0x670394u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670394 mov dword ptr [esi], 0x89b6dc */ ST32((uint32_t)(esi), 0x89b6dcu);
  /* 67039a mov eax, esi */ eax = esi;
  /* 67039c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67039d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670380u); RC_RETCHK(ebp, 0x670380u); RC_RETCHK(esi, 0x670380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6703a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15777);
  /* 6703a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6703a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6703a5 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 6703ab add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6703ae mov ecx, edx */ ecx = edx;
  /* 6703b0 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 6703b6 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x6703bbu); f_601ae0(c); RC_CHECKRET(0x6703bbu, 0x601ae0u, 0x6703bbu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6703bb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6703bd je 0x6703d5 */ if (zf) { goto L_6703d5; }
  /* 6703bf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6703c1 mov ecx, eax */ ecx = eax;
  /* 6703c3 call dword ptr [edx + 0xe0] */ { uint32_t t = LD32((uint32_t)(edx + 0xe0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6703c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6703c9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6703cb mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6703d3 jne 0x6703dd */ if (!zf) { goto L_6703dd; }
L_6703d5:
  /* 6703d5 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_6703dd:
  /* 6703dd mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6703e3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6703e7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6703e9 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6703f0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6703f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6703f3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6703a0u); RC_RETCHK(ebp, 0x6703a0u); RC_RETCHK(esi, 0x6703a0u); RC_RETCHK(edi, 0x6703a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_670400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15778);
  /* 670400 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670404 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670405 mov esi, ecx */ esi = ecx;
  /* 670407 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67040b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67040c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67040d mov ecx, esi */ ecx = esi;
  /* 67040f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670414u); f_58ede0(c); RC_CHECKRET(0x670414u, 0x58ede0u, 0x670414u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670414 mov dword ptr [esi], 0x89b6e4 */ ST32((uint32_t)(esi), 0x89b6e4u);
  /* 67041a mov eax, esi */ eax = esi;
  /* 67041c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67041d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670400u); RC_RETCHK(ebp, 0x670400u); RC_RETCHK(esi, 0x670400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15779);
  /* 670420 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670421 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 670425 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67042b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67042e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67042f mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 670435 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x67043au); f_601ae0(c); RC_CHECKRET(0x67043au, 0x601ae0u, 0x67043au); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67043a mov edi, eax */ edi = eax;
  /* 67043c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67043e jne 0x670450 */ if (!zf) { goto L_670450; }
  /* 670440 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 670444 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 67044a mov ecx, edi */ ecx = edi;
  /* 67044c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 67044e jmp 0x670487 */ goto L_670487;
L_670450:
  /* 670450 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 670452 mov ecx, edi */ ecx = edi;
  /* 670454 call dword ptr [edx + 0xe4] */ { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x67045au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 67045a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67045c je 0x670473 */ if (zf) { goto L_670473; }
  /* 67045e mov eax, dword ptr [edi + 0x10c] */ eax = LD32((uint32_t)(edi + 0x10cu));
  /* 670464 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 670467 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670469 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 670471 je 0x67047b */ if (zf) { goto L_67047b; }
L_670473:
  /* 670473 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_67047b:
  /* 67047b mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 670481 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 670485 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_670487:
  /* 670487 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67048e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67048f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670491 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670492 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670420u); RC_RETCHK(ebp, 0x670420u); RC_RETCHK(esi, 0x670420u); RC_RETCHK(edi, 0x670420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6704a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15780);
  /* 6704a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6704a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6704a5 mov esi, ecx */ esi = ecx;
  /* 6704a7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6704ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6704ac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6704ad mov ecx, esi */ ecx = esi;
  /* 6704af call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6704b4u); f_58ede0(c); RC_CHECKRET(0x6704b4u, 0x58ede0u, 0x6704b4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6704b4 mov dword ptr [esi], 0x89b6ec */ ST32((uint32_t)(esi), 0x89b6ecu);
  /* 6704ba mov eax, esi */ eax = esi;
  /* 6704bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6704bd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6704a0u); RC_RETCHK(ebp, 0x6704a0u); RC_RETCHK(esi, 0x6704a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6704c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15781);
  /* 6704c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6704c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6704c5 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 6704cb add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6704ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6704cf mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 6704d5 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x6704dau); f_601ae0(c); RC_CHECKRET(0x6704dau, 0x601ae0u, 0x6704dau); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6704da mov edi, eax */ edi = eax;
  /* 6704dc test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6704de jne 0x6704f0 */ if (!zf) { goto L_6704f0; }
  /* 6704e0 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6704e4 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6704ea mov ecx, edi */ ecx = edi;
  /* 6704ec mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6704ee jmp 0x670527 */ goto L_670527;
L_6704f0:
  /* 6704f0 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6704f2 mov ecx, edi */ ecx = edi;
  /* 6704f4 call dword ptr [edx + 0xe4] */ { uint32_t t = LD32((uint32_t)(edx + 0xe4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6704fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6704fa test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6704fc je 0x670513 */ if (zf) { goto L_670513; }
  /* 6704fe mov eax, dword ptr [edi + 0x10c] */ eax = LD32((uint32_t)(edi + 0x10cu));
  /* 670504 shr eax, 0xe */ { uint32_t a = eax, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 670507 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670509 mov dword ptr [esp + 0xc], 0x3f800000 */ ST32((uint32_t)(esp + 0xcu), 0x3f800000u);
  /* 670511 jne 0x67051b */ if (!zf) { goto L_67051b; }
L_670513:
  /* 670513 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
L_67051b:
  /* 67051b mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 670521 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 670525 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
L_670527:
  /* 670527 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67052e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67052f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670531 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670532 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6704c0u); RC_RETCHK(ebp, 0x6704c0u); RC_RETCHK(esi, 0x6704c0u); RC_RETCHK(edi, 0x6704c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15782);
  /* 670540 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670544 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670545 mov esi, ecx */ esi = ecx;
  /* 670547 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67054b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67054c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67054d mov ecx, esi */ ecx = esi;
  /* 67054f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670554u); f_58ede0(c); RC_CHECKRET(0x670554u, 0x58ede0u, 0x670554u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670554 mov dword ptr [esi], 0x89b6f4 */ ST32((uint32_t)(esi), 0x89b6f4u);
  /* 67055a mov eax, esi */ eax = esi;
  /* 67055c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67055d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670540u); RC_RETCHK(ebp, 0x670540u); RC_RETCHK(esi, 0x670540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670560(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15783);
  /* 670560 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670561 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 670565 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 67056b add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67056e mov ecx, edx */ ecx = edx;
  /* 670570 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 670576 call 0x601ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13413)) { c->esp -= 4; ST32(c->esp, 0x67057bu); f_601ae0(c); RC_CHECKRET(0x67057bu, 0x601ae0u, 0x67057bu); } else rc_native(c, 0x601ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 67057b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 67057d je 0x670595 */ if (zf) { goto L_670595; }
  /* 67057f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 670581 mov ecx, eax */ ecx = eax;
  /* 670583 call dword ptr [edx + 0xe8] */ { uint32_t t = LD32((uint32_t)(edx + 0xe8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x670589u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 670589 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 67058b mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 670593 jne 0x67059d */ if (!zf) { goto L_67059d; }
L_670595:
  /* 670595 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
L_67059d:
  /* 67059d mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 6705a3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6705a7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6705a9 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6705b0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6705b2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6705b3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670560u); RC_RETCHK(ebp, 0x670560u); RC_RETCHK(esi, 0x670560u); RC_RETCHK(edi, 0x670560u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6705c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15784);
  /* 6705c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6705c4 mov edx, dword ptr [0x937b88] */ edx = LD32((uint32_t)(0x937b88u));
  /* 6705ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6705cb mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 6705d1 add esi, -4 */ { uint32_t a = esi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6705d4 mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 6705da mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6705dc mov eax, dword ptr [eax + 0x188] */ eax = LD32((uint32_t)(eax + 0x188u));
  /* 6705e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6705e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6705e4 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 6705e7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6705e8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6705ea mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6705ed call 0x5a0790 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(11068)) { c->esp -= 4; ST32(c->esp, 0x6705f2u); f_5a0790(c); RC_CHECKRET(0x6705f2u, 0x5a0790u, 0x6705f2u); } else rc_native(c, 0x5a0790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6705f2 mov edi, dword ptr [esi] */ edi = LD32((uint32_t)(esi));
  /* 6705f4 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6705f6 je 0x670608 */ if (zf) { goto L_670608; }
  /* 6705f8 mov ecx, edi */ ecx = edi;
  /* 6705fa call 0x52ee00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x6705ffu); f_52ee00(c); RC_CHECKRET(0x6705ffu, 0x52ee00u, 0x6705ffu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6705ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 670600 call 0x82207c */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26258)) { c->esp -= 4; ST32(c->esp, 0x670605u); f_82207c(c); RC_CHECKRET(0x670605u, 0x82207cu, 0x670605u); } else rc_native(c, 0x82207cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670605 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_670608:
  /* 670608 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 670609 mov dword ptr [esi], 0 */ ST32((uint32_t)(esi), 0x0u);
  /* 67060f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670611 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670612 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6705c0u); RC_RETCHK(edi, 0x6705c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15785);
  /* 670620 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670625 mov esi, ecx */ esi = ecx;
  /* 670627 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67062b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67062c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67062d mov ecx, esi */ ecx = esi;
  /* 67062f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670634u); f_58ede0(c); RC_CHECKRET(0x670634u, 0x58ede0u, 0x670634u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670634 mov dword ptr [esi], 0x89b718 */ ST32((uint32_t)(esi), 0x89b718u);
  /* 67063a mov eax, esi */ eax = esi;
  /* 67063c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67063d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670620u); RC_RETCHK(ebp, 0x670620u); RC_RETCHK(esi, 0x670620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15786);
  /* 670640 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670644 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670645 mov esi, ecx */ esi = ecx;
  /* 670647 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67064b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67064c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67064d mov ecx, esi */ ecx = esi;
  /* 67064f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670654u); f_58ede0(c); RC_CHECKRET(0x670654u, 0x58ede0u, 0x670654u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670654 mov dword ptr [esi], 0x89b720 */ ST32((uint32_t)(esi), 0x89b720u);
  /* 67065a mov eax, esi */ eax = esi;
  /* 67065c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67065d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670640u); RC_RETCHK(ebp, 0x670640u); RC_RETCHK(esi, 0x670640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15787);
  /* 670660 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670664 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670665 mov esi, ecx */ esi = ecx;
  /* 670667 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67066b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67066c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67066d mov ecx, esi */ ecx = esi;
  /* 67066f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670674u); f_58ede0(c); RC_CHECKRET(0x670674u, 0x58ede0u, 0x670674u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670674 mov dword ptr [esi], 0x89b728 */ ST32((uint32_t)(esi), 0x89b728u);
  /* 67067a mov eax, esi */ eax = esi;
  /* 67067c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67067d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670660u); RC_RETCHK(ebp, 0x670660u); RC_RETCHK(esi, 0x670660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15788);
  /* 670680 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670684 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 67068a add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67068d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670693 mov eax, ecx */ eax = ecx;
  /* 670695 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 670697 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 67069a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 67069c mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 67069e mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6706a1 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 6706a4 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6706a7 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6706aa mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6706ac ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670680u); RC_RETCHK(ebp, 0x670680u); RC_RETCHK(esi, 0x670680u); RC_RETCHK(edi, 0x670680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6706b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15789);
  /* 6706b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6706b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6706b5 mov esi, ecx */ esi = ecx;
  /* 6706b7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6706bb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6706bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6706bd mov ecx, esi */ ecx = esi;
  /* 6706bf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6706c4u); f_58ede0(c); RC_CHECKRET(0x6706c4u, 0x58ede0u, 0x6706c4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6706c4 mov dword ptr [esi], 0x89b730 */ ST32((uint32_t)(esi), 0x89b730u);
  /* 6706ca mov eax, esi */ eax = esi;
  /* 6706cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6706cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6706b0u); RC_RETCHK(ebp, 0x6706b0u); RC_RETCHK(esi, 0x6706b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6706d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15790);
  /* 6706d0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6706d4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6706d5 mov esi, ecx */ esi = ecx;
  /* 6706d7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6706db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6706dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6706dd mov ecx, esi */ ecx = esi;
  /* 6706df call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6706e4u); f_58ede0(c); RC_CHECKRET(0x6706e4u, 0x58ede0u, 0x6706e4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6706e4 mov dword ptr [esi], 0x89b738 */ ST32((uint32_t)(esi), 0x89b738u);
  /* 6706ea mov eax, esi */ eax = esi;
  /* 6706ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6706ed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6706d0u); RC_RETCHK(ebp, 0x6706d0u); RC_RETCHK(esi, 0x6706d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6706f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15791);
  /* 6706f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6706f4 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6706fa add ecx, -0x10 */ { uint32_t a = ecx, b = 0xfffffff0u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6706fd mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670703 mov eax, ecx */ eax = ecx;
  /* 670705 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 670707 lea ecx, [eax + 4] */ ecx = (uint32_t)(eax + 0x4u);
  /* 67070a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 67070c add edx, 0xc */ { uint32_t a = edx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67070f mov dword ptr [edx], eax */ ST32((uint32_t)(edx), eax);
  /* 670711 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 670714 mov dword ptr [edx + 4], eax */ ST32((uint32_t)(edx + 0x4u), eax);
  /* 670717 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 67071a mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 67071d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 67071f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6706f0u); RC_RETCHK(ebp, 0x6706f0u); RC_RETCHK(esi, 0x6706f0u); RC_RETCHK(edi, 0x6706f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_670730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15792);
  /* 670730 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670734 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670735 mov esi, ecx */ esi = ecx;
  /* 670737 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67073b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67073c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67073d mov ecx, esi */ ecx = esi;
  /* 67073f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670744u); f_58ede0(c); RC_CHECKRET(0x670744u, 0x58ede0u, 0x670744u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670744 mov dword ptr [esi], 0x89b740 */ ST32((uint32_t)(esi), 0x89b740u);
  /* 67074a mov eax, esi */ eax = esi;
  /* 67074c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67074d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670730u); RC_RETCHK(ebp, 0x670730u); RC_RETCHK(esi, 0x670730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15793);
  /* 670750 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670754 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670755 mov esi, ecx */ esi = ecx;
  /* 670757 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67075b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67075c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67075d mov ecx, esi */ ecx = esi;
  /* 67075f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670764u); f_58ede0(c); RC_CHECKRET(0x670764u, 0x58ede0u, 0x670764u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670764 mov dword ptr [esi], 0x89b748 */ ST32((uint32_t)(esi), 0x89b748u);
  /* 67076a mov eax, esi */ eax = esi;
  /* 67076c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67076d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670750u); RC_RETCHK(ebp, 0x670750u); RC_RETCHK(esi, 0x670750u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15794);
  /* 670770 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670774 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670775 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 670776 mov edi, dword ptr [eax + 0x184] */ edi = LD32((uint32_t)(eax + 0x184u));
  /* 67077c add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 67077f mov dword ptr [eax + 0x184], edi */ ST32((uint32_t)(eax + 0x184u), edi);
  /* 670785 mov ecx, edi */ ecx = edi;
  /* 670787 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 670789 add edx, 0x18 */ { uint32_t a = edx, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67078c mov edi, edx */ edi = edx;
  /* 67078e mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 670790 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 670793 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 670796 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 670798 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 67079b mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 67079e mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 6707a4 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6707a7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6707a8 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 6707ae mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6707b0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6707b1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670770u); RC_RETCHK(ebp, 0x670770u); RC_RETCHK(esi, 0x670770u); RC_RETCHK(edi, 0x670770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6707c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15795);
  /* 6707c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6707c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6707c5 mov esi, ecx */ esi = ecx;
  /* 6707c7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6707cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6707cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6707cd mov ecx, esi */ ecx = esi;
  /* 6707cf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6707d4u); f_58ede0(c); RC_CHECKRET(0x6707d4u, 0x58ede0u, 0x6707d4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6707d4 mov dword ptr [esi], 0x89b750 */ ST32((uint32_t)(esi), 0x89b750u);
  /* 6707da mov eax, esi */ eax = esi;
  /* 6707dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6707dd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6707c0u); RC_RETCHK(ebp, 0x6707c0u); RC_RETCHK(esi, 0x6707c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6707e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15796);
  /* 6707e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6707e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6707e5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6707e6 mov edi, dword ptr [eax + 0x184] */ edi = LD32((uint32_t)(eax + 0x184u));
  /* 6707ec add edi, -4 */ { uint32_t a = edi, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6707ef mov dword ptr [eax + 0x184], edi */ ST32((uint32_t)(eax + 0x184u), edi);
  /* 6707f5 mov ecx, edi */ ecx = edi;
  /* 6707f7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6707f9 add edx, 0x24 */ { uint32_t a = edx, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6707fc mov edi, edx */ edi = edx;
  /* 6707fe mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 670800 mov esi, dword ptr [edi + 4] */ esi = LD32((uint32_t)(edi + 0x4u));
  /* 670803 mov edi, dword ptr [edi + 8] */ edi = LD32((uint32_t)(edi + 0x8u));
  /* 670806 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 670808 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 67080b mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 67080e mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 670814 add ecx, 0xc */ { uint32_t a = ecx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 670817 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 670818 mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 67081e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670820 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670821 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6707e0u); RC_RETCHK(ebp, 0x6707e0u); RC_RETCHK(esi, 0x6707e0u); RC_RETCHK(edi, 0x6707e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15797);
  /* 670830 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670834 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670835 mov esi, ecx */ esi = ecx;
  /* 670837 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67083b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67083c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67083d mov ecx, esi */ ecx = esi;
  /* 67083f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670844u); f_58ede0(c); RC_CHECKRET(0x670844u, 0x58ede0u, 0x670844u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670844 mov dword ptr [esi], 0x89b758 */ ST32((uint32_t)(esi), 0x89b758u);
  /* 67084a mov eax, esi */ eax = esi;
  /* 67084c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67084d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670830u); RC_RETCHK(ebp, 0x670830u); RC_RETCHK(esi, 0x670830u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15798);
  /* 670850 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670854 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67085a add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67085d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670863 mov ecx, edx */ ecx = edx;
  /* 670865 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 670867 mov edx, dword ptr [edx + 0x48] */ edx = LD32((uint32_t)(edx + 0x48u));
  /* 67086a mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 67086c add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 670873 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670875 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670850u); RC_RETCHK(ebp, 0x670850u); RC_RETCHK(esi, 0x670850u); RC_RETCHK(edi, 0x670850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_670880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15799);
  /* 670880 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670884 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670885 mov esi, ecx */ esi = ecx;
  /* 670887 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67088b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67088c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67088d mov ecx, esi */ ecx = esi;
  /* 67088f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670894u); f_58ede0(c); RC_CHECKRET(0x670894u, 0x58ede0u, 0x670894u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670894 mov dword ptr [esi], 0x89b760 */ ST32((uint32_t)(esi), 0x89b760u);
  /* 67089a mov eax, esi */ eax = esi;
  /* 67089c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67089d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670880u); RC_RETCHK(ebp, 0x670880u); RC_RETCHK(esi, 0x670880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6708a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15800);
  /* 6708a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6708a4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6708a5 mov ebx, dword ptr [eax + 0x184] */ ebx = LD32((uint32_t)(eax + 0x184u));
  /* 6708ab add ebx, -4 */ { uint32_t a = ebx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6708ae mov dword ptr [eax + 0x184], ebx */ ST32((uint32_t)(eax + 0x184u), ebx);
  /* 6708b4 mov ecx, ebx */ ecx = ebx;
  /* 6708b6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6708b8 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6708ba cmp byte ptr [edx + 0x58], bl */ { uint32_t A = (uint32_t)(edx + 0x58u); uint32_t a = LD8(A), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6708bd setne bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6708c0 mov dword ptr [esp + 8], ebx */ ST32((uint32_t)(esp + 0x8u), ebx);
  /* 6708c4 fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6708c8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6708c9 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6708cd mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6708d1 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6708d3 add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6708da mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6708dc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6708a0u); RC_RETCHK(ebp, 0x6708a0u); RC_RETCHK(esi, 0x6708a0u); RC_RETCHK(edi, 0x6708a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx); return;
}

void f_6708e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15801);
  /* 6708e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6708e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6708e5 mov esi, ecx */ esi = ecx;
  /* 6708e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6708eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6708ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6708ed mov ecx, esi */ ecx = esi;
  /* 6708ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6708f4u); f_58ede0(c); RC_CHECKRET(0x6708f4u, 0x58ede0u, 0x6708f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6708f4 mov dword ptr [esi], 0x89b768 */ ST32((uint32_t)(esi), 0x89b768u);
  /* 6708fa mov eax, esi */ eax = esi;
  /* 6708fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6708fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6708e0u); RC_RETCHK(ebp, 0x6708e0u); RC_RETCHK(esi, 0x6708e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670900(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15802);
  /* 670900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670905 mov esi, dword ptr [eax + 0x184] */ esi = LD32((uint32_t)(eax + 0x184u));
  /* 67090b add esi, -8 */ { uint32_t a = esi, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 67090e mov dword ptr [eax + 0x184], esi */ ST32((uint32_t)(eax + 0x184u), esi);
  /* 670914 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 670917 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 670919 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67091eu); f_822160(c); RC_CHECKRET(0x67091eu, 0x822160u, 0x67091eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x670919u); }
  /* 67091e mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 670920 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670921 call 0x519f00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8115)) { c->esp -= 4; ST32(c->esp, 0x670926u); fi_519f00(c); RC_CHECKRET(0x670926u, 0x519f00u, 0x670926u); } else rc_native(c, 0x519f00u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x670921u); }
  /* 670926 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670928 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670929 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670900u); RC_RETCHK(ebp, 0x670900u); RC_RETCHK(esi, 0x670900u); RC_RETCHK(edi, 0x670900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_670930(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15803);
  /* 670930 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670931 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 670935 mov ecx, dword ptr [esi + 0x184] */ ecx = LD32((uint32_t)(esi + 0x184u));
  /* 67093b add ecx, -4 */ { uint32_t a = ecx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 67093e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 67093f mov edi, ecx */ edi = ecx;
  /* 670941 mov dword ptr [esi + 0x184], ecx */ ST32((uint32_t)(esi + 0x184u), ecx);
  /* 670947 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 670949 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x67094eu); f_822160(c); RC_CHECKRET(0x67094eu, 0x822160u, 0x67094eu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x670949u); }
  /* 67094e mov eax, dword ptr [eax*4 + 0x96f7a4] */ eax = LD32((uint32_t)(eax*4 + 0x96f7a4u));
  /* 670955 mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 670957 add dword ptr [esi + 0x184], 4 */ { uint32_t A = (uint32_t)(esi + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 67095e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 67095f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670961 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670962 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670930u); RC_RETCHK(ebp, 0x670930u); RC_RETCHK(esi, 0x670930u); RC_RETCHK(edi, 0x670930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15804);
  /* 670970 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670974 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670975 mov esi, ecx */ esi = ecx;
  /* 670977 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67097b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67097c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67097d mov ecx, esi */ ecx = esi;
  /* 67097f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670984u); f_58ede0(c); RC_CHECKRET(0x670984u, 0x58ede0u, 0x670984u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670984 mov dword ptr [esi], 0x89b788 */ ST32((uint32_t)(esi), 0x89b788u);
  /* 67098a mov eax, esi */ eax = esi;
  /* 67098c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67098d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670970u); RC_RETCHK(ebp, 0x670970u); RC_RETCHK(esi, 0x670970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670990(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15805);
  /* 670990 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670994 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 67099a add edx, -0x14 */ { uint32_t a = edx, b = 0xffffffecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 67099d mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 6709a3 mov eax, edx */ eax = edx;
  /* 6709a5 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 6709a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6709a9 fmul dword ptr [0x870f14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6709af mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6709b2 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6709b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6709b6 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6709b9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6709bb fmul dword ptr [0x870f14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6709c1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6709c4 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6709c8 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6709cb fmul dword ptr [0x870f14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6709d1 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 6709d4 call 0x731bf0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21684)) { c->esp -= 4; ST32(c->esp, 0x6709d9u); fi_731bf0(c); RC_CHECKRET(0x6709d9u, 0x731bf0u, 0x6709d9u); } else rc_native(c, 0x731bf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6709d4u); }
  /* 6709d9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6709db ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670990u); RC_RETCHK(ebp, 0x670990u); RC_RETCHK(esi, 0x670990u); RC_RETCHK(edi, 0x670990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6709e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15806);
  /* 6709e0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6709e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6709e5 mov esi, ecx */ esi = ecx;
  /* 6709e7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6709eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6709ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6709ed mov ecx, esi */ ecx = esi;
  /* 6709ef call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x6709f4u); f_58ede0(c); RC_CHECKRET(0x6709f4u, 0x58ede0u, 0x6709f4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6709f4 mov dword ptr [esi], 0x89b790 */ ST32((uint32_t)(esi), 0x89b790u);
  /* 6709fa mov eax, esi */ eax = esi;
  /* 6709fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6709fd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6709e0u); RC_RETCHK(ebp, 0x6709e0u); RC_RETCHK(esi, 0x6709e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15807);
  /* 670a00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670a04 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 670a0a add ecx, -8 */ { uint32_t a = ecx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 670a0d mov dword ptr [eax + 0x184], ecx */ ST32((uint32_t)(eax + 0x184u), ecx);
  /* 670a13 mov eax, ecx */ eax = ecx;
  /* 670a15 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 670a18 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670a19 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 670a1b call 0x731c70 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21688)) { c->esp -= 4; ST32(c->esp, 0x670a20u); fi_731c70(c); RC_CHECKRET(0x670a20u, 0x731c70u, 0x670a20u); } else rc_native(c, 0x731c70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 670a20 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670a22 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x670a00u); RC_RETCHK(ebx, 0x670a00u); RC_RETCHK(ebp, 0x670a00u); RC_RETCHK(esi, 0x670a00u); RC_RETCHK(edi, 0x670a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_670a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15808);
  /* 670a30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670a34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670a35 mov esi, ecx */ esi = ecx;
  /* 670a37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670a3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670a3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670a3d mov ecx, esi */ ecx = esi;
  /* 670a3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670a44u); f_58ede0(c); RC_CHECKRET(0x670a44u, 0x58ede0u, 0x670a44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670a44 mov dword ptr [esi], 0x89b798 */ ST32((uint32_t)(esi), 0x89b798u);
  /* 670a4a mov eax, esi */ eax = esi;
  /* 670a4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670a4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670a30u); RC_RETCHK(ebp, 0x670a30u); RC_RETCHK(esi, 0x670a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15809);
  /* 670a50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670a54 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 670a5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670a5b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670a5c add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670a5f mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 670a63 mov ecx, esp */ ecx = esp;
  /* 670a65 mov esi, edx */ esi = edx;
  /* 670a67 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670a6d mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 670a70 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670a72 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670a73 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670a75 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x670a7au); f_547a00(c); RC_CHECKRET(0x670a7au, 0x547a00u, 0x670a7au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670a7a mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 670a7c call 0x731c60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21687)) { c->esp -= 4; ST32(c->esp, 0x670a81u); fi_731c60(c); RC_CHECKRET(0x670a81u, 0x731c60u, 0x670a81u); } else rc_native(c, 0x731c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 670a81 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670a83 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670a84 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15810);
  /* 670a90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670a94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670a95 mov esi, ecx */ esi = ecx;
  /* 670a97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670a9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670a9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670a9d mov ecx, esi */ ecx = esi;
  /* 670a9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670aa4u); f_58ede0(c); RC_CHECKRET(0x670aa4u, 0x58ede0u, 0x670aa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670aa4 mov dword ptr [esi], 0x89b7a0 */ ST32((uint32_t)(esi), 0x89b7a0u);
  /* 670aaa mov eax, esi */ eax = esi;
  /* 670aac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670aad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670a90u); RC_RETCHK(ebp, 0x670a90u); RC_RETCHK(esi, 0x670a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15811);
  /* 670ab0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670ab4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 670aba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670abb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670abc add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670abf mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 670ac3 mov ecx, esp */ ecx = esp;
  /* 670ac5 mov esi, edx */ esi = edx;
  /* 670ac7 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670acd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 670ad0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670ad2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670ad3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670ad5 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x670adau); f_547a00(c); RC_CHECKRET(0x670adau, 0x547a00u, 0x670adau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670ada mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 670adc call 0x731c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21686)) { c->esp -= 4; ST32(c->esp, 0x670ae1u); fi_731c50(c); RC_CHECKRET(0x670ae1u, 0x731c50u, 0x670ae1u); } else rc_native(c, 0x731c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 670ae1 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670ae3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670ae4 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15812);
  /* 670af0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 670af2 push 0x83d8b8 */ { uint32_t v = 0x83d8b8u; esp -= 4; ST32(esp, v); }
  /* 670af7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 670afd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670afe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 670b05 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 670b08 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670b09 mov esi, dword ptr [esp + 0x70] */ esi = LD32((uint32_t)(esp + 0x70u));
  /* 670b0d mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 670b13 add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670b16 mov eax, edx */ eax = edx;
  /* 670b18 mov dword ptr [esi + 0x184], edx */ ST32((uint32_t)(esi + 0x184u), edx);
  /* 670b1e mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 670b20 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 670b21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670b22 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 670b26 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x670b2bu); f_421100(c); RC_CHECKRET(0x670b2bu, 0x421100u, 0x670b2bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670b2b lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 670b2f mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 670b37 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x670b3cu); fi_420f00(c); RC_CHECKRET(0x670b3cu, 0x420f00u, 0x670b3cu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670b3c lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 670b40 mov byte ptr [esp + 0x6c], 1 */ ST8((uint32_t)(esp + 0x6cu), 0x1u);
  /* 670b45 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x670b4au); fi_420f00(c); RC_CHECKRET(0x670b4au, 0x420f00u, 0x670b4au); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670b4a lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 670b4e mov byte ptr [esp + 0x6c], 2 */ ST8((uint32_t)(esp + 0x6cu), 0x2u);
  /* 670b53 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x670b58u); fi_420f00(c); RC_CHECKRET(0x670b58u, 0x420f00u, 0x670b58u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670b58 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 670b5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670b5d lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 670b61 mov byte ptr [esp + 0x70], 3 */ ST8((uint32_t)(esp + 0x70u), 0x3u);
  /* 670b66 call 0x5bbf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11633)) { c->esp -= 4; ST32(c->esp, 0x670b6bu); f_5bbf90(c); RC_CHECKRET(0x670b6bu, 0x5bbf90u, 0x670b6bu); } else rc_native(c, 0x5bbf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670b6b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670b6d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 670b71 mov byte ptr [esp + 0x70], 6 */ ST8((uint32_t)(esp + 0x70u), 0x6u);
  /* 670b76 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x670b7bu); f_4209c0(c); RC_CHECKRET(0x670b7bu, 0x4209c0u, 0x670b7bu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670b7b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670b7d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 670b81 mov byte ptr [esp + 0x70], 5 */ ST8((uint32_t)(esp + 0x70u), 0x5u);
  /* 670b86 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x670b8bu); fi_41f890(c); RC_CHECKRET(0x670b8bu, 0x41f890u, 0x670b8bu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 670b8b mov edx, dword ptr [esp + 0x4c] */ edx = LD32((uint32_t)(esp + 0x4cu));
  /* 670b8f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670b91 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 670b92 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670b94 lea ecx, [esp + 0x80] */ ecx = (uint32_t)(esp + 0x80u);
  /* 670b9b call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x670ba0u); f_547a00(c); RC_CHECKRET(0x670ba0u, 0x547a00u, 0x670ba0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670ba0 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 670ba4 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x670ba9u); fi_50db50(c); RC_CHECKRET(0x670ba9u, 0x50db50u, 0x670ba9u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 670ba9 push 0x39 */ { uint32_t v = 0x39u; esp -= 4; ST32(esp, v); }
  /* 670bab push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670bac mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 670bb0 mov eax, esp */ eax = esp;
  /* 670bb2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 670bb4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 670bb8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 670bbc call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x670bc1u); fi_4201e0(c); RC_CHECKRET(0x670bc1u, 0x4201e0u, 0x670bc1u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 670bc1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670bc3 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 670bc7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670bc9 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 670bca call 0x531b30 */ SYNC_OUT_SEL(c->esp = esp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8741)) { c->esp -= 4; ST32(c->esp, 0x670bcfu); f_531b30(c); RC_CHECKRET(0x670bcfu, 0x531b30u, 0x670bcfu); } else rc_native(c, 0x531b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670bcf mov ecx, dword ptr [0x937b90] */ ecx = LD32((uint32_t)(0x937b90u));
  /* 670bd5 mov edi, eax */ edi = eax;
  /* 670bd7 mov eax, dword ptr [esi + 0x188] */ eax = LD32((uint32_t)(esi + 0x188u));
  /* 670bdd mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 670be0 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 670be2 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 670be5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 670be8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670be9 mov ecx, eax */ ecx = eax;
  /* 670beb call 0x5a07f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11069)) { c->esp -= 4; ST32(c->esp, 0x670bf0u); f_5a07f0(c); RC_CHECKRET(0x670bf0u, 0x5a07f0u, 0x670bf0u); } else rc_native(c, 0x5a07f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670bf0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 670bf2 jne 0x670c38 */ if (!zf) { goto L_670c38; }
  /* 670bf4 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 670bf9 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 670bfd call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x670c02u); f_421100(c); RC_CHECKRET(0x670c02u, 0x421100u, 0x670c02u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670c02 mov eax, dword ptr [esi + 0x188] */ eax = LD32((uint32_t)(esi + 0x188u));
  /* 670c08 mov eax, dword ptr [eax + 0x10] */ eax = LD32((uint32_t)(eax + 0x10u));
  /* 670c0b mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 670c0d mov ecx, dword ptr [0x937b90] */ ecx = LD32((uint32_t)(0x937b90u));
  /* 670c13 mov eax, dword ptr [eax + 4] */ eax = LD32((uint32_t)(eax + 0x4u));
  /* 670c16 lea edx, [esp + 0x24] */ edx = (uint32_t)(esp + 0x24u);
  /* 670c1a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 670c1b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 670c1d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670c1e mov ecx, eax */ ecx = eax;
  /* 670c20 mov byte ptr [esp + 0x78], 7 */ ST8((uint32_t)(esp + 0x78u), 0x7u);
  /* 670c25 call 0x5a34b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11101)) { c->esp -= 4; ST32(c->esp, 0x670c2au); f_5a34b0(c); RC_CHECKRET(0x670c2au, 0x5a34b0u, 0x670c2au); } else rc_native(c, 0x5a34b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 670c2a lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 670c2e mov byte ptr [esp + 0x6c], 5 */ ST8((uint32_t)(esp + 0x6cu), 0x5u);
  /* 670c33 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x670c38u); f_4015c0(c); RC_CHECKRET(0x670c38u, 0x4015c0u, 0x670c38u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_670c38:
  /* 670c38 mov edx, dword ptr [esi + 0x184] */ edx = LD32((uint32_t)(esi + 0x184u));
  /* 670c3e mov dword ptr [edx], edi */ ST32((uint32_t)(edx), edi);
  /* 670c40 mov eax, dword ptr [esi + 0x184] */ eax = LD32((uint32_t)(esi + 0x184u));
  /* 670c46 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 670c49 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 670c4d mov dword ptr [esi + 0x184], eax */ ST32((uint32_t)(esi + 0x184u), eax);
  /* 670c53 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 670c5b call 0x4ad750 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(4913)) { c->esp -= 4; ST32(c->esp, 0x670c60u); f_4ad750(c); RC_CHECKRET(0x670c60u, 0x4ad750u, 0x670c60u); } else rc_native(c, 0x4ad750u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670c60 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 670c64 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 670c65 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670c67 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 670c6e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670c6f add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 670c72 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670af0u); RC_RETCHK(edi, 0x670af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15813);
  /* 670c80 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670c85u); f_7411c0(c); RC_CHECKRET(0x670c85u, 0x7411c0u, 0x670c85u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670c85 mov ecx, eax */ ecx = eax;
  /* 670c87 call 0x740960 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(ebx)); if (RC_ON(22038)) { c->esp -= 4; ST32(c->esp, 0x670c8cu); f_740960(c); RC_CHECKRET(0x670c8cu, 0x740960u, 0x670c8cu); } else rc_native(c, 0x740960u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670c8c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670c8e ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670ca0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15814);
  /* 670ca0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670ca1 call 0x7411c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670ca6u); f_7411c0(c); RC_CHECKRET(0x670ca6u, 0x7411c0u, 0x670ca6u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x670ca1u); }
  /* 670ca6 mov cl, byte ptr [eax + 0xe1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe1u))) & 0xffu) << 0);
  /* 670cac test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670cae jne 0x670cbe */ if (!zf) { goto L_670cbe; }
  /* 670cb0 mov cl, byte ptr [eax + 0xe2] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe2u))) & 0xffu) << 0);
  /* 670cb6 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670cb8 jne 0x670cbe */ if (!zf) { goto L_670cbe; }
  /* 670cba xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 670cbc jmp 0x670cc3 */ goto L_670cc3;
L_670cbe:
  /* 670cbe mov eax, 1 */ eax = 0x1u;
  goto L_670cc3;
L_670cc3:
  /* 670cc3 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 670cc6 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 670cc9 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670ccd fild dword ptr [esp] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp)));
  /* 670cd0 mov ecx, dword ptr [eax + 0x184] */ ecx = LD32((uint32_t)(eax + 0x184u));
  /* 670cd6 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 670cd9 mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 670cdc mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 670cde add dword ptr [eax + 0x184], 4 */ { uint32_t A = (uint32_t)(eax + 0x184u); uint32_t a = LD32(A), b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 670ce5 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670ce7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 670ce8 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15815);
  /* 670cf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670cf4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 670cfa mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670cfe add edx, -4 */ { uint32_t a = edx, b = 0xfffffffcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670d01 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 670d03 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670d09 mov eax, edx */ eax = edx;
  /* 670d0b jne 0x670d21 */ if (!zf) { goto L_670d21; }
  /* 670d0d mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 670d0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670d10 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670d15u); f_7411c0(c); RC_CHECKRET(0x670d15u, 0x7411c0u, 0x670d15u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670d15 mov ecx, eax */ ecx = eax;
  /* 670d17 call 0x742190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22053)) { c->esp -= 4; ST32(c->esp, 0x670d1cu); f_742190(c); RC_CHECKRET(0x670d1cu, 0x742190u, 0x670d1cu); } else rc_native(c, 0x742190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_670d1c:
  /* 670d1c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 670d1e ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_670d21:
  /* 670d21 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670d26u); f_7411c0(c); RC_CHECKRET(0x670d26u, 0x7411c0u, 0x670d26u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670d26 mov cl, byte ptr [eax + 0xe1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe1u))) & 0xffu) << 0);
  /* 670d2c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670d2e jne 0x670d1c */ if (!zf) { BARRIER; goto L_670d1c; }
  /* 670d30 mov cl, byte ptr [eax + 0xe2] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe2u))) & 0xffu) << 0);
  /* 670d36 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670d38 jne 0x670d1c */ if (!zf) { BARRIER; goto L_670d1c; }
  /* 670d3a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670d3c ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15816);
  /* 670d40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670d44 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 670d4a mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670d4e add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670d51 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 670d53 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670d59 mov eax, edx */ eax = edx;
  /* 670d5b jne 0x670d75 */ if (!zf) { goto L_670d75; }
  /* 670d5d mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 670d60 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 670d62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670d63 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 670d64 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670d69u); f_7411c0(c); RC_CHECKRET(0x670d69u, 0x7411c0u, 0x670d69u); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670d69 mov ecx, eax */ ecx = eax;
  /* 670d6b call 0x742440 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22054)) { c->esp -= 4; ST32(c->esp, 0x670d70u); f_742440(c); RC_CHECKRET(0x670d70u, 0x742440u, 0x670d70u); } else rc_native(c, 0x742440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_670d70:
  /* 670d70 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 670d72 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_670d75:
  /* 670d75 call 0x7411c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(22046)) { c->esp -= 4; ST32(c->esp, 0x670d7au); f_7411c0(c); RC_CHECKRET(0x670d7au, 0x7411c0u, 0x670d7au); } else rc_native(c, 0x7411c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 670d7a mov cl, byte ptr [eax + 0xe1] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe1u))) & 0xffu) << 0);
  /* 670d80 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670d82 jne 0x670d70 */ if (!zf) { BARRIER; goto L_670d70; }
  /* 670d84 mov cl, byte ptr [eax + 0xe2] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0xe2u))) & 0xffu) << 0);
  /* 670d8a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 670d8c jne 0x670d70 */ if (!zf) { BARRIER; goto L_670d70; }
  /* 670d8e mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670d90 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15817);
  /* 670da0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670da4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670da5 mov esi, ecx */ esi = ecx;
  /* 670da7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670dab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670dac push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670dad mov ecx, esi */ ecx = esi;
  /* 670daf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670db4u); f_58ede0(c); RC_CHECKRET(0x670db4u, 0x58ede0u, 0x670db4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670db4 mov dword ptr [esi], 0x89b7e8 */ ST32((uint32_t)(esi), 0x89b7e8u);
  /* 670dba mov eax, esi */ eax = esi;
  /* 670dbc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670dbd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670da0u); RC_RETCHK(ebp, 0x670da0u); RC_RETCHK(esi, 0x670da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15818);
  /* 670dc0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670dc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670dc5 mov esi, ecx */ esi = ecx;
  /* 670dc7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670dcb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670dcc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670dcd mov ecx, esi */ ecx = esi;
  /* 670dcf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670dd4u); f_58ede0(c); RC_CHECKRET(0x670dd4u, 0x58ede0u, 0x670dd4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670dd4 mov dword ptr [esi], 0x89b7f0 */ ST32((uint32_t)(esi), 0x89b7f0u);
  /* 670dda mov eax, esi */ eax = esi;
  /* 670ddc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670ddd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670dc0u); RC_RETCHK(ebp, 0x670dc0u); RC_RETCHK(esi, 0x670dc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15819);
  /* 670de0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 670de4 mov edx, dword ptr [eax + 0x184] */ edx = LD32((uint32_t)(eax + 0x184u));
  /* 670dea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670deb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670dec add edx, -8 */ { uint32_t a = edx, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 670def mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 670df3 mov ecx, esp */ ecx = esp;
  /* 670df5 mov esi, edx */ esi = edx;
  /* 670df7 mov dword ptr [eax + 0x184], edx */ ST32((uint32_t)(eax + 0x184u), edx);
  /* 670dfd mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 670e00 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670e02 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670e03 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 670e05 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x670e0au); f_547a00(c); RC_CHECKRET(0x670e0au, 0x547a00u, 0x670e0au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 670e0a mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 670e0c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e0d call 0x4d43e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->edx = edx, RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6337)) { c->esp -= 4; ST32(c->esp, 0x670e12u); f_4d43e0(c); RC_CHECKRET(0x670e12u, 0x4d43e0u, 0x670e12u); } else rc_native(c, 0x4d43e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 670e12 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 670e15 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 670e17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670e18 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x670de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_670e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15820);
  /* 670e20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e21 mov esi, ecx */ esi = ecx;
  /* 670e23 call 0x66b730 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(15524)) { c->esp -= 4; ST32(c->esp, 0x670e28u); f_66b730(c); RC_CHECKRET(0x670e28u, 0x66b730u, 0x670e28u); } else rc_native(c, 0x66b730u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 670e28 mov eax, esi */ eax = esi;
  /* 670e2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670e2b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x670e20u); RC_RETCHK(ebx, 0x670e20u); RC_RETCHK(ebp, 0x670e20u); RC_RETCHK(esi, 0x670e20u); RC_RETCHK(edi, 0x670e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->ebx = ebx, c->esi = esi); return;
}

void f_670e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15821);
  /* 670e30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670e34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e35 mov esi, ecx */ esi = ecx;
  /* 670e37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670e3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670e3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670e3d mov ecx, esi */ ecx = esi;
  /* 670e3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670e44u); f_58ede0(c); RC_CHECKRET(0x670e44u, 0x58ede0u, 0x670e44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670e44 mov dword ptr [esi], 0x89b820 */ ST32((uint32_t)(esi), 0x89b820u);
  /* 670e4a mov eax, esi */ eax = esi;
  /* 670e4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670e4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670e30u); RC_RETCHK(ebp, 0x670e30u); RC_RETCHK(esi, 0x670e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15822);
  /* 670e50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670e54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e55 mov esi, ecx */ esi = ecx;
  /* 670e57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670e5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670e5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670e5d mov ecx, esi */ ecx = esi;
  /* 670e5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670e64u); f_58ede0(c); RC_CHECKRET(0x670e64u, 0x58ede0u, 0x670e64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670e64 mov dword ptr [esi], 0x89b828 */ ST32((uint32_t)(esi), 0x89b828u);
  /* 670e6a mov eax, esi */ eax = esi;
  /* 670e6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670e6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670e50u); RC_RETCHK(ebp, 0x670e50u); RC_RETCHK(esi, 0x670e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15823);
  /* 670e70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670e74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e75 mov esi, ecx */ esi = ecx;
  /* 670e77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670e7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670e7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670e7d mov ecx, esi */ ecx = esi;
  /* 670e7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670e84u); f_58ede0(c); RC_CHECKRET(0x670e84u, 0x58ede0u, 0x670e84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670e84 mov dword ptr [esi], 0x89b830 */ ST32((uint32_t)(esi), 0x89b830u);
  /* 670e8a mov eax, esi */ eax = esi;
  /* 670e8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670e8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670e70u); RC_RETCHK(ebp, 0x670e70u); RC_RETCHK(esi, 0x670e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15824);
  /* 670e90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670e94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670e95 mov esi, ecx */ esi = ecx;
  /* 670e97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670e9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670e9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670e9d mov ecx, esi */ ecx = esi;
  /* 670e9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670ea4u); f_58ede0(c); RC_CHECKRET(0x670ea4u, 0x58ede0u, 0x670ea4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670ea4 mov dword ptr [esi], 0x89b838 */ ST32((uint32_t)(esi), 0x89b838u);
  /* 670eaa mov eax, esi */ eax = esi;
  /* 670eac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670ead ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670e90u); RC_RETCHK(ebp, 0x670e90u); RC_RETCHK(esi, 0x670e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15825);
  /* 670eb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670eb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670eb5 mov esi, ecx */ esi = ecx;
  /* 670eb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670ebb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670ebc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670ebd mov ecx, esi */ ecx = esi;
  /* 670ebf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670ec4u); f_58ede0(c); RC_CHECKRET(0x670ec4u, 0x58ede0u, 0x670ec4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670ec4 mov dword ptr [esi], 0x89b840 */ ST32((uint32_t)(esi), 0x89b840u);
  /* 670eca mov eax, esi */ eax = esi;
  /* 670ecc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670ecd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670eb0u); RC_RETCHK(ebp, 0x670eb0u); RC_RETCHK(esi, 0x670eb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15826);
  /* 670ed0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670ed4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670ed5 mov esi, ecx */ esi = ecx;
  /* 670ed7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670edb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670edc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670edd mov ecx, esi */ ecx = esi;
  /* 670edf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670ee4u); f_58ede0(c); RC_CHECKRET(0x670ee4u, 0x58ede0u, 0x670ee4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670ee4 mov dword ptr [esi], 0x89b848 */ ST32((uint32_t)(esi), 0x89b848u);
  /* 670eea mov eax, esi */ eax = esi;
  /* 670eec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670eed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670ed0u); RC_RETCHK(ebp, 0x670ed0u); RC_RETCHK(esi, 0x670ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15827);
  /* 670ef0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670ef4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670ef5 mov esi, ecx */ esi = ecx;
  /* 670ef7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670efb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670efc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670efd mov ecx, esi */ ecx = esi;
  /* 670eff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670f04u); f_58ede0(c); RC_CHECKRET(0x670f04u, 0x58ede0u, 0x670f04u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670f04 mov dword ptr [esi], 0x89b850 */ ST32((uint32_t)(esi), 0x89b850u);
  /* 670f0a mov eax, esi */ eax = esi;
  /* 670f0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670f0d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670ef0u); RC_RETCHK(ebp, 0x670ef0u); RC_RETCHK(esi, 0x670ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15828);
  /* 670f10 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670f14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670f15 mov esi, ecx */ esi = ecx;
  /* 670f17 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670f1b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670f1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670f1d mov ecx, esi */ ecx = esi;
  /* 670f1f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670f24u); f_58ede0(c); RC_CHECKRET(0x670f24u, 0x58ede0u, 0x670f24u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670f24 mov dword ptr [esi], 0x89b858 */ ST32((uint32_t)(esi), 0x89b858u);
  /* 670f2a mov eax, esi */ eax = esi;
  /* 670f2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670f2d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670f10u); RC_RETCHK(ebp, 0x670f10u); RC_RETCHK(esi, 0x670f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15829);
  /* 670f30 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670f34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670f35 mov esi, ecx */ esi = ecx;
  /* 670f37 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670f3b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670f3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670f3d mov ecx, esi */ ecx = esi;
  /* 670f3f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670f44u); f_58ede0(c); RC_CHECKRET(0x670f44u, 0x58ede0u, 0x670f44u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670f44 mov dword ptr [esi], 0x89b860 */ ST32((uint32_t)(esi), 0x89b860u);
  /* 670f4a mov eax, esi */ eax = esi;
  /* 670f4c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670f4d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670f30u); RC_RETCHK(ebp, 0x670f30u); RC_RETCHK(esi, 0x670f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15830);
  /* 670f50 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670f54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670f55 mov esi, ecx */ esi = ecx;
  /* 670f57 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670f5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670f5c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670f5d mov ecx, esi */ ecx = esi;
  /* 670f5f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670f64u); f_58ede0(c); RC_CHECKRET(0x670f64u, 0x58ede0u, 0x670f64u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670f64 mov dword ptr [esi], 0x89b868 */ ST32((uint32_t)(esi), 0x89b868u);
  /* 670f6a mov eax, esi */ eax = esi;
  /* 670f6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670f6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670f50u); RC_RETCHK(ebp, 0x670f50u); RC_RETCHK(esi, 0x670f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15831);
  /* 670f70 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670f74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670f75 mov esi, ecx */ esi = ecx;
  /* 670f77 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670f7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670f7c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670f7d mov ecx, esi */ ecx = esi;
  /* 670f7f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670f84u); f_58ede0(c); RC_CHECKRET(0x670f84u, 0x58ede0u, 0x670f84u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670f84 mov dword ptr [esi], 0x89b870 */ ST32((uint32_t)(esi), 0x89b870u);
  /* 670f8a mov eax, esi */ eax = esi;
  /* 670f8c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670f8d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670f70u); RC_RETCHK(ebp, 0x670f70u); RC_RETCHK(esi, 0x670f70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15832);
  /* 670f90 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670f94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670f95 mov esi, ecx */ esi = ecx;
  /* 670f97 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670f9b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670f9c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670f9d mov ecx, esi */ ecx = esi;
  /* 670f9f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670fa4u); f_58ede0(c); RC_CHECKRET(0x670fa4u, 0x58ede0u, 0x670fa4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670fa4 mov dword ptr [esi], 0x89b878 */ ST32((uint32_t)(esi), 0x89b878u);
  /* 670faa mov eax, esi */ eax = esi;
  /* 670fac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670fad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670f90u); RC_RETCHK(ebp, 0x670f90u); RC_RETCHK(esi, 0x670f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15833);
  /* 670fb0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670fb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670fb5 mov esi, ecx */ esi = ecx;
  /* 670fb7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670fbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670fbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670fbd mov ecx, esi */ ecx = esi;
  /* 670fbf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670fc4u); f_58ede0(c); RC_CHECKRET(0x670fc4u, 0x58ede0u, 0x670fc4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670fc4 mov dword ptr [esi], 0x89b880 */ ST32((uint32_t)(esi), 0x89b880u);
  /* 670fca mov eax, esi */ eax = esi;
  /* 670fcc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670fcd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670fb0u); RC_RETCHK(ebp, 0x670fb0u); RC_RETCHK(esi, 0x670fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15834);
  /* 670fd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670fd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670fd5 mov esi, ecx */ esi = ecx;
  /* 670fd7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670fdb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670fdc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670fdd mov ecx, esi */ ecx = esi;
  /* 670fdf call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x670fe4u); f_58ede0(c); RC_CHECKRET(0x670fe4u, 0x58ede0u, 0x670fe4u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 670fe4 mov dword ptr [esi], 0x89b888 */ ST32((uint32_t)(esi), 0x89b888u);
  /* 670fea mov eax, esi */ eax = esi;
  /* 670fec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 670fed ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670fd0u); RC_RETCHK(ebp, 0x670fd0u); RC_RETCHK(esi, 0x670fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_670ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15835);
  /* 670ff0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 670ff4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 670ff5 mov esi, ecx */ esi = ecx;
  /* 670ff7 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 670ffb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 670ffc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 670ffd mov ecx, esi */ ecx = esi;
  /* 670fff call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671004u); f_58ede0(c); RC_CHECKRET(0x671004u, 0x58ede0u, 0x671004u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671004 mov dword ptr [esi], 0x89b890 */ ST32((uint32_t)(esi), 0x89b890u);
  /* 67100a mov eax, esi */ eax = esi;
  /* 67100c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67100d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x670ff0u); RC_RETCHK(ebp, 0x670ff0u); RC_RETCHK(esi, 0x670ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15836);
  /* 671010 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671014 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671015 mov esi, ecx */ esi = ecx;
  /* 671017 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67101b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67101c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67101d mov ecx, esi */ ecx = esi;
  /* 67101f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671024u); f_58ede0(c); RC_CHECKRET(0x671024u, 0x58ede0u, 0x671024u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671024 mov dword ptr [esi], 0x89b898 */ ST32((uint32_t)(esi), 0x89b898u);
  /* 67102a mov eax, esi */ eax = esi;
  /* 67102c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67102d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671010u); RC_RETCHK(ebp, 0x671010u); RC_RETCHK(esi, 0x671010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15837);
  /* 671030 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671034 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671035 mov esi, ecx */ esi = ecx;
  /* 671037 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67103b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67103c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67103d mov ecx, esi */ ecx = esi;
  /* 67103f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671044u); f_58ede0(c); RC_CHECKRET(0x671044u, 0x58ede0u, 0x671044u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671044 mov dword ptr [esi], 0x89b8a0 */ ST32((uint32_t)(esi), 0x89b8a0u);
  /* 67104a mov eax, esi */ eax = esi;
  /* 67104c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67104d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671030u); RC_RETCHK(ebp, 0x671030u); RC_RETCHK(esi, 0x671030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15838);
  /* 671050 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671054 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671055 mov esi, ecx */ esi = ecx;
  /* 671057 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67105b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67105c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67105d mov ecx, esi */ ecx = esi;
  /* 67105f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671064u); f_58ede0(c); RC_CHECKRET(0x671064u, 0x58ede0u, 0x671064u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671064 mov dword ptr [esi], 0x89b8a8 */ ST32((uint32_t)(esi), 0x89b8a8u);
  /* 67106a mov eax, esi */ eax = esi;
  /* 67106c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67106d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671050u); RC_RETCHK(ebp, 0x671050u); RC_RETCHK(esi, 0x671050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_671070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(15839);
  /* 671070 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 671074 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 671075 mov esi, ecx */ esi = ecx;
  /* 671077 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 67107b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 67107c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 67107d mov ecx, esi */ ecx = esi;
  /* 67107f call 0x58ede0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(10710)) { c->esp -= 4; ST32(c->esp, 0x671084u); f_58ede0(c); RC_CHECKRET(0x671084u, 0x58ede0u, 0x671084u); } else rc_native(c, 0x58ede0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 671084 mov dword ptr [esi], 0x89b8b0 */ ST32((uint32_t)(esi), 0x89b8b0u);
  /* 67108a mov eax, esi */ eax = esi;
  /* 67108c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 67108d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x671070u); RC_RETCHK(ebp, 0x671070u); RC_RETCHK(esi, 0x671070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

