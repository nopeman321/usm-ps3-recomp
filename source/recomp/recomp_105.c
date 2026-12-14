#include "recomp.h"
#include "leaves.h"

void f_763ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23100);
  /* 763ed0 mov eax, 0x36 */ eax = 0x36u;
  /* 763ed5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x763ed0u); RC_RETCHK(edx, 0x763ed0u); RC_RETCHK(ebx, 0x763ed0u); RC_RETCHK(ebp, 0x763ed0u); RC_RETCHK(esi, 0x763ed0u); RC_RETCHK(edi, 0x763ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_763ee0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23101);
  /* 763ee0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 763ee2 push 0x846c08 */ { uint32_t v = 0x846c08u; esp -= 4; ST32(esp, v); }
  /* 763ee7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 763eed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 763eee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 763ef5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 763ef8 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 763efb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 763efc push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 763efd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 763efe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 763eff mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 763f01 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 763f05 mov ebp, dword ptr [eax + 0x7c] */ ebp = LD32((uint32_t)(eax + 0x7cu));
  /* 763f08 movzx ebx, byte ptr [eax + 0x8c] */ ebx = (LD8((uint32_t)(eax + 0x8cu)) & 0xffffffffu);
  /* 763f0f lea esi, [ecx + 0x30] */ esi = (uint32_t)(ecx + 0x30u);
  /* 763f12 add eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 763f15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 763f16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 763f17 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 763f1b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 763f1c mov dword ptr [esp + 0x50], esi */ ST32((uint32_t)(esp + 0x50u), esi);
  /* 763f20 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 763f24 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x763f29u); f_5021a0(c); RC_CHECKRET(0x763f29u, 0x5021a0u, 0x763f29u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x763f24u); }
  /* 763f29 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 763f2c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 763f2e mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 763f36 je 0x763fa0 */ if (zf) { goto L_763fa0; }
  /* 763f38 mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 763f3c mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 763f40 lea esi, [ebx + edx] */ esi = (uint32_t)(ebx + edx);
  /* 763f43 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 763f45 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 763f47 je 0x763f9c */ if (zf) { goto L_763f9c; }
  /* 763f49 lea esp, [esp] */ esp = (uint32_t)(esp);
L_763f50:
  /* 763f50 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 763f52 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 763f56 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 763f57 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 763f59 mov ecx, edi */ ecx = edi;
  /* 763f5b call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x763f5eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x763f5bu); }
  /* 763f5e mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 763f62 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 763f63 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 763f67 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 763f68 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 763f6c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 763f6d call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x763f72u); f_5021d0(c); RC_CHECKRET(0x763f72u, 0x5021d0u, 0x763f72u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x763f6du); }
  /* 763f72 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 763f74 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 763f76 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 763f79 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 763f7d fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 763f7f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 763f82 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 763f85 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 763f88 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 763f8b fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 763f8e fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 763f91 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x763f96u); fi_74aad0(c); RC_CHECKRET(0x763f96u, 0x74aad0u, 0x763f96u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x763f91u); }
  /* 763f96 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 763f98 cmp esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 763f9a jne 0x763f50 */ if (!zf) { BARRIER; goto L_763f50; }
L_763f9c:
  /* 763f9c mov esi, dword ptr [esp + 0x44] */ esi = LD32((uint32_t)(esp + 0x44u));
L_763fa0:
  /* 763fa0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 763fa4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 763fa6 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 763fa8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 763fab mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 763fae mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 763fb1 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 763fb5 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 763fb8 mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 763fc0 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x763fc5u); fi_74aad0(c); RC_CHECKRET(0x763fc5u, 0x74aad0u, 0x763fc5u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x763fc0u); }
  /* 763fc5 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 763fc9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 763fca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 763fcb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 763fcc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 763fcd mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 763fd4 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 763fd7 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x763ee0u); RC_RETCHK(ebp, 0x763ee0u); RC_RETCHK(esi, 0x763ee0u); RC_RETCHK(edi, 0x763ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_763fe0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23102);
  /* 763fe0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 763fe6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 763fe8 push 0x846c1a */ { uint32_t v = 0x846c1au; esp -= 4; ST32(esp, v); }
  /* 763fed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 763fee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 763ff5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 763ff8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 763ff9 mov ebx, dword ptr [esp + 0x30] */ ebx = LD32((uint32_t)(esp + 0x30u));
  /* 763ffd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 763ffe push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 763fff mov edi, ecx */ edi = ecx;
  /* 764001 mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 764004 mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 764006 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764008 je 0x76407e */ if (zf) { goto L_76407e; }
  /* 76400a lea ecx, [edi + 0x30] */ ecx = (uint32_t)(edi + 0x30u);
  /* 76400d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76400e lea edx, [ebx + 0x50] */ edx = (uint32_t)(ebx + 0x50u);
  /* 764011 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764012 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 764016 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764017 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x76401cu); f_5021a0(c); RC_CHECKRET(0x76401cu, 0x5021a0u, 0x76401cu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764017u); }
  /* 76401c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76401f fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764023 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 764027 mov ecx, dword ptr [ebx + 0x5c] */ ecx = LD32((uint32_t)(ebx + 0x5cu));
  /* 76402a fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 76402e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 764030 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 764034 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 764038 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764039 faddp st(1) */ s0 = s0 + s1; ;
  /* 76403b fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 76403f mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 764043 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 764047 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 764049 mov ecx, esi */ ecx = esi;
  /* 76404b mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 764053 faddp st(1) */ s0 = s0 + s1; ;
  /* 764055 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 764059 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76405cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x764059u); }
  /* 76405c fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 764060 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 764064 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 764066 mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 76406e fmul dword ptr [esp + 0xc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 764072 fsubr dword ptr [esp + 0x10] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x10u)) - s0;
  /* 764076 fstp dword ptr [ebx + 0x5c] */ STF32((uint32_t)(ebx + 0x5cu), s0); ;
  /* 764079 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76407eu); fi_74aad0(c); RC_CHECKRET(0x76407eu, 0x74aad0u, 0x76407eu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764079u); }
L_76407e:
  /* 76407e add ebx, 0x50 */ { uint32_t a = ebx, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 764081 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 764083 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764086 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 764088 mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 76408b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 76408f mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 764092 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 764095 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 764098 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 764099 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76409a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 76409b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7640a2 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7640a5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x763fe0u); RC_RETCHK(ebp, 0x763fe0u); RC_RETCHK(esi, 0x763fe0u); RC_RETCHK(edi, 0x763fe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_7640b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23103);
  /* 7640b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7640b2 push 0x846c2c */ { uint32_t v = 0x846c2cu; esp -= 4; ST32(esp, v); }
  /* 7640b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7640bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7640be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7640c5 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7640c8 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 7640cb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7640cc mov ebx, dword ptr [eax] */ ebx = LD32((uint32_t)(eax));
  /* 7640ce push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7640cf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7640d0 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 7640d4 mov ebp, dword ptr [esi + 0x7c] */ ebp = LD32((uint32_t)(esi + 0x7cu));
  /* 7640d7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7640d8 movzx edi, byte ptr [esi + 0x80] */ edi = (LD8((uint32_t)(esi + 0x80u)) & 0xffffffffu);
  /* 7640df lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7640e3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7640e4 mov ecx, esi */ ecx = esi;
  /* 7640e6 call 0x763cf0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23079)) { c->esp -= 4; ST32(c->esp, 0x7640ebu); f_763cf0(c); RC_CHECKRET(0x7640ebu, 0x763cf0u, 0x7640ebu); } else rc_native(c, 0x763cf0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7640e6u); }
  /* 7640eb test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7640ed mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 7640f5 je 0x76415c */ if (zf) { goto L_76415c; }
  /* 7640f7 mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 7640fd mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 764101 imul eax, ebp */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebp; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 764104 add edi, edx */ { uint32_t a = edi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764106 mov esi, edi */ esi = edi;
  /* 764108 sub esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 76410a cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76410c je 0x76415c */ if (zf) { goto L_76415c; }
  /* 76410e mov edi, edi */ edi = edi;
L_764110:
  /* 764110 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 764112 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 764116 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764117 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 764119 mov ecx, ebx */ ecx = ebx;
  /* 76411b call dword ptr [eax + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76411eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x76411bu); }
  /* 76411e mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 764122 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764123 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 764127 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764128 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 76412c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76412d call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x764132u); f_5021d0(c); RC_CHECKRET(0x764132u, 0x5021d0u, 0x764132u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x76412du); }
  /* 764132 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 764134 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 764136 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764139 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 76413d fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 76413f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 764142 fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 764145 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 764148 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 76414b fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 76414e fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 764151 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764156u); fi_74aad0(c); RC_CHECKRET(0x764156u, 0x74aad0u, 0x764156u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764151u); }
  /* 764156 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764158 cmp esi, edi */ { uint32_t a = esi, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76415a jne 0x764110 */ if (!zf) { BARRIER; goto L_764110; }
L_76415c:
  /* 76415c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 764160 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 764168 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76416du); fi_74aad0(c); RC_CHECKRET(0x76416du, 0x74aad0u, 0x76416du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764168u); }
  /* 76416d mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 764171 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 764172 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764173 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 764174 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 764175 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76417c add esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76417f ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7640b0u); RC_RETCHK(ebp, 0x7640b0u); RC_RETCHK(esi, 0x7640b0u); RC_RETCHK(edi, 0x7640b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23104);
  /* 764190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764192 push 0x846c3e */ { uint32_t v = 0x846c3eu; esp -= 4; ST32(esp, v); }
  /* 764197 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76419d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76419e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7641a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7641a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7641a7 mov esi, ecx */ esi = ecx;
  /* 7641a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7641ad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7641b2u); f_7690c0(c); RC_CHECKRET(0x7641b2u, 0x7690c0u, 0x7641b2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7641b2 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 7641b4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7641b7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7641bf mov dword ptr [esi], 0x8b38b8 */ ST32((uint32_t)(esi), 0x8b38b8u);
  /* 7641c5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7641cau); f_765370(c); RC_CHECKRET(0x7641cau, 0x765370u, 0x7641cau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7641ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7641cc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7641cf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7641d4u); f_7653c0(c); RC_CHECKRET(0x7641d4u, 0x7653c0u, 0x7641d4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7641d4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7641d8 mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7641df mov dword ptr [esi + 0x2c], 0x1001 */ ST32((uint32_t)(esi + 0x2cu), 0x1001u);
  /* 7641e6 mov eax, esi */ eax = esi;
  /* 7641e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7641e9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7641f0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7641f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x764190u); RC_RETCHK(edi, 0x764190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23105);
  /* 764200 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764202 push 0x846c50 */ { uint32_t v = 0x846c50u; esp -= 4; ST32(esp, v); }
  /* 764207 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76420d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76420e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764215 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764216 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76421a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76421b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76421c mov esi, ecx */ esi = ecx;
  /* 76421e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x764223u); f_769130(c); RC_CHECKRET(0x764223u, 0x769130u, 0x764223u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 764223 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764227 mov dword ptr [esi], 0x8b38b8 */ ST32((uint32_t)(esi), 0x8b38b8u);
  /* 76422d mov eax, esi */ eax = esi;
  /* 76422f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764230 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764237 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76423a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x764200u); RC_RETCHK(esi, 0x764200u); RC_RETCHK(edi, 0x764200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23106);
  /* 764240 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764242 push 0x846c62 */ { uint32_t v = 0x846c62u; esp -= 4; ST32(esp, v); }
  /* 764247 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76424d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76424e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764255 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764256 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764257 mov esi, ecx */ esi = ecx;
  /* 764259 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76425d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x764262u); f_7690c0(c); RC_CHECKRET(0x764262u, 0x7690c0u, 0x764262u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 764262 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 764264 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 764267 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76426f mov dword ptr [esi], 0x8b38e8 */ ST32((uint32_t)(esi), 0x8b38e8u);
  /* 764275 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76427au); f_765370(c); RC_CHECKRET(0x76427au, 0x765370u, 0x76427au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76427a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76427c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76427f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x764284u); f_7653c0(c); RC_CHECKRET(0x764284u, 0x7653c0u, 0x764284u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 764284 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764288 mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 76428f mov dword ptr [esi + 0x2c], 0x1001 */ ST32((uint32_t)(esi + 0x2cu), 0x1001u);
  /* 764296 mov eax, esi */ eax = esi;
  /* 764298 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764299 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7642a0 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7642a3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x764240u); RC_RETCHK(edi, 0x764240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7642b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23107);
  /* 7642b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7642b2 push 0x846c74 */ { uint32_t v = 0x846c74u; esp -= 4; ST32(esp, v); }
  /* 7642b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7642bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7642be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7642c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7642c6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7642ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7642cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7642cc mov esi, ecx */ esi = ecx;
  /* 7642ce call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7642d3u); f_769130(c); RC_CHECKRET(0x7642d3u, 0x769130u, 0x7642d3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7642d3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7642d7 mov dword ptr [esi], 0x8b38e8 */ ST32((uint32_t)(esi), 0x8b38e8u);
  /* 7642dd mov eax, esi */ eax = esi;
  /* 7642df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7642e0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7642e7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7642ea ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7642b0u); RC_RETCHK(esi, 0x7642b0u); RC_RETCHK(edi, 0x7642b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7642f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23108);
  /* 7642f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7642f2 push 0x846c86 */ { uint32_t v = 0x846c86u; esp -= 4; ST32(esp, v); }
  /* 7642f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7642fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7642fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764306 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764307 mov esi, ecx */ esi = ecx;
  /* 764309 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76430d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x764312u); f_7690c0(c); RC_CHECKRET(0x764312u, 0x7690c0u, 0x764312u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 764312 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 764314 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 764317 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76431f mov dword ptr [esi], 0x8b3918 */ ST32((uint32_t)(esi), 0x8b3918u);
  /* 764325 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76432au); f_765370(c); RC_CHECKRET(0x76432au, 0x765370u, 0x76432au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76432a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76432c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76432f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x764334u); f_7653c0(c); RC_CHECKRET(0x764334u, 0x7653c0u, 0x764334u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 764334 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764338 mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 76433f mov dword ptr [esi + 0x2c], 0x1001 */ ST32((uint32_t)(esi + 0x2cu), 0x1001u);
  /* 764346 mov eax, esi */ eax = esi;
  /* 764348 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764349 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764350 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764353 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7642f0u); RC_RETCHK(edi, 0x7642f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23109);
  /* 764360 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764362 push 0x846c98 */ { uint32_t v = 0x846c98u; esp -= 4; ST32(esp, v); }
  /* 764367 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76436d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76436e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764375 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764376 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76437a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76437b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76437c mov esi, ecx */ esi = ecx;
  /* 76437e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x764383u); f_769130(c); RC_CHECKRET(0x764383u, 0x769130u, 0x764383u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 764383 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764387 mov dword ptr [esi], 0x8b3918 */ ST32((uint32_t)(esi), 0x8b3918u);
  /* 76438d mov eax, esi */ eax = esi;
  /* 76438f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764390 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764397 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76439a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x764360u); RC_RETCHK(esi, 0x764360u); RC_RETCHK(edi, 0x764360u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7643a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23110);
  /* 7643a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7643a2 push 0x846caa */ { uint32_t v = 0x846caau; esp -= 4; ST32(esp, v); }
  /* 7643a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7643ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7643ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7643b5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7643b6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7643b7 mov esi, ecx */ esi = ecx;
  /* 7643b9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7643bd call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7643c2u); f_7690c0(c); RC_CHECKRET(0x7643c2u, 0x7690c0u, 0x7643c2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7643c2 push 0xb */ { uint32_t v = 0xbu; esp -= 4; ST32(esp, v); }
  /* 7643c4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7643c7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7643cf mov dword ptr [esi], 0x8b3948 */ ST32((uint32_t)(esi), 0x8b3948u);
  /* 7643d5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7643dau); f_765370(c); RC_CHECKRET(0x7643dau, 0x765370u, 0x7643dau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7643da push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7643dc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7643df call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7643e4u); f_7653c0(c); RC_CHECKRET(0x7643e4u, 0x7653c0u, 0x7643e4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7643e4 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7643e8 mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7643ef mov dword ptr [esi + 0x2c], 0xf9000 */ ST32((uint32_t)(esi + 0x2cu), 0xf9000u);
  /* 7643f6 mov eax, esi */ eax = esi;
  /* 7643f8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7643f9 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764400 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764403 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7643a0u); RC_RETCHK(edi, 0x7643a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23111);
  /* 764410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764412 push 0x846cbc */ { uint32_t v = 0x846cbcu; esp -= 4; ST32(esp, v); }
  /* 764417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76441d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76441e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764426 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76442a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76442b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76442c mov esi, ecx */ esi = ecx;
  /* 76442e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x764433u); f_769130(c); RC_CHECKRET(0x764433u, 0x769130u, 0x764433u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 764433 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764437 mov dword ptr [esi], 0x8b3948 */ ST32((uint32_t)(esi), 0x8b3948u);
  /* 76443d mov eax, esi */ eax = esi;
  /* 76443f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764440 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764447 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76444a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x764410u); RC_RETCHK(esi, 0x764410u); RC_RETCHK(edi, 0x764410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23112);
  /* 764450 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764452 push 0x846cd9 */ { uint32_t v = 0x846cd9u; esp -= 4; ST32(esp, v); }
  /* 764457 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76445d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76445e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764465 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764466 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764467 mov esi, ecx */ esi = ecx;
  /* 764469 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76446d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x764472u); f_7690c0(c); RC_CHECKRET(0x764472u, 0x7690c0u, 0x764472u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 764472 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 764475 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 76447d mov dword ptr [esi], 0x8b3978 */ ST32((uint32_t)(esi), 0x8b3978u);
  /* 764483 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x764488u); fi_74a9a0(c); RC_CHECKRET(0x764488u, 0x74a9a0u, 0x764488u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 764488 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76448a mov ecx, esi */ ecx = esi;
  /* 76448c mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 764491 call 0x765430 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23127)) { c->esp -= 4; ST32(c->esp, 0x764496u); f_765430(c); RC_CHECKRET(0x764496u, 0x765430u, 0x764496u); } else rc_native(c, 0x765430u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 764496 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 76449a mov eax, esi */ eax = esi;
  /* 76449c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76449d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7644a4 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7644a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x764450u); RC_RETCHK(edi, 0x764450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7644b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23113);
  /* 7644b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7644b2 push 0x846cf6 */ { uint32_t v = 0x846cf6u; esp -= 4; ST32(esp, v); }
  /* 7644b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7644bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7644be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7644c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7644c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7644c7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7644c8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 7644cc mov esi, ecx */ esi = ecx;
  /* 7644ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7644cf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 7644d3 call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7644d8u); f_769130(c); RC_CHECKRET(0x7644d8u, 0x769130u, 0x7644d8u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7644d8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7644d9 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 7644dc mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 7644e4 mov dword ptr [esi], 0x8b3978 */ ST32((uint32_t)(esi), 0x8b3978u);
  /* 7644ea call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x7644efu); fi_74a9b0(c); RC_CHECKRET(0x7644efu, 0x74a9b0u, 0x7644efu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7644ef mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7644f3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7644f4 mov eax, esi */ eax = esi;
  /* 7644f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7644f7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7644fe add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764501 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7644b0u); RC_RETCHK(esi, 0x7644b0u); RC_RETCHK(edi, 0x7644b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23114);
  /* 764510 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764512 push 0x846d13 */ { uint32_t v = 0x846d13u; esp -= 4; ST32(esp, v); }
  /* 764517 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76451d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76451e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764525 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764526 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764527 mov esi, ecx */ esi = ecx;
  /* 764529 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76452d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x764532u); f_7690c0(c); RC_CHECKRET(0x764532u, 0x7690c0u, 0x764532u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 764532 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 764535 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 76453d mov dword ptr [esi], 0x8b39a8 */ ST32((uint32_t)(esi), 0x8b39a8u);
  /* 764543 call 0x74a9a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x764548u); fi_74a9a0(c); RC_CHECKRET(0x764548u, 0x74a9a0u, 0x764548u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 764548 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76454a mov ecx, esi */ ecx = esi;
  /* 76454c mov byte ptr [esp + 0x14], 1 */ ST8((uint32_t)(esp + 0x14u), 0x1u);
  /* 764551 call 0x7654c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23128)) { c->esp -= 4; ST32(c->esp, 0x764556u); f_7654c0(c); RC_CHECKRET(0x764556u, 0x7654c0u, 0x764556u); } else rc_native(c, 0x7654c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 764556 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 76455a mov eax, esi */ eax = esi;
  /* 76455c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76455d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764564 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764567 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x764510u); RC_RETCHK(edi, 0x764510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23115);
  /* 764570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764572 push 0x846d30 */ { uint32_t v = 0x846d30u; esp -= 4; ST32(esp, v); }
  /* 764577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76457d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76457e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764586 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764587 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764588 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 76458c mov esi, ecx */ esi = ecx;
  /* 76458e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 76458f mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 764593 call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x764598u); f_769130(c); RC_CHECKRET(0x764598u, 0x769130u, 0x764598u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 764598 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764599 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 76459c mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 7645a4 mov dword ptr [esi], 0x8b39a8 */ ST32((uint32_t)(esi), 0x8b39a8u);
  /* 7645aa call 0x74a9b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22434)) { c->esp -= 4; ST32(c->esp, 0x7645afu); fi_74a9b0(c); RC_CHECKRET(0x7645afu, 0x74a9b0u, 0x7645afu); } else rc_native(c, 0x74a9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 7645af mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7645b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7645b4 mov eax, esi */ eax = esi;
  /* 7645b6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7645b7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7645be add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7645c1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x764570u); RC_RETCHK(esi, 0x764570u); RC_RETCHK(edi, 0x764570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7645d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23116);
  /* 7645d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7645d2 push 0x846d42 */ { uint32_t v = 0x846d42u; esp -= 4; ST32(esp, v); }
  /* 7645d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7645dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7645de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7645e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7645e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7645e7 mov esi, ecx */ esi = ecx;
  /* 7645e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7645ed call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7645f2u); f_7690c0(c); RC_CHECKRET(0x7645f2u, 0x7690c0u, 0x7645f2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7645f2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 7645f4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7645f7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7645ff mov dword ptr [esi], 0x8b39d8 */ ST32((uint32_t)(esi), 0x8b39d8u);
  /* 764605 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76460au); f_765370(c); RC_CHECKRET(0x76460au, 0x765370u, 0x76460au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76460a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 76460c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76460f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x764614u); f_7653c0(c); RC_CHECKRET(0x764614u, 0x7653c0u, 0x764614u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 764614 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 764619 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76461b mov ecx, esi */ ecx = esi;
  /* 76461d mov dword ptr [esi + 0x28], 2 */ ST32((uint32_t)(esi + 0x28u), 0x2u);
  /* 764624 mov dword ptr [esi + 0x2c], 1 */ ST32((uint32_t)(esi + 0x2cu), 0x1u);
  /* 76462b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x764630u); fi_768fd0(c); RC_CHECKRET(0x764630u, 0x768fd0u, 0x764630u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 764630 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 764635 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 764637 mov ecx, esi */ ecx = esi;
  /* 764639 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76463eu); fi_768fd0(c); RC_CHECKRET(0x76463eu, 0x768fd0u, 0x76463eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76463e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764642 mov eax, esi */ eax = esi;
  /* 764644 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764645 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76464c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76464f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7645d0u); RC_RETCHK(edi, 0x7645d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23117);
  /* 764650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764652 push 0x846d54 */ { uint32_t v = 0x846d54u; esp -= 4; ST32(esp, v); }
  /* 764657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76465d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76465e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764666 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76466a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76466b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76466c mov esi, ecx */ esi = ecx;
  /* 76466e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x764673u); f_769130(c); RC_CHECKRET(0x764673u, 0x769130u, 0x764673u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 764673 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 764677 mov dword ptr [esi], 0x8b39d8 */ ST32((uint32_t)(esi), 0x8b39d8u);
  /* 76467d mov eax, esi */ eax = esi;
  /* 76467f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764680 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764687 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76468a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x764650u); RC_RETCHK(esi, 0x764650u); RC_RETCHK(edi, 0x764650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23118);
  /* 764690 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 764694 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764695 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764696 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 76469a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76469b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 76469c mov esi, ecx */ esi = ecx;
  /* 76469e call 0x769280 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23342)) { c->esp -= 4; ST32(c->esp, 0x7646a3u); f_769280(c); RC_CHECKRET(0x7646a3u, 0x769280u, 0x7646a3u); } else rc_native(c, 0x769280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7646a3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7646a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7646a5 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 7646a8 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7646adu); fi_74a9e0(c); RC_CHECKRET(0x7646adu, 0x74a9e0u, 0x7646adu); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7646ad pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7646ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7646af ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x764690u); RC_RETCHK(ebp, 0x764690u); RC_RETCHK(esi, 0x764690u); RC_RETCHK(edi, 0x764690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7646c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23119);
  /* 7646c0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 7646c4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7646c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7646c6 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7646ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7646cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7646cc mov esi, ecx */ esi = ecx;
  /* 7646ce call 0x769280 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23342)) { c->esp -= 4; ST32(c->esp, 0x7646d3u); f_769280(c); RC_CHECKRET(0x7646d3u, 0x769280u, 0x7646d3u); } else rc_native(c, 0x769280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 7646d3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7646d4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7646d5 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 7646d8 call 0x74a9e0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22437)) { c->esp -= 4; ST32(c->esp, 0x7646ddu); fi_74a9e0(c); RC_CHECKRET(0x7646ddu, 0x74a9e0u, 0x7646ddu); } else rc_native(c, 0x74a9e0u); SYNC_IN_SEL(esp = c->esp);
  /* 7646dd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7646de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7646df ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x7646c0u); RC_RETCHK(ebp, 0x7646c0u); RC_RETCHK(esi, 0x7646c0u); RC_RETCHK(edi, 0x7646c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7646f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23120);
  /* 7646f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7646f2 push 0x846d6e */ { uint32_t v = 0x846d6eu; esp -= 4; ST32(esp, v); }
  /* 7646f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7646fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7646fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764705 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764708 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 76470b fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 76470e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 76470f fld dword ptr [eax + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 764712 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 764715 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 764716 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 76471a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76471b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 76471f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764720 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 764724 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 764727 fld dword ptr [ecx + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 76472a mov ebp, dword ptr [esp + 0x4c] */ ebp = LD32((uint32_t)(esp + 0x4cu));
  /* 76472e fmul dword ptr [esp + 0x50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 764732 mov al, byte ptr [ebp + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0xa1u))) & 0xffu) << 0);
  /* 764738 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76473a mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 764742 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 764746 jne 0x76477b */ if (!zf) { goto L_76477b; }
  /* 764748 lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 76474c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 76474d lea eax, [ebp + 0x10] */ eax = (uint32_t)(ebp + 0x10u);
  /* 764750 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764751 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 764755 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764756 call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x76475bu); f_751330(c); RC_CHECKRET(0x76475bu, 0x751330u, 0x76475bu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x764756u); }
  /* 76475b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 76475d mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 764761 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 764764 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 764768 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 76476b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76476e lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 764772 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 764776 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76477bu); fi_74aad0(c); RC_CHECKRET(0x76477bu, 0x74aad0u, 0x76477bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764776u); }
L_76477b:
  /* 76477b movzx edi, byte ptr [ebp + 0x80] */ edi = (LD8((uint32_t)(ebp + 0x80u)) & 0xffffffffu);
  /* 764782 movzx esi, byte ptr [ebp + 0x8c] */ esi = (LD8((uint32_t)(ebp + 0x8cu)) & 0xffffffffu);
  /* 764789 mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 76478d mov ebx, dword ptr [ebp + 0x7c] */ ebx = LD32((uint32_t)(ebp + 0x7cu));
  /* 764790 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764792 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764794 cmp edi, dword ptr [esp + 0x48] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x48u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764798 mov ebp, ebx */ ebp = ebx;
  /* 76479a jae 0x76486e */ if (!cf) { goto L_76486e; }
L_7647a0:
  /* 7647a0 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 7647a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7647a5 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 7647a9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7647aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7647ab call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x7647b0u); f_5021a0(c); RC_CHECKRET(0x7647b0u, 0x5021a0u, 0x7647b0u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7647abu); }
  /* 7647b0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7647b3 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7647b7 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 7647bb mov byte ptr [esp + 0x3c], 1 */ ST8((uint32_t)(esp + 0x3cu), 0x1u);
  /* 7647c0 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7647c4 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 7647c8 faddp st(1) */ s0 = s0 + s1; ;
  /* 7647ca fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 7647ce fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7647d2 faddp st(1) */ s0 = s0 + s1; ;
  /* 7647d4 fcom dword ptr [0x87e67c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e67cu)));
  /* 7647da fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7647dc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7647df jp 0x7647e9 */ if (pf) { goto L_7647e9; }
  /* 7647e1 fstp st(0) */ s0 = s0; ;
  /* 7647e3 fld dword ptr [0x87e67c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e67cu)));
L_7647e9:
  /* 7647e9 fld st(0) */ s1 = (s0);
  /* 7647eb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7647ec fsqrt  */ s1 = rc_fsqrt(s1);
  /* 7647ee lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 7647f2 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 7647f6 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 7647fc fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764800 fmul st(1) */ s2 = s2 * s1;
  /* 764802 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 764806 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 76480a fmul st(1) */ s2 = s2 * s1;
  /* 76480c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 764810 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 764814 fmul st(1) */ s2 = s2 * s1;
  /* 764816 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 76481a fstp st(0) */ s1 = s1; ;
  /* 76481c fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 764820 fdiv st(1) */ s1 = s1 / s0;
  /* 764822 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 764825 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764826 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764827 fstp st(0) */ s0 = s0; ;
  /* 764829 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x76482eu); f_5021d0(c); RC_CHECKRET(0x76482eu, 0x5021d0u, 0x76482eu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764829u); }
  /* 76482e fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 764830 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764833 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 764835 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 764839 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 76483b fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 76483e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 764841 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 764844 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 764847 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 76484a fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 76484d call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764852u); fi_74aad0(c); RC_CHECKRET(0x764852u, 0x74aad0u, 0x764852u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76484du); }
  /* 764852 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 764856 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764858 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 76485a mov byte ptr [esp + 0x3c], 0 */ ST8((uint32_t)(esp + 0x3cu), 0x0u);
  /* 76485f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764864u); fi_74aad0(c); RC_CHECKRET(0x764864u, 0x74aad0u, 0x764864u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76485fu); }
  /* 764864 cmp edi, dword ptr [esp + 0x48] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x48u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764868 jb 0x7647a0 */ if (cf) { BARRIER; goto L_7647a0; }
L_76486e:
  /* 76486e lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 764872 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 76487a call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76487fu); fi_74aad0(c); RC_CHECKRET(0x76487fu, 0x74aad0u, 0x76487fu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76487au); }
  /* 76487f mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 764883 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 764884 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764885 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 764886 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 764887 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76488e add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764891 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7646f0u); RC_RETCHK(ebp, 0x7646f0u); RC_RETCHK(esi, 0x7646f0u); RC_RETCHK(edi, 0x7646f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7648a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23121);
  /* 7648a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7648a2 push 0x846da8 */ { uint32_t v = 0x846da8u; esp -= 4; ST32(esp, v); }
  /* 7648a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7648ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7648ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7648b5 sub esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7648b8 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7648bb fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 7648be push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7648bf fld dword ptr [eax + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 7648c2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7648c5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7648c6 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 7648ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7648cb fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 7648cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7648d0 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 7648d4 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7648d7 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 7648da mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 7648dd fld dword ptr [eax + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 7648e0 mov dword ptr [esp + 0x78], 0 */ ST32((uint32_t)(esp + 0x78u), 0x0u);
  /* 7648e8 fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 7648ec mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 7648f0 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 7648f4 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 7648f7 mov ebp, dword ptr [esp + 0x88] */ ebp = LD32((uint32_t)(esp + 0x88u));
  /* 7648fe fmul dword ptr [esp + 0x8c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8cu));
  /* 764905 mov al, byte ptr [ebp + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0xa1u))) & 0xffu) << 0);
  /* 76490b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76490d mov byte ptr [esp + 0x78], 1 */ ST8((uint32_t)(esp + 0x78u), 0x1u);
  /* 764912 fstp dword ptr [esp + 0x8c] */ STF32((uint32_t)(esp + 0x8cu), s0); ;
  /* 764919 jne 0x76497e */ if (!zf) { goto L_76497e; }
  /* 76491b lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 76491f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764920 lea esi, [ebp + 0x10] */ esi = (uint32_t)(ebp + 0x10u);
  /* 764923 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 764927 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764928 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764929 call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x76492eu); f_751330(c); RC_CHECKRET(0x76492eu, 0x751330u, 0x76492eu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x764929u); }
  /* 76492e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 764930 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 764934 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 764937 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 76493b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 76493e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764941 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 764945 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 764949 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76494eu); fi_74aad0(c); RC_CHECKRET(0x76494eu, 0x74aad0u, 0x76494eu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764949u); }
  /* 76494e lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 764952 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764953 lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 764957 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764958 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764959 call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x76495eu); f_751330(c); RC_CHECKRET(0x76495eu, 0x751330u, 0x76495eu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x764959u); }
  /* 76495e mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 764960 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 764964 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 764967 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 76496b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 76496e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764971 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 764975 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 764979 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76497eu); fi_74aad0(c); RC_CHECKRET(0x76497eu, 0x74aad0u, 0x76497eu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764979u); }
L_76497e:
  /* 76497e lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 764982 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764983 lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 764987 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764988 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 76498c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76498d call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764992u); f_5021a0(c); RC_CHECKRET(0x764992u, 0x5021a0u, 0x764992u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x76498du); }
  /* 764992 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764995 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 764999 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 76499d fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7649a1 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 7649a5 faddp st(1) */ s0 = s0 + s1; ;
  /* 7649a7 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 7649ab fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7649af faddp st(1) */ s0 = s0 + s1; ;
  /* 7649b1 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7649b7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7649b9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7649bc jne 0x7649e4 */ if (!zf) { goto L_7649e4; }
  /* 7649be fsqrt  */ s0 = rc_fsqrt(s0);
  /* 7649c0 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 7649c6 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 7649ca fmul st(1) */ s1 = s1 * s0;
  /* 7649cc fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 7649d0 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7649d4 fmul st(1) */ s1 = s1 * s0;
  /* 7649d6 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 7649da fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7649de fmul st(1) */ s1 = s1 * s0;
  /* 7649e0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
L_7649e4:
  /* 7649e4 movzx edi, byte ptr [ebp + 0x80] */ edi = (LD8((uint32_t)(ebp + 0x80u)) & 0xffffffffu);
  /* 7649eb fstp st(0) */ s0 = s0; ;
  /* 7649ed movzx esi, byte ptr [ebp + 0x8c] */ esi = (LD8((uint32_t)(ebp + 0x8cu)) & 0xffffffffu);
  /* 7649f4 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 7649fb mov ebx, dword ptr [ebp + 0x7c] */ ebx = LD32((uint32_t)(ebp + 0x7cu));
  /* 7649fe add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764a00 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764a02 cmp edi, dword ptr [esp + 0x84] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x84u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764a09 mov ebp, ebx */ ebp = ebx;
  /* 764a0b jae 0x764b5f */ if (!cf) { goto L_764b5f; }
L_764a11:
  /* 764a11 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 764a15 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764a16 lea edx, [esp + 0x5c] */ edx = (uint32_t)(esp + 0x5cu);
  /* 764a1a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764a1b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764a1c call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764a21u); f_5021a0(c); RC_CHECKRET(0x764a21u, 0x5021a0u, 0x764a21u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764a1cu); }
  /* 764a21 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 764a25 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 764a28 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764a2b fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 764a2f lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 764a33 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 764a36 faddp st(1) */ s0 = s0 + s1; ;
  /* 764a38 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764a3c fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 764a3e lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 764a42 faddp st(1) */ s0 = s0 + s1; ;
  /* 764a44 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 764a47 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764a48 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764a49 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x764a4eu); f_5021d0(c); RC_CHECKRET(0x764a4eu, 0x5021d0u, 0x764a4eu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764a49u); }
  /* 764a4e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764a4f lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 764a53 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764a54 lea eax, [esp + 0x54] */ eax = (uint32_t)(esp + 0x54u);
  /* 764a58 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764a59 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x764a5eu); f_502170(c); RC_CHECKRET(0x764a5eu, 0x502170u, 0x764a5eu); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764a59u); }
  /* 764a5e add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764a61 lea ecx, [esp + 0x4c] */ ecx = (uint32_t)(esp + 0x4cu);
  /* 764a65 mov byte ptr [esp + 0x78], 4 */ ST8((uint32_t)(esp + 0x78u), 0x4u);
  /* 764a6a call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764a6fu); fi_74aad0(c); RC_CHECKRET(0x764a6fu, 0x74aad0u, 0x764a6fu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764a6au); }
  /* 764a6f lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 764a73 mov byte ptr [esp + 0x78], 5 */ ST8((uint32_t)(esp + 0x78u), 0x5u);
  /* 764a78 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764a7du); fi_74aad0(c); RC_CHECKRET(0x764a7du, 0x74aad0u, 0x764a7du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764a78u); }
  /* 764a7d lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 764a81 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764a82 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 764a86 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764a87 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764a88 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764a8du); f_5021a0(c); RC_CHECKRET(0x764a8du, 0x5021a0u, 0x764a8du); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764a88u); }
  /* 764a8d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764a90 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 764a94 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 764a98 mov byte ptr [esp + 0x78], 6 */ ST8((uint32_t)(esp + 0x78u), 0x6u);
  /* 764a9d fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 764aa1 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 764aa5 faddp st(1) */ s0 = s0 + s1; ;
  /* 764aa7 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 764aab fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 764aaf faddp st(1) */ s0 = s0 + s1; ;
  /* 764ab1 fcom dword ptr [0x87e67c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e67cu)));
  /* 764ab7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 764ab9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 764abc jp 0x764ac6 */ if (pf) { goto L_764ac6; }
  /* 764abe fstp st(0) */ s0 = s0; ;
  /* 764ac0 fld dword ptr [0x87e67c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e67cu)));
L_764ac6:
  /* 764ac6 fld st(0) */ s1 = (s0);
  /* 764ac8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764ac9 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 764acb lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 764acf lea ecx, [esp + 0x68] */ ecx = (uint32_t)(esp + 0x68u);
  /* 764ad3 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 764ad9 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 764add fmul st(1) */ s2 = s2 * s1;
  /* 764adf fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 764ae3 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 764ae7 fmul st(1) */ s2 = s2 * s1;
  /* 764ae9 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 764aed fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 764af1 fmul st(1) */ s2 = s2 * s1;
  /* 764af3 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 764af7 fstp st(0) */ s1 = s1; ;
  /* 764af9 fld dword ptr [esp + 0x90] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x90u)));
  /* 764b00 fdiv st(1) */ s1 = s1 / s0;
  /* 764b02 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 764b05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764b06 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764b07 fstp st(0) */ s0 = s0; ;
  /* 764b09 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x764b0eu); f_5021d0(c); RC_CHECKRET(0x764b0eu, 0x5021d0u, 0x764b0eu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764b09u); }
  /* 764b0e fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 764b10 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764b13 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 764b15 lea ecx, [esp + 0x64] */ ecx = (uint32_t)(esp + 0x64u);
  /* 764b19 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 764b1b fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 764b1e fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 764b21 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 764b24 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 764b27 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 764b2a fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 764b2d call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b32u); fi_74aad0(c); RC_CHECKRET(0x764b32u, 0x74aad0u, 0x764b32u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b2du); }
  /* 764b32 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 764b36 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764b38 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764b3a mov byte ptr [esp + 0x78], 5 */ ST8((uint32_t)(esp + 0x78u), 0x5u);
  /* 764b3f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b44u); fi_74aad0(c); RC_CHECKRET(0x764b44u, 0x74aad0u, 0x764b44u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b3fu); }
  /* 764b44 lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 764b48 mov byte ptr [esp + 0x78], 2 */ ST8((uint32_t)(esp + 0x78u), 0x2u);
  /* 764b4d call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b52u); fi_74aad0(c); RC_CHECKRET(0x764b52u, 0x74aad0u, 0x764b52u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b4du); }
  /* 764b52 cmp edi, dword ptr [esp + 0x84] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x84u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764b59 jb 0x764a11 */ if (cf) { BARRIER; goto L_764a11; }
L_764b5f:
  /* 764b5f lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 764b63 mov byte ptr [esp + 0x78], 1 */ ST8((uint32_t)(esp + 0x78u), 0x1u);
  /* 764b68 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b6du); fi_74aad0(c); RC_CHECKRET(0x764b6du, 0x74aad0u, 0x764b6du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b68u); }
  /* 764b6d lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 764b71 mov byte ptr [esp + 0x78], 0 */ ST8((uint32_t)(esp + 0x78u), 0x0u);
  /* 764b76 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b7bu); fi_74aad0(c); RC_CHECKRET(0x764b7bu, 0x74aad0u, 0x764b7bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b76u); }
  /* 764b7b lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 764b7f mov dword ptr [esp + 0x78], 0xffffffff */ ST32((uint32_t)(esp + 0x78u), 0xffffffffu);
  /* 764b87 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764b8cu); fi_74aad0(c); RC_CHECKRET(0x764b8cu, 0x74aad0u, 0x764b8cu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764b87u); }
  /* 764b8c mov ecx, dword ptr [esp + 0x70] */ ecx = LD32((uint32_t)(esp + 0x70u));
  /* 764b90 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 764b91 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764b92 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 764b93 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 764b94 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764b9b add esp, 0x6c */ { uint32_t a = esp, b = 0x6cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764b9e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7648a0u); RC_RETCHK(ebp, 0x7648a0u); RC_RETCHK(esi, 0x7648a0u); RC_RETCHK(edi, 0x7648a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764bb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23122);
  /* 764bb0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764bb2 push 0x846dda */ { uint32_t v = 0x846ddau; esp -= 4; ST32(esp, v); }
  /* 764bb7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 764bbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764bbe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764bc5 sub esp, 0x64 */ { uint32_t a = esp, b = 0x64u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764bc8 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 764bcb fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 764bce push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 764bcf fld dword ptr [eax + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 764bd2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 764bd5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 764bd6 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 764bda push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764bdb fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 764bdf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764be0 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 764be4 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 764be7 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 764bea mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 764bed fld dword ptr [eax + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 764bf0 mov dword ptr [esp + 0x7c], 0 */ ST32((uint32_t)(esp + 0x7cu), 0x0u);
  /* 764bf8 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 764bfc mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 764c00 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 764c04 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 764c07 mov ebp, dword ptr [esp + 0x8c] */ ebp = LD32((uint32_t)(esp + 0x8cu));
  /* 764c0e fmul dword ptr [esp + 0x90] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 764c15 mov al, byte ptr [ebp + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebp + 0xa1u))) & 0xffu) << 0);
  /* 764c1b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 764c1d mov byte ptr [esp + 0x7c], 1 */ ST8((uint32_t)(esp + 0x7cu), 0x1u);
  /* 764c22 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 764c26 jne 0x764c8b */ if (!zf) { goto L_764c8b; }
  /* 764c28 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 764c2c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764c2d lea esi, [ebp + 0x10] */ esi = (uint32_t)(ebp + 0x10u);
  /* 764c30 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 764c34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764c35 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764c36 call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x764c3bu); f_751330(c); RC_CHECKRET(0x764c3bu, 0x751330u, 0x764c3bu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x764c36u); }
  /* 764c3b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 764c3d mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 764c41 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 764c44 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 764c48 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 764c4b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764c4e lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 764c52 mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 764c56 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764c5bu); fi_74aad0(c); RC_CHECKRET(0x764c5bu, 0x74aad0u, 0x764c5bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764c56u); }
  /* 764c5b lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 764c5f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764c60 lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 764c64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764c65 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764c66 call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x764c6bu); f_751330(c); RC_CHECKRET(0x764c6bu, 0x751330u, 0x764c6bu); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x764c66u); }
  /* 764c6b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 764c6d mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 764c71 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 764c74 mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 764c78 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 764c7b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764c7e lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 764c82 mov dword ptr [esp + 0x40], eax */ ST32((uint32_t)(esp + 0x40u), eax);
  /* 764c86 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764c8bu); fi_74aad0(c); RC_CHECKRET(0x764c8bu, 0x74aad0u, 0x764c8bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764c86u); }
L_764c8b:
  /* 764c8b lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 764c8f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764c90 lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 764c94 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764c95 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 764c99 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764c9a call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764c9fu); f_5021a0(c); RC_CHECKRET(0x764c9fu, 0x5021a0u, 0x764c9fu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764c9au); }
  /* 764c9f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764ca2 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 764ca6 fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 764caa movzx edi, byte ptr [ebp + 0x80] */ edi = (LD8((uint32_t)(ebp + 0x80u)) & 0xffffffffu);
  /* 764cb1 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 764cb5 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 764cb9 movzx esi, byte ptr [ebp + 0x8c] */ esi = (LD8((uint32_t)(ebp + 0x8cu)) & 0xffffffffu);
  /* 764cc0 mov eax, dword ptr [esp + 0x84] */ eax = LD32((uint32_t)(esp + 0x84u));
  /* 764cc7 faddp st(1) */ s0 = s0 + s1; ;
  /* 764cc9 mov ebx, dword ptr [ebp + 0x7c] */ ebx = LD32((uint32_t)(ebp + 0x7cu));
  /* 764ccc fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764cd0 add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764cd2 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 764cd6 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764cd8 cmp edi, dword ptr [esp + 0x88] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x88u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764cdf faddp st(1) */ s0 = s0 + s1; ;
  /* 764ce1 mov byte ptr [esp + 0x7c], 2 */ ST8((uint32_t)(esp + 0x7cu), 0x2u);
  /* 764ce6 mov ebp, ebx */ ebp = ebx;
  /* 764ce8 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 764cea fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 764cf0 fstp dword ptr [esp + 0x90] */ STF32((uint32_t)(esp + 0x90u), s0); ;
  /* 764cf7 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764cfb fmul dword ptr [esp + 0x90] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 764d02 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 764d06 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 764d0a fmul dword ptr [esp + 0x90] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 764d11 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 764d15 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 764d19 fmul dword ptr [esp + 0x90] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 764d20 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 764d24 jae 0x764ed4 */ if (!cf) { goto L_764ed4; }
  /* 764d2a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_764d30:
  /* 764d30 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 764d34 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764d35 lea edx, [esp + 0x54] */ edx = (uint32_t)(esp + 0x54u);
  /* 764d39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764d3a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764d3b call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764d40u); f_5021a0(c); RC_CHECKRET(0x764d40u, 0x5021a0u, 0x764d40u); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764d3bu); }
  /* 764d40 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 764d44 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 764d47 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764d4a fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 764d4e lea ecx, [esp + 0x50] */ ecx = (uint32_t)(esp + 0x50u);
  /* 764d52 fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 764d55 faddp st(1) */ s0 = s0 + s1; ;
  /* 764d57 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 764d5b fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 764d5d faddp st(1) */ s0 = s0 + s1; ;
  /* 764d5f fstp dword ptr [esp + 0x8c] */ STF32((uint32_t)(esp + 0x8cu), s0); ;
  /* 764d66 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764d6bu); fi_74aad0(c); RC_CHECKRET(0x764d6bu, 0x74aad0u, 0x764d6bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764d66u); }
  /* 764d6b fld dword ptr [esp + 0x8c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 764d72 fmul dword ptr [esp + 0x90] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x90u));
  /* 764d79 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 764d7f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 764d81 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 764d84 jp 0x764d90 */ if (pf) { goto L_764d90; }
  /* 764d86 fstp st(0) */ s0 = s0; ;
  /* 764d88 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 764d8e jmp 0x764da5 */ goto L_764da5;
L_764d90:
  /* 764d90 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 764d96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 764d98 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 764d9b jne 0x764da5 */ if (!zf) { goto L_764da5; }
  /* 764d9d fstp st(0) */ s0 = s0; ;
  /* 764d9f fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_764da5:
  /* 764da5 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 764dab mov eax, dword ptr [esp + 0x8c] */ eax = LD32((uint32_t)(esp + 0x8cu));
  /* 764db2 fsub st(1) */ s1 = s1 - s0;
  /* 764db4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764db5 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 764db9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764dba lea edx, [esp + 0x64] */ edx = (uint32_t)(esp + 0x64u);
  /* 764dbe fstp dword ptr [esp + 0x8c] */ STF32((uint32_t)(esp + 0x8cu), s1); ;
  /* 764dc5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764dc6 fstp st(0) */ s0 = s0; ;
  /* 764dc8 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x764dcdu); f_5021d0(c); RC_CHECKRET(0x764dcdu, 0x5021d0u, 0x764dcdu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764dc8u); }
  /* 764dcd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764dce lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 764dd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764dd3 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 764dd7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764dd8 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x764dddu); f_502170(c); RC_CHECKRET(0x764dddu, 0x502170u, 0x764dddu); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764dd8u); }
  /* 764ddd add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764de0 lea ecx, [esp + 0x5c] */ ecx = (uint32_t)(esp + 0x5cu);
  /* 764de4 mov byte ptr [esp + 0x7c], 3 */ ST8((uint32_t)(esp + 0x7cu), 0x3u);
  /* 764de9 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764deeu); fi_74aad0(c); RC_CHECKRET(0x764deeu, 0x74aad0u, 0x764deeu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764de9u); }
  /* 764dee lea edx, [esp + 0x44] */ edx = (uint32_t)(esp + 0x44u);
  /* 764df2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764df3 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 764df7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764df8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764df9 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x764dfeu); f_5021a0(c); RC_CHECKRET(0x764dfeu, 0x5021a0u, 0x764dfeu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764df9u); }
  /* 764dfe add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764e01 fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 764e05 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 764e09 mov byte ptr [esp + 0x7c], 4 */ ST8((uint32_t)(esp + 0x7cu), 0x4u);
  /* 764e0e fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 764e12 fmul dword ptr [esp + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 764e16 faddp st(1) */ s0 = s0 + s1; ;
  /* 764e18 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 764e1c fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 764e20 faddp st(1) */ s0 = s0 + s1; ;
  /* 764e22 fcom dword ptr [0x87e67c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e67cu)));
  /* 764e28 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 764e2a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 764e2d jp 0x764e37 */ if (pf) { goto L_764e37; }
  /* 764e2f fstp st(0) */ s0 = s0; ;
  /* 764e31 fld dword ptr [0x87e67c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87e67cu)));
L_764e37:
  /* 764e37 fld st(0) */ s1 = (s0);
  /* 764e39 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764e3a fsqrt  */ s1 = rc_fsqrt(s1);
  /* 764e3c lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 764e40 lea edx, [esp + 0x6c] */ edx = (uint32_t)(esp + 0x6cu);
  /* 764e44 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 764e4a fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 764e4e fmul st(1) */ s2 = s2 * s1;
  /* 764e50 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 764e54 fld dword ptr [esp + 0x28] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 764e58 fmul st(1) */ s2 = s2 * s1;
  /* 764e5a fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 764e5e fld dword ptr [esp + 0x2c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 764e62 fmul st(1) */ s2 = s2 * s1;
  /* 764e64 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 764e68 fstp st(0) */ s1 = s1; ;
  /* 764e6a fld dword ptr [esp + 0x88] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x88u)));
  /* 764e71 fdiv st(1) */ s1 = s1 / s0;
  /* 764e73 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 764e77 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 764e7a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 764e7b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 764e7c fstp st(0) */ s0 = s0; ;
  /* 764e7e call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x764e83u); f_5021d0(c); RC_CHECKRET(0x764e83u, 0x5021d0u, 0x764e83u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x764e7eu); }
  /* 764e83 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 764e85 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764e88 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 764e8a lea ecx, [esp + 0x68] */ ecx = (uint32_t)(esp + 0x68u);
  /* 764e8e fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 764e90 fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 764e93 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 764e96 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 764e99 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 764e9c fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 764e9f fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 764ea2 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764ea7u); fi_74aad0(c); RC_CHECKRET(0x764ea7u, 0x74aad0u, 0x764ea7u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764ea2u); }
  /* 764ea7 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 764eab add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764ead add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764eaf mov byte ptr [esp + 0x7c], 3 */ ST8((uint32_t)(esp + 0x7cu), 0x3u);
  /* 764eb4 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764eb9u); fi_74aad0(c); RC_CHECKRET(0x764eb9u, 0x74aad0u, 0x764eb9u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764eb4u); }
  /* 764eb9 lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 764ebd mov byte ptr [esp + 0x7c], 2 */ ST8((uint32_t)(esp + 0x7cu), 0x2u);
  /* 764ec2 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764ec7u); fi_74aad0(c); RC_CHECKRET(0x764ec7u, 0x74aad0u, 0x764ec7u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764ec2u); }
  /* 764ec7 cmp edi, dword ptr [esp + 0x88] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x88u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764ece jb 0x764d30 */ if (cf) { BARRIER; goto L_764d30; }
L_764ed4:
  /* 764ed4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 764ed8 mov byte ptr [esp + 0x7c], 1 */ ST8((uint32_t)(esp + 0x7cu), 0x1u);
  /* 764edd call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764ee2u); fi_74aad0(c); RC_CHECKRET(0x764ee2u, 0x74aad0u, 0x764ee2u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764eddu); }
  /* 764ee2 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 764ee6 mov byte ptr [esp + 0x7c], 0 */ ST8((uint32_t)(esp + 0x7cu), 0x0u);
  /* 764eeb call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764ef0u); fi_74aad0(c); RC_CHECKRET(0x764ef0u, 0x74aad0u, 0x764ef0u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764eebu); }
  /* 764ef0 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 764ef4 mov dword ptr [esp + 0x7c], 0xffffffff */ ST32((uint32_t)(esp + 0x7cu), 0xffffffffu);
  /* 764efc call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x764f01u); fi_74aad0(c); RC_CHECKRET(0x764f01u, 0x74aad0u, 0x764f01u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x764efcu); }
  /* 764f01 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 764f05 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 764f06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 764f07 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 764f08 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 764f09 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 764f10 add esp, 0x70 */ { uint32_t a = esp, b = 0x70u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764f13 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x764bb0u); RC_RETCHK(ebp, 0x764bb0u); RC_RETCHK(esi, 0x764bb0u); RC_RETCHK(edi, 0x764bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_764f20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23123);
  /* 764f20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 764f22 push 0x846df4 */ { uint32_t v = 0x846df4u; esp -= 4; ST32(esp, v); }
  /* 764f27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 764f2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 764f2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 764f35 sub esp, 0xa0 */ { uint32_t a = esp, b = 0xa0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 764f3b mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 764f3e mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 764f41 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 764f44 mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 764f47 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 764f4b mov edx, dword ptr [eax + 0x24] */ edx = LD32((uint32_t)(eax + 0x24u));
  /* 764f4e mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 764f52 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 764f55 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 764f56 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 764f5a mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 764f5d mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 764f61 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 764f64 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 764f65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 764f66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 764f67 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 764f6b mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 764f6e mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 764f72 mov ecx, dword ptr [eax + 0x1c] */ ecx = LD32((uint32_t)(eax + 0x1cu));
  /* 764f75 mov eax, dword ptr [esp + 0xc8] */ eax = LD32((uint32_t)(esp + 0xc8u));
  /* 764f7c mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 764f7f mov ebx, dword ptr [eax + 0x7c] */ ebx = LD32((uint32_t)(eax + 0x7cu));
  /* 764f82 mov esi, dword ptr [eax + 0x7c] */ esi = LD32((uint32_t)(eax + 0x7cu));
  /* 764f85 movzx ebp, byte ptr [eax + 0x92] */ ebp = (LD8((uint32_t)(eax + 0x92u)) & 0xffffffffu);
  /* 764f8c mov dword ptr [esp + 0x4c], edi */ ST32((uint32_t)(esp + 0x4cu), edi);
  /* 764f90 movzx edi, byte ptr [eax + 0x90] */ edi = (LD8((uint32_t)(eax + 0x90u)) & 0xffffffffu);
  /* 764f97 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 764f9b mov ecx, dword ptr [esp + 0xc0] */ ecx = LD32((uint32_t)(esp + 0xc0u));
  /* 764fa2 add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764fa4 mov dword ptr [esp + 0x14], edi */ ST32((uint32_t)(esp + 0x14u), edi);
  /* 764fa8 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 764fab mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 764faf movzx edx, byte ptr [eax + 0x8c] */ edx = (LD8((uint32_t)(eax + 0x8cu)) & 0xffffffffu);
  /* 764fb6 mov dword ptr [esp + 0x20], esi */ ST32((uint32_t)(esp + 0x20u), esi);
  /* 764fba movzx esi, byte ptr [eax + 0x8f] */ esi = (LD8((uint32_t)(eax + 0x8fu)) & 0xffffffffu);
  /* 764fc1 mov dword ptr [esp + 0x18], edi */ ST32((uint32_t)(esp + 0x18u), edi);
  /* 764fc5 movzx edi, byte ptr [eax + 0x91] */ edi = (LD8((uint32_t)(eax + 0x91u)) & 0xffffffffu);
  /* 764fcc mov dword ptr [esp + 0x5c], ebx */ ST32((uint32_t)(esp + 0x5cu), ebx);
  /* 764fd0 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 764fd4 movzx ebx, byte ptr [eax + 0x93] */ ebx = (LD8((uint32_t)(eax + 0x93u)) & 0xffffffffu);
  /* 764fdb mov eax, dword ptr [eax + 0x7c] */ eax = LD32((uint32_t)(eax + 0x7cu));
  /* 764fde add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 764fe0 mov dword ptr [esp + 0x64], eax */ ST32((uint32_t)(esp + 0x64u), eax);
  /* 764fe4 mov eax, dword ptr [esp + 0xc4] */ eax = LD32((uint32_t)(esp + 0xc4u));
  /* 764feb add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 764fed add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 764fef add ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 764ff1 add ebx, ecx */ { uint32_t a = ebx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 764ff3 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 764ff5 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 764ff9 jae 0x7652d6 */ if (!cf) { goto L_7652d6; }
  /* 764fff fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 765003 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 765007 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 76500b fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 76500f fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
L_765013:
  /* 765013 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 765017 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765018 lea edx, [esp + 0x84] */ edx = (uint32_t)(esp + 0x84u);
  /* 76501f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765020 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 765021 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x765026u); f_5021d0(c); RC_CHECKRET(0x765026u, 0x5021d0u, 0x765026u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x765021u); }
  /* 765026 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 765028 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 76502c mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 76502e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 765031 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 765034 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 765037 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 76503a add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76503d lea ecx, [esp + 0x80] */ ecx = (uint32_t)(esp + 0x80u);
  /* 765044 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765049u); fi_74aad0(c); RC_CHECKRET(0x765049u, 0x74aad0u, 0x765049u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765044u); }
  /* 765049 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 76504c mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 765050 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765051 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 765052 lea eax, [esp + 0xa0] */ eax = (uint32_t)(esp + 0xa0u);
  /* 765059 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76505a call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x76505fu); f_5021d0(c); RC_CHECKRET(0x76505fu, 0x5021d0u, 0x76505fu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x76505au); }
  /* 76505f mov ecx, dword ptr [esp + 0xd8] */ ecx = LD32((uint32_t)(esp + 0xd8u));
  /* 765066 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765067 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765068 lea edx, [esp + 0x7c] */ edx = (uint32_t)(esp + 0x7cu);
  /* 76506c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 76506d mov dword ptr [esp + 0xd0], 0 */ ST32((uint32_t)(esp + 0xd0u), 0x0u);
  /* 765078 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x76507du); f_5021d0(c); RC_CHECKRET(0x76507du, 0x5021d0u, 0x76507du); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x765078u); }
  /* 76507d fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 76507f fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 765081 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765084 lea ecx, [esp + 0x68] */ ecx = (uint32_t)(esp + 0x68u);
  /* 765088 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 76508a fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 76508d fadd dword ptr [esi + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 765090 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 765093 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 765096 fadd dword ptr [esi + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 765099 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 76509c call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7650a1u); fi_74aad0(c); RC_CHECKRET(0x7650a1u, 0x74aad0u, 0x7650a1u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76509cu); }
  /* 7650a1 lea ecx, [esp + 0x98] */ ecx = (uint32_t)(esp + 0x98u);
  /* 7650a8 mov dword ptr [esp + 0xb8], 0xffffffff */ ST32((uint32_t)(esp + 0xb8u), 0xffffffffu);
  /* 7650b3 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7650b8u); fi_74aad0(c); RC_CHECKRET(0x7650b8u, 0x74aad0u, 0x7650b8u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7650b3u); }
  /* 7650b8 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 7650ba mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 7650be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7650bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7650c0 lea edx, [esp + 0x94] */ edx = (uint32_t)(esp + 0x94u);
  /* 7650c7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7650c8 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x7650cdu); f_5021d0(c); RC_CHECKRET(0x7650cdu, 0x5021d0u, 0x7650cdu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7650c8u); }
  /* 7650cd mov ecx, dword ptr [esp + 0xd8] */ ecx = LD32((uint32_t)(esp + 0xd8u));
  /* 7650d4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7650d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7650d6 lea edx, [esp + 0x88] */ edx = (uint32_t)(esp + 0x88u);
  /* 7650dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7650de mov dword ptr [esp + 0xd0], 1 */ ST32((uint32_t)(esp + 0xd0u), 0x1u);
  /* 7650e9 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x7650eeu); f_5021d0(c); RC_CHECKRET(0x7650eeu, 0x5021d0u, 0x7650eeu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7650e9u); }
  /* 7650ee fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 7650f0 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 7650f2 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7650f5 lea ecx, [esp + 0x74] */ ecx = (uint32_t)(esp + 0x74u);
  /* 7650f9 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 7650fb fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 7650fe fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 765101 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
  /* 765104 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 765107 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 76510a fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 76510d call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765112u); fi_74aad0(c); RC_CHECKRET(0x765112u, 0x74aad0u, 0x765112u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76510du); }
  /* 765112 lea ecx, [esp + 0x8c] */ ecx = (uint32_t)(esp + 0x8cu);
  /* 765119 mov dword ptr [esp + 0xb8], 0xffffffff */ ST32((uint32_t)(esp + 0xb8u), 0xffffffffu);
  /* 765124 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765129u); fi_74aad0(c); RC_CHECKRET(0x765129u, 0x74aad0u, 0x765129u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765124u); }
  /* 765129 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 76512c fld dword ptr [esi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 76512f fld dword ptr [esi] */ s2 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 765131 fld st(0) */ s3 = (s2);
  /* 765133 fmul st(1) */ s3 = s3 * s2;
  /* 765135 fld st(2) */ s4 = (s1);
  /* 765137 fmul st(3) */ s4 = s4 * s1;
  /* 765139 faddp st(1) */ s3 = s3 + s4; ;
  /* 76513b fld st(3) */ s4 = (s0);
  /* 76513d fmul st(4) */ s4 = s4 * s0;
  /* 76513f faddp st(1) */ s3 = s3 + s4; ;
  /* 765141 fstp st(3) */ s0 = s3; ;
  /* 765143 fstp st(0) */ s2 = s2; ;
  /* 765145 fstp st(0) */ s1 = s1; ;
  /* 765147 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 76514d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 76514f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765152 jne 0x765172 */ if (!zf) { goto L_765172; }
  /* 765154 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 765156 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 76515c fld st(0) */ s1 = (s0);
  /* 76515e fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 765160 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s1); ;
  /* 765162 fld st(0) */ s1 = (s0);
  /* 765164 fmul dword ptr [esi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 765167 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s1); ;
  /* 76516a fmul dword ptr [esi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 76516d fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 765170 jmp 0x765174 */ goto L_765174;
L_765172:
  /* 765172 fstp st(0) */ s0 = s0; ;
L_765174:
  /* 765174 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 765177 fld dword ptr [edi + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 76517a fld dword ptr [edi] */ s2 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 76517c fld st(0) */ s3 = (s2);
  /* 76517e fmul st(1) */ s3 = s3 * s2;
  /* 765180 fld st(2) */ s4 = (s1);
  /* 765182 fmul st(3) */ s4 = s4 * s1;
  /* 765184 faddp st(1) */ s3 = s3 + s4; ;
  /* 765186 fld st(3) */ s4 = (s0);
  /* 765188 fmul st(4) */ s4 = s4 * s0;
  /* 76518a faddp st(1) */ s3 = s3 + s4; ;
  /* 76518c fstp st(3) */ s0 = s3; ;
  /* 76518e fstp st(0) */ s2 = s2; ;
  /* 765190 fstp st(0) */ s1 = s1; ;
  /* 765192 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 765198 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 76519a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76519d jne 0x7651bd */ if (!zf) { goto L_7651bd; }
  /* 76519f fsqrt  */ s0 = rc_fsqrt(s0);
  /* 7651a1 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 7651a7 fld st(0) */ s1 = (s0);
  /* 7651a9 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 7651ab fstp dword ptr [edi] */ STF32((uint32_t)(edi), s1); ;
  /* 7651ad fld st(0) */ s1 = (s0);
  /* 7651af fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 7651b2 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s1); ;
  /* 7651b5 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 7651b8 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 7651bb jmp 0x7651bf */ goto L_7651bf;
L_7651bd:
  /* 7651bd fstp st(0) */ s0 = s0; ;
L_7651bf:
  /* 7651bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7651c0 lea eax, [esp + 0xa8] */ eax = (uint32_t)(esp + 0xa8u);
  /* 7651c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7651c8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7651c9 call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x7651ceu); f_7527e0(c); RC_CHECKRET(0x7651ceu, 0x7527e0u, 0x7651ceu); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7651c9u); }
  /* 7651ce mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7651d0 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 7651d4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7651d6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7651d9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7651dc mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7651df mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7651e2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7651e5 lea ecx, [esp + 0xa4] */ ecx = (uint32_t)(esp + 0xa4u);
  /* 7651ec call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7651f1u); fi_74aad0(c); RC_CHECKRET(0x7651f1u, 0x74aad0u, 0x7651f1u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7651ecu); }
  /* 7651f1 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x7651f7u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x7651f1u); }
  /* 7651f7 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7651fb fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 7651ff fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 765205 fmul dword ptr [esp + 0x40] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x40u));
  /* 765209 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 76520d fmul dword ptr [esp + 0xcc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xccu));
  /* 765214 fadd dword ptr [ebp] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebp));
  /* 765217 fstp dword ptr [ebp] */ STF32((uint32_t)(ebp), s0); ;
  /* 76521a call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x765220u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x76521au); }
  /* 765220 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 765224 fild dword ptr [esp + 0x10] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 765228 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 76522e fmul dword ptr [esp + 0x44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 765232 fadd dword ptr [esp + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 765236 fmul dword ptr [esp + 0xcc] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0xccu));
  /* 76523d fadd dword ptr [ebx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebx));
  /* 76523f fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), s0); ;
  /* 765241 fld dword ptr [ebp] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 765244 fcom dword ptr [esp + 0x34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 765248 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 76524a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76524d jp 0x765257 */ if (pf) { goto L_765257; }
  /* 76524f fstp st(0) */ s0 = s0; ;
  /* 765251 fld dword ptr [esp + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 765255 jmp 0x765268 */ goto L_765268;
L_765257:
  /* 765257 fcom dword ptr [esp + 0x30] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 76525b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 76525d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765260 jne 0x765268 */ if (!zf) { goto L_765268; }
  /* 765262 fstp st(0) */ s0 = s0; ;
  /* 765264 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
L_765268:
  /* 765268 fstp dword ptr [ebp] */ STF32((uint32_t)(ebp), s0); ;
  /* 76526b fld dword ptr [ebx] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx)));
  /* 76526d fcom dword ptr [esp + 0x2c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 765271 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 765273 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765276 jp 0x765280 */ if (pf) { goto L_765280; }
  /* 765278 fstp st(0) */ s0 = s0; ;
  /* 76527a fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 76527e jmp 0x765291 */ goto L_765291;
L_765280:
  /* 765280 fcom dword ptr [esp + 0x24] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 765284 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 765286 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765289 jne 0x765291 */ if (!zf) { goto L_765291; }
  /* 76528b fstp st(0) */ s0 = s0; ;
  /* 76528d fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
L_765291:
  /* 765291 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 765295 fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), s0); ;
  /* 765297 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 76529b mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 76529f add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7652a1 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 7652a5 add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7652a7 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 7652ab add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7652ad mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 7652b1 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 7652b5 add edi, dword ptr [esp + 0x5c] */ { uint32_t a = edi, b = LD32((uint32_t)(esp + 0x5cu)), r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7652b9 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 7652bd add ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 7652bf mov ecx, dword ptr [esp + 0xc4] */ ecx = LD32((uint32_t)(esp + 0xc4u));
  /* 7652c6 add ebx, edx */ { uint32_t a = ebx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7652c8 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7652ca mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 7652ce jb 0x765013 */ if (cf) { BARRIER; goto L_765013; }
  /* 7652d4 jmp 0x7652d8 */ goto L_7652d8;
L_7652d6:
  /* 7652d6 fstp st(0) */ s0 = s0; ;
L_7652d8:
  /* 7652d8 mov ecx, dword ptr [esp + 0xb0] */ ecx = LD32((uint32_t)(esp + 0xb0u));
  /* 7652df pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7652e0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7652e1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7652e2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7652e3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7652ea add esp, 0xac */ { uint32_t a = esp, b = 0xacu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7652f0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x764f20u); RC_RETCHK(ebp, 0x764f20u); RC_RETCHK(esi, 0x764f20u); RC_RETCHK(edi, 0x764f20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23124);
  /* 765300 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 765301 mov ebx, ecx */ ebx = ecx;
  /* 765303 mov eax, dword ptr [ebx + 0xc] */ eax = LD32((uint32_t)(ebx + 0xcu));
  /* 765306 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 765307 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 76530b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76530d jbe 0x76535c */ if ((cf|zf)) { goto L_76535c; }
  /* 76530f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 765310 lea eax, [edi*4] */ eax = (uint32_t)(edi*4);
  /* 765317 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765318 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765319 call 0x82206b */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26256)) { c->esp -= 4; ST32(c->esp, 0x76531eu); f_82206b(c); RC_CHECKRET(0x76531eu, 0x82206bu, 0x76531eu); } else rc_native(c, 0x82206bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 76531e mov esi, dword ptr [ebx + 8] */ esi = LD32((uint32_t)(ebx + 0x8u));
  /* 765321 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765324 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765326 mov ebp, eax */ ebp = eax;
  /* 765328 je 0x765354 */ if (zf) { goto L_765354; }
  /* 76532a mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 76532d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76532f jbe 0x765339 */ if ((cf|zf)) { goto L_765339; }
  /* 765331 mov edi, ebp */ edi = ebp;
  /* 765333 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 765335 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_765339:
  /* 765339 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 76533c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76533d mov ecx, ebx */ ecx = ebx;
  /* 76533f call 0x763c50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23071)) { c->esp -= 4; ST32(c->esp, 0x765344u); fi_763c50(c); RC_CHECKRET(0x765344u, 0x763c50u, 0x765344u); } else rc_native(c, 0x763c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 765344 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765346 jne 0x765354 */ if (!zf) { goto L_765354; }
  /* 765348 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 76534b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 76534c call 0x82209a */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26263)) { c->esp -= 4; ST32(c->esp, 0x765351u); f_82209a(c); RC_CHECKRET(0x765351u, 0x82209au, 0x765351u); } else rc_native(c, 0x82209au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 765351 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_765354:
  /* 765354 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765355 mov dword ptr [ebx + 8], ebp */ ST32((uint32_t)(ebx + 0x8u), ebp);
  /* 765358 mov dword ptr [ebx + 0xc], edi */ ST32((uint32_t)(ebx + 0xcu), edi);
  /* 76535b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_76535c:
  /* 76535c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 76535d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 76535e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x765300u); RC_RETCHK(edi, 0x765300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23125);
  /* 765370 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765371 mov esi, ecx */ esi = ecx;
  /* 765373 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 765376 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 765377 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 76537b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76537d jbe 0x7653af */ if ((cf|zf)) { goto L_7653af; }
  /* 76537f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 765380 call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x765385u); f_765300(c); RC_CHECKRET(0x765385u, 0x765300u, 0x765385u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 765385 cmp edi, dword ptr [esi + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765388 jbe 0x7653b2 */ if ((cf|zf)) { goto L_7653b2; }
  /* 76538a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_765390:
  /* 765390 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 765393 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 765396 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 76539d mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7653a0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7653a1 mov eax, ecx */ eax = ecx;
  /* 7653a3 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7653a5 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 7653a8 ja 0x765390 */ if (!(cf|zf)) { BARRIER; goto L_765390; }
  /* 7653aa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7653ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7653ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x765370u); RC_RETCHK(edi, 0x765370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7653af:
  /* 7653af mov dword ptr [esi + 4], edi */ ST32((uint32_t)(esi + 0x4u), edi);
L_7653b2:
  /* 7653b2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7653b3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7653b4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x765370u); RC_RETCHK(edi, 0x765370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7653c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23126);
  /* 7653c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7653c1 mov esi, ecx */ esi = ecx;
  /* 7653c3 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 7653c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7653c7 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 7653cb cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7653cd jbe 0x7653ff */ if ((cf|zf)) { goto L_7653ff; }
  /* 7653cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7653d0 call 0x765300 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(23124)) { c->esp -= 4; ST32(c->esp, 0x7653d5u); f_765300(c); RC_CHECKRET(0x7653d5u, 0x765300u, 0x7653d5u); } else rc_native(c, 0x765300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 7653d5 cmp edi, dword ptr [esi + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7653d8 jbe 0x765423 */ if ((cf|zf)) { goto L_765423; }
  /* 7653da lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_7653e0:
  /* 7653e0 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 7653e3 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 7653e6 mov dword ptr [ecx + eax*4], 0 */ ST32((uint32_t)(ecx + eax*4), 0x0u);
  /* 7653ed mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 7653f0 inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7653f1 mov eax, ecx */ eax = ecx;
  /* 7653f3 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7653f5 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 7653f8 ja 0x7653e0 */ if (!(cf|zf)) { BARRIER; goto L_7653e0; }
  /* 7653fa pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7653fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7653fc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x7653c0u); RC_RETCHK(edi, 0x7653c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_7653ff:
  /* 7653ff cmp edi, dword ptr [esi + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765402 jae 0x765423 */ if (!cf) { goto L_765423; }
L_765404:
  /* 765404 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 765407 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 76540a dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 76540b mov eax, ecx */ eax = ecx;
  /* 76540d mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 765410 mov ecx, dword ptr [edx + eax*4] */ ecx = LD32((uint32_t)(edx + eax*4));
  /* 765413 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765415 je 0x76541e */ if (zf) { goto L_76541e; }
  /* 765417 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 765419 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 76541b call dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76541eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_76541e:
  /* 76541e cmp edi, dword ptr [esi + 4] */ { uint32_t a = edi, b = LD32((uint32_t)(esi + 0x4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765421 jb 0x765404 */ if (cf) { BARRIER; goto L_765404; }
L_765423:
  /* 765423 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 765424 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765425 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x7653c0u); RC_RETCHK(edi, 0x7653c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23127);
  /* 765430 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 765434 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765437 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765439 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76543a mov esi, ecx */ esi = ecx;
  /* 76543c jne 0x7654b4 */ if (!zf) { goto L_7654b4; }
  /* 76543e mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 765446 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 76544a lea eax, [esi + 0x30] */ eax = (uint32_t)(esi + 0x30u);
  /* 76544d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 76544f mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 765457 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 76545b mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 765463 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 765467 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 76546a mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 76546d lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 765471 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765476u); fi_74aad0(c); RC_CHECKRET(0x765476u, 0x74aad0u, 0x765476u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 765476 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 765478 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 76547b call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x765480u); f_765370(c); RC_CHECKRET(0x765480u, 0x765370u, 0x765480u); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 765480 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 765482 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 765485 call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x76548au); f_7653c0(c); RC_CHECKRET(0x76548au, 0x7653c0u, 0x76548au); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76548a push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 76548f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 765491 mov ecx, esi */ ecx = esi;
  /* 765493 mov dword ptr [esi + 0x28], 2 */ ST32((uint32_t)(esi + 0x28u), 0x2u);
  /* 76549a mov dword ptr [esi + 0x2c], 0x1000 */ ST32((uint32_t)(esi + 0x2cu), 0x1000u);
  /* 7654a1 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7654a6u); fi_768fd0(c); RC_CHECKRET(0x7654a6u, 0x768fd0u, 0x7654a6u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7654a6 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7654ab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7654ad mov ecx, esi */ ecx = esi;
  /* 7654af call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7654b4u); fi_768fd0(c); RC_CHECKRET(0x7654b4u, 0x768fd0u, 0x7654b4u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_7654b4:
  /* 7654b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7654b5 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7654b8 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x765430u); RC_RETCHK(edi, 0x765430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7654c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23128);
  /* 7654c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7654c4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7654c7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7654c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7654ca mov esi, ecx */ esi = ecx;
  /* 7654cc jne 0x765544 */ if (!zf) { goto L_765544; }
  /* 7654ce mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 7654d6 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 7654da lea eax, [esi + 0x30] */ eax = (uint32_t)(esi + 0x30u);
  /* 7654dd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7654df mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 7654e7 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 7654eb mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 7654f3 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 7654f7 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7654fa mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7654fd lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 765501 call 0x74aad0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765506u); fi_74aad0(c); RC_CHECKRET(0x765506u, 0x74aad0u, 0x765506u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp);
  /* 765506 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 765508 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 76550b call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x765510u); f_765370(c); RC_CHECKRET(0x765510u, 0x765370u, 0x765510u); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 765510 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 765512 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 765515 call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x76551au); f_7653c0(c); RC_CHECKRET(0x76551au, 0x7653c0u, 0x76551au); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76551a push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 76551f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 765521 mov ecx, esi */ ecx = esi;
  /* 765523 mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 76552a mov dword ptr [esi + 0x2c], 0 */ ST32((uint32_t)(esi + 0x2cu), 0x0u);
  /* 765531 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x765536u); fi_768fd0(c); RC_CHECKRET(0x765536u, 0x768fd0u, 0x765536u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 765536 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 76553b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 76553d mov ecx, esi */ ecx = esi;
  /* 76553f call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x765544u); fi_768fd0(c); RC_CHECKRET(0x765544u, 0x768fd0u, 0x765544u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
L_765544:
  /* 765544 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765545 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765548 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x7654c0u); RC_RETCHK(edi, 0x7654c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_765550(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23129);
  /* 765550 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 765552 push 0x846e19 */ { uint32_t v = 0x846e19u; esp -= 4; ST32(esp, v); }
  /* 765557 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76555d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76555e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 765565 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765568 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765569 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 76556d mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 765575 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x76557au); fi_74a9a0(c); RC_CHECKRET(0x76557au, 0x74a9a0u, 0x76557au); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x765575u); }
  /* 76557a mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 76557e mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 765582 fld dword ptr [ecx + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x20u)));
  /* 765585 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 765588 mov esi, dword ptr [esp + 0x24] */ esi = LD32((uint32_t)(esp + 0x24u));
  /* 76558c fld dword ptr [ecx + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x10u)));
  /* 76558f fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 765592 faddp st(1) */ s0 = s0 + s1; ;
  /* 765594 fld dword ptr [ecx] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx)));
  /* 765596 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 765598 faddp st(1) */ s0 = s0 + s1; ;
  /* 76559a fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 76559e fld dword ptr [ecx + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x24u)));
  /* 7655a1 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 7655a4 fld dword ptr [ecx + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x4u)));
  /* 7655a7 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 7655a9 faddp st(1) */ s0 = s0 + s1; ;
  /* 7655ab fld dword ptr [ecx + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 7655ae fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 7655b1 faddp st(1) */ s0 = s0 + s1; ;
  /* 7655b3 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 7655b7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 7655bb fld dword ptr [ecx + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x28u)));
  /* 7655be fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 7655c1 fld dword ptr [ecx + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 7655c4 fmul dword ptr [eax] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax));
  /* 7655c6 faddp st(1) */ s0 = s0 + s1; ;
  /* 7655c8 fld dword ptr [ecx + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 7655cb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7655cf fmul dword ptr [eax + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 7655d2 mov eax, esi */ eax = esi;
  /* 7655d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 7655d6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 7655d9 faddp st(1) */ s0 = s0 + s1; ;
  /* 7655db fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 7655df mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 7655e3 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 7655e6 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 7655ea mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 7655f2 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7655f7u); fi_74aad0(c); RC_CHECKRET(0x7655f7u, 0x74aad0u, 0x7655f7u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7655f2u); }
  /* 7655f7 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 7655fb mov eax, esi */ eax = esi;
  /* 7655fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7655fe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 765605 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765608 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x765550u); RC_RETCHK(ebp, 0x765550u); RC_RETCHK(esi, 0x765550u); RC_RETCHK(edi, 0x765550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_765610(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23130);
  /* 765610 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 765614 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 76561a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 76561c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76561f jp 0x765628 */ if (pf) { goto L_765628; }
  /* 765621 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 765627 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x765610u); RC_RETCHK(edx, 0x765610u); RC_RETCHK(ebx, 0x765610u); RC_RETCHK(ebp, 0x765610u); RC_RETCHK(esi, 0x765610u); RC_RETCHK(edi, 0x765610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_765628:
  /* 765628 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 76562c fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 765632 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 765634 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765637 jne 0x765640 */ if (!zf) { goto L_765640; }
  /* 765639 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 76563f ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x765610u); RC_RETCHK(edx, 0x765610u); RC_RETCHK(ebx, 0x765610u); RC_RETCHK(ebp, 0x765610u); RC_RETCHK(esi, 0x765610u); RC_RETCHK(edi, 0x765610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_765640:
  /* 765640 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 765644 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x765610u); RC_RETCHK(edx, 0x765610u); RC_RETCHK(ebx, 0x765610u); RC_RETCHK(ebp, 0x765610u); RC_RETCHK(esi, 0x765610u); RC_RETCHK(edi, 0x765610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23131);
  /* 765650 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 765654 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 765658 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765659 or eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76565e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76565f mov esi, ecx */ esi = ecx;
  /* 765661 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 765665 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 765667 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765668 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 765669 mov ecx, esi */ ecx = esi;
  /* 76566b call 0x769010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23337)) { c->esp -= 4; ST32(c->esp, 0x765670u); f_769010(c); RC_CHECKRET(0x765670u, 0x769010u, 0x765670u); } else rc_native(c, 0x769010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 765670 mov dword ptr [esi], 0x8b3404 */ ST32((uint32_t)(esi), 0x8b3404u);
  /* 765676 mov eax, esi */ eax = esi;
  /* 765678 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765679 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x765650u); RC_RETCHK(edi, 0x765650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_765680(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23132);
  /* 765680 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 765684 movzx eax, byte ptr [ecx + 0x89] */ eax = (LD8((uint32_t)(ecx + 0x89u)) & 0xffffffffu);
  /* 76568b mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 76568f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 765690 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 765694 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 765695 mov ebp, dword ptr [ecx + 0x7c] */ ebp = LD32((uint32_t)(ecx + 0x7cu));
  /* 765698 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765699 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 76569a movzx edi, byte ptr [ecx + 0x8a] */ edi = (LD8((uint32_t)(ecx + 0x8au)) & 0xffffffffu);
  /* 7656a1 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7656a3 lea esi, [eax + ebx] */ esi = (uint32_t)(eax + ebx);
  /* 7656a6 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7656a8 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7656aa mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 7656ae je 0x7656e5 */ if (zf) { goto L_7656e5; }
L_7656b0:
  /* 7656b0 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 7656b4 fdiv dword ptr [edi] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(edi));
  /* 7656b6 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 7656b8 fst dword ptr [esi] */ STF32((uint32_t)(esi), s0);
  /* 7656ba fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 7656c0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7656c2 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7656c5 jne 0x7656db */ if (!zf) { goto L_7656db; }
  /* 7656c7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7656c8 mov dword ptr [esi], 0x3f7ff972 */ ST32((uint32_t)(esi), 0x3f7ff972u);
  /* 7656ce call 0x751d70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(22761)) { c->esp -= 4; ST32(c->esp, 0x7656d3u); f_751d70(c); RC_CHECKRET(0x7656d3u, 0x751d70u, 0x7656d3u); } else rc_native(c, 0x751d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x7656ceu); }
  /* 7656d3 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 7656d7 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
L_7656db:
  /* 7656db add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7656dd add edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7656df add ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7656e1 cmp esi, edx */ { uint32_t a = esi, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7656e3 jne 0x7656b0 */ if (!zf) { BARRIER; goto L_7656b0; }
L_7656e5:
  /* 7656e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7656e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7656e7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7656e8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7656e9 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x765680u); RC_RETCHK(ebp, 0x765680u); RC_RETCHK(esi, 0x765680u); RC_RETCHK(edi, 0x765680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_7656f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23133);
  /* 7656f0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7656f3 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 7656f7 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 7656fb push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7656fc movzx ebx, byte ptr [ecx + 0x86] */ ebx = (LD8((uint32_t)(ecx + 0x86u)) & 0xffffffffu);
  /* 765703 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 765704 movzx ebp, byte ptr [ecx + 0x8c] */ ebp = (LD8((uint32_t)(ecx + 0x8cu)) & 0xffffffffu);
  /* 76570b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 76570c mov edi, dword ptr [ecx + 0x7c] */ edi = LD32((uint32_t)(ecx + 0x7cu));
  /* 76570f movzx ecx, byte ptr [ecx + 0x8d] */ ecx = (LD8((uint32_t)(ecx + 0x8du)) & 0xffffffffu);
  /* 765716 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 765718 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 76571c mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 765720 add ebp, eax */ { uint32_t a = ebp, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 765722 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 765724 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765726 je 0x76578a */ if (zf) { goto L_76578a; }
  /* 765728 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765729 lea esi, [eax + 8] */ esi = (uint32_t)(eax + 0x8u);
  /* 76572c lea esp, [esp] */ esp = (uint32_t)(esp);
L_765730:
  /* 765730 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 765734 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765735 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 765739 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 76573a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76573b call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x765740u); f_5021d0(c); RC_CHECKRET(0x765740u, 0x5021d0u, 0x765740u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x76573bu); }
  /* 765740 fld dword ptr [esi - 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u)));
  /* 765743 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 765745 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765748 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 76574c fstp dword ptr [esi - 8] */ STF32((uint32_t)(esi + 0xfffffff8u), s0); ;
  /* 76574f fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 765752 fadd dword ptr [esi - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 765755 fstp dword ptr [esi - 4] */ STF32((uint32_t)(esi + 0xfffffffcu), s0); ;
  /* 765758 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 76575b fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 76575d fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 76575f call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765764u); fi_74aad0(c); RC_CHECKRET(0x765764u, 0x74aad0u, 0x765764u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76575fu); }
  /* 765764 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 765768 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 76576c fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 76576e add eax, edi */ { uint32_t a = eax, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 765770 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 765772 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 765776 fadd dword ptr [ebx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ebx));
  /* 765778 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 76577c lea edx, [esi - 8] */ edx = (uint32_t)(esi + 0xfffffff8u);
  /* 76577f add ebp, edi */ { uint32_t a = ebp, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 765781 fstp dword ptr [ebx] */ STF32((uint32_t)(ebx), s0); ;
  /* 765783 add ebx, edi */ { uint32_t a = ebx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 765785 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765787 jne 0x765730 */ if (!zf) { BARRIER; goto L_765730; }
  /* 765789 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_76578a:
  /* 76578a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 76578b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 76578c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 76578d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765790 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7656f0u); RC_RETCHK(ebp, 0x7656f0u); RC_RETCHK(edi, 0x7656f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7657a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23134);
  /* 7657a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7657a2 push 0x846e48 */ { uint32_t v = 0x846e48u; esp -= 4; ST32(esp, v); }
  /* 7657a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7657ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7657ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7657b5 sub esp, 0x54 */ { uint32_t a = esp, b = 0x54u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7657b8 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 7657bc mov eax, dword ptr [esp + 0x64] */ eax = LD32((uint32_t)(esp + 0x64u));
  /* 7657c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7657c1 movzx ebx, byte ptr [ecx + 0x8c] */ ebx = (LD8((uint32_t)(ecx + 0x8cu)) & 0xffffffffu);
  /* 7657c8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7657c9 mov ebp, dword ptr [ecx + 0x7c] */ ebp = LD32((uint32_t)(ecx + 0x7cu));
  /* 7657cc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7657cd movzx esi, byte ptr [ecx + 0x85] */ esi = (LD8((uint32_t)(ecx + 0x85u)) & 0xffffffffu);
  /* 7657d4 movzx ecx, byte ptr [ecx + 0x8e] */ ecx = (LD8((uint32_t)(ecx + 0x8eu)) & 0xffffffffu);
  /* 7657db add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7657dd mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 7657e1 mov ecx, dword ptr [esp + 0x74] */ ecx = LD32((uint32_t)(esp + 0x74u));
  /* 7657e5 add ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 7657e7 add esi, eax */ { uint32_t a = esi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7657e9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7657eb je 0x76596f */ if (zf) { goto L_76596f; }
  /* 7657f1 fld dword ptr [esp + 0x7c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x7cu)));
  /* 7657f5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7657f6 fmul dword ptr [0x870d44] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 7657fc lea edi, [eax + 8] */ edi = (uint32_t)(eax + 0x8u);
  /* 7657ff fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
L_765803:
  /* 765803 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 76580a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76580b lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 76580f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 765810 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765811 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x765816u); f_5021d0(c); RC_CHECKRET(0x765816u, 0x5021d0u, 0x765816u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x765811u); }
  /* 765816 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 765818 fadd dword ptr [edi - 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0xfffffff8u));
  /* 76581b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76581e lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 765822 fstp dword ptr [edi - 8] */ STF32((uint32_t)(edi + 0xfffffff8u), s0); ;
  /* 765825 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 765828 fadd dword ptr [edi - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0xfffffffcu));
  /* 76582b fstp dword ptr [edi - 4] */ STF32((uint32_t)(edi + 0xfffffffcu), s0); ;
  /* 76582e fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 765831 fadd dword ptr [edi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi));
  /* 765833 fstp dword ptr [edi] */ STF32((uint32_t)(edi), s0); ;
  /* 765835 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76583au); fi_74aad0(c); RC_CHECKRET(0x76583au, 0x74aad0u, 0x76583au); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765835u); }
  /* 76583a mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 76583e mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 765840 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 765843 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 765846 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 76584a mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 76584e mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 765852 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 765856 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765857 mov ecx, esi */ ecx = esi;
  /* 765859 mov dword ptr [esp + 0x70], 0 */ ST32((uint32_t)(esp + 0x70u), 0x0u);
  /* 765861 call 0x74ab40 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22458)) { c->esp -= 4; ST32(c->esp, 0x765866u); f_74ab40(c); RC_CHECKRET(0x765866u, 0x74ab40u, 0x765866u); } else rc_native(c, 0x74ab40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x765861u); }
  /* 765866 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 76586a mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 76586e mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 765872 mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 765876 mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 76587a mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 76587e mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 765886 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765887 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 76588b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76588c lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 765890 call 0x74b130 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22470)) { c->esp -= 4; ST32(c->esp, 0x765895u); f_74b130(c); RC_CHECKRET(0x765895u, 0x74b130u, 0x765895u); } else rc_native(c, 0x74b130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x765890u); }
  /* 765895 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 765899 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 76589a lea ecx, [esp + 0x48] */ ecx = (uint32_t)(esp + 0x48u);
  /* 76589e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76589f mov ecx, eax */ ecx = eax;
  /* 7658a1 call 0x74b1c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22471)) { c->esp -= 4; ST32(c->esp, 0x7658a6u); f_74b1c0(c); RC_CHECKRET(0x7658a6u, 0x74b1c0u, 0x7658a6u); } else rc_native(c, 0x74b1c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7658a1u); }
  /* 7658a6 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 7658aa mov byte ptr [esp + 0x6c], 2 */ ST8((uint32_t)(esp + 0x6cu), 0x2u);
  /* 7658af call 0x74ab30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22457)) { c->esp -= 4; ST32(c->esp, 0x7658b4u); fi_74ab30(c); RC_CHECKRET(0x7658b4u, 0x74ab30u, 0x7658b4u); } else rc_native(c, 0x74ab30u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7658afu); }
  /* 7658b4 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 7658b8 mov byte ptr [esp + 0x6c], 3 */ ST8((uint32_t)(esp + 0x6cu), 0x3u);
  /* 7658bd call 0x74ab30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22457)) { c->esp -= 4; ST32(c->esp, 0x7658c2u); fi_74ab30(c); RC_CHECKRET(0x7658c2u, 0x74ab30u, 0x7658c2u); } else rc_native(c, 0x74ab30u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7658bdu); }
  /* 7658c2 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 7658c6 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 7658c8 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 7658cc fadd dword ptr [esi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 7658cf fld dword ptr [esp + 0x4c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 7658d3 fadd dword ptr [esi + 8] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 7658d6 fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s2); ;
  /* 7658da fld dword ptr [esp + 0x50] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 7658de fadd dword ptr [esi + 0xc] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esi + 0xcu));
  /* 7658e1 fst dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2);
  /* 7658e5 fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7658e9 fld st(1) */ s3 = (s1);
  /* 7658eb fmul st(2) */ s3 = s3 * s1;
  /* 7658ed faddp st(1) */ s2 = s2 + s3; ;
  /* 7658ef fld dword ptr [esp + 0x74] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 7658f3 fmul dword ptr [esp + 0x74] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x74u));
  /* 7658f7 faddp st(1) */ s2 = s2 + s3; ;
  /* 7658f9 fld st(2) */ s3 = (s0);
  /* 7658fb fmul st(3) */ s3 = s3 * s0;
  /* 7658fd faddp st(1) */ s2 = s2 + s3; ;
  /* 7658ff fsqrt  */ s2 = rc_fsqrt(s2);
  /* 765901 fdivr dword ptr [0x86f840] */ s2 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s2;
  /* 765907 fstp dword ptr [esp + 0x7c] */ STF32((uint32_t)(esp + 0x7cu), s2); ;
  /* 76590b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 76590f fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 765911 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 765913 fmul dword ptr [esp + 0x7c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x7cu));
  /* 765917 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 76591b lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 76591f add edi, ebp */ { uint32_t a = edi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 765921 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s1); ;
  /* 765923 add ebx, ebp */ { uint32_t a = ebx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 765925 mov byte ptr [esp + 0x6c], 0 */ ST8((uint32_t)(esp + 0x6cu), 0x0u);
  /* 76592a fmul dword ptr [esp + 0x7c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x7cu));
  /* 76592e fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 765931 fld dword ptr [esp + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 765935 fmul dword ptr [esp + 0x7c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x7cu));
  /* 765939 fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 76593c fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 765940 fmul dword ptr [esp + 0x7c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x7cu));
  /* 765944 fstp dword ptr [esi + 0xc] */ STF32((uint32_t)(esi + 0xcu), s0); ;
  /* 765947 add esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 765949 call 0x74ab30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22457)) { c->esp -= 4; ST32(c->esp, 0x76594eu); fi_74ab30(c); RC_CHECKRET(0x76594eu, 0x74ab30u, 0x76594eu); } else rc_native(c, 0x74ab30u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765949u); }
  /* 76594e lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 765952 mov dword ptr [esp + 0x6c], 0xffffffff */ ST32((uint32_t)(esp + 0x6cu), 0xffffffffu);
  /* 76595a call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76595fu); fi_74aad0(c); RC_CHECKRET(0x76595fu, 0x74aad0u, 0x76595fu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76595au); }
  /* 76595f mov eax, dword ptr [esp + 0x78] */ eax = LD32((uint32_t)(esp + 0x78u));
  /* 765963 lea edx, [edi - 8] */ edx = (uint32_t)(edi + 0xfffffff8u);
  /* 765966 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765968 jne 0x765803 */ if (!zf) { BARRIER; goto L_765803; }
  /* 76596e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_76596f:
  /* 76596f mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 765973 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765974 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 765975 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 765976 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76597d add esp, 0x60 */ { uint32_t a = esp, b = 0x60u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765980 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7657a0u); RC_RETCHK(ebp, 0x7657a0u); RC_RETCHK(esi, 0x7657a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765990(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23135);
  /* 765990 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 765994 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765997 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 765998 mov ebx, dword ptr [eax + 0x7c] */ ebx = LD32((uint32_t)(eax + 0x7cu));
  /* 76599b push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 76599c mov ebp, dword ptr [esp + 0x1c] */ ebp = LD32((uint32_t)(esp + 0x1cu));
  /* 7659a0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7659a1 movzx edi, byte ptr [eax + 0x8c] */ edi = (LD8((uint32_t)(eax + 0x8cu)) & 0xffffffffu);
  /* 7659a8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 7659ac add edi, eax */ { uint32_t a = edi, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7659ae cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7659b0 je 0x7659f6 */ if (zf) { goto L_7659f6; }
  /* 7659b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7659b3 lea esi, [eax + 8] */ esi = (uint32_t)(eax + 0x8u);
L_7659b6:
  /* 7659b6 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 7659ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7659bb lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 7659bf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7659c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7659c1 call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x7659c6u); f_5021d0(c); RC_CHECKRET(0x7659c6u, 0x5021d0u, 0x7659c6u); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7659c1u); }
  /* 7659c6 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 7659c8 fadd dword ptr [esi - 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xfffffff8u));
  /* 7659cb add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7659ce lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 7659d2 fstp dword ptr [esi - 8] */ STF32((uint32_t)(esi + 0xfffffff8u), s0); ;
  /* 7659d5 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 7659d8 fadd dword ptr [esi - 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0xfffffffcu));
  /* 7659db fstp dword ptr [esi - 4] */ STF32((uint32_t)(esi + 0xfffffffcu), s0); ;
  /* 7659de fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 7659e1 fadd dword ptr [esi] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi));
  /* 7659e3 fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 7659e5 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7659eau); fi_74aad0(c); RC_CHECKRET(0x7659eau, 0x74aad0u, 0x7659eau); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7659e5u); }
  /* 7659ea add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 7659ec lea edx, [esi - 8] */ edx = (uint32_t)(esi + 0xfffffff8u);
  /* 7659ef add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7659f1 cmp edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7659f3 jne 0x7659b6 */ if (!zf) { BARRIER; goto L_7659b6; }
  /* 7659f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_7659f6:
  /* 7659f6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 7659f7 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 7659f8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 7659f9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7659fc ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x765990u); RC_RETCHK(ebp, 0x765990u); RC_RETCHK(edi, 0x765990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765a00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23136);
  /* 765a00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 765a02 push 0x846e6a */ { uint32_t v = 0x846e6au; esp -= 4; ST32(esp, v); }
  /* 765a07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 765a0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765a0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 765a15 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765a18 mov eax, dword ptr [0x93a4e0] */ eax = LD32((uint32_t)(0x93a4e0u));
  /* 765a1d mov ecx, dword ptr [0x93a4e4] */ ecx = LD32((uint32_t)(0x93a4e4u));
  /* 765a23 mov edx, dword ptr [0x93a4e8] */ edx = LD32((uint32_t)(0x93a4e8u));
  /* 765a29 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 765a2a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 765a2b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 765a2c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 765a2d mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 765a31 mov ebx, dword ptr [edi + 0x7c] */ ebx = LD32((uint32_t)(edi + 0x7cu));
  /* 765a34 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 765a38 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 765a3c mov dword ptr [esp + 0x30], edx */ ST32((uint32_t)(esp + 0x30u), edx);
  /* 765a40 mov eax, dword ptr [0x93a4ec] */ eax = LD32((uint32_t)(0x93a4ecu));
  /* 765a45 mov ecx, dword ptr [0x93a4f0] */ ecx = LD32((uint32_t)(0x93a4f0u));
  /* 765a4b mov edx, dword ptr [0x93a4f4] */ edx = LD32((uint32_t)(0x93a4f4u));
  /* 765a51 mov dword ptr [esp + 0x48], 0 */ ST32((uint32_t)(esp + 0x48u), 0x0u);
  /* 765a59 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 765a5d mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 765a61 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 765a65 fld dword ptr [0x9711f4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9711f4u)));
  /* 765a6b movzx eax, byte ptr [edi + 0x8c] */ eax = (LD8((uint32_t)(edi + 0x8cu)) & 0xffffffffu);
  /* 765a72 fsub dword ptr [0x87eb28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x87eb28u));
  /* 765a78 mov ecx, dword ptr [esp + 0x50] */ ecx = LD32((uint32_t)(esp + 0x50u));
  /* 765a7c movzx ebp, byte ptr [edi + 0x86] */ ebp = (LD8((uint32_t)(edi + 0x86u)) & 0xffffffffu);
  /* 765a83 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 765a87 mov edx, dword ptr [esp + 0x54] */ edx = LD32((uint32_t)(esp + 0x54u));
  /* 765a8b lea esi, [eax + ecx] */ esi = (uint32_t)(eax + ecx);
  /* 765a8e add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 765a90 add ebp, ecx */ { uint32_t a = ebp, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 765a92 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765a94 mov dword ptr [esp + 0x50], eax */ ST32((uint32_t)(esp + 0x50u), eax);
  /* 765a98 je 0x765b7d */ if (zf) { goto L_765b7d; }
  /* 765a9e mov edi, edi */ edi = edi;
L_765aa0:
  /* 765aa0 mov eax, esi */ eax = esi;
  /* 765aa2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 765aa4 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 765aa7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 765aaa mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 765aae mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 765ab2 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 765ab6 mov al, byte ptr [edi + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xa1u))) & 0xffu) << 0);
  /* 765abc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765abe mov byte ptr [esp + 0x48], 2 */ ST8((uint32_t)(esp + 0x48u), 0x2u);
  /* 765ac3 je 0x765af8 */ if (zf) { goto L_765af8; }
  /* 765ac5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 765ac9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 765aca lea edx, [edi + 0x10] */ edx = (uint32_t)(edi + 0x10u);
  /* 765acd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 765ace lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 765ad2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 765ad3 call 0x765550 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23129)) { c->esp -= 4; ST32(c->esp, 0x765ad8u); f_765550(c); RC_CHECKRET(0x765ad8u, 0x765550u, 0x765ad8u); } else rc_native(c, 0x765550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x765ad3u); }
  /* 765ad8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 765ada mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 765ade mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 765ae1 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 765ae5 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 765ae8 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765aeb lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 765aef mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 765af3 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765af8u); fi_74aad0(c); RC_CHECKRET(0x765af8u, 0x74aad0u, 0x765af8u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765af3u); }
L_765af8:
  /* 765af8 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 765afc fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 765b00 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 765b04 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 765b08 faddp st(1) */ s0 = s0 + s1; ;
  /* 765b0a fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 765b0e fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 765b12 faddp st(1) */ s0 = s0 + s1; ;
  /* 765b14 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 765b18 fmul dword ptr [esp + 0x18] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 765b1c fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 765b20 fmul dword ptr [esp + 0x14] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 765b24 faddp st(1) */ s1 = s1 + s2; ;
  /* 765b26 fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 765b2a fmul dword ptr [esp + 0x10] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 765b2e faddp st(1) */ s1 = s1 + s2; ;
  /* 765b30 fld dword ptr [0x871780] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 765b36 fld st(2) */ s3 = (s0);
  /* 765b38 fucompp  */ FCMP(s3, s2); ; ;
  /* 765b3a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 765b3c test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765b3f jp 0x765b52 */ if (pf) { goto L_765b52; }
  /* 765b41 fld dword ptr [0x871780] */ s2 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 765b47 fld st(1) */ s3 = (s1);
  /* 765b49 fucompp  */ FCMP(s3, s2); ; ;
  /* 765b4b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 765b4d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 765b50 jnp 0x765b5d */ if (!pf) { goto L_765b5d; }
L_765b52:
  /* 765b52 fpatan  */ { f80 r = rc_fpatan(s0, s1); ; s0 = r; }
  /* 765b54 fadd dword ptr [esp + 0x58] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 765b58 fstp dword ptr [ebp] */ STF32((uint32_t)(ebp), s0); ;
  /* 765b5b jmp 0x765b61 */ goto L_765b61;
L_765b5d:
  /* 765b5d fstp st(0) */ s1 = s1; ;
  /* 765b5f fstp st(0) */ s0 = s0; ;
L_765b61:
  /* 765b61 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 765b65 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 765b67 add ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 765b69 mov byte ptr [esp + 0x48], 1 */ ST8((uint32_t)(esp + 0x48u), 0x1u);
  /* 765b6e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765b73u); fi_74aad0(c); RC_CHECKRET(0x765b73u, 0x74aad0u, 0x765b73u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765b6eu); }
  /* 765b73 cmp esi, dword ptr [esp + 0x50] */ { uint32_t a = esi, b = LD32((uint32_t)(esp + 0x50u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 765b77 jne 0x765aa0 */ if (!zf) { BARRIER; goto L_765aa0; }
L_765b7d:
  /* 765b7d lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 765b81 mov byte ptr [esp + 0x48], 0 */ ST8((uint32_t)(esp + 0x48u), 0x0u);
  /* 765b86 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765b8bu); fi_74aad0(c); RC_CHECKRET(0x765b8bu, 0x74aad0u, 0x765b8bu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765b86u); }
  /* 765b8b lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 765b8f mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 765b97 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x765b9cu); fi_74aad0(c); RC_CHECKRET(0x765b9cu, 0x74aad0u, 0x765b9cu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x765b97u); }
  /* 765b9c mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 765ba0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 765ba1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 765ba2 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 765ba3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 765ba4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 765bab add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 765bae ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x765a00u); RC_RETCHK(ebp, 0x765a00u); RC_RETCHK(esi, 0x765a00u); RC_RETCHK(edi, 0x765a00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_765bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23137);
  /* 765bc0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23138);
  /* 765bd0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765bd0u); RC_RETCHK(ecx, 0x765bd0u); RC_RETCHK(edx, 0x765bd0u); RC_RETCHK(ebx, 0x765bd0u); RC_RETCHK(ebp, 0x765bd0u); RC_RETCHK(esi, 0x765bd0u); RC_RETCHK(edi, 0x765bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23139);
  /* 765be0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23140);
  /* 765bf0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23141);
  /* 765c00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765c00u); RC_RETCHK(ecx, 0x765c00u); RC_RETCHK(edx, 0x765c00u); RC_RETCHK(ebx, 0x765c00u); RC_RETCHK(ebp, 0x765c00u); RC_RETCHK(esi, 0x765c00u); RC_RETCHK(edi, 0x765c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23142);
  /* 765c10 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23143);
  /* 765c20 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23144);
  /* 765c30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765c30u); RC_RETCHK(ecx, 0x765c30u); RC_RETCHK(edx, 0x765c30u); RC_RETCHK(ebx, 0x765c30u); RC_RETCHK(ebp, 0x765c30u); RC_RETCHK(esi, 0x765c30u); RC_RETCHK(edi, 0x765c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23145);
  /* 765c40 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23146);
  /* 765c50 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23147);
  /* 765c60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765c60u); RC_RETCHK(ecx, 0x765c60u); RC_RETCHK(edx, 0x765c60u); RC_RETCHK(ebx, 0x765c60u); RC_RETCHK(ebp, 0x765c60u); RC_RETCHK(esi, 0x765c60u); RC_RETCHK(edi, 0x765c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23148);
  /* 765c70 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23149);
  /* 765c80 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23150);
  /* 765c90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765c90u); RC_RETCHK(ecx, 0x765c90u); RC_RETCHK(edx, 0x765c90u); RC_RETCHK(ebx, 0x765c90u); RC_RETCHK(ebp, 0x765c90u); RC_RETCHK(esi, 0x765c90u); RC_RETCHK(edi, 0x765c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23151);
  /* 765ca0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23152);
  /* 765cb0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23153);
  /* 765cc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765cc0u); RC_RETCHK(ecx, 0x765cc0u); RC_RETCHK(edx, 0x765cc0u); RC_RETCHK(ebx, 0x765cc0u); RC_RETCHK(ebp, 0x765cc0u); RC_RETCHK(esi, 0x765cc0u); RC_RETCHK(edi, 0x765cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23154);
  /* 765cd0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23155);
  /* 765ce0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23156);
  /* 765cf0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765cf0u); RC_RETCHK(ecx, 0x765cf0u); RC_RETCHK(edx, 0x765cf0u); RC_RETCHK(ebx, 0x765cf0u); RC_RETCHK(ebp, 0x765cf0u); RC_RETCHK(esi, 0x765cf0u); RC_RETCHK(edi, 0x765cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23157);
  /* 765d00 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23158);
  /* 765d10 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23159);
  /* 765d20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765d20u); RC_RETCHK(ecx, 0x765d20u); RC_RETCHK(edx, 0x765d20u); RC_RETCHK(ebx, 0x765d20u); RC_RETCHK(ebp, 0x765d20u); RC_RETCHK(esi, 0x765d20u); RC_RETCHK(edi, 0x765d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23160);
  /* 765d30 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23161);
  /* 765d40 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23162);
  /* 765d50 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765d50u); RC_RETCHK(ecx, 0x765d50u); RC_RETCHK(edx, 0x765d50u); RC_RETCHK(ebx, 0x765d50u); RC_RETCHK(ebp, 0x765d50u); RC_RETCHK(esi, 0x765d50u); RC_RETCHK(edi, 0x765d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23163);
  /* 765d60 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765d70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23164);
  /* 765d70 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23165);
  /* 765d80 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765d80u); RC_RETCHK(ecx, 0x765d80u); RC_RETCHK(edx, 0x765d80u); RC_RETCHK(ebx, 0x765d80u); RC_RETCHK(ebp, 0x765d80u); RC_RETCHK(esi, 0x765d80u); RC_RETCHK(edi, 0x765d80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23166);
  /* 765d90 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23167);
  /* 765da0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23168);
  /* 765db0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765db0u); RC_RETCHK(ecx, 0x765db0u); RC_RETCHK(edx, 0x765db0u); RC_RETCHK(ebx, 0x765db0u); RC_RETCHK(ebp, 0x765db0u); RC_RETCHK(esi, 0x765db0u); RC_RETCHK(edi, 0x765db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23169);
  /* 765dc0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23170);
  /* 765dd0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23171);
  /* 765de0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765de0u); RC_RETCHK(ecx, 0x765de0u); RC_RETCHK(edx, 0x765de0u); RC_RETCHK(ebx, 0x765de0u); RC_RETCHK(ebp, 0x765de0u); RC_RETCHK(esi, 0x765de0u); RC_RETCHK(edi, 0x765de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765df0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23172);
  /* 765df0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23173);
  /* 765e00 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23174);
  /* 765e10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765e10u); RC_RETCHK(ecx, 0x765e10u); RC_RETCHK(edx, 0x765e10u); RC_RETCHK(ebx, 0x765e10u); RC_RETCHK(ebp, 0x765e10u); RC_RETCHK(esi, 0x765e10u); RC_RETCHK(edi, 0x765e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23175);
  /* 765e20 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23176);
  /* 765e30 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23177);
  /* 765e40 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765e40u); RC_RETCHK(ecx, 0x765e40u); RC_RETCHK(edx, 0x765e40u); RC_RETCHK(ebx, 0x765e40u); RC_RETCHK(ebp, 0x765e40u); RC_RETCHK(esi, 0x765e40u); RC_RETCHK(edi, 0x765e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23178);
  /* 765e50 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23179);
  /* 765e60 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23180);
  /* 765e70 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765e70u); RC_RETCHK(ecx, 0x765e70u); RC_RETCHK(edx, 0x765e70u); RC_RETCHK(ebx, 0x765e70u); RC_RETCHK(ebp, 0x765e70u); RC_RETCHK(esi, 0x765e70u); RC_RETCHK(edi, 0x765e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23181);
  /* 765e80 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23182);
  /* 765e90 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23183);
  /* 765ea0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765ea0u); RC_RETCHK(ecx, 0x765ea0u); RC_RETCHK(edx, 0x765ea0u); RC_RETCHK(ebx, 0x765ea0u); RC_RETCHK(ebp, 0x765ea0u); RC_RETCHK(esi, 0x765ea0u); RC_RETCHK(edi, 0x765ea0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23184);
  /* 765eb0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23185);
  /* 765ec0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23186);
  /* 765ed0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765ed0u); RC_RETCHK(ecx, 0x765ed0u); RC_RETCHK(edx, 0x765ed0u); RC_RETCHK(ebx, 0x765ed0u); RC_RETCHK(ebp, 0x765ed0u); RC_RETCHK(esi, 0x765ed0u); RC_RETCHK(edi, 0x765ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23187);
  /* 765ee0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23188);
  /* 765ef0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23189);
  /* 765f00 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765f00u); RC_RETCHK(ecx, 0x765f00u); RC_RETCHK(edx, 0x765f00u); RC_RETCHK(ebx, 0x765f00u); RC_RETCHK(ebp, 0x765f00u); RC_RETCHK(esi, 0x765f00u); RC_RETCHK(edi, 0x765f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765f10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23190);
  /* 765f10 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23191);
  /* 765f20 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23192);
  /* 765f30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765f30u); RC_RETCHK(ecx, 0x765f30u); RC_RETCHK(edx, 0x765f30u); RC_RETCHK(ebx, 0x765f30u); RC_RETCHK(ebp, 0x765f30u); RC_RETCHK(esi, 0x765f30u); RC_RETCHK(edi, 0x765f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23193);
  /* 765f40 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23194);
  /* 765f50 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765f60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23195);
  /* 765f60 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765f60u); RC_RETCHK(ecx, 0x765f60u); RC_RETCHK(edx, 0x765f60u); RC_RETCHK(ebx, 0x765f60u); RC_RETCHK(ebp, 0x765f60u); RC_RETCHK(esi, 0x765f60u); RC_RETCHK(edi, 0x765f60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23196);
  /* 765f70 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23197);
  /* 765f80 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23198);
  /* 765f90 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765f90u); RC_RETCHK(ecx, 0x765f90u); RC_RETCHK(edx, 0x765f90u); RC_RETCHK(ebx, 0x765f90u); RC_RETCHK(ebp, 0x765f90u); RC_RETCHK(esi, 0x765f90u); RC_RETCHK(edi, 0x765f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23199);
  /* 765fa0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23200);
  /* 765fb0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23201);
  /* 765fc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765fc0u); RC_RETCHK(ecx, 0x765fc0u); RC_RETCHK(edx, 0x765fc0u); RC_RETCHK(ebx, 0x765fc0u); RC_RETCHK(ebp, 0x765fc0u); RC_RETCHK(esi, 0x765fc0u); RC_RETCHK(edi, 0x765fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_765fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23202);
  /* 765fd0 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_765fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23203);
  /* 765fe0 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_765ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23204);
  /* 765ff0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x765ff0u); RC_RETCHK(ecx, 0x765ff0u); RC_RETCHK(edx, 0x765ff0u); RC_RETCHK(ebx, 0x765ff0u); RC_RETCHK(ebp, 0x765ff0u); RC_RETCHK(esi, 0x765ff0u); RC_RETCHK(edi, 0x765ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23205);
  /* 766000 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_766010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23206);
  /* 766010 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_766020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23207);
  /* 766020 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x766020u); RC_RETCHK(ecx, 0x766020u); RC_RETCHK(edx, 0x766020u); RC_RETCHK(ebx, 0x766020u); RC_RETCHK(ebp, 0x766020u); RC_RETCHK(esi, 0x766020u); RC_RETCHK(edi, 0x766020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23208);
  /* 766030 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_766040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23209);
  /* 766040 jmp 0x769230 */ SYNC_OUT; rc_tail(c, 0x769230u); return;
}

void f_766050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23210);
  /* 766050 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x766050u); RC_RETCHK(ecx, 0x766050u); RC_RETCHK(edx, 0x766050u); RC_RETCHK(ebx, 0x766050u); RC_RETCHK(ebp, 0x766050u); RC_RETCHK(esi, 0x766050u); RC_RETCHK(edi, 0x766050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23211);
  /* 766060 jmp 0x769280 */ SYNC_OUT; rc_tail(c, 0x769280u); return;
}

void f_766070(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23212);
  /* 766070 mov eax, 0x17 */ eax = 0x17u;
  /* 766075 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766070u); RC_RETCHK(edx, 0x766070u); RC_RETCHK(ebx, 0x766070u); RC_RETCHK(ebp, 0x766070u); RC_RETCHK(esi, 0x766070u); RC_RETCHK(edi, 0x766070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23213);
  /* 766080 mov eax, 0x18 */ eax = 0x18u;
  /* 766085 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766080u); RC_RETCHK(edx, 0x766080u); RC_RETCHK(ebx, 0x766080u); RC_RETCHK(ebp, 0x766080u); RC_RETCHK(esi, 0x766080u); RC_RETCHK(edi, 0x766080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766090(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23214);
  /* 766090 mov eax, 0x19 */ eax = 0x19u;
  /* 766095 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766090u); RC_RETCHK(edx, 0x766090u); RC_RETCHK(ebx, 0x766090u); RC_RETCHK(ebp, 0x766090u); RC_RETCHK(esi, 0x766090u); RC_RETCHK(edi, 0x766090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23215);
  /* 7660a0 mov eax, 0x1a */ eax = 0x1au;
  /* 7660a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660a0u); RC_RETCHK(edx, 0x7660a0u); RC_RETCHK(ebx, 0x7660a0u); RC_RETCHK(ebp, 0x7660a0u); RC_RETCHK(esi, 0x7660a0u); RC_RETCHK(edi, 0x7660a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23216);
  /* 7660b0 mov eax, 0x1b */ eax = 0x1bu;
  /* 7660b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660b0u); RC_RETCHK(edx, 0x7660b0u); RC_RETCHK(ebx, 0x7660b0u); RC_RETCHK(ebp, 0x7660b0u); RC_RETCHK(esi, 0x7660b0u); RC_RETCHK(edi, 0x7660b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23217);
  /* 7660c0 mov eax, 0x1c */ eax = 0x1cu;
  /* 7660c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660c0u); RC_RETCHK(edx, 0x7660c0u); RC_RETCHK(ebx, 0x7660c0u); RC_RETCHK(ebp, 0x7660c0u); RC_RETCHK(esi, 0x7660c0u); RC_RETCHK(edi, 0x7660c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23218);
  /* 7660d0 mov eax, 0x1d */ eax = 0x1du;
  /* 7660d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660d0u); RC_RETCHK(edx, 0x7660d0u); RC_RETCHK(ebx, 0x7660d0u); RC_RETCHK(ebp, 0x7660d0u); RC_RETCHK(esi, 0x7660d0u); RC_RETCHK(edi, 0x7660d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23219);
  /* 7660e0 mov eax, 0x1e */ eax = 0x1eu;
  /* 7660e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660e0u); RC_RETCHK(edx, 0x7660e0u); RC_RETCHK(ebx, 0x7660e0u); RC_RETCHK(ebp, 0x7660e0u); RC_RETCHK(esi, 0x7660e0u); RC_RETCHK(edi, 0x7660e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7660f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23220);
  /* 7660f0 mov eax, 0x1f */ eax = 0x1fu;
  /* 7660f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7660f0u); RC_RETCHK(edx, 0x7660f0u); RC_RETCHK(ebx, 0x7660f0u); RC_RETCHK(ebp, 0x7660f0u); RC_RETCHK(esi, 0x7660f0u); RC_RETCHK(edi, 0x7660f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23221);
  /* 766100 mov eax, 0x20 */ eax = 0x20u;
  /* 766105 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766100u); RC_RETCHK(edx, 0x766100u); RC_RETCHK(ebx, 0x766100u); RC_RETCHK(ebp, 0x766100u); RC_RETCHK(esi, 0x766100u); RC_RETCHK(edi, 0x766100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23222);
  /* 766110 mov eax, 0x21 */ eax = 0x21u;
  /* 766115 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766110u); RC_RETCHK(edx, 0x766110u); RC_RETCHK(ebx, 0x766110u); RC_RETCHK(ebp, 0x766110u); RC_RETCHK(esi, 0x766110u); RC_RETCHK(edi, 0x766110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23223);
  /* 766120 mov eax, 0x22 */ eax = 0x22u;
  /* 766125 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766120u); RC_RETCHK(edx, 0x766120u); RC_RETCHK(ebx, 0x766120u); RC_RETCHK(ebp, 0x766120u); RC_RETCHK(esi, 0x766120u); RC_RETCHK(edi, 0x766120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23224);
  /* 766130 mov eax, 0x23 */ eax = 0x23u;
  /* 766135 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766130u); RC_RETCHK(edx, 0x766130u); RC_RETCHK(ebx, 0x766130u); RC_RETCHK(ebp, 0x766130u); RC_RETCHK(esi, 0x766130u); RC_RETCHK(edi, 0x766130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23225);
  /* 766140 mov eax, 0x24 */ eax = 0x24u;
  /* 766145 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766140u); RC_RETCHK(edx, 0x766140u); RC_RETCHK(ebx, 0x766140u); RC_RETCHK(ebp, 0x766140u); RC_RETCHK(esi, 0x766140u); RC_RETCHK(edi, 0x766140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766150(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23226);
  /* 766150 mov eax, 0x25 */ eax = 0x25u;
  /* 766155 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766150u); RC_RETCHK(edx, 0x766150u); RC_RETCHK(ebx, 0x766150u); RC_RETCHK(ebp, 0x766150u); RC_RETCHK(esi, 0x766150u); RC_RETCHK(edi, 0x766150u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23227);
  /* 766160 mov eax, 0x26 */ eax = 0x26u;
  /* 766165 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766160u); RC_RETCHK(edx, 0x766160u); RC_RETCHK(ebx, 0x766160u); RC_RETCHK(ebp, 0x766160u); RC_RETCHK(esi, 0x766160u); RC_RETCHK(edi, 0x766160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23228);
  /* 766170 mov eax, 0x27 */ eax = 0x27u;
  /* 766175 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766170u); RC_RETCHK(edx, 0x766170u); RC_RETCHK(ebx, 0x766170u); RC_RETCHK(ebp, 0x766170u); RC_RETCHK(esi, 0x766170u); RC_RETCHK(edi, 0x766170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23229);
  /* 766180 mov eax, 0x28 */ eax = 0x28u;
  /* 766185 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766180u); RC_RETCHK(edx, 0x766180u); RC_RETCHK(ebx, 0x766180u); RC_RETCHK(ebp, 0x766180u); RC_RETCHK(esi, 0x766180u); RC_RETCHK(edi, 0x766180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_766190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23230);
  /* 766190 mov eax, 0x29 */ eax = 0x29u;
  /* 766195 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x766190u); RC_RETCHK(edx, 0x766190u); RC_RETCHK(ebx, 0x766190u); RC_RETCHK(ebp, 0x766190u); RC_RETCHK(esi, 0x766190u); RC_RETCHK(edi, 0x766190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23231);
  /* 7661a0 mov eax, 0x2a */ eax = 0x2au;
  /* 7661a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661a0u); RC_RETCHK(edx, 0x7661a0u); RC_RETCHK(ebx, 0x7661a0u); RC_RETCHK(ebp, 0x7661a0u); RC_RETCHK(esi, 0x7661a0u); RC_RETCHK(edi, 0x7661a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23232);
  /* 7661b0 mov eax, 0x2b */ eax = 0x2bu;
  /* 7661b5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661b0u); RC_RETCHK(edx, 0x7661b0u); RC_RETCHK(ebx, 0x7661b0u); RC_RETCHK(ebp, 0x7661b0u); RC_RETCHK(esi, 0x7661b0u); RC_RETCHK(edi, 0x7661b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23233);
  /* 7661c0 mov eax, 0x2c */ eax = 0x2cu;
  /* 7661c5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661c0u); RC_RETCHK(edx, 0x7661c0u); RC_RETCHK(ebx, 0x7661c0u); RC_RETCHK(ebp, 0x7661c0u); RC_RETCHK(esi, 0x7661c0u); RC_RETCHK(edi, 0x7661c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23234);
  /* 7661d0 mov eax, 0x2d */ eax = 0x2du;
  /* 7661d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661d0u); RC_RETCHK(edx, 0x7661d0u); RC_RETCHK(ebx, 0x7661d0u); RC_RETCHK(ebp, 0x7661d0u); RC_RETCHK(esi, 0x7661d0u); RC_RETCHK(edi, 0x7661d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23235);
  /* 7661e0 mov eax, 0x2e */ eax = 0x2eu;
  /* 7661e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661e0u); RC_RETCHK(edx, 0x7661e0u); RC_RETCHK(ebx, 0x7661e0u); RC_RETCHK(ebp, 0x7661e0u); RC_RETCHK(esi, 0x7661e0u); RC_RETCHK(edi, 0x7661e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_7661f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23236);
  /* 7661f0 mov eax, 0x2f */ eax = 0x2fu;
  /* 7661f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x7661f0u); RC_RETCHK(edx, 0x7661f0u); RC_RETCHK(ebx, 0x7661f0u); RC_RETCHK(ebp, 0x7661f0u); RC_RETCHK(esi, 0x7661f0u); RC_RETCHK(edi, 0x7661f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void __attribute__((hot)) f_766200(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23237);
  /* 766200 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 766201 mov ebp, esp */ ebp = esp;
  /* 766203 and esp, 0xfffffff0 */ { uint32_t a = esp, b = 0xfffffff0u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766206 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 766208 push 0x846e95 */ { uint32_t v = 0x846e95u; esp -= 4; ST32(esp, v); }
  /* 76620d mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 766213 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766214 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 76621b sub esp, 0x238 */ { uint32_t a = esp, b = 0x238u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766221 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766222 mov ebx, dword ptr [ebp + 0x10] */ ebx = LD32((uint32_t)(ebp + 0x10u));
  /* 766225 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766226 mov esi, ecx */ esi = ecx;
  /* 766228 mov ecx, dword ptr [ebp + 0x14] */ ecx = LD32((uint32_t)(ebp + 0x14u));
  /* 76622b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 76622d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 76622e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 76622f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766230 mov ecx, esi */ ecx = esi;
  /* 766232 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766235u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766232u); }
  /* 766235 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766237 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766239 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 76623d jg 0x766268 */ if (!(zf|(sf!=of))) { goto L_766268; }
  /* 76623f mov edx, dword ptr [ebx + 0x104] */ edx = LD32((uint32_t)(ebx + 0x104u));
  /* 766245 mov dword ptr [ebx + 0x108], edx */ ST32((uint32_t)(ebx + 0x108u), edx);
  /* 76624b mov dword ptr [ebx + 0x104], ecx */ ST32((uint32_t)(ebx + 0x104u), ecx);
  /* 766251 mov ecx, dword ptr [esp + 0x244] */ ecx = LD32((uint32_t)(esp + 0x244u));
  /* 766258 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76625f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766260 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766261 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766262 mov esp, ebp */ esp = ebp;
  /* 766264 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 766265 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x766200u); RC_RETCHK(ebp, 0x766200u); RC_RETCHK(esi, 0x766200u); RC_RETCHK(edi, 0x766200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_766268:
  /* 766268 mov eax, dword ptr [ebx + 0xf4] */ eax = LD32((uint32_t)(ebx + 0xf4u));
  /* 76626e cmp eax, dword ptr [ebx + 0x9c] */ { uint32_t a = eax, b = LD32((uint32_t)(ebx + 0x9cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766274 jb 0x76629f */ if (cf) { goto L_76629f; }
  /* 766276 mov eax, dword ptr [ebx + 0x104] */ eax = LD32((uint32_t)(ebx + 0x104u));
  /* 76627c mov dword ptr [ebx + 0x108], eax */ ST32((uint32_t)(ebx + 0x108u), eax);
  /* 766282 mov dword ptr [ebx + 0x104], ecx */ ST32((uint32_t)(ebx + 0x104u), ecx);
  /* 766288 mov ecx, dword ptr [esp + 0x244] */ ecx = LD32((uint32_t)(esp + 0x244u));
  /* 76628f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 766296 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766297 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766298 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766299 mov esp, ebp */ esp = ebp;
  /* 76629b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 76629c ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x766200u); RC_RETCHK(ebp, 0x766200u); RC_RETCHK(esi, 0x766200u); RC_RETCHK(edi, 0x766200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_76629f:
  /* 76629f mov ecx, dword ptr [ebx + 0x104] */ ecx = LD32((uint32_t)(ebx + 0x104u));
  /* 7662a5 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 7662a9 mov dword ptr [ebx + 0x108], ecx */ ST32((uint32_t)(ebx + 0x108u), ecx);
  /* 7662af mov dword ptr [ebx + 0x104], edx */ ST32((uint32_t)(ebx + 0x104u), edx);
  /* 7662b5 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 7662b8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 7662ba mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7662bd mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 7662c1 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 7662c4 mov dword ptr [esp + 0x50], ecx */ ST32((uint32_t)(esp + 0x50u), ecx);
  /* 7662c8 mov ecx, dword ptr [eax + 0x10] */ ecx = LD32((uint32_t)(eax + 0x10u));
  /* 7662cb mov dword ptr [esp + 0x9c], ecx */ ST32((uint32_t)(esp + 0x9cu), ecx);
  /* 7662d2 mov ecx, dword ptr [eax + 0x18] */ ecx = LD32((uint32_t)(eax + 0x18u));
  /* 7662d5 mov dword ptr [esp + 0x54], edx */ ST32((uint32_t)(esp + 0x54u), edx);
  /* 7662d9 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 7662dc mov dword ptr [esp + 0x78], ecx */ ST32((uint32_t)(esp + 0x78u), ecx);
  /* 7662e0 mov ecx, dword ptr [eax + 0x20] */ ecx = LD32((uint32_t)(eax + 0x20u));
  /* 7662e3 mov dword ptr [esp + 0x94], edx */ ST32((uint32_t)(esp + 0x94u), edx);
  /* 7662ea mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 7662ed mov dword ptr [esp + 0x88], ecx */ ST32((uint32_t)(esp + 0x88u), ecx);
  /* 7662f4 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 7662f7 mov dword ptr [esp + 0xac], edx */ ST32((uint32_t)(esp + 0xacu), edx);
  /* 7662fe mov edx, dword ptr [eax + 0x1c] */ edx = LD32((uint32_t)(eax + 0x1cu));
  /* 766301 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 766305 mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 766308 mov dword ptr [esp + 0x80], edx */ ST32((uint32_t)(esp + 0x80u), edx);
  /* 76630f mov edx, dword ptr [eax + 0x24] */ edx = LD32((uint32_t)(eax + 0x24u));
  /* 766312 mov dword ptr [esp + 0x4c], ecx */ ST32((uint32_t)(esp + 0x4cu), ecx);
  /* 766316 mov ecx, dword ptr [eax + 0x38] */ ecx = LD32((uint32_t)(eax + 0x38u));
  /* 766319 mov dword ptr [esp + 0x90], edx */ ST32((uint32_t)(esp + 0x90u), edx);
  /* 766320 mov edx, dword ptr [eax + 0x2c] */ edx = LD32((uint32_t)(eax + 0x2cu));
  /* 766323 mov dword ptr [esp + 0xbc], ecx */ ST32((uint32_t)(esp + 0xbcu), ecx);
  /* 76632a mov ecx, dword ptr [ebx + 0x7c] */ ecx = LD32((uint32_t)(ebx + 0x7cu));
  /* 76632d mov dword ptr [esp + 0x40], edx */ ST32((uint32_t)(esp + 0x40u), edx);
  /* 766331 mov edx, dword ptr [eax + 0x34] */ edx = LD32((uint32_t)(eax + 0x34u));
  /* 766334 mov dword ptr [esp + 0xc4], edx */ ST32((uint32_t)(esp + 0xc4u), edx);
  /* 76633b mov edx, dword ptr [eax + 0x3c] */ edx = LD32((uint32_t)(eax + 0x3cu));
  /* 76633e mov dword ptr [esp + 0x7c], edx */ ST32((uint32_t)(esp + 0x7cu), edx);
  /* 766342 mov edx, ecx */ edx = ecx;
  /* 766344 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766347 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766349 lea edi, [esp + 0x140] */ edi = (uint32_t)(esp + 0x140u);
  /* 766350 rep stosd dword ptr es:[edi], eax */ while (ecx) { ST32(edi, eax); edi += 4; ecx--; }
  /* 766352 mov ecx, edx */ ecx = edx;
  /* 766354 and ecx, 3 */ { uint32_t a = ecx, b = 0x3u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766357 rep stosb byte ptr es:[edi], al */ while (ecx) { ST8(edi, (eax & 0xffu)); edi += 1; ecx--; }
  /* 766359 lea esi, [ebx + 0x10] */ esi = (uint32_t)(ebx + 0x10u);
  /* 76635c mov ecx, 0x10 */ ecx = 0x10u;
  /* 766361 lea edi, [esp + 0xd0] */ edi = (uint32_t)(esp + 0xd0u);
  /* 766368 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 76636a mov eax, dword ptr [esp + 0x100] */ eax = LD32((uint32_t)(esp + 0x100u));
  /* 766371 mov ecx, dword ptr [esp + 0x104] */ ecx = LD32((uint32_t)(esp + 0x104u));
  /* 766378 mov edx, dword ptr [esp + 0x108] */ edx = LD32((uint32_t)(esp + 0x108u));
  /* 76637f mov dword ptr [esp + 0x24c], 0 */ ST32((uint32_t)(esp + 0x24cu), 0x0u);
  /* 76638a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 76638e mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 766392 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 766396 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 76639a mov byte ptr [esp + 0x24c], 1 */ ST8((uint32_t)(esp + 0x24cu), 0x1u);
  /* 7663a2 call 0x74a9a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22433)) { c->esp -= 4; ST32(c->esp, 0x7663a7u); fi_74a9a0(c); RC_CHECKRET(0x7663a7u, 0x74a9a0u, 0x7663a7u); } else rc_native(c, 0x74a9a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x7663a2u); }
  /* 7663a7 cmp dword ptr [esp + 0xc], 1 */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7663ac mov byte ptr [esp + 0x24c], 2 */ ST8((uint32_t)(esp + 0x24cu), 0x2u);
  /* 7663b4 jle 0x766444 */ if ((zf|(sf!=of))) { goto L_766444; }
  /* 7663ba lea esi, [ebx + 0x50] */ esi = (uint32_t)(ebx + 0x50u);
  /* 7663bd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7663be lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 7663c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7663c3 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 7663c7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7663c8 call 0x5021a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7004)) { c->esp -= 4; ST32(c->esp, 0x7663cdu); f_5021a0(c); RC_CHECKRET(0x7663cdu, 0x5021a0u, 0x7663cdu); } else rc_native(c, 0x5021a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7663c8u); }
  /* 7663cd mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7663cf mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 7663d3 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 7663d6 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 7663da mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 7663dd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7663e0 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 7663e4 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 7663e8 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7663edu); fi_74aad0(c); RC_CHECKRET(0x7663edu, 0x74aad0u, 0x7663edu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7663e8u); }
  /* 7663ed fild dword ptr [esp + 0xc] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 7663f1 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 7663f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7663f6 fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 7663fc lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 766400 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766401 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 766402 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 766406 fmul st(1) */ s1 = s1 * s0;
  /* 766408 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 76640c fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 766410 fmul st(1) */ s1 = s1 * s0;
  /* 766412 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 766416 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 76641a fmul st(1) */ s1 = s1 * s0;
  /* 76641c fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 766420 fstp st(0) */ s0 = s0; ;
  /* 766422 call 0x502170 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7003)) { c->esp -= 4; ST32(c->esp, 0x766427u); f_502170(c); RC_CHECKRET(0x766427u, 0x502170u, 0x766427u); } else rc_native(c, 0x502170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x766422u); }
  /* 766427 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 766429 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 76642d mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 766430 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 766434 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 766437 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76643a mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 76643e lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 766442 jmp 0x766478 */ goto L_766478;
L_766444:
  /* 766444 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 76644c mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 766450 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 766458 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 76645c mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 766464 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 766468 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 76646c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 766470 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 766474 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
L_766478:
  /* 766478 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76647du); fi_74aad0(c); RC_CHECKRET(0x76647du, 0x74aad0u, 0x76647du); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766478u); }
  /* 76647d mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 766481 mov edi, dword ptr [ebp + 0x18] */ edi = LD32((uint32_t)(ebp + 0x18u));
  /* 766484 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
L_766488:
  /* 766488 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 76648c mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 766490 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 766494 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 766498 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 76649c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76649e mov esi, dword ptr [esp + 0x54] */ esi = LD32((uint32_t)(esp + 0x54u));
  /* 7664a2 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 7664a6 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 7664aa mov dword ptr [esp + 0x100], edx */ ST32((uint32_t)(esp + 0x100u), edx);
  /* 7664b1 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 7664b5 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 7664b9 mov dword ptr [esp + 0x104], eax */ ST32((uint32_t)(esp + 0x104u), eax);
  /* 7664c0 mov dword ptr [esp + 0x108], edx */ ST32((uint32_t)(esp + 0x108u), edx);
  /* 7664c7 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 7664cb fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 7664cf fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 7664d3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 7664d7 je 0x7664ea */ if (zf) { goto L_7664ea; }
  /* 7664d9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 7664db lea edx, [esp + 0x140] */ edx = (uint32_t)(esp + 0x140u);
  /* 7664e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 7664e3 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 7664e5 call dword ptr [eax + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7664e8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7664e5u); }
  /* 7664e8 jmp 0x76652c */ goto L_76652c;
L_7664ea:
  /* 7664ea mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 7664f2 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 7664f6 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 7664fe mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 766502 mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 76650a mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 76650e mov dword ptr [esp + 0x144], ecx */ ST32((uint32_t)(esp + 0x144u), ecx);
  /* 766515 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 766519 mov dword ptr [esp + 0x140], eax */ ST32((uint32_t)(esp + 0x140u), eax);
  /* 766520 mov dword ptr [esp + 0x148], edx */ ST32((uint32_t)(esp + 0x148u), edx);
  /* 766527 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76652cu); fi_74aad0(c); RC_CHECKRET(0x76652cu, 0x74aad0u, 0x76652cu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766527u); }
L_76652c:
  /* 76652c mov al, byte ptr [ebx + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xa1u))) & 0xffu) << 0);
  /* 766532 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766534 jne 0x76657f */ if (!zf) { goto L_76657f; }
  /* 766536 lea eax, [esp + 0x140] */ eax = (uint32_t)(esp + 0x140u);
  /* 76653d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76653e lea ecx, [esp + 0xd4] */ ecx = (uint32_t)(esp + 0xd4u);
  /* 766545 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 766546 lea edx, [esp + 0x118] */ edx = (uint32_t)(esp + 0x118u);
  /* 76654d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 76654e call 0x751330 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22745)) { c->esp -= 4; ST32(c->esp, 0x766553u); f_751330(c); RC_CHECKRET(0x766553u, 0x751330u, 0x766553u); } else rc_native(c, 0x751330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x76654eu); }
  /* 766553 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 766555 mov dword ptr [esp + 0x14c], ecx */ ST32((uint32_t)(esp + 0x14cu), ecx);
  /* 76655c mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 76655f mov dword ptr [esp + 0x150], edx */ ST32((uint32_t)(esp + 0x150u), edx);
  /* 766566 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 766569 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76656c lea ecx, [esp + 0x110] */ ecx = (uint32_t)(esp + 0x110u);
  /* 766573 mov dword ptr [esp + 0x148], eax */ ST32((uint32_t)(esp + 0x148u), eax);
  /* 76657a call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x76657fu); fi_74aad0(c); RC_CHECKRET(0x76657fu, 0x74aad0u, 0x76657fu); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76657au); }
L_76657f:
  /* 76657f test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766581 je 0x76659f */ if (zf) { goto L_76659f; }
  /* 766583 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 766585 lea eax, [esp + 0xc8] */ eax = (uint32_t)(esp + 0xc8u);
  /* 76658c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76658d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 76658f mov ecx, esi */ ecx = esi;
  /* 766591 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766594u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766591u); }
  /* 766594 fld dword ptr [esp + 0xc8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xc8u)));
  /* 76659b fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 76659d jmp 0x7665a5 */ goto L_7665a5;
L_76659f:
  /* 76659f fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7665a5:
  /* 7665a5 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7665a8 shr ecx, 1 */ { uint32_t a = ecx, n = 0x1u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7665aa test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7665ad je 0x7665c6 */ if (zf) { goto L_7665c6; }
  /* 7665af movzx eax, byte ptr [ebx + 0x81] */ eax = (LD8((uint32_t)(ebx + 0x81u)) & 0xffffffffu);
  /* 7665b6 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 7665bd lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 7665c4 jmp 0x7665c8 */ goto L_7665c8;
L_7665c6:
  /* 7665c6 fstp st(0) */ s0 = s0; ;
L_7665c8:
  /* 7665c8 mov eax, dword ptr [esp + 0x50] */ eax = LD32((uint32_t)(esp + 0x50u));
  /* 7665cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7665ce je 0x7665ec */ if (zf) { goto L_7665ec; }
  /* 7665d0 mov ecx, eax */ ecx = eax;
  /* 7665d2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7665d4 lea eax, [esp + 0x8c] */ eax = (uint32_t)(esp + 0x8cu);
  /* 7665db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7665dc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7665de call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7665e1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7665deu); }
  /* 7665e1 fld dword ptr [esp + 0x8c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8cu)));
  /* 7665e8 fmul dword ptr [edi] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi));
  /* 7665ea jmp 0x7665f2 */ goto L_7665f2;
L_7665ec:
  /* 7665ec fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7665f2:
  /* 7665f2 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7665f5 shr ecx, 2 */ { uint32_t a = ecx, n = 0x2u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7665f8 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7665fb je 0x766614 */ if (zf) { goto L_766614; }
  /* 7665fd movzx eax, byte ptr [ebx + 0x82] */ eax = (LD8((uint32_t)(ebx + 0x82u)) & 0xffffffffu);
  /* 766604 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 76660b lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766612 jmp 0x766616 */ goto L_766616;
L_766614:
  /* 766614 fstp st(0) */ s0 = s0; ;
L_766616:
  /* 766616 mov edx, dword ptr [ebx + 0x78] */ edx = LD32((uint32_t)(ebx + 0x78u));
  /* 766619 shr edx, 3 */ { uint32_t a = edx, n = 0x3u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 76661c test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76661f je 0x766679 */ if (zf) { goto L_766679; }
  /* 766621 movzx eax, byte ptr [ebx + 0x83] */ eax = (LD8((uint32_t)(ebx + 0x83u)) & 0xffffffffu);
  /* 766628 mov ecx, dword ptr [esp + 0x94] */ ecx = LD32((uint32_t)(esp + 0x94u));
  /* 76662f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766631 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766638 je 0x766644 */ if (zf) { goto L_766644; }
  /* 76663a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 76663c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76663d push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 76663f call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766642u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x76663fu); }
  /* 766642 jmp 0x766679 */ goto L_766679;
L_766644:
  /* 766644 mov dword ptr [esp + 0x58], 0x3f800000 */ ST32((uint32_t)(esp + 0x58u), 0x3f800000u);
  /* 76664c mov ecx, dword ptr [esp + 0x58] */ ecx = LD32((uint32_t)(esp + 0x58u));
  /* 766650 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 766652 mov dword ptr [esp + 0x5c], 0x3f800000 */ ST32((uint32_t)(esp + 0x5cu), 0x3f800000u);
  /* 76665a mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 76665e mov dword ptr [esp + 0x60], 0x3f800000 */ ST32((uint32_t)(esp + 0x60u), 0x3f800000u);
  /* 766666 mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 76666a mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 76666d mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 766670 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 766674 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766679u); fi_74aad0(c); RC_CHECKRET(0x766679u, 0x74aad0u, 0x766679u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766674u); }
L_766679:
  /* 766679 mov ecx, dword ptr [esp + 0x9c] */ ecx = LD32((uint32_t)(esp + 0x9cu));
  /* 766680 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766682 je 0x76669c */ if (zf) { goto L_76669c; }
  /* 766684 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766686 lea eax, [esp + 0xa4] */ eax = (uint32_t)(esp + 0xa4u);
  /* 76668d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76668e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766690 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766693u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766690u); }
  /* 766693 fld dword ptr [esp + 0xa4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa4u)));
  /* 76669a jmp 0x7666a2 */ goto L_7666a2;
L_76669c:
  /* 76669c fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7666a2:
  /* 7666a2 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7666a5 shr ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7666a8 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7666ab je 0x7666c4 */ if (zf) { goto L_7666c4; }
  /* 7666ad movzx eax, byte ptr [ebx + 0x84] */ eax = (LD8((uint32_t)(ebx + 0x84u)) & 0xffffffffu);
  /* 7666b4 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 7666bb lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 7666c2 jmp 0x7666c6 */ goto L_7666c6;
L_7666c4:
  /* 7666c4 fstp st(0) */ s0 = s0; ;
L_7666c6:
  /* 7666c6 mov ecx, dword ptr [esp + 0xac] */ ecx = LD32((uint32_t)(esp + 0xacu));
  /* 7666cd test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7666cf je 0x7666e9 */ if (zf) { goto L_7666e9; }
  /* 7666d1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7666d3 lea eax, [esp + 0xb4] */ eax = (uint32_t)(esp + 0xb4u);
  /* 7666da push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7666db push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7666dd call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7666e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7666ddu); }
  /* 7666e0 fld dword ptr [esp + 0xb4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xb4u)));
  /* 7666e7 jmp 0x7666ef */ goto L_7666ef;
L_7666e9:
  /* 7666e9 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7666ef:
  /* 7666ef mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7666f2 shr ecx, 6 */ { uint32_t a = ecx, n = 0x6u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7666f5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7666f8 je 0x766711 */ if (zf) { goto L_766711; }
  /* 7666fa movzx eax, byte ptr [ebx + 0x86] */ eax = (LD8((uint32_t)(ebx + 0x86u)) & 0xffffffffu);
  /* 766701 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766708 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 76670f jmp 0x766713 */ goto L_766713;
L_766711:
  /* 766711 fstp st(0) */ s0 = s0; ;
L_766713:
  /* 766713 mov ecx, dword ptr [esp + 0x78] */ ecx = LD32((uint32_t)(esp + 0x78u));
  /* 766717 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766719 je 0x766736 */ if (zf) { goto L_766736; }
  /* 76671b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 76671d lea eax, [esp + 0xb0] */ eax = (uint32_t)(esp + 0xb0u);
  /* 766724 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766725 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766727 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76672au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766727u); }
  /* 76672a fld dword ptr [esp + 0xb0] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xb0u)));
  /* 766731 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 766734 jmp 0x76673c */ goto L_76673c;
L_766736:
  /* 766736 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_76673c:
  /* 76673c mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 76673f shr ecx, 7 */ { uint32_t a = ecx, n = 0x7u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766742 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766745 je 0x76675e */ if (zf) { goto L_76675e; }
  /* 766747 movzx eax, byte ptr [ebx + 0x87] */ eax = (LD8((uint32_t)(ebx + 0x87u)) & 0xffffffffu);
  /* 76674e fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766755 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 76675c jmp 0x766760 */ goto L_766760;
L_76675e:
  /* 76675e fstp st(0) */ s0 = s0; ;
L_766760:
  /* 766760 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 766767 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766769 je 0x766783 */ if (zf) { goto L_766783; }
  /* 76676b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 76676d lea eax, [esp + 0xc0] */ eax = (uint32_t)(esp + 0xc0u);
  /* 766774 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766775 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766777 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76677au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766777u); }
  /* 76677a fld dword ptr [esp + 0xc0] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xc0u)));
  /* 766781 jmp 0x766789 */ goto L_766789;
L_766783:
  /* 766783 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_766789:
  /* 766789 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 76678c shr ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 76678f test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766792 je 0x7667ab */ if (zf) { goto L_7667ab; }
  /* 766794 movzx eax, byte ptr [ebx + 0x88] */ eax = (LD8((uint32_t)(ebx + 0x88u)) & 0xffffffffu);
  /* 76679b fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 7667a2 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 7667a9 jmp 0x7667ad */ goto L_7667ad;
L_7667ab:
  /* 7667ab fstp st(0) */ s0 = s0; ;
L_7667ad:
  /* 7667ad movzx eax, byte ptr [ebx + 0x89] */ eax = (LD8((uint32_t)(ebx + 0x89u)) & 0xffffffffu);
  /* 7667b4 mov ecx, dword ptr [esp + 0x88] */ ecx = LD32((uint32_t)(esp + 0x88u));
  /* 7667bb test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7667bd lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 7667c4 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 7667ca je 0x7667e4 */ if (zf) { goto L_7667e4; }
  /* 7667cc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 7667ce lea eax, [esp + 0xb8] */ eax = (uint32_t)(esp + 0xb8u);
  /* 7667d5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7667d6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7667d8 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x7667dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x7667d8u); }
  /* 7667db fld dword ptr [esp + 0xb8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xb8u)));
  /* 7667e2 jmp 0x7667ea */ goto L_7667ea;
L_7667e4:
  /* 7667e4 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7667ea:
  /* 7667ea mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7667ed shr ecx, 0xa */ { uint32_t a = ecx, n = 0xau & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7667f0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7667f3 je 0x76680c */ if (zf) { goto L_76680c; }
  /* 7667f5 movzx eax, byte ptr [ebx + 0x8a] */ eax = (LD8((uint32_t)(ebx + 0x8au)) & 0xffffffffu);
  /* 7667fc fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766803 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 76680a jmp 0x76680e */ goto L_76680e;
L_76680c:
  /* 76680c fstp st(0) */ s0 = s0; ;
L_76680e:
  /* 76680e mov ecx, dword ptr [esp + 0x90] */ ecx = LD32((uint32_t)(esp + 0x90u));
  /* 766815 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766817 je 0x76682b */ if (zf) { goto L_76682b; }
  /* 766819 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 76681b lea eax, [esp + 0x70] */ eax = (uint32_t)(esp + 0x70u);
  /* 76681f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766820 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766822 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766825u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766822u); }
  /* 766825 fld dword ptr [esp + 0x70] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x70u)));
  /* 766829 jmp 0x766831 */ goto L_766831;
L_76682b:
  /* 76682b fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_766831:
  /* 766831 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 766834 shr ecx, 0xb */ { uint32_t a = ecx, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766837 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76683a je 0x766853 */ if (zf) { goto L_766853; }
  /* 76683c movzx eax, byte ptr [ebx + 0x8b] */ eax = (LD8((uint32_t)(ebx + 0x8bu)) & 0xffffffffu);
  /* 766843 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 76684a lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766851 jmp 0x766855 */ goto L_766855;
L_766853:
  /* 766853 fstp st(0) */ s0 = s0; ;
L_766855:
  /* 766855 mov edx, dword ptr [ebx + 0x78] */ edx = LD32((uint32_t)(ebx + 0x78u));
  /* 766858 shr edx, 0xc */ { uint32_t a = edx, n = 0xcu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 76685b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76685e je 0x7669d9 */ if (zf) { goto L_7669d9; }
  /* 766864 movzx esi, byte ptr [ebx + 0x8c] */ esi = (LD8((uint32_t)(ebx + 0x8cu)) & 0xffffffffu);
  /* 76686b mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 76686f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766871 lea esi, [esp + esi + 0x140] */ esi = (uint32_t)(esp + esi + 0x140u);
  /* 766878 mov dword ptr [esp + 0x98], esi */ ST32((uint32_t)(esp + 0x98u), esi);
  /* 76687f je 0x76688d */ if (zf) { goto L_76688d; }
  /* 766881 mov ecx, eax */ ecx = eax;
  /* 766883 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 766885 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766886 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 766888 call dword ptr [eax + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x76688bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766888u); }
  /* 76688b jmp 0x7668c4 */ goto L_7668c4;
L_76688d:
  /* 76688d mov dword ptr [esp + 0x64], 0 */ ST32((uint32_t)(esp + 0x64u), 0x0u);
  /* 766895 mov edx, dword ptr [esp + 0x64] */ edx = LD32((uint32_t)(esp + 0x64u));
  /* 766899 mov dword ptr [esp + 0x68], 0 */ ST32((uint32_t)(esp + 0x68u), 0x0u);
  /* 7668a1 mov eax, dword ptr [esp + 0x68] */ eax = LD32((uint32_t)(esp + 0x68u));
  /* 7668a5 mov ecx, esi */ ecx = esi;
  /* 7668a7 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7668a9 mov dword ptr [esp + 0x6c], 0 */ ST32((uint32_t)(esp + 0x6cu), 0x0u);
  /* 7668b1 mov edx, dword ptr [esp + 0x6c] */ edx = LD32((uint32_t)(esp + 0x6cu));
  /* 7668b5 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 7668b8 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 7668bb lea ecx, [esp + 0x64] */ ecx = (uint32_t)(esp + 0x64u);
  /* 7668bf call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7668c4u); fi_74aad0(c); RC_CHECKRET(0x7668c4u, 0x74aad0u, 0x7668c4u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7668bfu); }
L_7668c4:
  /* 7668c4 mov al, byte ptr [ebx + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xa1u))) & 0xffu) << 0);
  /* 7668ca test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7668cc jne 0x766903 */ if (!zf) { goto L_766903; }
  /* 7668ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7668cf lea eax, [esp + 0xd4] */ eax = (uint32_t)(esp + 0xd4u);
  /* 7668d6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7668d7 lea ecx, [esp + 0x130] */ ecx = (uint32_t)(esp + 0x130u);
  /* 7668de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7668df call 0x765550 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23129)) { c->esp -= 4; ST32(c->esp, 0x7668e4u); f_765550(c); RC_CHECKRET(0x7668e4u, 0x765550u, 0x7668e4u); } else rc_native(c, 0x765550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x7668dfu); }
  /* 7668e4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7668e6 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
  /* 7668e8 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 7668eb mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 7668ee mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 7668f1 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7668f4 lea ecx, [esp + 0x128] */ ecx = (uint32_t)(esp + 0x128u);
  /* 7668fb mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 7668fe call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766903u); fi_74aad0(c); RC_CHECKRET(0x766903u, 0x74aad0u, 0x766903u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7668feu); }
L_766903:
  /* 766903 mov eax, dword ptr [ebx + 0x78] */ eax = LD32((uint32_t)(ebx + 0x78u));
  /* 766906 shr eax, 0xf */ { uint32_t a = eax, n = 0xfu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 766909 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76690b je 0x7669d9 */ if (zf) { goto L_7669d9; }
  /* 766911 movzx ecx, byte ptr [ebx + 0x91] */ ecx = (LD8((uint32_t)(ebx + 0x91u)) & 0xffffffffu);
  /* 766918 movzx esi, byte ptr [ebx + 0x8f] */ esi = (LD8((uint32_t)(ebx + 0x8fu)) & 0xffffffffu);
  /* 76691f mov eax, dword ptr [esp + 0x98] */ eax = LD32((uint32_t)(esp + 0x98u));
  /* 766926 movzx edi, byte ptr [ebx + 0x90] */ edi = (LD8((uint32_t)(ebx + 0x90u)) & 0xffffffffu);
  /* 76692d lea edx, [esp + ecx + 0x140] */ edx = (uint32_t)(esp + ecx + 0x140u);
  /* 766934 mov dword ptr [esp + 0xcc], edx */ ST32((uint32_t)(esp + 0xccu), edx);
  /* 76693b mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 76693d lea esi, [esp + esi + 0x140] */ esi = (uint32_t)(esp + esi + 0x140u);
  /* 766944 mov ecx, esi */ ecx = esi;
  /* 766946 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 766948 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 76694b mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 76694e mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 766951 lea edi, [esp + edi + 0x140] */ edi = (uint32_t)(esp + edi + 0x140u);
  /* 766958 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 76695b call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x766960u); f_752790(c); RC_CHECKRET(0x766960u, 0x752790u, 0x766960u); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x76695bu); }
  /* 766960 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 766966 fld dword ptr [esi + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 766969 fucompp  */ FCMP(s1, s0); ; ;
  /* 76696b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 76696d test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766970 jnp 0x766987 */ if (!pf) { goto L_766987; }
  /* 766972 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 766975 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 766977 mov dword ptr [edi + 4], 0 */ ST32((uint32_t)(edi + 0x4u), 0x0u);
  /* 76697e fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 766980 fchs  */ s0 = -s0;
  /* 766982 fstp dword ptr [edi + 8] */ STF32((uint32_t)(edi + 0x8u), s0); ;
  /* 766985 jmp 0x76699a */ goto L_76699a;
L_766987:
  /* 766987 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 76698a mov dword ptr [edi], edx */ ST32((uint32_t)(edi), edx);
  /* 76698c fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 76698e fchs  */ s0 = -s0;
  /* 766990 mov dword ptr [edi + 8], 0 */ ST32((uint32_t)(edi + 0x8u), 0x0u);
  /* 766997 fstp dword ptr [edi + 4] */ STF32((uint32_t)(edi + 0x4u), s0); ;
L_76699a:
  /* 76699a mov ecx, edi */ ecx = edi;
  /* 76699c call 0x752790 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22802)) { c->esp -= 4; ST32(c->esp, 0x7669a1u); f_752790(c); RC_CHECKRET(0x7669a1u, 0x752790u, 0x7669a1u); } else rc_native(c, 0x752790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x76699cu); }
  /* 7669a1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7669a2 lea eax, [esp + 0x138] */ eax = (uint32_t)(esp + 0x138u);
  /* 7669a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7669aa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7669ab call 0x7527e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22803)) { c->esp -= 4; ST32(c->esp, 0x7669b0u); f_7527e0(c); RC_CHECKRET(0x7669b0u, 0x7527e0u, 0x7669b0u); } else rc_native(c, 0x7527e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x7669abu); }
  /* 7669b0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 7669b2 mov ecx, dword ptr [esp + 0xd8] */ ecx = LD32((uint32_t)(esp + 0xd8u));
  /* 7669b9 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 7669bb mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 7669be mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 7669c1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7669c4 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 7669c7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7669ca lea ecx, [esp + 0x134] */ ecx = (uint32_t)(esp + 0x134u);
  /* 7669d1 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7669d6u); fi_74aad0(c); RC_CHECKRET(0x7669d6u, 0x74aad0u, 0x7669d6u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x7669d1u); }
  /* 7669d6 mov edi, dword ptr [ebp + 0x18] */ edi = LD32((uint32_t)(ebp + 0x18u));
L_7669d9:
  /* 7669d9 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 7669dc shr ecx, 0xe */ { uint32_t a = ecx, n = 0xeu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 7669df test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7669e2 je 0x766a80 */ if (zf) { goto L_766a80; }
  /* 7669e8 movzx esi, byte ptr [ebx + 0x8e] */ esi = (LD8((uint32_t)(ebx + 0x8eu)) & 0xffffffffu);
  /* 7669ef mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 7669f3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7669f5 lea esi, [esp + esi + 0x140] */ esi = (uint32_t)(esp + esi + 0x140u);
  /* 7669fc je 0x766a0a */ if (zf) { goto L_766a0a; }
  /* 7669fe mov ecx, eax */ ecx = eax;
  /* 766a00 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766a02 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766a03 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 766a05 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766a08u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766a05u); }
  /* 766a08 jmp 0x766a41 */ goto L_766a41;
L_766a0a:
  /* 766a0a mov dword ptr [esp + 0x34], 0 */ ST32((uint32_t)(esp + 0x34u), 0x0u);
  /* 766a12 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 766a16 mov dword ptr [esp + 0x38], 0 */ ST32((uint32_t)(esp + 0x38u), 0x0u);
  /* 766a1e mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 766a22 mov eax, esi */ eax = esi;
  /* 766a24 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 766a26 mov dword ptr [esp + 0x3c], 0 */ ST32((uint32_t)(esp + 0x3cu), 0x0u);
  /* 766a2e mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 766a32 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 766a35 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 766a38 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 766a3c call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766a41u); fi_74aad0(c); RC_CHECKRET(0x766a41u, 0x74aad0u, 0x766a41u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766a3cu); }
L_766a41:
  /* 766a41 mov al, byte ptr [ebx + 0xa1] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xa1u))) & 0xffu) << 0);
  /* 766a47 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766a49 jne 0x766a80 */ if (!zf) { goto L_766a80; }
  /* 766a4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766a4c lea edx, [esp + 0xd4] */ edx = (uint32_t)(esp + 0xd4u);
  /* 766a53 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 766a54 lea eax, [esp + 0x124] */ eax = (uint32_t)(esp + 0x124u);
  /* 766a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766a5c call 0x765550 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23129)) { c->esp -= 4; ST32(c->esp, 0x766a61u); f_765550(c); RC_CHECKRET(0x766a61u, 0x765550u, 0x766a61u); } else rc_native(c, 0x765550u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x766a5cu); }
  /* 766a61 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 766a63 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 766a65 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 766a68 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 766a6b mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 766a6e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766a71 lea ecx, [esp + 0x11c] */ ecx = (uint32_t)(esp + 0x11cu);
  /* 766a78 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 766a7b call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766a80u); fi_74aad0(c); RC_CHECKRET(0x766a80u, 0x74aad0u, 0x766a80u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766a7bu); }
L_766a80:
  /* 766a80 mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 766a84 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766a86 je 0x766aa2 */ if (zf) { goto L_766aa2; }
  /* 766a88 mov ecx, eax */ ecx = eax;
  /* 766a8a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766a8c lea eax, [esp + 0xa0] */ eax = (uint32_t)(esp + 0xa0u);
  /* 766a93 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766a94 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766a96 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766a99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766a96u); }
  /* 766a99 fld dword ptr [esp + 0xa0] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa0u)));
  /* 766aa0 jmp 0x766aa8 */ goto L_766aa8;
L_766aa2:
  /* 766aa2 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_766aa8:
  /* 766aa8 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 766aab shr ecx, 0xd */ { uint32_t a = ecx, n = 0xdu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766aae test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766ab1 je 0x766aca */ if (zf) { goto L_766aca; }
  /* 766ab3 movzx eax, byte ptr [ebx + 0x8d] */ eax = (LD8((uint32_t)(ebx + 0x8du)) & 0xffffffffu);
  /* 766aba fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766ac1 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766ac8 jmp 0x766acc */ goto L_766acc;
L_766aca:
  /* 766aca fstp st(0) */ s0 = s0; ;
L_766acc:
  /* 766acc mov ecx, dword ptr [esp + 0xc4] */ ecx = LD32((uint32_t)(esp + 0xc4u));
  /* 766ad3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766ad5 je 0x766aef */ if (zf) { goto L_766aef; }
  /* 766ad7 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766ad9 lea eax, [esp + 0xa8] */ eax = (uint32_t)(esp + 0xa8u);
  /* 766ae0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766ae1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766ae3 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766ae6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766ae3u); }
  /* 766ae6 fld dword ptr [esp + 0xa8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xa8u)));
  /* 766aed jmp 0x766af5 */ goto L_766af5;
L_766aef:
  /* 766aef fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_766af5:
  /* 766af5 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 766af8 shr ecx, 0x12 */ { uint32_t a = ecx, n = 0x12u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766afb test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766afe je 0x766b17 */ if (zf) { goto L_766b17; }
  /* 766b00 movzx eax, byte ptr [ebx + 0x92] */ eax = (LD8((uint32_t)(ebx + 0x92u)) & 0xffffffffu);
  /* 766b07 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766b0e lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766b15 jmp 0x766b19 */ goto L_766b19;
L_766b17:
  /* 766b17 fstp st(0) */ s0 = s0; ;
L_766b19:
  /* 766b19 mov ecx, dword ptr [esp + 0xbc] */ ecx = LD32((uint32_t)(esp + 0xbcu));
  /* 766b20 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766b22 je 0x766b36 */ if (zf) { goto L_766b36; }
  /* 766b24 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766b26 lea eax, [esp + 0x74] */ eax = (uint32_t)(esp + 0x74u);
  /* 766b2a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766b2b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766b2d call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766b30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766b2du); }
  /* 766b30 fld dword ptr [esp + 0x74] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x74u)));
  /* 766b34 jmp 0x766b3c */ goto L_766b3c;
L_766b36:
  /* 766b36 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_766b3c:
  /* 766b3c mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 766b3f shr ecx, 0x13 */ { uint32_t a = ecx, n = 0x13u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766b42 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766b45 je 0x766b5e */ if (zf) { goto L_766b5e; }
  /* 766b47 movzx eax, byte ptr [ebx + 0x93] */ eax = (LD8((uint32_t)(ebx + 0x93u)) & 0xffffffffu);
  /* 766b4e fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766b55 lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766b5c jmp 0x766b60 */ goto L_766b60;
L_766b5e:
  /* 766b5e fstp st(0) */ s0 = s0; ;
L_766b60:
  /* 766b60 mov ecx, dword ptr [esp + 0x7c] */ ecx = LD32((uint32_t)(esp + 0x7cu));
  /* 766b64 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766b66 je 0x766b80 */ if (zf) { goto L_766b80; }
  /* 766b68 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 766b6a lea eax, [esp + 0x84] */ eax = (uint32_t)(esp + 0x84u);
  /* 766b71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 766b72 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 766b74 call dword ptr [edx + 0x1c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x1cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x766b77u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x766b74u); }
  /* 766b77 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 766b7e jmp 0x766b86 */ goto L_766b86;
L_766b80:
  /* 766b80 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
L_766b86:
  /* 766b86 mov ecx, dword ptr [ebx + 0x78] */ ecx = LD32((uint32_t)(ebx + 0x78u));
  /* 766b89 shr ecx, 0x14 */ { uint32_t a = ecx, n = 0x14u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 766b8c test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766b8f je 0x766ba8 */ if (zf) { goto L_766ba8; }
  /* 766b91 movzx eax, byte ptr [ebx + 0x94] */ eax = (LD8((uint32_t)(ebx + 0x94u)) & 0xffffffffu);
  /* 766b98 fstp dword ptr [esp + eax + 0x140] */ STF32((uint32_t)(esp + eax + 0x140u), s0); ;
  /* 766b9f lea eax, [esp + eax + 0x140] */ eax = (uint32_t)(esp + eax + 0x140u);
  /* 766ba6 jmp 0x766baa */ goto L_766baa;
L_766ba8:
  /* 766ba8 fstp st(0) */ s0 = s0; ;
L_766baa:
  /* 766baa lea edx, [esp + 0x140] */ edx = (uint32_t)(esp + 0x140u);
  /* 766bb1 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 766bb2 mov ecx, ebx */ ecx = ebx;
  /* 766bb4 call 0x751aa0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(22758)) { c->esp -= 4; ST32(c->esp, 0x766bb9u); f_751aa0(c); RC_CHECKRET(0x766bb9u, 0x751aa0u, 0x766bb9u); } else rc_native(c, 0x751aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x766bb4u); }
  /* 766bb9 dec dword ptr [esp + 0xc] */ { uint32_t A = (uint32_t)(esp + 0xcu); uint32_t a = LD32(A), r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 766bbd jne 0x766488 */ if (!zf) { BARRIER; goto L_766488; }
  /* 766bc3 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 766bc7 mov byte ptr [esp + 0x24c], 1 */ ST8((uint32_t)(esp + 0x24cu), 0x1u);
  /* 766bcf call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766bd4u); fi_74aad0(c); RC_CHECKRET(0x766bd4u, 0x74aad0u, 0x766bd4u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766bcfu); }
  /* 766bd4 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 766bd8 mov byte ptr [esp + 0x24c], 0 */ ST8((uint32_t)(esp + 0x24cu), 0x0u);
  /* 766be0 call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x766be5u); fi_74aad0(c); RC_CHECKRET(0x766be5u, 0x74aad0u, 0x766be5u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766be0u); }
  /* 766be5 lea ecx, [esp + 0xd0] */ ecx = (uint32_t)(esp + 0xd0u);
  /* 766bec mov dword ptr [esp + 0x24c], 0xffffffff */ ST32((uint32_t)(esp + 0x24cu), 0xffffffffu);
  /* 766bf7 call 0x74ab10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22455)) { c->esp -= 4; ST32(c->esp, 0x766bfcu); fi_74ab10(c); RC_CHECKRET(0x766bfcu, 0x74ab10u, 0x766bfcu); } else rc_native(c, 0x74ab10u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x766bf7u); }
  /* 766bfc mov ecx, dword ptr [esp + 0x244] */ ecx = LD32((uint32_t)(esp + 0x244u));
  /* 766c03 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766c04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766c05 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 766c0c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766c0d mov esp, ebp */ esp = ebp;
  /* 766c0f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 766c10 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x766200u); RC_RETCHK(ebp, 0x766200u); RC_RETCHK(esi, 0x766200u); RC_RETCHK(edi, 0x766200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_766c20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23238);
  /* 766c20 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 766c24 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766c25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766c26 mov esi, ecx */ esi = ecx;
  /* 766c28 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 766c2b fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 766c2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 766c2f mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 766c33 fadd dword ptr [edi + 0x5c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x5cu));
  /* 766c36 fld st(0) */ s1 = (s0);
  /* 766c38 call 0x822160 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x766c3du); f_822160(c); RC_CHECKRET(0x766c3du, 0x822160u, 0x766c3du); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x766c38u); s0 = ST(0); FPOP(); }
  /* 766c3d mov ebx, eax */ ebx = eax;
  /* 766c3f mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 766c43 fild dword ptr [esp + 0x10] */ s1 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x10u)));
  /* 766c47 fsubr st(1) */ s1 = s0 - s1;
  /* 766c49 fstp dword ptr [edi + 0x5c] */ STF32((uint32_t)(edi + 0x5cu), s1); ;
  /* 766c4c mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 766c4f fstp st(0) */ s0 = s0; ;
  /* 766c51 fld dword ptr [ecx + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0xcu)));
  /* 766c54 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x766c59u); f_822160(c); RC_CHECKRET(0x766c59u, 0x822160u, 0x766c59u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x766c54u); }
  /* 766c59 imul eax, ebx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebx; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766c5c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766c5d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766c5e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766c5f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x766c20u); RC_RETCHK(ebp, 0x766c20u); RC_RETCHK(esi, 0x766c20u); RC_RETCHK(edi, 0x766c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_766c70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23239);
  /* 766c70 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766c73 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766c76 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766c7c mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 766c7f mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 766c82 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 766c85 fsub dword ptr [esp] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp));
  /* 766c88 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 766c8c mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 766c90 movzx ecx, byte ptr [eax + 0x89] */ ecx = (LD8((uint32_t)(eax + 0x89u)) & 0xffffffffu);
  /* 766c97 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766c98 fdivr dword ptr [esp + 8] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x8u)) / s0;
  /* 766c9c mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 766ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766ca1 mov esi, dword ptr [esp + 0x1c] */ esi = LD32((uint32_t)(esp + 0x1cu));
  /* 766ca5 lea edx, [ecx + ebx] */ edx = (uint32_t)(ecx + ebx);
  /* 766ca8 add esi, ecx */ { uint32_t a = esi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 766caa movzx ecx, byte ptr [eax + 0x84] */ ecx = (LD8((uint32_t)(eax + 0x84u)) & 0xffffffffu);
  /* 766cb1 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766cb3 cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766cb5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 766cb6 mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 766cb9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 766cbd je 0x766d0e */ if (zf) { goto L_766d0e; }
  /* 766cbf nop  */ 
L_766cc0:
  /* 766cc0 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 766cc2 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 766cc6 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 766cca fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 766cce fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 766cd0 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766cd3 jp 0x766cdd */ if (pf) { goto L_766cdd; }
  /* 766cd5 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 766cd9 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 766cdb jmp 0x766d06 */ goto L_766d06;
L_766cdd:
  /* 766cdd fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 766ce1 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 766ce7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 766ce9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766cec jp 0x766d00 */ if (pf) { goto L_766d00; }
  /* 766cee fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766cf4 fsub dword ptr [esp + 0x24] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 766cf8 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 766cfc fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 766cfe jmp 0x766d06 */ goto L_766d06;
L_766d00:
  /* 766d00 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_766d06:
  /* 766d06 add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 766d08 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766d0a cmp edx, esi */ { uint32_t a = edx, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766d0c jne 0x766cc0 */ if (!zf) { BARRIER; goto L_766cc0; }
L_766d0e:
  /* 766d0e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766d0f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766d10 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766d11 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766d14 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766c70u); RC_RETCHK(ebp, 0x766c70u); RC_RETCHK(esi, 0x766c70u); RC_RETCHK(edi, 0x766c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_766d20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23240);
  /* 766d20 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766d23 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 766d26 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 766d29 mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 766d2c mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 766d2f mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 766d32 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 766d35 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 766d39 fdiv dword ptr [esp + 4] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 766d3d mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 766d41 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 766d45 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766d46 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 766d4a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 766d4b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766d4c mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 766d50 movzx eax, byte ptr [esi + 0x89] */ eax = (LD8((uint32_t)(esi + 0x89u)) & 0xffffffffu);
  /* 766d57 mov ebp, dword ptr [esi + 0x7c] */ ebp = LD32((uint32_t)(esi + 0x7cu));
  /* 766d5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 766d5b lea edi, [eax + ecx] */ edi = (uint32_t)(eax + ecx);
  /* 766d5e movzx ecx, byte ptr [esi + 0x84] */ ecx = (LD8((uint32_t)(esi + 0x84u)) & 0xffffffffu);
  /* 766d65 lea edx, [eax + ebx] */ edx = (uint32_t)(eax + ebx);
  /* 766d68 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766d6a cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766d6c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 766d70 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766d76 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 766d7a fdivr dword ptr [esp + 0x10] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x10u)) / s0;
  /* 766d7e fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 766d82 je 0x766de9 */ if (zf) { goto L_766de9; }
L_766d84:
  /* 766d84 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 766d86 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 766d8a fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 766d8e fcomp dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 766d92 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 766d96 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 766d98 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766d9b jp 0x766da5 */ if (pf) { goto L_766da5; }
  /* 766d9d fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 766da1 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 766da3 jmp 0x766de1 */ goto L_766de1;
L_766da5:
  /* 766da5 fcomp dword ptr [esp + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x18u))); ;
  /* 766da9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 766dab test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766dae jp 0x766db8 */ if (pf) { goto L_766db8; }
  /* 766db0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 766db4 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 766db6 jmp 0x766de1 */ goto L_766de1;
L_766db8:
  /* 766db8 fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 766dbc fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 766dc2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 766dc4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766dc7 jp 0x766ddb */ if (pf) { goto L_766ddb; }
  /* 766dc9 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766dcf fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 766dd3 fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 766dd7 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 766dd9 jmp 0x766de1 */ goto L_766de1;
L_766ddb:
  /* 766ddb mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_766de1:
  /* 766de1 add edx, ebp */ { uint32_t a = edx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 766de3 add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766de5 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766de7 jne 0x766d84 */ if (!zf) { BARRIER; goto L_766d84; }
L_766de9:
  /* 766de9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766dea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766deb pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 766dec pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766ded add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766df0 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766d20u); RC_RETCHK(ebp, 0x766d20u); RC_RETCHK(esi, 0x766d20u); RC_RETCHK(edi, 0x766d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_766e00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23241);
  /* 766e00 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766e03 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766e06 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766e0c mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 766e0f mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 766e12 fdiv dword ptr [esp] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp));
  /* 766e15 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766e18 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 766e1c mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 766e20 movzx ecx, byte ptr [eax + 0x89] */ ecx = (LD8((uint32_t)(eax + 0x89u)) & 0xffffffffu);
  /* 766e27 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 766e2b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 766e2c mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 766e30 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 766e31 lea ebp, [ecx + edx] */ ebp = (uint32_t)(ecx + edx);
  /* 766e34 movzx edx, byte ptr [eax + 0x8b] */ edx = (LD8((uint32_t)(eax + 0x8bu)) & 0xffffffffu);
  /* 766e3b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766e3c lea esi, [ecx + ebx] */ esi = (uint32_t)(ecx + ebx);
  /* 766e3f movzx ecx, byte ptr [eax + 0x84] */ ecx = (LD8((uint32_t)(eax + 0x84u)) & 0xffffffffu);
  /* 766e46 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766e48 add edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 766e4a cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766e4c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 766e4d mov edi, dword ptr [eax + 0x7c] */ edi = LD32((uint32_t)(eax + 0x7cu));
  /* 766e50 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 766e54 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766e5a fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 766e5e fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 766e64 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 766e68 je 0x766edd */ if (zf) { goto L_766edd; }
  /* 766e6a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_766e70:
  /* 766e70 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 766e72 fld dword ptr [edx] */ s0 = ((rc_ff)LDF32((uint32_t)(edx)));
  /* 766e74 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 766e78 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 766e7c fcomp dword ptr [esp + 0x10] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 766e80 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 766e82 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766e85 jp 0x766e93 */ if (pf) { goto L_766e93; }
  /* 766e87 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 766e8b fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 766e8f fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 766e91 jmp 0x766ed3 */ goto L_766ed3;
L_766e93:
  /* 766e93 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 766e97 fcomp dword ptr [esp + 0x14] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 766e9b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 766e9d test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766ea0 jp 0x766ea6 */ if (pf) { goto L_766ea6; }
  /* 766ea2 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 766ea4 jmp 0x766ed3 */ goto L_766ed3;
L_766ea6:
  /* 766ea6 fld dword ptr [esp + 0x2c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 766eaa fcomp dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 766eb0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 766eb2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 766eb5 jp 0x766ecb */ if (pf) { goto L_766ecb; }
  /* 766eb7 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 766ebd fsub dword ptr [esp + 0x2c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 766ec1 fmul st(1) */ s1 = s1 * s0;
  /* 766ec3 fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 766ec7 fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 766ec9 jmp 0x766ed1 */ goto L_766ed1;
L_766ecb:
  /* 766ecb mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_766ed1:
  /* 766ed1 fstp st(0) */ s0 = s0; ;
L_766ed3:
  /* 766ed3 add esi, edi */ { uint32_t a = esi, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 766ed5 add ecx, edi */ { uint32_t a = ecx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766ed7 add edx, edi */ { uint32_t a = edx, b = edi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 766ed9 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766edb jne 0x766e70 */ if (!zf) { BARRIER; goto L_766e70; }
L_766edd:
  /* 766edd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 766ede pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766edf pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 766ee0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 766ee1 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 766ee4 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766e00u); RC_RETCHK(ebp, 0x766e00u); RC_RETCHK(esi, 0x766e00u); RC_RETCHK(edi, 0x766e00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_766ef0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23242);
  /* 766ef0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 766ef4 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 766ef8 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766efb fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 766efe movzx ecx, byte ptr [eax + 0x81] */ ecx = (LD8((uint32_t)(eax + 0x81u)) & 0xffffffffu);
  /* 766f05 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 766f08 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 766f0c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766f0d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 766f11 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 766f15 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766f17 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766f19 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766f1b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766f1c je 0x766f2e */ if (zf) { goto L_766f2e; }
  /* 766f1e mov edi, edi */ edi = edi;
L_766f20:
  /* 766f20 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 766f24 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 766f26 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 766f28 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766f2a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766f2c jne 0x766f20 */ if (!zf) { BARRIER; goto L_766f20; }
L_766f2e:
  /* 766f2e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766ef0u); RC_RETCHK(ebp, 0x766ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_766f40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23243);
  /* 766f40 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766f43 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 766f46 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 766f4a fldln2  */ s1 = (rc_fconst(6));
  /* 766f4c movzx ecx, byte ptr [eax + 0x81] */ ecx = (LD8((uint32_t)(eax + 0x81u)) & 0xffffffffu);
  /* 766f53 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 766f55 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 766f58 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 766f5c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766f5d mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 766f61 fyl2x  */ { f80 r = rc_fyl2x(s0, s1); ; s0 = r; }
  /* 766f63 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766f65 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766f67 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766f69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766f6a fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 766f6e fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 766f74 fmul st(1) */ s1 = s1 * s0;
  /* 766f76 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 766f7c fmul st(1) */ s1 = s1 * s0;
  /* 766f7e fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 766f84 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 766f88 fstp st(0) */ s0 = s0; ;
  /* 766f8a je 0x766f9e */ if (zf) { goto L_766f9e; }
  /* 766f8c lea esp, [esp] */ esp = (uint32_t)(esp);
L_766f90:
  /* 766f90 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 766f94 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 766f96 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 766f98 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766f9a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766f9c jne 0x766f90 */ if (!zf) { BARRIER; goto L_766f90; }
L_766f9e:
  /* 766f9e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766f40u); RC_RETCHK(ebp, 0x766f40u); RC_RETCHK(edi, 0x766f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_766fb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23244);
  /* 766fb0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 766fb4 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 766fb8 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 766fbb fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 766fbe movzx ecx, byte ptr [eax + 0x82] */ ecx = (LD8((uint32_t)(eax + 0x82u)) & 0xffffffffu);
  /* 766fc5 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 766fc8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 766fcc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 766fcd fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 766fd1 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 766fd5 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766fd7 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 766fd9 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766fdb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 766fdc je 0x766fee */ if (zf) { goto L_766fee; }
  /* 766fde mov edi, edi */ edi = edi;
L_766fe0:
  /* 766fe0 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 766fe4 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 766fe6 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 766fe8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 766fea cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 766fec jne 0x766fe0 */ if (!zf) { BARRIER; goto L_766fe0; }
L_766fee:
  /* 766fee ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x766fb0u); RC_RETCHK(ebp, 0x766fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_767000(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23245);
  /* 767000 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 767003 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 767006 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 76700a fldln2  */ s1 = (rc_fconst(6));
  /* 76700c movzx ecx, byte ptr [eax + 0x82] */ ecx = (LD8((uint32_t)(eax + 0x82u)) & 0xffffffffu);
  /* 767013 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 767015 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 767018 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 76701c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76701d mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 767021 fyl2x  */ { f80 r = rc_fyl2x(s0, s1); ; s0 = r; }
  /* 767023 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 767025 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 767027 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767029 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76702a fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 76702e fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 767034 fmul st(1) */ s1 = s1 * s0;
  /* 767036 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 76703c fmul st(1) */ s1 = s1 * s0;
  /* 76703e fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767044 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 767048 fstp st(0) */ s0 = s0; ;
  /* 76704a je 0x76705e */ if (zf) { goto L_76705e; }
  /* 76704c lea esp, [esp] */ esp = (uint32_t)(esp);
L_767050:
  /* 767050 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767054 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 767056 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 767058 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76705a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76705c jne 0x767050 */ if (!zf) { BARRIER; goto L_767050; }
L_76705e:
  /* 76705e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x767000u); RC_RETCHK(ebp, 0x767000u); RC_RETCHK(edi, 0x767000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_767070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23246);
  /* 767070 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 767074 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 767078 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 76707b fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 76707e movzx ecx, byte ptr [eax + 0x87] */ ecx = (LD8((uint32_t)(eax + 0x87u)) & 0xffffffffu);
  /* 767085 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 767088 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 76708c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76708d fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 767091 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 767095 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 767097 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 767099 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76709b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76709c je 0x7670ae */ if (zf) { goto L_7670ae; }
  /* 76709e mov edi, edi */ edi = edi;
L_7670a0:
  /* 7670a0 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 7670a4 fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 7670a6 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 7670a8 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7670aa cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7670ac jne 0x7670a0 */ if (!zf) { BARRIER; goto L_7670a0; }
L_7670ae:
  /* 7670ae ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x767070u); RC_RETCHK(ebp, 0x767070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_7670c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23247);
  /* 7670c0 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 7670c3 fld dword ptr [ecx + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x8u)));
  /* 7670c6 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 7670ca fldln2  */ s1 = (rc_fconst(6));
  /* 7670cc movzx ecx, byte ptr [eax + 0x87] */ ecx = (LD8((uint32_t)(eax + 0x87u)) & 0xffffffffu);
  /* 7670d3 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 7670d5 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 7670d8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7670dc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7670dd mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 7670e1 fyl2x  */ { f80 r = rc_fyl2x(s0, s1); ; s0 = r; }
  /* 7670e3 add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7670e5 add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7670e7 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7670e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7670ea fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 7670ee fld dword ptr [0x870d44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x870d44u)));
  /* 7670f4 fmul st(1) */ s1 = s1 * s0;
  /* 7670f6 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 7670fc fmul st(1) */ s1 = s1 * s0;
  /* 7670fe fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767104 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 767108 fstp st(0) */ s0 = s0; ;
  /* 76710a je 0x76711e */ if (zf) { goto L_76711e; }
  /* 76710c lea esp, [esp] */ esp = (uint32_t)(esp);
L_767110:
  /* 767110 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767114 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 767116 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 767118 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76711a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76711c jne 0x767110 */ if (!zf) { BARRIER; goto L_767110; }
L_76711e:
  /* 76711e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7670c0u); RC_RETCHK(ebp, 0x7670c0u); RC_RETCHK(edi, 0x7670c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_767130(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23248);
  /* 767130 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767133 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 767136 fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 767139 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 76713d fld dword ptr [eax + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0xcu)));
  /* 767140 movzx ecx, byte ptr [edx + 0x8c] */ ecx = (LD8((uint32_t)(edx + 0x8cu)) & 0xffffffffu);
  /* 767147 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 76714a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 76714e fmul dword ptr [esp + 0x1c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 767152 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767153 mov esi, dword ptr [edx + 0x7c] */ esi = LD32((uint32_t)(edx + 0x7cu));
  /* 767156 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 76715a fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s2); ;
  /* 76715e add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 767160 add ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 767162 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767164 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 767168 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 76716c fmul dword ptr [esp + 0x20] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 767170 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 767174 je 0x767198 */ if (zf) { goto L_767198; }
L_767176:
  /* 767176 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 76717a fadd dword ptr [eax] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax));
  /* 76717c fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 76717e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 767182 fadd dword ptr [eax + 4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 767185 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 767188 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 76718c fadd dword ptr [eax + 8] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 76718f fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 767192 add eax, esi */ { uint32_t a = eax, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 767194 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767196 jne 0x767176 */ if (!zf) { BARRIER; goto L_767176; }
L_767198:
  /* 767198 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 76719c call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x7671a1u); fi_74aad0(c); RC_CHECKRET(0x7671a1u, 0x74aad0u, 0x7671a1u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76719cu); }
  /* 7671a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7671a2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7671a5 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x767130u); RC_RETCHK(ebp, 0x767130u); RC_RETCHK(esi, 0x767130u); RC_RETCHK(edi, 0x767130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7671b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23249);
  /* 7671b0 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7671b3 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7671b6 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 7671b9 mov dword ptr [esp], edx */ ST32((uint32_t)(esp), edx);
  /* 7671bc mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 7671bf mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 7671c3 mov edx, dword ptr [eax + 0x10] */ edx = LD32((uint32_t)(eax + 0x10u));
  /* 7671c6 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 7671ca mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 7671cd mov eax, dword ptr [eax + 0x18] */ eax = LD32((uint32_t)(eax + 0x18u));
  /* 7671d0 mov dword ptr [esp + 4], eax */ ST32((uint32_t)(esp + 0x4u), eax);
  /* 7671d4 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7671d7 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 7671da mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 7671de fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 7671e2 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 7671e6 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7671e7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7671e8 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 7671ec mov ebp, dword ptr [esp + 0x2c] */ ebp = LD32((uint32_t)(esp + 0x2cu));
  /* 7671f0 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 7671f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7671f4 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 7671f8 mov esi, dword ptr [esp + 0x38] */ esi = LD32((uint32_t)(esp + 0x38u));
  /* 7671fc mov ebx, dword ptr [esi + 0x7c] */ ebx = LD32((uint32_t)(esi + 0x7cu));
  /* 7671ff push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 767200 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 767204 fld dword ptr [eax + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x24u)));
  /* 767207 movzx eax, byte ptr [esi + 0x89] */ eax = (LD8((uint32_t)(esi + 0x89u)) & 0xffffffffu);
  /* 76720e fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 767212 lea edi, [eax + ecx] */ edi = (uint32_t)(eax + ecx);
  /* 767215 movzx ecx, byte ptr [esi + 0x83] */ ecx = (LD8((uint32_t)(esi + 0x83u)) & 0xffffffffu);
  /* 76721c fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 767220 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 767224 lea edx, [eax + ebp] */ edx = (uint32_t)(eax + ebp);
  /* 767227 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 76722b add ecx, ebp */ { uint32_t a = ecx, b = ebp, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 76722d cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76722f fdivr dword ptr [0x86f840] */ s0 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s0;
  /* 767235 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s0); ;
  /* 767239 je 0x76732c */ if (zf) { goto L_76732c; }
  /* 76723f nop  */ 
L_767240:
  /* 767240 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 767242 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 767246 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 76724a fcomp dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u))); ;
  /* 76724e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 767250 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 767253 jne 0x767320 */ if (!zf) { goto L_767320; }
  /* 767259 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 76725d fcomp dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u))); ;
  /* 767261 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 767263 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 767266 jp 0x767320 */ if (pf) { goto L_767320; }
  /* 76726c fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 767270 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 767274 fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 767278 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 76727c fmul st(1) */ s1 = s1 * s0;
  /* 76727e fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 767282 fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 767288 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 76728a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76728d jp 0x767299 */ if (pf) { goto L_767299; }
  /* 76728f fstp st(0) */ s1 = s1; ;
  /* 767291 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 767297 jmp 0x7672ae */ goto L_7672ae;
L_767299:
  /* 767299 fcom dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 76729f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 7672a1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7672a4 jne 0x7672ae */ if (!zf) { goto L_7672ae; }
  /* 7672a6 fstp st(0) */ s1 = s1; ;
  /* 7672a8 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7672ae:
  /* 7672ae fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s1); ;
  /* 7672b0 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 7672b4 fmul st(1) */ s1 = s1 * s0;
  /* 7672b6 fadd dword ptr [esp + 0x1c] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 7672ba fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7672c0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 7672c2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7672c5 jp 0x7672d1 */ if (pf) { goto L_7672d1; }
  /* 7672c7 fstp st(0) */ s1 = s1; ;
  /* 7672c9 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7672cf jmp 0x7672e6 */ goto L_7672e6;
L_7672d1:
  /* 7672d1 fcom dword ptr [0x86f840] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 7672d7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 7672d9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7672dc jne 0x7672e6 */ if (!zf) { goto L_7672e6; }
  /* 7672de fstp st(0) */ s1 = s1; ;
  /* 7672e0 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_7672e6:
  /* 7672e6 fstp dword ptr [ecx + 4] */ STF32((uint32_t)(ecx + 0x4u), s1); ;
  /* 7672e9 fmul dword ptr [esp + 0x2c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 7672ed fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 7672f1 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 7672f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7672f9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7672fc jp 0x767308 */ if (pf) { goto L_767308; }
  /* 7672fe fstp st(0) */ s0 = s0; ;
  /* 767300 fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 767306 jmp 0x76731d */ goto L_76731d;
L_767308:
  /* 767308 fcom dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 76730e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 767310 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 767313 jne 0x76731d */ if (!zf) { goto L_76731d; }
  /* 767315 fstp st(0) */ s0 = s0; ;
  /* 767317 fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
L_76731d:
  /* 76731d fstp dword ptr [ecx + 8] */ STF32((uint32_t)(ecx + 0x8u), s0); ;
L_767320:
  /* 767320 add edx, ebx */ { uint32_t a = edx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 767322 add ecx, ebx */ { uint32_t a = ecx, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 767324 cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767326 jne 0x767240 */ if (!zf) { BARRIER; goto L_767240; }
L_76732c:
  /* 76732c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 76732d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76732e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 76732f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 767330 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767333 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7671b0u); RC_RETCHK(ebp, 0x7671b0u); RC_RETCHK(esi, 0x7671b0u); RC_RETCHK(edi, 0x7671b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767340(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23250);
  /* 767340 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 767343 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 767347 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 76734a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 76734e movzx ecx, byte ptr [eax + 0x8c] */ ecx = (LD8((uint32_t)(eax + 0x8cu)) & 0xffffffffu);
  /* 767355 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 767358 fchs  */ s0 = -s0;
  /* 76735a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 76735e fld dword ptr [0x87efd0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x87efd0u)));
  /* 767364 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767365 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 767369 fmul st(1) */ s1 = s1 * s0;
  /* 76736b add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76736d add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 76736f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767371 fadd dword ptr [0x870d44] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 767377 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767378 fmul st(1) */ s1 = s1 * s0;
  /* 76737a fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767380 fmul st(1) */ s1 = s1 * s0;
  /* 767382 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767388 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 76738c fstp st(0) */ s0 = s0; ;
  /* 76738e je 0x7673b2 */ if (zf) { goto L_7673b2; }
L_767390:
  /* 767390 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767394 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 767396 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 767398 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 76739c fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 76739f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 7673a2 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 7673a6 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 7673a9 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 7673ac add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7673ae cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7673b0 jne 0x767390 */ if (!zf) { BARRIER; goto L_767390; }
L_7673b2:
  /* 7673b2 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x767340u); RC_RETCHK(ebp, 0x767340u); RC_RETCHK(edi, 0x767340u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7673c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23251);
  /* 7673c0 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 7673c3 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 7673c7 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 7673ca mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 7673ce movzx ecx, byte ptr [eax + 0x8d] */ ecx = (LD8((uint32_t)(eax + 0x8du)) & 0xffffffffu);
  /* 7673d5 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 7673d8 fchs  */ s0 = -s0;
  /* 7673da mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 7673de fld dword ptr [0x87efd0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x87efd0u)));
  /* 7673e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7673e5 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 7673e9 fmul st(1) */ s1 = s1 * s0;
  /* 7673eb add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 7673ed add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7673ef cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7673f1 fadd dword ptr [0x870d44] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 7673f7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7673f8 fmul st(1) */ s1 = s1 * s0;
  /* 7673fa fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767400 fmul st(1) */ s1 = s1 * s0;
  /* 767402 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767408 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 76740c fstp st(0) */ s0 = s0; ;
  /* 76740e je 0x76741e */ if (zf) { goto L_76741e; }
L_767410:
  /* 767410 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767414 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 767416 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 767418 add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76741a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76741c jne 0x767410 */ if (!zf) { BARRIER; goto L_767410; }
L_76741e:
  /* 76741e ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7673c0u); RC_RETCHK(ebp, 0x7673c0u); RC_RETCHK(edi, 0x7673c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_767430(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23252);
  /* 767430 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 767433 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 767437 fmul dword ptr [ecx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 76743a mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 76743e movzx ecx, byte ptr [eax + 0x8e] */ ecx = (LD8((uint32_t)(eax + 0x8eu)) & 0xffffffffu);
  /* 767445 mov edx, dword ptr [eax + 0x7c] */ edx = LD32((uint32_t)(eax + 0x7cu));
  /* 767448 fchs  */ s0 = -s0;
  /* 76744a mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 76744e fld dword ptr [0x87efd0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x87efd0u)));
  /* 767454 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767455 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 767459 fmul st(1) */ s1 = s1 * s0;
  /* 76745b add eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76745d add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 76745f cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767461 fadd dword ptr [0x870d44] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 767467 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767468 fmul st(1) */ s1 = s1 * s0;
  /* 76746a fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767470 fmul st(1) */ s1 = s1 * s0;
  /* 767472 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767478 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 76747c fstp st(0) */ s0 = s0; ;
  /* 76747e je 0x7674a2 */ if (zf) { goto L_7674a2; }
L_767480:
  /* 767480 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767484 fmul dword ptr [eax] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax));
  /* 767486 fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 767488 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 76748c fmul dword ptr [eax + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 76748f fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 767492 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 767496 fmul dword ptr [eax + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 767499 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 76749c add eax, edx */ { uint32_t a = eax, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 76749e cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7674a0 jne 0x767480 */ if (!zf) { BARRIER; goto L_767480; }
L_7674a2:
  /* 7674a2 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x767430u); RC_RETCHK(ebp, 0x767430u); RC_RETCHK(edi, 0x767430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_7674b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23253);
  /* 7674b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7674b2 push 0x846eaf */ { uint32_t v = 0x846eafu; esp -= 4; ST32(esp, v); }
  /* 7674b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7674bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7674be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7674c5 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7674c8 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7674cb fld dword ptr [eax + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x10u)));
  /* 7674ce mov edx, dword ptr [esp + 0x40] */ edx = LD32((uint32_t)(esp + 0x40u));
  /* 7674d2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 7674d3 mov ebx, dword ptr [edx + 0x7c] */ ebx = LD32((uint32_t)(edx + 0x7cu));
  /* 7674d6 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 7674d7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7674d8 mov esi, dword ptr [eax + 0xc] */ esi = LD32((uint32_t)(eax + 0xcu));
  /* 7674db mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7674de fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 7674e2 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7674e6 mov eax, esi */ eax = esi;
  /* 7674e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 7674e9 mov dword ptr [esp + 0x50], esi */ ST32((uint32_t)(esp + 0x50u), esi);
  /* 7674ed mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 7674f1 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7674f5 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 7674f9 mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 767501 fld dword ptr [esp + 0x50] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 767505 fmul dword ptr [esp + 0x50] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 767509 faddp st(1) */ s1 = s1 + s2; ;
  /* 76750b fld st(1) */ s2 = (s0);
  /* 76750d fmul st(2) */ s2 = s2 * s0;
  /* 76750f faddp st(1) */ s1 = s1 + s2; ;
  /* 767511 fcom dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 767517 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 767519 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76751c jne 0x767542 */ if (!zf) { goto L_767542; }
  /* 76751e fsqrt  */ s1 = rc_fsqrt(s1);
  /* 767520 fdivr dword ptr [0x86f840] */ s1 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s1;
  /* 767526 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 76752a fmul st(1) */ s2 = s2 * s1;
  /* 76752c fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 767530 fld dword ptr [esp + 0x50] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 767534 fmul st(1) */ s2 = s2 * s1;
  /* 767536 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 76753a fmul st(1) */ s1 = s1 * s0;
  /* 76753c fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 767540 jmp 0x767544 */ goto L_767544;
L_767542:
  /* 767542 fstp st(0) */ s1 = s1; ;
L_767544:
  /* 767544 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 767547 fstp st(0) */ s0 = s0; ;
  /* 767549 fld dword ptr [eax + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x1cu)));
  /* 76754c fld dword ptr [eax + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x18u)));
  /* 76754f mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 767552 fst dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1);
  /* 767556 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 76755a fld st(1) */ s2 = (s0);
  /* 76755c fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 767560 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 767564 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 767567 mov eax, dword ptr [ecx + 0x20] */ eax = LD32((uint32_t)(ecx + 0x20u));
  /* 76756a fmul st(1) */ s2 = s2 * s1;
  /* 76756c fld dword ptr [esp + 0x20] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 767570 mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 767574 fmul dword ptr [esp + 0x14] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 767578 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 76757c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 767580 movzx eax, byte ptr [edx + 0x8c] */ eax = (LD8((uint32_t)(edx + 0x8cu)) & 0xffffffffu);
  /* 767587 faddp st(1) */ s2 = s2 + s3; ;
  /* 767589 lea ebp, [eax + edi] */ ebp = (uint32_t)(eax + edi);
  /* 76758c fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 767590 movzx edi, byte ptr [edx + 0x80] */ edi = (LD8((uint32_t)(edx + 0x80u)) & 0xffffffffu);
  /* 767597 fmul st(3) */ s3 = s3 * s0;
  /* 767599 lea esi, [eax + ecx] */ esi = (uint32_t)(eax + ecx);
  /* 76759c faddp st(1) */ s2 = s2 + s3; ;
  /* 76759e add edi, ecx */ { uint32_t a = edi, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 7675a0 cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7675a2 mov byte ptr [esp + 0x40], 1 */ ST8((uint32_t)(esp + 0x40u), 0x1u);
  /* 7675a7 fchs  */ s2 = -s2;
  /* 7675a9 fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s2); ;
  /* 7675ad fstp st(0) */ s1 = s1; ;
  /* 7675af fstp st(0) */ s0 = s0; ;
  /* 7675b1 je 0x767663 */ if (zf) { goto L_767663; }
  /* 7675b7 jmp 0x7675c0 */ goto L_7675c0;
L_7675c0:
  /* 7675c0 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7675c4 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 7675c7 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7675cb fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 7675ce faddp st(1) */ s0 = s0 + s1; ;
  /* 7675d0 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7675d4 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 7675d6 faddp st(1) */ s0 = s0 + s1; ;
  /* 7675d8 fadd dword ptr [esp + 0x50] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 7675dc fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 7675e2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 7675e4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7675e7 jp 0x767657 */ if (pf) { goto L_767657; }
  /* 7675e9 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7675ed fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 7675f0 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7675f4 fmul dword ptr [esi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi));
  /* 7675f6 faddp st(1) */ s0 = s0 + s1; ;
  /* 7675f8 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 7675fc fmul dword ptr [esi + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 7675ff faddp st(1) */ s0 = s0 + s1; ;
  /* 767601 fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 767607 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 767609 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 76760c jp 0x767655 */ if (pf) { goto L_767655; }
  /* 76760e fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 767612 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767613 fadd dword ptr [0x86f840] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 767619 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 76761d lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 767621 fmul st(1) */ s1 = s1 * s0;
  /* 767623 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 767626 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767627 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 767628 fstp st(0) */ s0 = s0; ;
  /* 76762a call 0x5021d0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7005)) { c->esp -= 4; ST32(c->esp, 0x76762fu); f_5021d0(c); RC_CHECKRET(0x76762fu, 0x5021d0u, 0x76762fu); } else rc_native(c, 0x5021d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x76762au); }
  /* 76762f fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 767631 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767634 fsub dword ptr [eax] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax));
  /* 767636 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 76763a fstp dword ptr [esi] */ STF32((uint32_t)(esi), s0); ;
  /* 76763c fld dword ptr [esi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x4u)));
  /* 76763f fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 767642 fstp dword ptr [esi + 4] */ STF32((uint32_t)(esi + 0x4u), s0); ;
  /* 767645 fld dword ptr [esi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x8u)));
  /* 767648 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 76764b fstp dword ptr [esi + 8] */ STF32((uint32_t)(esi + 0x8u), s0); ;
  /* 76764e call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x767653u); fi_74aad0(c); RC_CHECKRET(0x767653u, 0x74aad0u, 0x767653u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76764eu); }
  /* 767653 jmp 0x767657 */ goto L_767657;
L_767655:
  /* 767655 fstp st(0) */ s0 = s0; ;
L_767657:
  /* 767657 add esi, ebx */ { uint32_t a = esi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 767659 add edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 76765b cmp esi, ebp */ { uint32_t a = esi, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 76765d jne 0x7675c0 */ if (!zf) { BARRIER; goto L_7675c0; }
L_767663:
  /* 767663 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 767667 mov byte ptr [esp + 0x40], 0 */ ST8((uint32_t)(esp + 0x40u), 0x0u);
  /* 76766c call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x767671u); fi_74aad0(c); RC_CHECKRET(0x767671u, 0x74aad0u, 0x767671u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76766cu); }
  /* 767671 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 767675 mov dword ptr [esp + 0x40], 0xffffffff */ ST32((uint32_t)(esp + 0x40u), 0xffffffffu);
  /* 76767d call 0x74aad0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(22451)) { c->esp -= 4; ST32(c->esp, 0x767682u); fi_74aad0(c); RC_CHECKRET(0x767682u, 0x74aad0u, 0x767682u); } else rc_native(c, 0x74aad0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x76767du); }
  /* 767682 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 767686 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 767687 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767688 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 767689 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 76768a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767691 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767694 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7674b0u); RC_RETCHK(ebp, 0x7674b0u); RC_RETCHK(esi, 0x7674b0u); RC_RETCHK(edi, 0x7674b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7676a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23254);
  /* 7676a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7676a1 mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7676a4 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7676a8 fmul dword ptr [eax + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(eax + 0x10u));
  /* 7676ab mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 7676af mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 7676b2 mov ecx, dword ptr [ecx + 0xc] */ ecx = LD32((uint32_t)(ecx + 0xcu));
  /* 7676b5 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 7676b9 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 7676bc mov eax, dword ptr [ecx + 0xc] */ eax = LD32((uint32_t)(ecx + 0xcu));
  /* 7676bf mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7676c3 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 7676c7 movzx eax, byte ptr [edx + 0x88] */ eax = (LD8((uint32_t)(edx + 0x88u)) & 0xffffffffu);
  /* 7676ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7676cf mov esi, dword ptr [edx + 0x7c] */ esi = LD32((uint32_t)(edx + 0x7cu));
  /* 7676d2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 7676d6 add ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 7676d8 add edx, eax */ { uint32_t a = edx, b = eax, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 7676da cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 7676dc je 0x767714 */ if (zf) { goto L_767714; }
  /* 7676de mov edi, edi */ edi = edi;
L_7676e0:
  /* 7676e0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 7676e4 fadd dword ptr [ecx] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx));
  /* 7676e6 fcom dword ptr [esp + 0x18] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 7676ea fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7676ec test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 7676ef jne 0x7676f9 */ if (!zf) { goto L_7676f9; }
  /* 7676f1 fsub dword ptr [esp + 0x18] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 7676f5 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
L_7676f9:
  /* 7676f9 fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 7676fd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 7676ff test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 767702 jp 0x76770c */ if (pf) { goto L_76770c; }
  /* 767704 fsubr dword ptr [esp + 0x14] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x14u)) - s0;
  /* 767708 fsubr dword ptr [esp + 0x18] */ s0 = (rc_ff)LDF32((uint32_t)(esp + 0x18u)) - s0;
L_76770c:
  /* 76770c fstp dword ptr [ecx] */ STF32((uint32_t)(ecx), s0); ;
  /* 76770e add ecx, esi */ { uint32_t a = ecx, b = esi, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 767710 cmp ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 767712 jne 0x7676e0 */ if (!zf) { BARRIER; goto L_7676e0; }
L_767714:
  /* 767714 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767715 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 767716 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x7676a0u); RC_RETCHK(ebp, 0x7676a0u); RC_RETCHK(esi, 0x7676a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_767720(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23255);
  /* 767720 mov dword ptr [ecx], 0x8b3404 */ ST32((uint32_t)(ecx), 0x8b3404u);
  /* 767726 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767730(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23256);
  /* 767730 mov dword ptr [ecx], 0x8b3438 */ ST32((uint32_t)(ecx), 0x8b3438u);
  /* 767736 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767740(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23257);
  /* 767740 mov dword ptr [ecx], 0x8b3468 */ ST32((uint32_t)(ecx), 0x8b3468u);
  /* 767746 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767750(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23258);
  /* 767750 mov dword ptr [ecx], 0x8b3498 */ ST32((uint32_t)(ecx), 0x8b3498u);
  /* 767756 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23259);
  /* 767760 mov dword ptr [ecx], 0x8b34c8 */ ST32((uint32_t)(ecx), 0x8b34c8u);
  /* 767766 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767770(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23260);
  /* 767770 mov dword ptr [ecx], 0x8b34f8 */ ST32((uint32_t)(ecx), 0x8b34f8u);
  /* 767776 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23261);
  /* 767780 mov dword ptr [ecx], 0x8b3528 */ ST32((uint32_t)(ecx), 0x8b3528u);
  /* 767786 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23262);
  /* 767790 mov dword ptr [ecx], 0x8b3558 */ ST32((uint32_t)(ecx), 0x8b3558u);
  /* 767796 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23263);
  /* 7677a0 mov dword ptr [ecx], 0x8b3588 */ ST32((uint32_t)(ecx), 0x8b3588u);
  /* 7677a6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23264);
  /* 7677b0 mov dword ptr [ecx], 0x8b35b8 */ ST32((uint32_t)(ecx), 0x8b35b8u);
  /* 7677b6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23265);
  /* 7677c0 mov dword ptr [ecx], 0x8b35e8 */ ST32((uint32_t)(ecx), 0x8b35e8u);
  /* 7677c6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23266);
  /* 7677d0 mov dword ptr [ecx], 0x8b3618 */ ST32((uint32_t)(ecx), 0x8b3618u);
  /* 7677d6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23267);
  /* 7677e0 mov dword ptr [ecx], 0x8b3648 */ ST32((uint32_t)(ecx), 0x8b3648u);
  /* 7677e6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7677f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23268);
  /* 7677f0 mov dword ptr [ecx], 0x8b3678 */ ST32((uint32_t)(ecx), 0x8b3678u);
  /* 7677f6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23269);
  /* 767800 mov dword ptr [ecx], 0x8b36a8 */ ST32((uint32_t)(ecx), 0x8b36a8u);
  /* 767806 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23270);
  /* 767810 mov dword ptr [ecx], 0x8b36d8 */ ST32((uint32_t)(ecx), 0x8b36d8u);
  /* 767816 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23271);
  /* 767820 mov dword ptr [ecx], 0x8b3708 */ ST32((uint32_t)(ecx), 0x8b3708u);
  /* 767826 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23272);
  /* 767830 mov dword ptr [ecx], 0x8b3738 */ ST32((uint32_t)(ecx), 0x8b3738u);
  /* 767836 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23273);
  /* 767840 mov dword ptr [ecx], 0x8b3768 */ ST32((uint32_t)(ecx), 0x8b3768u);
  /* 767846 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23274);
  /* 767850 mov dword ptr [ecx], 0x8b3798 */ ST32((uint32_t)(ecx), 0x8b3798u);
  /* 767856 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23275);
  /* 767860 mov dword ptr [ecx], 0x8b37c8 */ ST32((uint32_t)(ecx), 0x8b37c8u);
  /* 767866 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23276);
  /* 767870 mov dword ptr [ecx], 0x8b37f8 */ ST32((uint32_t)(ecx), 0x8b37f8u);
  /* 767876 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23277);
  /* 767880 mov dword ptr [ecx], 0x8b3828 */ ST32((uint32_t)(ecx), 0x8b3828u);
  /* 767886 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_767890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23278);
  /* 767890 mov dword ptr [ecx], 0x8b3858 */ ST32((uint32_t)(ecx), 0x8b3858u);
  /* 767896 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7678a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23279);
  /* 7678a0 mov dword ptr [ecx], 0x8b3888 */ ST32((uint32_t)(ecx), 0x8b3888u);
  /* 7678a6 jmp 0x7691b0 */ SYNC_OUT; rc_tail(c, 0x7691b0u); return;
}

void f_7678b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23280);
  /* 7678b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7678b2 push 0x846ec1 */ { uint32_t v = 0x846ec1u; esp -= 4; ST32(esp, v); }
  /* 7678b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7678bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7678be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7678c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7678c6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7678c7 mov esi, ecx */ esi = ecx;
  /* 7678c9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7678cd call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7678d2u); f_7690c0(c); RC_CHECKRET(0x7678d2u, 0x7690c0u, 0x7678d2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7678d2 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 7678d4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7678d7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7678df mov dword ptr [esi], 0x8b3404 */ ST32((uint32_t)(esi), 0x8b3404u);
  /* 7678e5 mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 7678ec call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7678f1u); f_765370(c); RC_CHECKRET(0x7678f1u, 0x765370u, 0x7678f1u); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7678f1 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 7678f3 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7678f6 call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7678fbu); f_7653c0(c); RC_CHECKRET(0x7678fbu, 0x7653c0u, 0x7678fbu); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7678fb push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767900 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767902 mov ecx, esi */ ecx = esi;
  /* 767904 mov dword ptr [esi + 0x28], 0 */ ST32((uint32_t)(esi + 0x28u), 0x0u);
  /* 76790b mov dword ptr [esi + 0x2c], 0x200 */ ST32((uint32_t)(esi + 0x2cu), 0x200u);
  /* 767912 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767917u); fi_768fd0(c); RC_CHECKRET(0x767917u, 0x768fd0u, 0x767917u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767917 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 76791c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 76791e mov ecx, esi */ ecx = esi;
  /* 767920 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767925u); fi_768fd0(c); RC_CHECKRET(0x767925u, 0x768fd0u, 0x767925u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767925 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767929 mov eax, esi */ eax = esi;
  /* 76792b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 76792c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767933 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767936 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7678b0u); RC_RETCHK(edi, 0x7678b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23281);
  /* 767940 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767942 push 0x846ed3 */ { uint32_t v = 0x846ed3u; esp -= 4; ST32(esp, v); }
  /* 767947 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76794d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76794e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767955 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767956 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76795a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76795b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76795c mov esi, ecx */ esi = ecx;
  /* 76795e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767963u); f_769130(c); RC_CHECKRET(0x767963u, 0x769130u, 0x767963u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767963 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767967 mov dword ptr [esi], 0x8b3404 */ ST32((uint32_t)(esi), 0x8b3404u);
  /* 76796d mov dword ptr [esi + 0x30], 0 */ ST32((uint32_t)(esi + 0x30u), 0x0u);
  /* 767974 mov eax, esi */ eax = esi;
  /* 767976 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767977 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76797e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767981 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767940u); RC_RETCHK(esi, 0x767940u); RC_RETCHK(edi, 0x767940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23282);
  /* 767990 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767992 push 0x846ee5 */ { uint32_t v = 0x846ee5u; esp -= 4; ST32(esp, v); }
  /* 767997 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76799d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76799e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7679a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7679a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7679a7 mov esi, ecx */ esi = ecx;
  /* 7679a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7679ad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7679b2u); f_7690c0(c); RC_CHECKRET(0x7679b2u, 0x7690c0u, 0x7679b2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7679b2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 7679b4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7679b7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7679bf mov dword ptr [esi], 0x8b3438 */ ST32((uint32_t)(esi), 0x8b3438u);
  /* 7679c5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7679cau); f_765370(c); RC_CHECKRET(0x7679cau, 0x765370u, 0x7679cau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7679ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7679cc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7679cf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7679d4u); f_7653c0(c); RC_CHECKRET(0x7679d4u, 0x7653c0u, 0x7679d4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7679d4 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 7679d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7679db mov ecx, esi */ ecx = esi;
  /* 7679dd mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7679e4 mov dword ptr [esi + 0x2c], 0x600 */ ST32((uint32_t)(esi + 0x2cu), 0x600u);
  /* 7679eb call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7679f0u); fi_768fd0(c); RC_CHECKRET(0x7679f0u, 0x768fd0u, 0x7679f0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7679f0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7679f5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7679f7 mov ecx, esi */ ecx = esi;
  /* 7679f9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7679feu); fi_768fd0(c); RC_CHECKRET(0x7679feu, 0x768fd0u, 0x7679feu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7679fe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767a02 mov eax, esi */ eax = esi;
  /* 767a04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767a05 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767a0c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767a0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767990u); RC_RETCHK(edi, 0x767990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23283);
  /* 767a10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767a12 push 0x846ef7 */ { uint32_t v = 0x846ef7u; esp -= 4; ST32(esp, v); }
  /* 767a17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767a1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767a1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767a25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767a26 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767a2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767a2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767a2c mov esi, ecx */ esi = ecx;
  /* 767a2e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767a33u); f_769130(c); RC_CHECKRET(0x767a33u, 0x769130u, 0x767a33u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767a33 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767a37 mov dword ptr [esi], 0x8b3438 */ ST32((uint32_t)(esi), 0x8b3438u);
  /* 767a3d mov eax, esi */ eax = esi;
  /* 767a3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767a40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767a47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767a4a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767a10u); RC_RETCHK(esi, 0x767a10u); RC_RETCHK(edi, 0x767a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23284);
  /* 767a50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767a52 push 0x846f09 */ { uint32_t v = 0x846f09u; esp -= 4; ST32(esp, v); }
  /* 767a57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767a5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767a5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767a65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767a66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767a67 mov esi, ecx */ esi = ecx;
  /* 767a69 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767a6d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767a72u); f_7690c0(c); RC_CHECKRET(0x767a72u, 0x7690c0u, 0x767a72u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767a72 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 767a74 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767a77 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767a7f mov dword ptr [esi], 0x8b3468 */ ST32((uint32_t)(esi), 0x8b3468u);
  /* 767a85 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767a8au); f_765370(c); RC_CHECKRET(0x767a8au, 0x765370u, 0x767a8au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767a8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767a8c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767a8f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767a94u); f_7653c0(c); RC_CHECKRET(0x767a94u, 0x7653c0u, 0x767a94u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767a94 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767a99 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767a9b mov ecx, esi */ ecx = esi;
  /* 767a9d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767aa4 mov dword ptr [esi + 0x2c], 0x610 */ ST32((uint32_t)(esi + 0x2cu), 0x610u);
  /* 767aab call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767ab0u); fi_768fd0(c); RC_CHECKRET(0x767ab0u, 0x768fd0u, 0x767ab0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767ab0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767ab5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767ab7 mov ecx, esi */ ecx = esi;
  /* 767ab9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767abeu); fi_768fd0(c); RC_CHECKRET(0x767abeu, 0x768fd0u, 0x767abeu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767abe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767ac2 mov eax, esi */ eax = esi;
  /* 767ac4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767ac5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767acc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767acf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767a50u); RC_RETCHK(edi, 0x767a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767ad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23285);
  /* 767ad0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767ad2 push 0x846f1b */ { uint32_t v = 0x846f1bu; esp -= 4; ST32(esp, v); }
  /* 767ad7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767add push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767ade mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767ae5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767ae6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767aea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767aeb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767aec mov esi, ecx */ esi = ecx;
  /* 767aee call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767af3u); f_769130(c); RC_CHECKRET(0x767af3u, 0x769130u, 0x767af3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767af3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767af7 mov dword ptr [esi], 0x8b3468 */ ST32((uint32_t)(esi), 0x8b3468u);
  /* 767afd mov eax, esi */ eax = esi;
  /* 767aff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767b00 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767b07 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767b0a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767ad0u); RC_RETCHK(esi, 0x767ad0u); RC_RETCHK(edi, 0x767ad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23286);
  /* 767b10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767b12 push 0x846f2d */ { uint32_t v = 0x846f2du; esp -= 4; ST32(esp, v); }
  /* 767b17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767b1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767b1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767b25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767b26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767b27 mov esi, ecx */ esi = ecx;
  /* 767b29 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767b2d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767b32u); f_7690c0(c); RC_CHECKRET(0x767b32u, 0x7690c0u, 0x767b32u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767b32 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 767b34 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767b37 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767b3f mov dword ptr [esi], 0x8b3498 */ ST32((uint32_t)(esi), 0x8b3498u);
  /* 767b45 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767b4au); f_765370(c); RC_CHECKRET(0x767b4au, 0x765370u, 0x767b4au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767b4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767b4c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767b4f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767b54u); f_7653c0(c); RC_CHECKRET(0x767b54u, 0x7653c0u, 0x767b54u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767b54 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767b59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767b5b mov ecx, esi */ ecx = esi;
  /* 767b5d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767b64 mov dword ptr [esi + 0x2c], 0x610 */ ST32((uint32_t)(esi + 0x2cu), 0x610u);
  /* 767b6b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767b70u); fi_768fd0(c); RC_CHECKRET(0x767b70u, 0x768fd0u, 0x767b70u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767b70 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767b75 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767b77 mov ecx, esi */ ecx = esi;
  /* 767b79 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767b7eu); fi_768fd0(c); RC_CHECKRET(0x767b7eu, 0x768fd0u, 0x767b7eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767b7e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767b82 mov eax, esi */ eax = esi;
  /* 767b84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767b85 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767b8c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767b8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767b10u); RC_RETCHK(edi, 0x767b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23287);
  /* 767b90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767b92 push 0x846f3f */ { uint32_t v = 0x846f3fu; esp -= 4; ST32(esp, v); }
  /* 767b97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767b9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767b9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767ba5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767ba6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767baa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767bab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767bac mov esi, ecx */ esi = ecx;
  /* 767bae call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767bb3u); f_769130(c); RC_CHECKRET(0x767bb3u, 0x769130u, 0x767bb3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767bb3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767bb7 mov dword ptr [esi], 0x8b3498 */ ST32((uint32_t)(esi), 0x8b3498u);
  /* 767bbd mov eax, esi */ eax = esi;
  /* 767bbf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767bc0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767bc7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767bca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767b90u); RC_RETCHK(esi, 0x767b90u); RC_RETCHK(edi, 0x767b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23288);
  /* 767bd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767bd2 push 0x846f51 */ { uint32_t v = 0x846f51u; esp -= 4; ST32(esp, v); }
  /* 767bd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767bdd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767bde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767be5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767be6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767be7 mov esi, ecx */ esi = ecx;
  /* 767be9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767bed call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767bf2u); f_7690c0(c); RC_CHECKRET(0x767bf2u, 0x7690c0u, 0x767bf2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767bf2 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 767bf4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767bf7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767bff mov dword ptr [esi], 0x8b34c8 */ ST32((uint32_t)(esi), 0x8b34c8u);
  /* 767c05 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767c0au); f_765370(c); RC_CHECKRET(0x767c0au, 0x765370u, 0x767c0au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767c0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767c0c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767c0f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767c14u); f_7653c0(c); RC_CHECKRET(0x767c14u, 0x7653c0u, 0x767c14u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767c14 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767c19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767c1b mov ecx, esi */ ecx = esi;
  /* 767c1d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767c24 mov dword ptr [esi + 0x2c], 0xe10 */ ST32((uint32_t)(esi + 0x2cu), 0xe10u);
  /* 767c2b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767c30u); fi_768fd0(c); RC_CHECKRET(0x767c30u, 0x768fd0u, 0x767c30u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767c30 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767c35 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767c37 mov ecx, esi */ ecx = esi;
  /* 767c39 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767c3eu); fi_768fd0(c); RC_CHECKRET(0x767c3eu, 0x768fd0u, 0x767c3eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767c3e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767c42 mov eax, esi */ eax = esi;
  /* 767c44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767c45 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767c4c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767c4f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767bd0u); RC_RETCHK(edi, 0x767bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23289);
  /* 767c50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767c52 push 0x846f63 */ { uint32_t v = 0x846f63u; esp -= 4; ST32(esp, v); }
  /* 767c57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767c5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767c5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767c65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767c66 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767c6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767c6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767c6c mov esi, ecx */ esi = ecx;
  /* 767c6e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767c73u); f_769130(c); RC_CHECKRET(0x767c73u, 0x769130u, 0x767c73u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767c73 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767c77 mov dword ptr [esi], 0x8b34c8 */ ST32((uint32_t)(esi), 0x8b34c8u);
  /* 767c7d mov eax, esi */ eax = esi;
  /* 767c7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767c80 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767c87 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767c8a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767c50u); RC_RETCHK(esi, 0x767c50u); RC_RETCHK(edi, 0x767c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23290);
  /* 767c90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767c92 push 0x846f75 */ { uint32_t v = 0x846f75u; esp -= 4; ST32(esp, v); }
  /* 767c97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767c9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767c9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767ca5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767ca6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767ca7 mov esi, ecx */ esi = ecx;
  /* 767ca9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767cad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767cb2u); f_7690c0(c); RC_CHECKRET(0x767cb2u, 0x7690c0u, 0x767cb2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767cb2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 767cb4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767cb7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767cbf mov dword ptr [esi], 0x8b34f8 */ ST32((uint32_t)(esi), 0x8b34f8u);
  /* 767cc5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767ccau); f_765370(c); RC_CHECKRET(0x767ccau, 0x765370u, 0x767ccau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767cca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767ccc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767ccf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767cd4u); f_7653c0(c); RC_CHECKRET(0x767cd4u, 0x7653c0u, 0x767cd4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767cd4 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767cd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767cdb mov ecx, esi */ ecx = esi;
  /* 767cdd mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767ce4 mov dword ptr [esi + 0x2c], 2 */ ST32((uint32_t)(esi + 0x2cu), 0x2u);
  /* 767ceb call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767cf0u); fi_768fd0(c); RC_CHECKRET(0x767cf0u, 0x768fd0u, 0x767cf0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767cf0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767cf5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767cf7 mov ecx, esi */ ecx = esi;
  /* 767cf9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767cfeu); fi_768fd0(c); RC_CHECKRET(0x767cfeu, 0x768fd0u, 0x767cfeu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767cfe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767d02 mov eax, esi */ eax = esi;
  /* 767d04 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767d05 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767d0c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767d0f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767c90u); RC_RETCHK(edi, 0x767c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23291);
  /* 767d10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767d12 push 0x846f87 */ { uint32_t v = 0x846f87u; esp -= 4; ST32(esp, v); }
  /* 767d17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767d1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767d1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767d25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767d26 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767d2a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767d2b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767d2c mov esi, ecx */ esi = ecx;
  /* 767d2e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767d33u); f_769130(c); RC_CHECKRET(0x767d33u, 0x769130u, 0x767d33u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767d33 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767d37 mov dword ptr [esi], 0x8b34f8 */ ST32((uint32_t)(esi), 0x8b34f8u);
  /* 767d3d mov eax, esi */ eax = esi;
  /* 767d3f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767d40 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767d47 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767d4a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767d10u); RC_RETCHK(esi, 0x767d10u); RC_RETCHK(edi, 0x767d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23292);
  /* 767d50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767d52 push 0x846f99 */ { uint32_t v = 0x846f99u; esp -= 4; ST32(esp, v); }
  /* 767d57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767d5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767d65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767d66 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767d67 mov esi, ecx */ esi = ecx;
  /* 767d69 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767d6d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767d72u); f_7690c0(c); RC_CHECKRET(0x767d72u, 0x7690c0u, 0x767d72u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767d72 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 767d74 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767d77 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767d7f mov dword ptr [esi], 0x8b3528 */ ST32((uint32_t)(esi), 0x8b3528u);
  /* 767d85 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767d8au); f_765370(c); RC_CHECKRET(0x767d8au, 0x765370u, 0x767d8au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767d8a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767d8c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767d8f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767d94u); f_7653c0(c); RC_CHECKRET(0x767d94u, 0x7653c0u, 0x767d94u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767d94 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767d99 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767d9b mov ecx, esi */ ecx = esi;
  /* 767d9d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767da4 mov dword ptr [esi + 0x2c], 2 */ ST32((uint32_t)(esi + 0x2cu), 0x2u);
  /* 767dab call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767db0u); fi_768fd0(c); RC_CHECKRET(0x767db0u, 0x768fd0u, 0x767db0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767db0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767db5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767db7 mov ecx, esi */ ecx = esi;
  /* 767db9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767dbeu); fi_768fd0(c); RC_CHECKRET(0x767dbeu, 0x768fd0u, 0x767dbeu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767dbe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767dc2 mov eax, esi */ eax = esi;
  /* 767dc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767dc5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767dcc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767dcf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767d50u); RC_RETCHK(edi, 0x767d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23293);
  /* 767dd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767dd2 push 0x846fab */ { uint32_t v = 0x846fabu; esp -= 4; ST32(esp, v); }
  /* 767dd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767ddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767dde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767de5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767de6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767dea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767deb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767dec mov esi, ecx */ esi = ecx;
  /* 767dee call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767df3u); f_769130(c); RC_CHECKRET(0x767df3u, 0x769130u, 0x767df3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767df3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767df7 mov dword ptr [esi], 0x8b3528 */ ST32((uint32_t)(esi), 0x8b3528u);
  /* 767dfd mov eax, esi */ eax = esi;
  /* 767dff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767e00 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767e07 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767e0a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767dd0u); RC_RETCHK(esi, 0x767dd0u); RC_RETCHK(edi, 0x767dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23294);
  /* 767e10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767e12 push 0x846fbd */ { uint32_t v = 0x846fbdu; esp -= 4; ST32(esp, v); }
  /* 767e17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767e1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767e1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767e25 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767e26 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767e27 mov esi, ecx */ esi = ecx;
  /* 767e29 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767e2d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767e32u); f_7690c0(c); RC_CHECKRET(0x767e32u, 0x7690c0u, 0x767e32u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767e32 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 767e34 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767e37 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767e3f mov dword ptr [esi], 0x8b3558 */ ST32((uint32_t)(esi), 0x8b3558u);
  /* 767e45 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767e4au); f_765370(c); RC_CHECKRET(0x767e4au, 0x765370u, 0x767e4au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767e4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767e4c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767e4f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767e54u); f_7653c0(c); RC_CHECKRET(0x767e54u, 0x7653c0u, 0x767e54u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767e54 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767e59 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767e5b mov ecx, esi */ ecx = esi;
  /* 767e5d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767e64 mov dword ptr [esi + 0x2c], 4 */ ST32((uint32_t)(esi + 0x2cu), 0x4u);
  /* 767e6b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767e70u); fi_768fd0(c); RC_CHECKRET(0x767e70u, 0x768fd0u, 0x767e70u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767e70 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767e75 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767e77 mov ecx, esi */ ecx = esi;
  /* 767e79 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767e7eu); fi_768fd0(c); RC_CHECKRET(0x767e7eu, 0x768fd0u, 0x767e7eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767e7e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767e82 mov eax, esi */ eax = esi;
  /* 767e84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767e85 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767e8c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767e8f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767e10u); RC_RETCHK(edi, 0x767e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767e90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23295);
  /* 767e90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767e92 push 0x846fcf */ { uint32_t v = 0x846fcfu; esp -= 4; ST32(esp, v); }
  /* 767e97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767e9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767e9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767ea5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767ea6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767eaa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767eab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767eac mov esi, ecx */ esi = ecx;
  /* 767eae call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767eb3u); f_769130(c); RC_CHECKRET(0x767eb3u, 0x769130u, 0x767eb3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767eb3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767eb7 mov dword ptr [esi], 0x8b3558 */ ST32((uint32_t)(esi), 0x8b3558u);
  /* 767ebd mov eax, esi */ eax = esi;
  /* 767ebf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767ec0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767ec7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767eca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767e90u); RC_RETCHK(esi, 0x767e90u); RC_RETCHK(edi, 0x767e90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23296);
  /* 767ed0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767ed2 push 0x846fe1 */ { uint32_t v = 0x846fe1u; esp -= 4; ST32(esp, v); }
  /* 767ed7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767edd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767ede mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767ee5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767ee6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767ee7 mov esi, ecx */ esi = ecx;
  /* 767ee9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767eed call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767ef2u); f_7690c0(c); RC_CHECKRET(0x767ef2u, 0x7690c0u, 0x767ef2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767ef2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 767ef4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767ef7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767eff mov dword ptr [esi], 0x8b3588 */ ST32((uint32_t)(esi), 0x8b3588u);
  /* 767f05 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767f0au); f_765370(c); RC_CHECKRET(0x767f0au, 0x765370u, 0x767f0au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767f0a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767f0c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767f0f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767f14u); f_7653c0(c); RC_CHECKRET(0x767f14u, 0x7653c0u, 0x767f14u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767f14 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767f19 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767f1b mov ecx, esi */ ecx = esi;
  /* 767f1d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767f24 mov dword ptr [esi + 0x2c], 4 */ ST32((uint32_t)(esi + 0x2cu), 0x4u);
  /* 767f2b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767f30u); fi_768fd0(c); RC_CHECKRET(0x767f30u, 0x768fd0u, 0x767f30u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767f30 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767f35 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767f37 mov ecx, esi */ ecx = esi;
  /* 767f39 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767f3eu); fi_768fd0(c); RC_CHECKRET(0x767f3eu, 0x768fd0u, 0x767f3eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767f3e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767f42 mov eax, esi */ eax = esi;
  /* 767f44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767f45 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767f4c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767f4f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767ed0u); RC_RETCHK(edi, 0x767ed0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23297);
  /* 767f50 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767f52 push 0x846ff3 */ { uint32_t v = 0x846ff3u; esp -= 4; ST32(esp, v); }
  /* 767f57 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767f5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767f5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767f65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767f66 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 767f6a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767f6b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767f6c mov esi, ecx */ esi = ecx;
  /* 767f6e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x767f73u); f_769130(c); RC_CHECKRET(0x767f73u, 0x769130u, 0x767f73u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 767f73 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 767f77 mov dword ptr [esi], 0x8b3588 */ ST32((uint32_t)(esi), 0x8b3588u);
  /* 767f7d mov eax, esi */ eax = esi;
  /* 767f7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 767f80 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 767f87 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 767f8a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x767f50u); RC_RETCHK(esi, 0x767f50u); RC_RETCHK(edi, 0x767f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_767f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23298);
  /* 767f90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 767f92 push 0x847005 */ { uint32_t v = 0x847005u; esp -= 4; ST32(esp, v); }
  /* 767f97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 767f9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 767f9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 767fa5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 767fa6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 767fa7 mov esi, ecx */ esi = ecx;
  /* 767fa9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 767fad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x767fb2u); f_7690c0(c); RC_CHECKRET(0x767fb2u, 0x7690c0u, 0x767fb2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767fb2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 767fb4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 767fb7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 767fbf mov dword ptr [esi], 0x8b35b8 */ ST32((uint32_t)(esi), 0x8b35b8u);
  /* 767fc5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x767fcau); f_765370(c); RC_CHECKRET(0x767fcau, 0x765370u, 0x767fcau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767fca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767fcc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 767fcf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x767fd4u); f_7653c0(c); RC_CHECKRET(0x767fd4u, 0x7653c0u, 0x767fd4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 767fd4 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 767fd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 767fdb mov ecx, esi */ ecx = esi;
  /* 767fdd mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 767fe4 mov dword ptr [esi + 0x2c], 0x80 */ ST32((uint32_t)(esi + 0x2cu), 0x80u);
  /* 767feb call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767ff0u); fi_768fd0(c); RC_CHECKRET(0x767ff0u, 0x768fd0u, 0x767ff0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767ff0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 767ff5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 767ff7 mov ecx, esi */ ecx = esi;
  /* 767ff9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x767ffeu); fi_768fd0(c); RC_CHECKRET(0x767ffeu, 0x768fd0u, 0x767ffeu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 767ffe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768002 mov eax, esi */ eax = esi;
  /* 768004 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768005 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76800c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76800f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x767f90u); RC_RETCHK(edi, 0x767f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23299);
  /* 768010 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768012 push 0x847017 */ { uint32_t v = 0x847017u; esp -= 4; ST32(esp, v); }
  /* 768017 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76801d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76801e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768025 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768026 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76802a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76802b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76802c mov esi, ecx */ esi = ecx;
  /* 76802e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x768033u); f_769130(c); RC_CHECKRET(0x768033u, 0x769130u, 0x768033u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 768033 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768037 mov dword ptr [esi], 0x8b35b8 */ ST32((uint32_t)(esi), 0x8b35b8u);
  /* 76803d mov eax, esi */ eax = esi;
  /* 76803f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768040 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768047 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76804a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768010u); RC_RETCHK(esi, 0x768010u); RC_RETCHK(edi, 0x768010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23300);
  /* 768050 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768052 push 0x847029 */ { uint32_t v = 0x847029u; esp -= 4; ST32(esp, v); }
  /* 768057 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76805d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76805e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768065 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768066 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768067 mov esi, ecx */ esi = ecx;
  /* 768069 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76806d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768072u); f_7690c0(c); RC_CHECKRET(0x768072u, 0x7690c0u, 0x768072u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768072 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 768074 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768077 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76807f mov dword ptr [esi], 0x8b35e8 */ ST32((uint32_t)(esi), 0x8b35e8u);
  /* 768085 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76808au); f_765370(c); RC_CHECKRET(0x76808au, 0x765370u, 0x76808au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76808a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76808c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76808f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768094u); f_7653c0(c); RC_CHECKRET(0x768094u, 0x7653c0u, 0x768094u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768094 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768099 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76809b mov ecx, esi */ ecx = esi;
  /* 76809d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7680a4 mov dword ptr [esi + 0x2c], 0x80 */ ST32((uint32_t)(esi + 0x2cu), 0x80u);
  /* 7680ab call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7680b0u); fi_768fd0(c); RC_CHECKRET(0x7680b0u, 0x768fd0u, 0x7680b0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7680b0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7680b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7680b7 mov ecx, esi */ ecx = esi;
  /* 7680b9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7680beu); fi_768fd0(c); RC_CHECKRET(0x7680beu, 0x768fd0u, 0x7680beu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7680be mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7680c2 mov eax, esi */ eax = esi;
  /* 7680c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7680c5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7680cc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7680cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768050u); RC_RETCHK(edi, 0x768050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7680d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23301);
  /* 7680d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7680d2 push 0x84703b */ { uint32_t v = 0x84703bu; esp -= 4; ST32(esp, v); }
  /* 7680d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7680dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7680de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7680e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7680e6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7680ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7680eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7680ec mov esi, ecx */ esi = ecx;
  /* 7680ee call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7680f3u); f_769130(c); RC_CHECKRET(0x7680f3u, 0x769130u, 0x7680f3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7680f3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7680f7 mov dword ptr [esi], 0x8b35e8 */ ST32((uint32_t)(esi), 0x8b35e8u);
  /* 7680fd mov eax, esi */ eax = esi;
  /* 7680ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768100 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768107 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76810a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7680d0u); RC_RETCHK(esi, 0x7680d0u); RC_RETCHK(edi, 0x7680d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23302);
  /* 768110 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768112 push 0x84704d */ { uint32_t v = 0x84704du; esp -= 4; ST32(esp, v); }
  /* 768117 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76811d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76811e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768125 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768126 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768127 mov esi, ecx */ esi = ecx;
  /* 768129 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76812d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768132u); f_7690c0(c); RC_CHECKRET(0x768132u, 0x7690c0u, 0x768132u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768132 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 768134 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768137 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76813f mov dword ptr [esi], 0x8b3618 */ ST32((uint32_t)(esi), 0x8b3618u);
  /* 768145 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76814au); f_765370(c); RC_CHECKRET(0x76814au, 0x765370u, 0x76814au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76814a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76814c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76814f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768154u); f_7653c0(c); RC_CHECKRET(0x768154u, 0x7653c0u, 0x768154u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768154 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768159 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76815b mov ecx, esi */ ecx = esi;
  /* 76815d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 768164 mov dword ptr [esi + 0x2c], 0x1001 */ ST32((uint32_t)(esi + 0x2cu), 0x1001u);
  /* 76816b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x768170u); fi_768fd0(c); RC_CHECKRET(0x768170u, 0x768fd0u, 0x768170u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768170 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 768175 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 768177 mov ecx, esi */ ecx = esi;
  /* 768179 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76817eu); fi_768fd0(c); RC_CHECKRET(0x76817eu, 0x768fd0u, 0x76817eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76817e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768182 mov eax, esi */ eax = esi;
  /* 768184 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768185 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76818c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76818f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768110u); RC_RETCHK(edi, 0x768110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23303);
  /* 768190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768192 push 0x84705f */ { uint32_t v = 0x84705fu; esp -= 4; ST32(esp, v); }
  /* 768197 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76819d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76819e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7681a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7681a6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7681aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7681ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7681ac mov esi, ecx */ esi = ecx;
  /* 7681ae call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7681b3u); f_769130(c); RC_CHECKRET(0x7681b3u, 0x769130u, 0x7681b3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7681b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7681b7 mov dword ptr [esi], 0x8b3618 */ ST32((uint32_t)(esi), 0x8b3618u);
  /* 7681bd mov eax, esi */ eax = esi;
  /* 7681bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7681c0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7681c7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7681ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768190u); RC_RETCHK(esi, 0x768190u); RC_RETCHK(edi, 0x768190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7681d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23304);
  /* 7681d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7681d2 push 0x847071 */ { uint32_t v = 0x847071u; esp -= 4; ST32(esp, v); }
  /* 7681d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7681dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7681de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7681e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7681e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7681e7 mov esi, ecx */ esi = ecx;
  /* 7681e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7681ed call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7681f2u); f_7690c0(c); RC_CHECKRET(0x7681f2u, 0x7690c0u, 0x7681f2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7681f2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 7681f4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7681f7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7681ff mov dword ptr [esi], 0x8b3648 */ ST32((uint32_t)(esi), 0x8b3648u);
  /* 768205 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76820au); f_765370(c); RC_CHECKRET(0x76820au, 0x765370u, 0x76820au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76820a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76820c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76820f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768214u); f_7653c0(c); RC_CHECKRET(0x768214u, 0x7653c0u, 0x768214u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768214 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768219 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76821b mov ecx, esi */ ecx = esi;
  /* 76821d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 768224 mov dword ptr [esi + 0x2c], 0x3040 */ ST32((uint32_t)(esi + 0x2cu), 0x3040u);
  /* 76822b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x768230u); fi_768fd0(c); RC_CHECKRET(0x768230u, 0x768fd0u, 0x768230u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768230 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 768235 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 768237 mov ecx, esi */ ecx = esi;
  /* 768239 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76823eu); fi_768fd0(c); RC_CHECKRET(0x76823eu, 0x768fd0u, 0x76823eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76823e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768242 mov eax, esi */ eax = esi;
  /* 768244 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768245 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76824c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76824f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7681d0u); RC_RETCHK(edi, 0x7681d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23305);
  /* 768250 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768252 push 0x847083 */ { uint32_t v = 0x847083u; esp -= 4; ST32(esp, v); }
  /* 768257 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76825d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76825e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768265 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768266 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76826a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76826b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76826c mov esi, ecx */ esi = ecx;
  /* 76826e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x768273u); f_769130(c); RC_CHECKRET(0x768273u, 0x769130u, 0x768273u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 768273 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768277 mov dword ptr [esi], 0x8b3648 */ ST32((uint32_t)(esi), 0x8b3648u);
  /* 76827d mov eax, esi */ eax = esi;
  /* 76827f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768280 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768287 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76828a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768250u); RC_RETCHK(esi, 0x768250u); RC_RETCHK(edi, 0x768250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23306);
  /* 768290 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768292 push 0x847095 */ { uint32_t v = 0x847095u; esp -= 4; ST32(esp, v); }
  /* 768297 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76829d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76829e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7682a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7682a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7682a7 mov esi, ecx */ esi = ecx;
  /* 7682a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7682ad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7682b2u); f_7690c0(c); RC_CHECKRET(0x7682b2u, 0x7690c0u, 0x7682b2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7682b2 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 7682b4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7682b7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7682bf mov dword ptr [esi], 0x8b3678 */ ST32((uint32_t)(esi), 0x8b3678u);
  /* 7682c5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7682cau); f_765370(c); RC_CHECKRET(0x7682cau, 0x765370u, 0x7682cau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7682ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7682cc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7682cf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7682d4u); f_7653c0(c); RC_CHECKRET(0x7682d4u, 0x7653c0u, 0x7682d4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7682d4 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 7682d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7682db mov ecx, esi */ ecx = esi;
  /* 7682dd mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7682e4 mov dword ptr [esi + 0x2c], 0x5021 */ ST32((uint32_t)(esi + 0x2cu), 0x5021u);
  /* 7682eb call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7682f0u); fi_768fd0(c); RC_CHECKRET(0x7682f0u, 0x768fd0u, 0x7682f0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7682f0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7682f5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7682f7 mov ecx, esi */ ecx = esi;
  /* 7682f9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7682feu); fi_768fd0(c); RC_CHECKRET(0x7682feu, 0x768fd0u, 0x7682feu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7682fe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768302 mov eax, esi */ eax = esi;
  /* 768304 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768305 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76830c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76830f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768290u); RC_RETCHK(edi, 0x768290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23307);
  /* 768310 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768312 push 0x8470a7 */ { uint32_t v = 0x8470a7u; esp -= 4; ST32(esp, v); }
  /* 768317 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76831d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76831e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768325 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768326 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76832a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76832b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76832c mov esi, ecx */ esi = ecx;
  /* 76832e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x768333u); f_769130(c); RC_CHECKRET(0x768333u, 0x769130u, 0x768333u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 768333 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768337 mov dword ptr [esi], 0x8b3678 */ ST32((uint32_t)(esi), 0x8b3678u);
  /* 76833d mov eax, esi */ eax = esi;
  /* 76833f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768340 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768347 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76834a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768310u); RC_RETCHK(esi, 0x768310u); RC_RETCHK(edi, 0x768310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768350(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23308);
  /* 768350 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768352 push 0x8470b9 */ { uint32_t v = 0x8470b9u; esp -= 4; ST32(esp, v); }
  /* 768357 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76835d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76835e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768365 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768366 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768367 mov esi, ecx */ esi = ecx;
  /* 768369 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76836d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768372u); f_7690c0(c); RC_CHECKRET(0x768372u, 0x7690c0u, 0x768372u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768372 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 768374 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768377 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76837f mov dword ptr [esi], 0x8b36a8 */ ST32((uint32_t)(esi), 0x8b36a8u);
  /* 768385 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76838au); f_765370(c); RC_CHECKRET(0x76838au, 0x765370u, 0x76838au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76838a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76838c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76838f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768394u); f_7653c0(c); RC_CHECKRET(0x768394u, 0x7653c0u, 0x768394u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768394 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768399 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76839b mov ecx, esi */ ecx = esi;
  /* 76839d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7683a4 mov dword ptr [esi + 0x2c], 0x1000 */ ST32((uint32_t)(esi + 0x2cu), 0x1000u);
  /* 7683ab call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7683b0u); fi_768fd0(c); RC_CHECKRET(0x7683b0u, 0x768fd0u, 0x7683b0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7683b0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7683b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7683b7 mov ecx, esi */ ecx = esi;
  /* 7683b9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7683beu); fi_768fd0(c); RC_CHECKRET(0x7683beu, 0x768fd0u, 0x7683beu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7683be mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7683c2 mov eax, esi */ eax = esi;
  /* 7683c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7683c5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7683cc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7683cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768350u); RC_RETCHK(edi, 0x768350u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7683d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23309);
  /* 7683d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7683d2 push 0x8470cb */ { uint32_t v = 0x8470cbu; esp -= 4; ST32(esp, v); }
  /* 7683d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7683dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7683de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7683e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7683e6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7683ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7683eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7683ec mov esi, ecx */ esi = ecx;
  /* 7683ee call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7683f3u); f_769130(c); RC_CHECKRET(0x7683f3u, 0x769130u, 0x7683f3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7683f3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7683f7 mov dword ptr [esi], 0x8b36a8 */ ST32((uint32_t)(esi), 0x8b36a8u);
  /* 7683fd mov eax, esi */ eax = esi;
  /* 7683ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768400 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768407 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76840a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7683d0u); RC_RETCHK(esi, 0x7683d0u); RC_RETCHK(edi, 0x7683d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23310);
  /* 768410 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768412 push 0x8470dd */ { uint32_t v = 0x8470ddu; esp -= 4; ST32(esp, v); }
  /* 768417 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76841d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76841e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768425 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768426 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768427 mov esi, ecx */ esi = ecx;
  /* 768429 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76842d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768432u); f_7690c0(c); RC_CHECKRET(0x768432u, 0x7690c0u, 0x768432u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768432 push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 768434 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768437 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76843f mov dword ptr [esi], 0x8b36d8 */ ST32((uint32_t)(esi), 0x8b36d8u);
  /* 768445 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76844au); f_765370(c); RC_CHECKRET(0x76844au, 0x765370u, 0x76844au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76844a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76844c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76844f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768454u); f_7653c0(c); RC_CHECKRET(0x768454u, 0x7653c0u, 0x768454u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768454 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768459 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76845b mov ecx, esi */ ecx = esi;
  /* 76845d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 768464 mov dword ptr [esi + 0x2c], 0x608 */ ST32((uint32_t)(esi + 0x2cu), 0x608u);
  /* 76846b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x768470u); fi_768fd0(c); RC_CHECKRET(0x768470u, 0x768fd0u, 0x768470u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768470 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 768475 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 768477 mov ecx, esi */ ecx = esi;
  /* 768479 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76847eu); fi_768fd0(c); RC_CHECKRET(0x76847eu, 0x768fd0u, 0x76847eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76847e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768482 mov eax, esi */ eax = esi;
  /* 768484 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768485 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76848c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76848f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768410u); RC_RETCHK(edi, 0x768410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23311);
  /* 768490 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768492 push 0x8470ef */ { uint32_t v = 0x8470efu; esp -= 4; ST32(esp, v); }
  /* 768497 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76849d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76849e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7684a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7684a6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7684aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7684ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7684ac mov esi, ecx */ esi = ecx;
  /* 7684ae call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7684b3u); f_769130(c); RC_CHECKRET(0x7684b3u, 0x769130u, 0x7684b3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7684b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7684b7 mov dword ptr [esi], 0x8b36d8 */ ST32((uint32_t)(esi), 0x8b36d8u);
  /* 7684bd mov eax, esi */ eax = esi;
  /* 7684bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7684c0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7684c7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7684ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768490u); RC_RETCHK(esi, 0x768490u); RC_RETCHK(edi, 0x768490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7684d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23312);
  /* 7684d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7684d2 push 0x847101 */ { uint32_t v = 0x847101u; esp -= 4; ST32(esp, v); }
  /* 7684d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7684dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7684de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7684e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7684e6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7684e7 mov esi, ecx */ esi = ecx;
  /* 7684e9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7684ed call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7684f2u); f_7690c0(c); RC_CHECKRET(0x7684f2u, 0x7690c0u, 0x7684f2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7684f2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 7684f4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7684f7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7684ff mov dword ptr [esi], 0x8b3708 */ ST32((uint32_t)(esi), 0x8b3708u);
  /* 768505 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76850au); f_765370(c); RC_CHECKRET(0x76850au, 0x765370u, 0x76850au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76850a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76850c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76850f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768514u); f_7653c0(c); RC_CHECKRET(0x768514u, 0x7653c0u, 0x768514u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768514 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768519 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76851b mov ecx, esi */ ecx = esi;
  /* 76851d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 768524 mov dword ptr [esi + 0x2c], 0x1000 */ ST32((uint32_t)(esi + 0x2cu), 0x1000u);
  /* 76852b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x768530u); fi_768fd0(c); RC_CHECKRET(0x768530u, 0x768fd0u, 0x768530u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768530 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 768535 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 768537 mov ecx, esi */ ecx = esi;
  /* 768539 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76853eu); fi_768fd0(c); RC_CHECKRET(0x76853eu, 0x768fd0u, 0x76853eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76853e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768542 mov eax, esi */ eax = esi;
  /* 768544 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768545 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76854c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76854f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x7684d0u); RC_RETCHK(edi, 0x7684d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23313);
  /* 768550 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768552 push 0x847113 */ { uint32_t v = 0x847113u; esp -= 4; ST32(esp, v); }
  /* 768557 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76855d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76855e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768565 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768566 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76856a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76856b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76856c mov esi, ecx */ esi = ecx;
  /* 76856e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x768573u); f_769130(c); RC_CHECKRET(0x768573u, 0x769130u, 0x768573u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 768573 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768577 mov dword ptr [esi], 0x8b3708 */ ST32((uint32_t)(esi), 0x8b3708u);
  /* 76857d mov eax, esi */ eax = esi;
  /* 76857f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768580 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768587 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76858a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768550u); RC_RETCHK(esi, 0x768550u); RC_RETCHK(edi, 0x768550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23314);
  /* 768590 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768592 push 0x847125 */ { uint32_t v = 0x847125u; esp -= 4; ST32(esp, v); }
  /* 768597 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76859d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76859e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7685a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7685a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7685a7 mov esi, ecx */ esi = ecx;
  /* 7685a9 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 7685ad call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x7685b2u); f_7690c0(c); RC_CHECKRET(0x7685b2u, 0x7690c0u, 0x7685b2u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7685b2 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 7685b4 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 7685b7 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 7685bf mov dword ptr [esi], 0x8b3738 */ ST32((uint32_t)(esi), 0x8b3738u);
  /* 7685c5 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x7685cau); f_765370(c); RC_CHECKRET(0x7685cau, 0x765370u, 0x7685cau); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7685ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7685cc lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 7685cf call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x7685d4u); f_7653c0(c); RC_CHECKRET(0x7685d4u, 0x7653c0u, 0x7685d4u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 7685d4 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 7685d9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 7685db mov ecx, esi */ ecx = esi;
  /* 7685dd mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7685e4 mov dword ptr [esi + 0x2c], 0x2000 */ ST32((uint32_t)(esi + 0x2cu), 0x2000u);
  /* 7685eb call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7685f0u); fi_768fd0(c); RC_CHECKRET(0x7685f0u, 0x768fd0u, 0x7685f0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7685f0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7685f5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7685f7 mov ecx, esi */ ecx = esi;
  /* 7685f9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7685feu); fi_768fd0(c); RC_CHECKRET(0x7685feu, 0x768fd0u, 0x7685feu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7685fe mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768602 mov eax, esi */ eax = esi;
  /* 768604 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768605 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76860c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76860f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768590u); RC_RETCHK(edi, 0x768590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23315);
  /* 768610 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768612 push 0x847137 */ { uint32_t v = 0x847137u; esp -= 4; ST32(esp, v); }
  /* 768617 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76861d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76861e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768625 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768626 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 76862a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 76862b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76862c mov esi, ecx */ esi = ecx;
  /* 76862e call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x768633u); f_769130(c); RC_CHECKRET(0x768633u, 0x769130u, 0x768633u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 768633 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768637 mov dword ptr [esi], 0x8b3738 */ ST32((uint32_t)(esi), 0x8b3738u);
  /* 76863d mov eax, esi */ eax = esi;
  /* 76863f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768640 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768647 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76864a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768610u); RC_RETCHK(esi, 0x768610u); RC_RETCHK(edi, 0x768610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23316);
  /* 768650 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768652 push 0x847149 */ { uint32_t v = 0x847149u; esp -= 4; ST32(esp, v); }
  /* 768657 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76865d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76865e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768665 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768666 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768667 mov esi, ecx */ esi = ecx;
  /* 768669 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76866d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768672u); f_7690c0(c); RC_CHECKRET(0x768672u, 0x7690c0u, 0x768672u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768672 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 768674 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768677 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76867f mov dword ptr [esi], 0x8b3768 */ ST32((uint32_t)(esi), 0x8b3768u);
  /* 768685 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76868au); f_765370(c); RC_CHECKRET(0x76868au, 0x765370u, 0x76868au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76868a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76868c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76868f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768694u); f_7653c0(c); RC_CHECKRET(0x768694u, 0x7653c0u, 0x768694u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768694 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768699 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76869b mov ecx, esi */ ecx = esi;
  /* 76869d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 7686a4 mov dword ptr [esi + 0x2c], 0x4000 */ ST32((uint32_t)(esi + 0x2cu), 0x4000u);
  /* 7686ab call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7686b0u); fi_768fd0(c); RC_CHECKRET(0x7686b0u, 0x768fd0u, 0x7686b0u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7686b0 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 7686b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 7686b7 mov ecx, esi */ ecx = esi;
  /* 7686b9 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x7686beu); fi_768fd0(c); RC_CHECKRET(0x7686beu, 0x768fd0u, 0x7686beu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 7686be mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7686c2 mov eax, esi */ eax = esi;
  /* 7686c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7686c5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7686cc add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7686cf ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768650u); RC_RETCHK(edi, 0x768650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_7686d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23317);
  /* 7686d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 7686d2 push 0x84715b */ { uint32_t v = 0x84715bu; esp -= 4; ST32(esp, v); }
  /* 7686d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 7686dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7686de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7686e5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7686e6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7686ea push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7686eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7686ec mov esi, ecx */ esi = ecx;
  /* 7686ee call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7686f3u); f_769130(c); RC_CHECKRET(0x7686f3u, 0x769130u, 0x7686f3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7686f3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7686f7 mov dword ptr [esi], 0x8b3768 */ ST32((uint32_t)(esi), 0x8b3768u);
  /* 7686fd mov eax, esi */ eax = esi;
  /* 7686ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768700 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 768707 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76870a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x7686d0u); RC_RETCHK(esi, 0x7686d0u); RC_RETCHK(edi, 0x7686d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23318);
  /* 768710 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768712 push 0x84716d */ { uint32_t v = 0x84716du; esp -= 4; ST32(esp, v); }
  /* 768717 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76871d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76871e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 768725 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 768726 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 768727 mov esi, ecx */ esi = ecx;
  /* 768729 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 76872d call 0x7690c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23338)) { c->esp -= 4; ST32(c->esp, 0x768732u); f_7690c0(c); RC_CHECKRET(0x768732u, 0x7690c0u, 0x768732u); } else rc_native(c, 0x7690c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768732 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 768734 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 768737 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 76873f mov dword ptr [esi], 0x8b3798 */ ST32((uint32_t)(esi), 0x8b3798u);
  /* 768745 call 0x765370 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23125)) { c->esp -= 4; ST32(c->esp, 0x76874au); f_765370(c); RC_CHECKRET(0x76874au, 0x765370u, 0x76874au); } else rc_native(c, 0x765370u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 76874a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76874c lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 76874f call 0x7653c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23126)) { c->esp -= 4; ST32(c->esp, 0x768754u); f_7653c0(c); RC_CHECKRET(0x768754u, 0x7653c0u, 0x768754u); } else rc_native(c, 0x7653c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 768754 push 0xff7fffff */ { uint32_t v = 0xff7fffffu; esp -= 4; ST32(esp, v); }
  /* 768759 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 76875b mov ecx, esi */ ecx = esi;
  /* 76875d mov dword ptr [esi + 0x28], 1 */ ST32((uint32_t)(esi + 0x28u), 0x1u);
  /* 768764 mov dword ptr [esi + 0x2c], 0x1001 */ ST32((uint32_t)(esi + 0x2cu), 0x1001u);
  /* 76876b call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x768770u); fi_768fd0(c); RC_CHECKRET(0x768770u, 0x768fd0u, 0x768770u); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 768770 push 0x7f7fffff */ { uint32_t v = 0x7f7fffffu; esp -= 4; ST32(esp, v); }
  /* 768775 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 768777 mov ecx, esi */ ecx = esi;
  /* 768779 call 0x768fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23335)) { c->esp -= 4; ST32(c->esp, 0x76877eu); fi_768fd0(c); RC_CHECKRET(0x76877eu, 0x768fd0u, 0x76877eu); } else rc_native(c, 0x768fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 76877e mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 768782 mov eax, esi */ eax = esi;
  /* 768784 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 768785 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 76878c add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 76878f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x768710u); RC_RETCHK(edi, 0x768710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_768790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(23319);
  /* 768790 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 768792 push 0x84717f */ { uint32_t v = 0x84717fu; esp -= 4; ST32(esp, v); }
  /* 768797 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 76879d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 76879e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 7687a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 7687a6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 7687aa push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 7687ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 7687ac mov esi, ecx */ esi = ecx;
  /* 7687ae call 0x769130 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23339)) { c->esp -= 4; ST32(c->esp, 0x7687b3u); f_769130(c); RC_CHECKRET(0x7687b3u, 0x769130u, 0x7687b3u); } else rc_native(c, 0x769130u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 7687b3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 7687b7 mov dword ptr [esi], 0x8b3798 */ ST32((uint32_t)(esi), 0x8b3798u);
  /* 7687bd mov eax, esi */ eax = esi;
  /* 7687bf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 7687c0 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 7687c7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 7687ca ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x768790u); RC_RETCHK(esi, 0x768790u); RC_RETCHK(edi, 0x768790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

