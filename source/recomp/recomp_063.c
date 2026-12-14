#include "recomp.h"
#include "leaves.h"

void f_611de0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13860);
  /* 611de0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 611de2 push 0x8356aa */ { uint32_t v = 0x8356aau; esp -= 4; ST32(esp, v); }
  /* 611de7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 611ded push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611dee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 611df5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611df8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611df9 push 0x8944a0 */ { uint32_t v = 0x8944a0u; esp -= 4; ST32(esp, v); }
  /* 611dfe lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611e02 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611e07u); f_421100(c); RC_CHECKRET(0x611e07u, 0x421100u, 0x611e07u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611e02u); }
  /* 611e07 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e09 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 611e0d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611e10 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 611e18 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x611e1du); f_5a09b0(c); RC_CHECKRET(0x611e1du, 0x5a09b0u, 0x611e1du); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x611e18u); }
  /* 611e1d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611e20 mov esi, eax */ esi = eax;
  /* 611e22 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e24 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611e28 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 611e30 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611e35u); f_4209c0(c); RC_CHECKRET(0x611e35u, 0x4209c0u, 0x611e35u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611e30u); }
  /* 611e35 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e37 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611e3b mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 611e43 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611e48u); fi_41f890(c); RC_CHECKRET(0x611e48u, 0x41f890u, 0x611e48u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x611e43u); }
  /* 611e48 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 611e4c fld dword ptr [esi + ecx*4] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + ecx*4)));
  /* 611e4f call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x611e54u); f_822160(c); RC_CHECKRET(0x611e54u, 0x822160u, 0x611e54u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x611e4fu); }
  /* 611e54 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 611e58 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611e59 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611e60 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611e63 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x611de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611e70(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13861);
  /* 611e70 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 611e72 push 0x8356c4 */ { uint32_t v = 0x8356c4u; esp -= 4; ST32(esp, v); }
  /* 611e77 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 611e7d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611e7e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 611e85 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611e88 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611e89 push 0x894488 */ { uint32_t v = 0x894488u; esp -= 4; ST32(esp, v); }
  /* 611e8e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611e92 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611e97u); f_421100(c); RC_CHECKRET(0x611e97u, 0x421100u, 0x611e97u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611e92u); }
  /* 611e97 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e99 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 611e9d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611e9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611ea0 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 611ea8 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x611eadu); f_5a09b0(c); RC_CHECKRET(0x611eadu, 0x5a09b0u, 0x611eadu); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x611ea8u); }
  /* 611ead add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611eb0 mov esi, eax */ esi = eax;
  /* 611eb2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611eb4 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611eb8 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 611ec0 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611ec5u); f_4209c0(c); RC_CHECKRET(0x611ec5u, 0x4209c0u, 0x611ec5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611ec0u); }
  /* 611ec5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611ec7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611ecb mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 611ed3 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611ed8u); fi_41f890(c); RC_CHECKRET(0x611ed8u, 0x41f890u, 0x611ed8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x611ed3u); }
  /* 611ed8 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 611edc mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 611ee0 fstp dword ptr [esi + ecx*4] */ STF32((uint32_t)(esi + ecx*4), s0); ;
  /* 611ee3 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 611ee7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611ee8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611eef add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611ef2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x611e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611f00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13862);
  /* 611f00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 611f02 push 0x8356de */ { uint32_t v = 0x8356deu; esp -= 4; ST32(esp, v); }
  /* 611f07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 611f0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611f0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 611f15 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611f18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611f19 push 0x8944a0 */ { uint32_t v = 0x8944a0u; esp -= 4; ST32(esp, v); }
  /* 611f1e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611f22 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611f27u); f_421100(c); RC_CHECKRET(0x611f27u, 0x421100u, 0x611f27u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611f22u); }
  /* 611f27 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611f29 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 611f2d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611f2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611f30 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 611f38 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x611f3du); f_5a09b0(c); RC_CHECKRET(0x611f3du, 0x5a09b0u, 0x611f3du); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x611f38u); }
  /* 611f3d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611f40 mov esi, eax */ esi = eax;
  /* 611f42 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611f44 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611f48 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 611f50 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611f55u); f_4209c0(c); RC_CHECKRET(0x611f55u, 0x4209c0u, 0x611f55u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611f50u); }
  /* 611f55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611f57 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611f5b mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 611f63 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611f68u); fi_41f890(c); RC_CHECKRET(0x611f68u, 0x41f890u, 0x611f68u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x611f63u); }
  /* 611f68 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 611f6c mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 611f70 fstp dword ptr [esi + ecx*4] */ STF32((uint32_t)(esi + ecx*4), s0); ;
  /* 611f73 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 611f77 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 611f78 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 611f7f add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611f82 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x611f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_611f90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13863);
  /* 611f90 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 611f92 push 0x8356f8 */ { uint32_t v = 0x8356f8u; esp -= 4; ST32(esp, v); }
  /* 611f97 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 611f9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611f9e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 611fa5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611fa8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 611fa9 push 0x8944b4 */ { uint32_t v = 0x8944b4u; esp -= 4; ST32(esp, v); }
  /* 611fae lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611fb2 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x611fb7u); f_421100(c); RC_CHECKRET(0x611fb7u, 0x421100u, 0x611fb7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611fb2u); }
  /* 611fb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611fb9 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 611fbd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611fbf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 611fc0 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 611fc8 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x611fcdu); f_5a09b0(c); RC_CHECKRET(0x611fcdu, 0x5a09b0u, 0x611fcdu); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x611fc8u); }
  /* 611fcd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 611fd0 mov esi, eax */ esi = eax;
  /* 611fd2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611fd4 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611fd8 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 611fe0 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x611fe5u); f_4209c0(c); RC_CHECKRET(0x611fe5u, 0x4209c0u, 0x611fe5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x611fe0u); }
  /* 611fe5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 611fe7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 611feb mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 611ff3 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x611ff8u); fi_41f890(c); RC_CHECKRET(0x611ff8u, 0x41f890u, 0x611ff8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x611ff3u); }
  /* 611ff8 fld dword ptr [esi] */ s0 = ((rc_ff)LDF32((uint32_t)(esi)));
  /* 611ffa call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x611fffu); f_822160(c); RC_CHECKRET(0x611fffu, 0x822160u, 0x611fffu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x611ffau); }
  /* 611fff mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 612003 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612004 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61200b add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61200e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x611f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13864);
  /* 612010 mov dword ptr [ecx], 0x8944c8 */ ST32((uint32_t)(ecx), 0x8944c8u);
  /* 612016 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_612020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13865);
  /* 612020 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612020u); RC_RETCHK(ecx, 0x612020u); RC_RETCHK(edx, 0x612020u); RC_RETCHK(ebx, 0x612020u); RC_RETCHK(ebp, 0x612020u); RC_RETCHK(esi, 0x612020u); RC_RETCHK(edi, 0x612020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13866);
  /* 612030 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x612030u); RC_RETCHK(ecx, 0x612030u); RC_RETCHK(edx, 0x612030u); RC_RETCHK(ebx, 0x612030u); RC_RETCHK(ebp, 0x612030u); RC_RETCHK(esi, 0x612030u); RC_RETCHK(edi, 0x612030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13867);
  /* 612040 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x612040u); RC_RETCHK(ecx, 0x612040u); RC_RETCHK(edx, 0x612040u); RC_RETCHK(ebx, 0x612040u); RC_RETCHK(ebp, 0x612040u); RC_RETCHK(esi, 0x612040u); RC_RETCHK(edi, 0x612040u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13868);
  /* 612050 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612051 mov esi, ecx */ esi = ecx;
  /* 612053 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 612056 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x61205bu); fi_420f00(c); RC_CHECKRET(0x61205bu, 0x420f00u, 0x61205bu); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 61205b xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61205d mov dword ptr [esi + 0x14], eax */ ST32((uint32_t)(esi + 0x14u), eax);
  /* 612060 mov dword ptr [esi + 0x18], eax */ ST32((uint32_t)(esi + 0x18u), eax);
  /* 612063 mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 612066 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 612069 mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 61206c mov eax, esi */ eax = esi;
  /* 61206e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61206f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x612050u); RC_RETCHK(ebp, 0x612050u); RC_RETCHK(esi, 0x612050u); RC_RETCHK(edi, 0x612050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_612080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13869);
  /* 612080 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612081 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612082 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612083 mov esi, ecx */ esi = ecx;
  /* 612085 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 612088 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61208a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 61208c call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61208fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61208f mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 612092 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612094 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 612096 call dword ptr [edx + 0x5c] */ { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612099u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612099 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 61209c test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61209e je 0x6120a7 */ if (zf) { goto L_6120a7; }
  /* 6120a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6120a2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6120a4 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6120a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6120a7:
  /* 6120a7 mov ecx, dword ptr [esi + 0x20] */ ecx = LD32((uint32_t)(esi + 0x20u));
  /* 6120aa test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6120ac je 0x6120b5 */ if (zf) { goto L_6120b5; }
  /* 6120ae mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6120b0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6120b2 call dword ptr [edx + 0x5c] */ { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6120b5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6120b5:
  /* 6120b5 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 6120b8 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6120ba je 0x6120c3 */ if (zf) { goto L_6120c3; }
  /* 6120bc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6120be push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6120c0 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6120c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6120c3:
  /* 6120c3 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6120c6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6120c8 mov al, 0xc8 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xc8u) & 0xffu) << 0);
  /* 6120ca mov bl, 0xff */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 6120cc mov byte ptr [esp + 8], al */ ST8((uint32_t)(esp + 0x8u), (eax & 0xffu));
  /* 6120d0 mov byte ptr [esp + 9], al */ ST8((uint32_t)(esp + 0x9u), (eax & 0xffu));
  /* 6120d4 mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 6120d8 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 6120dc mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6120e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6120e1 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6120e7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6120e7 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6120ea mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6120ec mov byte ptr [esp + 8], bl */ ST8((uint32_t)(esp + 0x8u), (ebx & 0xffu));
  /* 6120f0 mov byte ptr [esp + 9], bl */ ST8((uint32_t)(esp + 0x9u), (ebx & 0xffu));
  /* 6120f4 mov byte ptr [esp + 0xa], bl */ ST8((uint32_t)(esp + 0xau), (ebx & 0xffu));
  /* 6120f8 mov byte ptr [esp + 0xb], bl */ ST8((uint32_t)(esp + 0xbu), (ebx & 0xffu));
  /* 6120fc mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 612100 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612101 call dword ptr [edx + 0x120] */ { uint32_t t = LD32((uint32_t)(edx + 0x120u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612107u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612107 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 61210a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61210c push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 612111 call dword ptr [edx + 0x11c] */ { uint32_t t = LD32((uint32_t)(edx + 0x11cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612117u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612117 mov byte ptr [esi + 0x28], 0 */ ST8((uint32_t)(esi + 0x28u), 0x0u);
  /* 61211b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61211c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61211d pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61211e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x612080u); RC_RETCHK(ebp, 0x612080u); RC_RETCHK(esi, 0x612080u); RC_RETCHK(edi, 0x612080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi); return;
}

void f_612120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13870);
  /* 612120 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612121 mov esi, ecx */ esi = ecx;
  /* 612123 mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 612126 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612128 je 0x61213c */ if (zf) { goto L_61213c; }
  /* 61212a mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 61212d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61212f push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 612134 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 612139 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61213cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61213c:
  /* 61213c mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 61213f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612141 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612144u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612144 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 612147 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612149 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61214cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61214c mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 61214f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612151 je 0x61215a */ if (zf) { goto L_61215a; }
  /* 612153 mov ecx, eax */ ecx = eax;
  /* 612155 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612157 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61215au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61215a:
  /* 61215a mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 61215d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61215f je 0x612168 */ if (zf) { goto L_612168; }
  /* 612161 mov ecx, eax */ ecx = eax;
  /* 612163 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612165 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612168u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_612168:
  /* 612168 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 61216b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61216d je 0x612177 */ if (zf) { goto L_612177; }
  /* 61216f mov ecx, eax */ ecx = eax;
  /* 612171 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612173 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612174 jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x612174u); return; }
L_612177:
  /* 612177 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612178 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x612120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13871);
  /* 612180 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612181 mov esi, ecx */ esi = ecx;
  /* 612183 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 612188 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 61218b call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612190u); f_41fe30(c); RC_CHECKRET(0x612190u, 0x41fe30u, 0x612190u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612190 mov byte ptr [esi + 0x28], 0 */ ST8((uint32_t)(esi + 0x28u), 0x0u);
  /* 612194 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612195 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x612180u); RC_RETCHK(ebp, 0x612180u); RC_RETCHK(esi, 0x612180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6121a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13872);
  /* 6121a0 mov byte ptr [ecx + 0x28], 1 */ ST8((uint32_t)(ecx + 0x28u), 0x1u);
  /* 6121a4 mov ecx, dword ptr [ecx + 0x14] */ ecx = LD32((uint32_t)(ecx + 0x14u));
  /* 6121a7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6121a9 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6121ae push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 6121b3 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6121b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6121b6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6121a0u); RC_RETCHK(ebp, 0x6121a0u); RC_RETCHK(esi, 0x6121a0u); RC_RETCHK(edi, 0x6121a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6121c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13873);
  /* 6121c0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6121c6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6121c8 push 0x835722 */ { uint32_t v = 0x835722u; esp -= 4; ST32(esp, v); }
  /* 6121cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6121ce mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6121d5 sub esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6121d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6121d9 mov esi, ecx */ esi = ecx;
  /* 6121db mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 6121de test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6121e0 je 0x61223a */ if (zf) { goto L_61223a; }
  /* 6121e2 mov eax, dword ptr [0x9682e0] */ eax = LD32((uint32_t)(0x9682e0u));
  /* 6121e7 mov eax, dword ptr [eax + 0x7c] */ eax = LD32((uint32_t)(eax + 0x7cu));
  /* 6121ea mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6121ec mov edx, dword ptr [esp + 0x5c] */ edx = LD32((uint32_t)(esp + 0x5cu));
  /* 6121f0 mov eax, dword ptr [ecx + edx*4] */ eax = LD32((uint32_t)(ecx + edx*4));
  /* 6121f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6121f4 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6121f8 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6121fdu); f_421100(c); RC_CHECKRET(0x6121fdu, 0x421100u, 0x6121fdu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6121fd push 0x894580 */ { uint32_t v = 0x894580u; esp -= 4; ST32(esp, v); }
  /* 612202 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612203 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 612207 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612208 mov dword ptr [esp + 0x58], 0 */ ST32((uint32_t)(esp + 0x58u), 0x0u);
  /* 612210 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x612215u); f_4214e0(c); RC_CHECKRET(0x612215u, 0x4214e0u, 0x612215u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 612215 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612218 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612219 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 61221c mov byte ptr [esp + 0x50], 1 */ ST8((uint32_t)(esp + 0x50u), 0x1u);
  /* 612221 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x612226u); f_41fbe0(c); RC_CHECKRET(0x612226u, 0x41fbe0u, 0x612226u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 612226 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 61222a mov byte ptr [esp + 0x4c], 0 */ ST8((uint32_t)(esp + 0x4cu), 0x0u);
  /* 61222f call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x612234u); f_4015c0(c); RC_CHECKRET(0x612234u, 0x4015c0u, 0x612234u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 612234 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 612238 jmp 0x612291 */ goto L_612291;
L_61223a:
  /* 61223a mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 612240 mov eax, dword ptr [ecx + 0x7c] */ eax = LD32((uint32_t)(ecx + 0x7cu));
  /* 612243 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612245 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 612249 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 61224c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61224d lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 612251 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x612256u); f_421100(c); RC_CHECKRET(0x612256u, 0x421100u, 0x612256u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612256 push 0x894578 */ { uint32_t v = 0x894578u; esp -= 4; ST32(esp, v); }
  /* 61225b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61225c lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 612260 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612261 mov dword ptr [esp + 0x58], 2 */ ST32((uint32_t)(esp + 0x58u), 0x2u);
  /* 612269 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x61226eu); f_4214e0(c); RC_CHECKRET(0x61226eu, 0x4214e0u, 0x61226eu); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 61226e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612271 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612272 lea ecx, [esi + 4] */ ecx = (uint32_t)(esi + 0x4u);
  /* 612275 mov byte ptr [esp + 0x50], 3 */ ST8((uint32_t)(esp + 0x50u), 0x3u);
  /* 61227a call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x61227fu); f_41fbe0(c); RC_CHECKRET(0x61227fu, 0x41fbe0u, 0x61227fu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61227f lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 612283 mov byte ptr [esp + 0x4c], 2 */ ST8((uint32_t)(esp + 0x4cu), 0x2u);
  /* 612288 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61228du); f_4015c0(c); RC_CHECKRET(0x61228du, 0x4015c0u, 0x61228du); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61228d lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
L_612291:
  /* 612291 mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 612299 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61229eu); f_4015c0(c); RC_CHECKRET(0x61229eu, 0x4015c0u, 0x61229eu); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61229e mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6122a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6122a3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6122aa add esp, 0x4c */ { uint32_t a = esp, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6122ad ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x6121c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6122b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13874);
  /* 6122b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6122b1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6122b2 mov esi, ecx */ esi = ecx;
  /* 6122b4 mov eax, dword ptr [esi + 0xc] */ eax = LD32((uint32_t)(esi + 0xcu));
  /* 6122b7 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6122ba mov ecx, esp */ ecx = esp;
  /* 6122bc mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6122c0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6122c1 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6122c6u); f_421100(c); RC_CHECKRET(0x6122c6u, 0x421100u, 0x6122c6u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6122c6 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6122c9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6122cb call dword ptr [eax + 0x8c] */ { uint32_t t = LD32((uint32_t)(eax + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6122d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6122d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6122d2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6122d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6122b0u); RC_RETCHK(ebp, 0x6122b0u); RC_RETCHK(esi, 0x6122b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6122e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13875);
  /* 6122e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6122e4 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6122e7 ja 0x61237c */ if (!(cf|zf)) { goto L_61237c; }
  /* 6122ed jmp dword ptr [eax*4 + 0x612384] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x612384u)); switch (t) { case 0x6122f4u: goto L_6122f4; case 0x6122fcu: goto L_6122fc; case 0x612304u: goto L_612304; case 0x61230cu: goto L_61230c; case 0x612314u: goto L_612314; case 0x61231cu: goto L_61231c; case 0x612324u: goto L_612324; case 0x61232cu: goto L_61232c; case 0x612334u: goto L_612334; case 0x61233cu: goto L_61233c; case 0x612344u: goto L_612344; case 0x61234cu: goto L_61234c; case 0x612354u: goto L_612354; case 0x61235cu: goto L_61235c; case 0x612364u: goto L_612364; case 0x61236cu: goto L_61236c; case 0x612374u: goto L_612374; default: break; } SYNC_OUT; rc_jmp(c, t, 0x6122edu); return; }
L_61237c:
  /* 61237c mov eax, 0x871bd1 */ eax = 0x871bd1u;
  /* 612381 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6122f4:
  /* 6122f4 mov eax, 0x893c60 */ eax = 0x893c60u;
  /* 6122f9 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6122fc:
  /* 6122fc mov eax, 0x893ba4 */ eax = 0x893ba4u;
  /* 612301 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612304:
  /* 612304 mov eax, 0x893bb0 */ eax = 0x893bb0u;
  /* 612309 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61230c:
  /* 61230c mov eax, 0x893b9c */ eax = 0x893b9cu;
  /* 612311 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612314:
  /* 612314 mov eax, 0x893bb8 */ eax = 0x893bb8u;
  /* 612319 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61231c:
  /* 61231c mov eax, 0x893b80 */ eax = 0x893b80u;
  /* 612321 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612324:
  /* 612324 mov eax, 0x893b74 */ eax = 0x893b74u;
  /* 612329 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61232c:
  /* 61232c mov eax, 0x893b68 */ eax = 0x893b68u;
  /* 612331 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612334:
  /* 612334 mov eax, 0x893c48 */ eax = 0x893c48u;
  /* 612339 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61233c:
  /* 61233c mov eax, 0x893c54 */ eax = 0x893c54u;
  /* 612341 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612344:
  /* 612344 mov eax, 0x893c38 */ eax = 0x893c38u;
  /* 612349 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61234c:
  /* 61234c mov eax, 0x893c04 */ eax = 0x893c04u;
  /* 612351 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612354:
  /* 612354 mov eax, 0x893c00 */ eax = 0x893c00u;
  /* 612359 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61235c:
  /* 61235c mov eax, 0x893bf8 */ eax = 0x893bf8u;
  /* 612361 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612364:
  /* 612364 mov eax, 0x893bf0 */ eax = 0x893bf0u;
  /* 612369 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61236c:
  /* 61236c mov eax, 0x893b94 */ eax = 0x893b94u;
  /* 612371 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612374:
  /* 612374 mov eax, 0x893b8c */ eax = 0x893b8cu;
  /* 612379 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6123d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13876);
  /* 6123d0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6123d3 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6123d7 fdiv dword ptr [esp + 0x28] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6123db fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6123df fsub dword ptr [esp + 0x10] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6123e3 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6123e7 fsub dword ptr [esp + 0x14] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6123eb fld dword ptr [esp + 0x24] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6123ef fsub dword ptr [esp + 0x18] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6123f3 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s3); ;
  /* 6123f7 fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6123f9 fmul st(2) */ s2 = s2 * s0;
  /* 6123fb fstp dword ptr [esp] */ STF32((uint32_t)(esp), s2); ;
  /* 6123fe mov ecx, dword ptr [esp] */ ecx = LD32((uint32_t)(esp));
  /* 612401 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 612405 fmul st(1) */ s1 = s1 * s0;
  /* 612407 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 61240b mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 61240f fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 612413 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 612417 fmul st(1) */ s1 = s1 * s0;
  /* 612419 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 61241d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 612421 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 612425 fstp st(0) */ s0 = s0; ;
  /* 612427 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 61242b fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 61242f fstp dword ptr [eax] */ STF32((uint32_t)(eax), s0); ;
  /* 612431 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 612435 fadd dword ptr [esp + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 612439 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s0); ;
  /* 61243c fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 612440 fadd dword ptr [esp + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 612444 fstp dword ptr [eax + 8] */ STF32((uint32_t)(eax + 0x8u), s0); ;
  /* 612447 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61244a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6123d0u); RC_RETCHK(ebx, 0x6123d0u); RC_RETCHK(ebp, 0x6123d0u); RC_RETCHK(esi, 0x6123d0u); RC_RETCHK(edi, 0x6123d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_612450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13877);
  /* 612450 mov eax, ecx */ eax = ecx;
  /* 612452 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612454 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 612457 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 61245a mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 61245c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x612450u); RC_RETCHK(ebx, 0x612450u); RC_RETCHK(ebp, 0x612450u); RC_RETCHK(esi, 0x612450u); RC_RETCHK(edi, 0x612450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_612460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13878);
  /* 612460 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 612464 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612466 je 0x61246e */ if (zf) { goto L_61246e; }
  /* 612468 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 61246b mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_61246e:
  /* 61246e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x612460u); RC_RETCHK(edx, 0x612460u); RC_RETCHK(ebx, 0x612460u); RC_RETCHK(ebp, 0x612460u); RC_RETCHK(esi, 0x612460u); RC_RETCHK(edi, 0x612460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13879);
  /* 612480 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 612484 mov byte ptr [ecx], al */ ST8((uint32_t)(ecx), (eax & 0xffu));
  /* 612486 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x612480u); RC_RETCHK(edx, 0x612480u); RC_RETCHK(ebx, 0x612480u); RC_RETCHK(ebp, 0x612480u); RC_RETCHK(esi, 0x612480u); RC_RETCHK(edi, 0x612480u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13880);
  /* 612490 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612493 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612494 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 612498 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612499 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 61249b mov esi, ecx */ esi = ecx;
  /* 61249d call 0x515740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x6124a2u); fi_515740(c); RC_CHECKRET(0x6124a2u, 0x515740u, 0x6124a2u); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x61249du); }
  /* 6124a2 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6124a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6124a6 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6124aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6124ab call 0x48a8a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x6124b0u); f_48a8a0(c); RC_CHECKRET(0x6124b0u, 0x48a8a0u, 0x6124b0u); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6124abu); }
  /* 6124b0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6124b3 lea edx, [esp + 4] */ edx = (uint32_t)(esp + 0x4u);
  /* 6124b7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6124b8 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 6124ba call 0x515740 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x6124bfu); fi_515740(c); RC_CHECKRET(0x6124bfu, 0x515740u, 0x6124bfu); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6124bau); }
  /* 6124bf add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6124c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6124c3 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6124c7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6124c8 call 0x501b20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6967)) { c->esp -= 4; ST32(c->esp, 0x6124cdu); f_501b20(c); RC_CHECKRET(0x6124cdu, 0x501b20u, 0x6124cdu); } else rc_native(c, 0x501b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6124c8u); }
  /* 6124cd fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6124d1 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6124d7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6124da fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6124dc test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6124df jp 0x6124e6 */ if (pf) { goto L_6124e6; }
  /* 6124e1 mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
  /* 6124e4 jmp 0x6124e9 */ goto L_6124e9;
L_6124e6:
  /* 6124e6 mov byte ptr [esi], 1 */ ST8((uint32_t)(esi), 0x1u);
L_6124e9:
  /* 6124e9 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6124ed mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6124f1 mov ecx, eax */ ecx = eax;
  /* 6124f3 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6124f5 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6124f9 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6124fc mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 612500 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 612503 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612504 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612507 ret 0x1c */ c->target = LD32(esp); esp += 32; RC_RETCHK(ebx, 0x612490u); RC_RETCHK(ebp, 0x612490u); RC_RETCHK(esi, 0x612490u); RC_RETCHK(edi, 0x612490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_612510(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13881);
  /* 612510 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612511 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612512 mov esi, ecx */ esi = ecx;
  /* 612514 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612515 lea edi, [esi + 0x20] */ edi = (uint32_t)(esi + 0x20u);
  /* 612518 mov ebx, 7 */ ebx = 0x7u;
  /* 61251d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_612520:
  /* 612520 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 612522 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612524 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 612526 mov dl, byte ptr [esi + 0x230] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x230u))) & 0xffu) << 0);
  /* 61252c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61252d call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612530u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612530 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612533 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 612534 jne 0x612520 */ if (!zf) { BARRIER; goto L_612520; }
  /* 612536 mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 61253c mov edi, 1 */ edi = 0x1u;
  /* 612541 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612543 jle 0x61256e */ if ((zf|(sf!=of))) { goto L_61256e; }
  /* 612545 lea ebx, [esi + 0x1b8] */ ebx = (uint32_t)(esi + 0x1b8u);
  /* 61254b jmp 0x612550 */ goto L_612550;
L_612550:
  /* 612550 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 612552 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612554 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 612556 mov dl, byte ptr [esi + 0x230] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x230u))) & 0xffu) << 0);
  /* 61255c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61255d call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612560u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612560 mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 612566 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612567 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61256a cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61256c jl 0x612550 */ if ((sf!=of)) { BARRIER; goto L_612550; }
L_61256e:
  /* 61256e mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 612574 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612576 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612578 jle 0x61259e */ if ((zf|(sf!=of))) { goto L_61259e; }
  /* 61257a lea ebx, [esi + 0x18c] */ ebx = (uint32_t)(esi + 0x18cu);
L_612580:
  /* 612580 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 612582 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612584 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 612586 mov dl, byte ptr [esi + 0x230] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x230u))) & 0xffu) << 0);
  /* 61258c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61258d call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612590 mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 612596 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612597 add ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61259a cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61259c jl 0x612580 */ if ((sf!=of)) { BARRIER; goto L_612580; }
L_61259e:
  /* 61259e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61259f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6125a0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6125a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x612510u); RC_RETCHK(ebp, 0x612510u); RC_RETCHK(esi, 0x612510u); RC_RETCHK(edi, 0x612510u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6125b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13882);
  /* 6125b0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6125b0u); RC_RETCHK(ecx, 0x6125b0u); RC_RETCHK(edx, 0x6125b0u); RC_RETCHK(ebx, 0x6125b0u); RC_RETCHK(ebp, 0x6125b0u); RC_RETCHK(esi, 0x6125b0u); RC_RETCHK(edi, 0x6125b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6125c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13883);
  /* 6125c0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6125c0u); RC_RETCHK(ecx, 0x6125c0u); RC_RETCHK(edx, 0x6125c0u); RC_RETCHK(ebx, 0x6125c0u); RC_RETCHK(ebp, 0x6125c0u); RC_RETCHK(esi, 0x6125c0u); RC_RETCHK(edi, 0x6125c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6125d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13884);
  /* 6125d0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6125d0u); RC_RETCHK(ecx, 0x6125d0u); RC_RETCHK(edx, 0x6125d0u); RC_RETCHK(ebx, 0x6125d0u); RC_RETCHK(ebp, 0x6125d0u); RC_RETCHK(esi, 0x6125d0u); RC_RETCHK(edi, 0x6125d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6125e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13885);
  /* 6125e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6125e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6125e4 mov esi, ecx */ esi = ecx;
  /* 6125e6 mov eax, dword ptr [esi + 0x1dc] */ eax = LD32((uint32_t)(esi + 0x1dcu));
  /* 6125ec cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6125ef je 0x61274b */ if (zf) { goto L_61274b; }
  /* 6125f5 mov eax, dword ptr [esi + eax*4 + 0x1f0] */ eax = LD32((uint32_t)(esi + eax*4 + 0x1f0u));
  /* 6125fc mov cl, byte ptr [eax] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 6125fe mov edx, dword ptr [esi + 0x1dc] */ edx = LD32((uint32_t)(esi + 0x1dcu));
  /* 612604 mov eax, dword ptr [esi + edx*4 + 0x1f0] */ eax = LD32((uint32_t)(esi + edx*4 + 0x1f0u));
  /* 61260b test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61260d sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 612610 mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 612612 mov eax, dword ptr [esi + 0x1dc] */ eax = LD32((uint32_t)(esi + 0x1dcu));
  /* 612618 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61261a jle 0x612687 */ if ((zf|(sf!=of))) { goto L_612687; }
  /* 61261c mov ecx, eax */ ecx = eax;
  /* 61261e mov edx, dword ptr [esi + ecx*4 + 0x1f0] */ edx = LD32((uint32_t)(esi + ecx*4 + 0x1f0u));
  /* 612625 cmp byte ptr [edx], 0 */ { uint32_t A = (uint32_t)(edx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612628 je 0x612647 */ if (zf) { goto L_612647; }
  /* 61262a mov eax, ecx */ eax = ecx;
  /* 61262c mov ecx, dword ptr [esi + eax*4 + 0x1b4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x1b4u));
  /* 612633 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612635 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 61263a call dword ptr [edx + 0x84] */ { uint32_t t = LD32((uint32_t)(edx + 0x84u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612640u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612640 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 612645 jmp 0x61266a */ goto L_61266a;
L_612647:
  /* 612647 mov eax, dword ptr [esi + 0x1dc] */ eax = LD32((uint32_t)(esi + 0x1dcu));
  /* 61264d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61264f jle 0x612687 */ if ((zf|(sf!=of))) { goto L_612687; }
  /* 612651 mov ecx, dword ptr [esi + eax*4 + 0x1b4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x1b4u));
  /* 612658 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61265a push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 61265f call dword ptr [edx + 0x84] */ { uint32_t t = LD32((uint32_t)(edx + 0x84u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612665u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612665 push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
L_61266a:
  /* 61266a mov eax, dword ptr [esi + 0x1dc] */ eax = LD32((uint32_t)(esi + 0x1dcu));
  /* 612670 mov ecx, dword ptr [esi + eax*4 + 0x18c] */ ecx = LD32((uint32_t)(esi + eax*4 + 0x18cu));
  /* 612677 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612679 call dword ptr [edx + 0x9c] */ { uint32_t t = LD32((uint32_t)(edx + 0x9cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61267fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61267f mov eax, dword ptr [esi + 0x1dc] */ eax = LD32((uint32_t)(esi + 0x1dcu));
  /* 612685 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
L_612687:
  /* 612687 jne 0x61274b */ if (!zf) { goto L_61274b; }
  /* 61268d mov eax, dword ptr [esi + 0x1f0] */ eax = LD32((uint32_t)(esi + 0x1f0u));
  /* 612693 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 612695 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612697 mov byte ptr [esp + 7], dl */ ST8((uint32_t)(esp + 0x7u), (edx & 0xffu));
  /* 61269b mov dword ptr [esp + 8], 0x3f800000 */ ST32((uint32_t)(esp + 0x8u), 0x3f800000u);
  /* 6126a3 jne 0x6126ad */ if (!zf) { goto L_6126ad; }
  /* 6126a5 mov dword ptr [esp + 8], 0x3f19999a */ ST32((uint32_t)(esp + 0x8u), 0x3f19999au);
L_6126ad:
  /* 6126ad mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 6126b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6126b4 mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6126b8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6126b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6126ba mov edi, 2 */ edi = 0x2u;
  /* 6126bf cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6126c1 jle 0x6126ee */ if ((zf|(sf!=of))) { goto L_6126ee; }
  /* 6126c3 lea ebp, [esi + 0x1bc] */ ebp = (uint32_t)(esi + 0x1bcu);
  /* 6126c9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_6126d0:
  /* 6126d0 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 6126d3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6126d5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6126d6 call dword ptr [edx + 0x84] */ { uint32_t t = LD32((uint32_t)(edx + 0x84u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6126dcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6126dc mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 6126e2 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6126e3 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6126e6 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6126e8 jl 0x6126d0 */ if ((sf!=of)) { BARRIER; goto L_6126d0; }
  /* 6126ea mov dl, byte ptr [esp + 0x13] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
L_6126ee:
  /* 6126ee mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 6126f4 mov edi, 2 */ edi = 0x2u;
  /* 6126f9 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6126fb jle 0x612721 */ if ((zf|(sf!=of))) { goto L_612721; }
  /* 6126fd lea ebp, [esi + 0x194] */ ebp = (uint32_t)(esi + 0x194u);
L_612703:
  /* 612703 mov ecx, dword ptr [ebp] */ ecx = LD32((uint32_t)(ebp));
  /* 612706 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612708 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612709 call dword ptr [eax + 0x9c] */ { uint32_t t = LD32((uint32_t)(eax + 0x9cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61270fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61270f mov eax, dword ptr [esi + 0x1e0] */ eax = LD32((uint32_t)(esi + 0x1e0u));
  /* 612715 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612716 add ebp, 4 */ { uint32_t a = ebp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 612719 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61271b jl 0x612703 */ if ((sf!=of)) { BARRIER; goto L_612703; }
  /* 61271d mov dl, byte ptr [esp + 0x13] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x13u))) & 0xffu) << 0);
L_612721:
  /* 612721 mov ecx, dword ptr [esi + 0x1e0] */ ecx = LD32((uint32_t)(esi + 0x1e0u));
  /* 612727 mov eax, 2 */ eax = 0x2u;
  /* 61272c cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61272e jle 0x612748 */ if ((zf|(sf!=of))) { goto L_612748; }
  /* 612730 lea ecx, [esi + 0x1f8] */ ecx = (uint32_t)(esi + 0x1f8u);
L_612736:
  /* 612736 mov edi, dword ptr [ecx] */ edi = LD32((uint32_t)(ecx));
  /* 612738 mov byte ptr [edi], dl */ ST8((uint32_t)(edi), (edx & 0xffu));
  /* 61273a mov edi, dword ptr [esi + 0x1e0] */ edi = LD32((uint32_t)(esi + 0x1e0u));
  /* 612740 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612741 add ecx, 4 */ { uint32_t a = ecx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612744 cmp eax, edi */ { uint32_t a = eax, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612746 jl 0x612736 */ if ((sf!=of)) { BARRIER; goto L_612736; }
L_612748:
  /* 612748 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 612749 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 61274a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_61274b:
  /* 61274b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61274c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61274f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6125e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612760(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13886);
  /* 612760 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 612762 push 0x83573c */ { uint32_t v = 0x83573cu; esp -= 4; ST32(esp, v); }
  /* 612767 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61276d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61276e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 612775 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612778 mov ecx, dword ptr [0x968518] */ ecx = LD32((uint32_t)(0x968518u));
  /* 61277e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61277f call 0x5baf30 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11569)) { c->esp -= 4; ST32(c->esp, 0x612784u); fi_5baf30(c); RC_CHECKRET(0x612784u, 0x5baf30u, 0x612784u); } else rc_native(c, 0x5baf30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x61277fu); }
  /* 612784 push 0x894584 */ { uint32_t v = 0x894584u; esp -= 4; ST32(esp, v); }
  /* 612789 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 61278d mov bl, al */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 61278f call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x612794u); f_421100(c); RC_CHECKRET(0x612794u, 0x421100u, 0x612794u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61278fu); }
  /* 612794 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612796 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 61279a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61279c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61279d mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 6127a5 call 0x5a09b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x6127aau); f_5a09b0(c); RC_CHECKRET(0x6127aau, 0x5a09b0u, 0x6127aau); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6127a5u); }
  /* 6127aa mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6127ac add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6127af mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 6127b3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6127b5 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6127b9 mov dword ptr [esp + 0x24], 1 */ ST32((uint32_t)(esp + 0x24u), 0x1u);
  /* 6127c1 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6127c6u); f_4209c0(c); RC_CHECKRET(0x6127c6u, 0x4209c0u, 0x6127c6u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6127c1u); }
  /* 6127c6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6127c8 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6127cc mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6127d4 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6127d9u); fi_41f890(c); RC_CHECKRET(0x6127d9u, 0x41f890u, 0x6127d9u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x6127d4u); }
  /* 6127d9 fld dword ptr [0x87eb70] */ s0 = ((rc_ff)LDF32((uint32_t)(0x87eb70u)));
  /* 6127df fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6127e3 fucompp  */ FCMP(s1, s0); ; ;
  /* 6127e5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6127e7 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6127ea jp 0x6127f0 */ if (pf) { goto L_6127f0; }
  /* 6127ec mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6127ee jmp 0x6127f2 */ goto L_6127f2;
L_6127f0:
  /* 6127f0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_6127f2:
  /* 6127f2 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6127f4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6127f5 je 0x61280f */ if (zf) { goto L_61280f; }
  /* 6127f7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6127f9 jne 0x61280f */ if (!zf) { goto L_61280f; }
  /* 6127fb mov eax, 1 */ eax = 0x1u;
  /* 612800 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 612804 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61280b add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61280e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x612760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61280f:
  /* 61280f mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 612813 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612815 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61281c add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61281f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x612760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612820(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13887);
  /* 612820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612821 push 0x32 */ { uint32_t v = 0x32u; esp -= 4; ST32(esp, v); }
  /* 612823 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612825 mov esi, ecx */ esi = ecx;
  /* 612827 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 61282d push 0xc8 */ { uint32_t v = 0xc8u; esp -= 4; ST32(esp, v); }
  /* 612832 push 0xa */ { uint32_t v = 0xau; esp -= 4; ST32(esp, v); }
  /* 612834 lea eax, [esi + 0x18c] */ eax = (uint32_t)(esi + 0x18cu);
  /* 61283a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61283b call 0x581db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10282)) { c->esp -= 4; ST32(c->esp, 0x612840u); f_581db0(c); RC_CHECKRET(0x612840u, 0x581db0u, 0x612840u); } else rc_native(c, 0x581db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 612840 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612843 je 0x61284c */ if (zf) { goto L_61284c; }
  /* 612845 mov ecx, esi */ ecx = esi;
  /* 612847 call 0x6125e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(13885)) { c->esp -= 4; ST32(c->esp, 0x61284cu); f_6125e0(c); RC_CHECKRET(0x61284cu, 0x6125e0u, 0x61284cu); } else rc_native(c, 0x6125e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_61284c:
  /* 61284c or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61284f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612850 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x612820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13888);
  /* 612860 mov eax, ecx */ eax = ecx;
  /* 612862 or ecx, 0xffffffff */ { uint32_t a = ecx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612865 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 61286b mov dword ptr [eax + 0x90], ecx */ ST32((uint32_t)(eax + 0x90u), ecx);
  /* 612871 mov dword ptr [eax + 0x8c], ecx */ ST32((uint32_t)(eax + 0x8cu), ecx);
  /* 612877 mov byte ptr [eax + 0x94], 0 */ ST8((uint32_t)(eax + 0x94u), 0x0u);
  /* 61287e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x612860u); RC_RETCHK(ebx, 0x612860u); RC_RETCHK(ebp, 0x612860u); RC_RETCHK(esi, 0x612860u); RC_RETCHK(edi, 0x612860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_612880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13889);
  /* 612880 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612880u); RC_RETCHK(ecx, 0x612880u); RC_RETCHK(edx, 0x612880u); RC_RETCHK(ebx, 0x612880u); RC_RETCHK(ebp, 0x612880u); RC_RETCHK(esi, 0x612880u); RC_RETCHK(edi, 0x612880u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13890);
  /* 612890 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612892 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612894 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612896 je 0x6128a0 */ if (zf) { goto L_6128a0; }
  /* 612898 mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 61289a mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
  /* 61289d mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
L_6128a0:
  /* 6128a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x612890u); RC_RETCHK(ebx, 0x612890u); RC_RETCHK(ebp, 0x612890u); RC_RETCHK(esi, 0x612890u); RC_RETCHK(edi, 0x612890u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6128b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13891);
  /* 6128b0 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6128b3 je 0x6128d1 */ if (zf) { goto L_6128d1; }
  /* 6128b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6128b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6128b7 lea esi, [ecx + 0xc] */ esi = (uint32_t)(ecx + 0xcu);
  /* 6128ba mov edi, 4 */ edi = 0x4u;
  /* 6128bf nop  */ 
L_6128c0:
  /* 6128c0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6128c2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6128c4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6128c6 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6128c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6128c9 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6128cc dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6128cd jne 0x6128c0 */ if (!zf) { BARRIER; goto L_6128c0; }
  /* 6128cf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6128d0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6128d1:
  /* 6128d1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6128b0u); RC_RETCHK(ebp, 0x6128b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6128e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13892);
  /* 6128e0 mov eax, ecx */ eax = ecx;
  /* 6128e2 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6128e4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6128e6 mov byte ptr [eax + 0x3c], cl */ ST8((uint32_t)(eax + 0x3cu), (ecx & 0xffu));
  /* 6128e9 mov byte ptr [eax + 0x3d], cl */ ST8((uint32_t)(eax + 0x3du), (ecx & 0xffu));
  /* 6128ec mov byte ptr [eax + 0x48], cl */ ST8((uint32_t)(eax + 0x48u), (ecx & 0xffu));
  /* 6128ef mov dword ptr [eax + 0x44], ecx */ ST32((uint32_t)(eax + 0x44u), ecx);
  /* 6128f2 mov dword ptr [eax + 0x40], ecx */ ST32((uint32_t)(eax + 0x40u), ecx);
  /* 6128f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6128e0u); RC_RETCHK(ebx, 0x6128e0u); RC_RETCHK(ebp, 0x6128e0u); RC_RETCHK(esi, 0x6128e0u); RC_RETCHK(edi, 0x6128e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_612900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13893);
  /* 612900 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612900u); RC_RETCHK(ecx, 0x612900u); RC_RETCHK(edx, 0x612900u); RC_RETCHK(ebx, 0x612900u); RC_RETCHK(ebp, 0x612900u); RC_RETCHK(esi, 0x612900u); RC_RETCHK(edi, 0x612900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612910(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13894);
  /* 612910 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612913 je 0x61291b */ if (zf) { goto L_61291b; }
  /* 612915 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_61291b:
  /* 61291b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612910u); RC_RETCHK(ecx, 0x612910u); RC_RETCHK(edx, 0x612910u); RC_RETCHK(ebx, 0x612910u); RC_RETCHK(ebp, 0x612910u); RC_RETCHK(esi, 0x612910u); RC_RETCHK(edi, 0x612910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13895);
  /* 612920 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 612922 push 0x835766 */ { uint32_t v = 0x835766u; esp -= 4; ST32(esp, v); }
  /* 612927 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61292d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61292e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 612935 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612938 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612939 mov esi, ecx */ esi = ecx;
  /* 61293b mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 612941 mov ecx, dword ptr [ecx + 0x7c] */ ecx = LD32((uint32_t)(ecx + 0x7cu));
  /* 612944 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 612947 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612949 add eax, 0x19f */ { uint32_t a = eax, b = 0x19fu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61294e mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 612951 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612952 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 612956 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61295bu); f_421100(c); RC_CHECKRET(0x61295bu, 0x421100u, 0x61295bu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61295b sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61295e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 612962 mov ecx, esp */ ecx = esp;
  /* 612964 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 612968 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612969 mov dword ptr [esp + 0x44], 0 */ ST32((uint32_t)(esp + 0x44u), 0x0u);
  /* 612971 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612976u); f_421220(c); RC_CHECKRET(0x612976u, 0x421220u, 0x612976u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612976 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 61297a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61297b call 0x60a3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13604)) { c->esp -= 4; ST32(c->esp, 0x612980u); f_60a3e0(c); RC_CHECKRET(0x612980u, 0x60a3e0u, 0x612980u); } else rc_native(c, 0x60a3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 612980 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612983 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612984 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 612988 mov byte ptr [esp + 0x34], 1 */ ST8((uint32_t)(esp + 0x34u), 0x1u);
  /* 61298d call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x612992u); f_41fe10(c); RC_CHECKRET(0x612992u, 0x41fe10u, 0x612992u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612992 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612994 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 612998 mov byte ptr [esp + 0x34], 2 */ ST8((uint32_t)(esp + 0x34u), 0x2u);
  /* 61299d call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6129a2u); f_4209c0(c); RC_CHECKRET(0x6129a2u, 0x4209c0u, 0x6129a2u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6129a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6129a4 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6129a8 mov byte ptr [esp + 0x34], 0 */ ST8((uint32_t)(esp + 0x34u), 0x0u);
  /* 6129ad call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6129b2u); fi_41f890(c); RC_CHECKRET(0x6129b2u, 0x41f890u, 0x6129b2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6129b2 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6129b5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6129b7 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6129bc call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6129c2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6129c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6129c3 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6129c6 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6129ca mov ecx, esp */ ecx = esp;
  /* 6129cc mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6129d0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6129d1 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6129d6u); f_421220(c); RC_CHECKRET(0x6129d6u, 0x421220u, 0x6129d6u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6129d6 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6129d9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6129db call dword ptr [edx + 0x14c] */ { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6129e1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6129e1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6129e3 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6129e7 mov dword ptr [esp + 0x34], 3 */ ST32((uint32_t)(esp + 0x34u), 0x3u);
  /* 6129ef call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6129f4u); f_4209c0(c); RC_CHECKRET(0x6129f4u, 0x4209c0u, 0x6129f4u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6129f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6129f6 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6129fa mov dword ptr [esp + 0x34], 0xffffffff */ ST32((uint32_t)(esp + 0x34u), 0xffffffffu);
  /* 612a02 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x612a07u); fi_41f890(c); RC_CHECKRET(0x612a07u, 0x41f890u, 0x612a07u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 612a07 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 612a0b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 612a12 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612a13 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612a16 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x612920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13896);
  /* 612a20 mov eax, ecx */ eax = ecx;
  /* 612a22 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 612a28 mov byte ptr [eax + 0x18], 0 */ ST8((uint32_t)(eax + 0x18u), 0x0u);
  /* 612a2c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x612a20u); RC_RETCHK(edx, 0x612a20u); RC_RETCHK(ebx, 0x612a20u); RC_RETCHK(ebp, 0x612a20u); RC_RETCHK(esi, 0x612a20u); RC_RETCHK(edi, 0x612a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13897);
  /* 612a30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612a30u); RC_RETCHK(ecx, 0x612a30u); RC_RETCHK(edx, 0x612a30u); RC_RETCHK(ebx, 0x612a30u); RC_RETCHK(ebp, 0x612a30u); RC_RETCHK(esi, 0x612a30u); RC_RETCHK(edi, 0x612a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13898);
  /* 612a40 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612a43 je 0x612a4b */ if (zf) { goto L_612a4b; }
  /* 612a45 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_612a4b:
  /* 612a4b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x612a40u); RC_RETCHK(ecx, 0x612a40u); RC_RETCHK(edx, 0x612a40u); RC_RETCHK(ebx, 0x612a40u); RC_RETCHK(ebp, 0x612a40u); RC_RETCHK(esi, 0x612a40u); RC_RETCHK(edi, 0x612a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13899);
  /* 612a50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612a51 mov ebx, ecx */ ebx = ecx;
  /* 612a53 cmp dword ptr [ebx], 0 */ { uint32_t A = (uint32_t)(ebx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612a56 je 0x612a85 */ if (zf) { goto L_612a85; }
  /* 612a58 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 612a5b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612a5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612a5e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612a5f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612a61 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612a64u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612a64 lea esi, [ebx + 0xc] */ esi = (uint32_t)(ebx + 0xcu);
  /* 612a67 mov edi, 3 */ edi = 0x3u;
  /* 612a6c lea esp, [esp] */ esp = (uint32_t)(esp);
L_612a70:
  /* 612a70 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 612a72 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612a74 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612a76 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612a79u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612a79 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 612a7c dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612a7d jne 0x612a70 */ if (!zf) { BARRIER; goto L_612a70; }
  /* 612a7f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 612a80 mov byte ptr [ebx + 0x19], 0 */ ST8((uint32_t)(ebx + 0x19u), 0x0u);
  /* 612a84 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_612a85:
  /* 612a85 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 612a86 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x612a50u); RC_RETCHK(ebp, 0x612a50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_612a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13900);
  /* 612a90 mov eax, ecx */ eax = ecx;
  /* 612a92 mov dword ptr [eax + 0x10], 0 */ ST32((uint32_t)(eax + 0x10u), 0x0u);
  /* 612a99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x612a90u); RC_RETCHK(edx, 0x612a90u); RC_RETCHK(ebx, 0x612a90u); RC_RETCHK(ebp, 0x612a90u); RC_RETCHK(esi, 0x612a90u); RC_RETCHK(edi, 0x612a90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13901);
  /* 612aa0 mov eax, dword ptr [ecx + 0x10] */ eax = LD32((uint32_t)(ecx + 0x10u));
  /* 612aa3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612aa5 je 0x612aae */ if (zf) { goto L_612aae; }
  /* 612aa7 mov dword ptr [ecx + 0x10], 0 */ ST32((uint32_t)(ecx + 0x10u), 0x0u);
L_612aae:
  /* 612aae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x612aa0u); RC_RETCHK(edx, 0x612aa0u); RC_RETCHK(ebx, 0x612aa0u); RC_RETCHK(ebp, 0x612aa0u); RC_RETCHK(esi, 0x612aa0u); RC_RETCHK(edi, 0x612aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13902);
  /* 612ab0 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 612ab4 mov byte ptr [ecx + 0xc], al */ ST8((uint32_t)(ecx + 0xcu), (eax & 0xffu));
  /* 612ab7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x612ab0u); RC_RETCHK(edx, 0x612ab0u); RC_RETCHK(ebx, 0x612ab0u); RC_RETCHK(ebp, 0x612ab0u); RC_RETCHK(esi, 0x612ab0u); RC_RETCHK(edi, 0x612ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13903);
  /* 612ac0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612ac3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612ac4 mov esi, ecx */ esi = ecx;
  /* 612ac6 mov al, byte ptr [esi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xcu))) & 0xffu) << 0);
  /* 612ac9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612acb je 0x612b2f */ if (zf) { goto L_612b2f; }
  /* 612acd mov eax, dword ptr [esi + 0x10] */ eax = LD32((uint32_t)(esi + 0x10u));
  /* 612ad0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612ad2 je 0x612b2f */ if (zf) { goto L_612b2f; }
  /* 612ad4 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 612ad8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612ad9 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 612adb call 0x515740 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x612ae0u); fi_515740(c); RC_CHECKRET(0x612ae0u, 0x515740u, 0x612ae0u); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 612ae0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612ae3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612ae4 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 612ae8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612ae9 call 0x48a8a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3719)) { c->esp -= 4; ST32(c->esp, 0x612aeeu); f_48a8a0(c); RC_CHECKRET(0x612aeeu, 0x48a8a0u, 0x612aeeu); } else rc_native(c, 0x48a8a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 612aee add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612af1 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 612af5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 612af6 push 5 */ { uint32_t v = 0x5u; esp -= 4; ST32(esp, v); }
  /* 612af8 call 0x515740 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7912)) { c->esp -= 4; ST32(c->esp, 0x612afdu); fi_515740(c); RC_CHECKRET(0x612afdu, 0x515740u, 0x612afdu); } else rc_native(c, 0x515740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 612afd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612b00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612b01 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 612b05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612b06 call 0x501b20 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(6967)) { c->esp -= 4; ST32(c->esp, 0x612b0bu); f_501b20(c); RC_CHECKRET(0x612b0bu, 0x501b20u, 0x612b0bu); } else rc_native(c, 0x501b20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 612b0b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 612b0f mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 612b13 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612b16 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 612b1a mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 612b1d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612b1f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 612b20 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 612b24 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 612b28 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 612b29 call dword ptr [eax + 0x98] */ { uint32_t t = LD32((uint32_t)(eax + 0x98u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612b2fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_612b2f:
  /* 612b2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612b30 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612b33 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x612ac0u); RC_RETCHK(ebp, 0x612ac0u); RC_RETCHK(esi, 0x612ac0u); RC_RETCHK(edi, 0x612ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_612b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13904);
  /* 612b40 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 612b44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612b45 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612b46 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 612b4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612b4c push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 612b4e mov esi, ecx */ esi = ecx;
  /* 612b50 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 612b54 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612b55 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612b56 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612b58 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612b59 mov ecx, esi */ ecx = esi;
  /* 612b5b call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x612b60u); f_60aa90(c); RC_CHECKRET(0x612b60u, 0x60aa90u, 0x612b60u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 612b60 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 612b63 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 612b64 mov dword ptr [esi], 0x894598 */ ST32((uint32_t)(esi), 0x894598u);
  /* 612b6a mov eax, esi */ eax = esi;
  /* 612b6c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612b6d ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(esi, 0x612b40u); RC_RETCHK(edi, 0x612b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13905);
  /* 612b70 mov ecx, dword ptr [ecx + 0x2c] */ ecx = LD32((uint32_t)(ecx + 0x2cu));
  /* 612b73 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612b75 je 0x612b84 */ if (zf) { goto L_612b84; }
  /* 612b77 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612b79 mov dword ptr [esp + 4], 1 */ ST32((uint32_t)(esp + 0x4u), 0x1u);
  /* 612b81 jmp dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT; rc_jmp(c, t, 0x612b81u); return; }
L_612b84:
  /* 612b84 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13906);
  /* 612b90 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 612b94 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612b95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612b96 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612b97 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 612b9b xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 612b9d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612b9e push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 612ba0 mov esi, ecx */ esi = ecx;
  /* 612ba2 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 612ba6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612ba7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612ba8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612ba9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612baa mov ecx, esi */ ecx = esi;
  /* 612bac call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x612bb1u); f_60aa90(c); RC_CHECKRET(0x612bb1u, 0x60aa90u, 0x612bb1u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 612bb1 mov dword ptr [esi], 0x894648 */ ST32((uint32_t)(esi), 0x894648u);
  /* 612bb7 mov byte ptr [esi + 0x128], bl */ ST8((uint32_t)(esi + 0x128u), (ebx & 0xffu));
  /* 612bbd mov dword ptr [esi + 0x12c], edi */ ST32((uint32_t)(esi + 0x12cu), edi);
  /* 612bc3 mov dword ptr [esi + 0x120], ebx */ ST32((uint32_t)(esi + 0x120u), ebx);
  /* 612bc9 mov dword ptr [esi + 0x124], ebx */ ST32((uint32_t)(esi + 0x124u), ebx);
  /* 612bcf mov word ptr [esi + 0x12a], bx */ ST16((uint32_t)(esi + 0x12au), (ebx & 0xffffu));
  /* 612bd6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 612bd7 mov byte ptr [esi + 0x128], bl */ ST8((uint32_t)(esi + 0x128u), (ebx & 0xffu));
  /* 612bdd mov eax, esi */ eax = esi;
  /* 612bdf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612be0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 612be1 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x612b90u); RC_RETCHK(esi, 0x612b90u); RC_RETCHK(edi, 0x612b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13907);
  /* 612bf0 mov dword ptr [ecx], 0x894648 */ ST32((uint32_t)(ecx), 0x894648u);
  /* 612bf6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_612c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13908);
  /* 612c00 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x612c00u); RC_RETCHK(ecx, 0x612c00u); RC_RETCHK(edx, 0x612c00u); RC_RETCHK(ebx, 0x612c00u); RC_RETCHK(ebp, 0x612c00u); RC_RETCHK(esi, 0x612c00u); RC_RETCHK(edi, 0x612c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13909);
  /* 612c10 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612c12 jmp dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT; rc_jmp(c, t, 0x612c12u); return; }
}

void f_612c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13910);
  /* 612c20 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x612c20u); RC_RETCHK(ecx, 0x612c20u); RC_RETCHK(edx, 0x612c20u); RC_RETCHK(ebx, 0x612c20u); RC_RETCHK(ebp, 0x612c20u); RC_RETCHK(esi, 0x612c20u); RC_RETCHK(edi, 0x612c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_612c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13911);
  /* 612c30 mov eax, dword ptr [ecx + 0x108] */ eax = LD32((uint32_t)(ecx + 0x108u));
  /* 612c36 add eax, -6 */ { uint32_t a = eax, b = 0xfffffffau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612c39 cmp eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612c3c ja 0x612ce6 */ if (!(cf|zf)) { goto L_612ce6; }
  /* 612c42 movzx eax, byte ptr [eax + 0x612d10] */ eax = (LD8((uint32_t)(eax + 0x612d10u)) & 0xffffffffu);
  /* 612c49 jmp dword ptr [eax*4 + 0x612cf8] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x612cf8u)); switch (t) { case 0x612c50u: goto L_612c50; case 0x612c6eu: goto L_612c6e; case 0x612c8cu: goto L_612c8c; case 0x612caau: goto L_612caa; case 0x612cc8u: goto L_612cc8; case 0x612ce6u: goto L_612ce6; default: break; } SYNC_OUT; rc_jmp(c, t, 0x612c49u); return; }
L_612c50:
  /* 612c50 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612c56 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612c59 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612c5b mov eax, dword ptr [edx + 0xc8] */ eax = LD32((uint32_t)(edx + 0xc8u));
  /* 612c61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612c62 add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612c68 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612c6du); f_41fe30(c); RC_CHECKRET(0x612c6du, 0x41fe30u, 0x612c6du); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612c6d ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612c6e:
  /* 612c6e mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612c74 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612c77 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612c79 mov eax, dword ptr [edx + 0xcc] */ eax = LD32((uint32_t)(edx + 0xccu));
  /* 612c7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612c80 add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612c86 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612c8bu); f_41fe30(c); RC_CHECKRET(0x612c8bu, 0x41fe30u, 0x612c8bu); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612c8b ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612c8c:
  /* 612c8c mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612c92 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612c95 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612c97 mov eax, dword ptr [edx + 0x3fc] */ eax = LD32((uint32_t)(edx + 0x3fcu));
  /* 612c9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612c9e add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612ca4 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612ca9u); f_41fe30(c); RC_CHECKRET(0x612ca9u, 0x41fe30u, 0x612ca9u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612ca9 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612caa:
  /* 612caa mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612cb0 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612cb3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612cb5 mov eax, dword ptr [edx + 0x9c] */ eax = LD32((uint32_t)(edx + 0x9cu));
  /* 612cbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612cbc add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612cc2 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612cc7u); f_41fe30(c); RC_CHECKRET(0x612cc7u, 0x41fe30u, 0x612cc7u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612cc7 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612cc8:
  /* 612cc8 mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612cce mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612cd1 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612cd3 mov eax, dword ptr [edx + 0x94] */ eax = LD32((uint32_t)(edx + 0x94u));
  /* 612cd9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612cda add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612ce0 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612ce5u); f_41fe30(c); RC_CHECKRET(0x612ce5u, 0x41fe30u, 0x612ce5u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612ce5 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612ce6:
  /* 612ce6 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 612ceb add ecx, 0x15c */ { uint32_t a = ecx, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612cf1 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612cf6u); f_41fe30(c); RC_CHECKRET(0x612cf6u, 0x41fe30u, 0x612cf6u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612cf6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13912);
  /* 612d30 mov eax, dword ptr [ecx + 0x108] */ eax = LD32((uint32_t)(ecx + 0x108u));
  /* 612d36 add eax, -8 */ { uint32_t a = eax, b = 0xfffffff8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612d39 cmp eax, 0xe */ { uint32_t a = eax, b = 0xeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612d3c ja 0x612d88 */ if (!(cf|zf)) { goto L_612d88; }
  /* 612d3e movzx eax, byte ptr [eax + 0x612db0] */ eax = (LD8((uint32_t)(eax + 0x612db0u)) & 0xffffffffu);
  /* 612d45 jmp dword ptr [eax*4 + 0x612d9c] */ { uint32_t t = LD32((uint32_t)(eax*4 + 0x612d9cu)); switch (t) { case 0x612d4cu: goto L_612d4c; case 0x612d6au: goto L_612d6a; case 0x612d88u: goto L_612d88; case 0x612d98u: goto L_612d98; default: break; } SYNC_OUT; rc_jmp(c, t, 0x612d45u); return; }
L_612d4c:
  /* 612d4c mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612d52 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612d55 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612d57 mov eax, dword ptr [edx + 0xd4] */ eax = LD32((uint32_t)(edx + 0xd4u));
  /* 612d5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612d5e add ecx, 0x16c */ { uint32_t a = ecx, b = 0x16cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612d64 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612d69u); f_41fe30(c); RC_CHECKRET(0x612d69u, 0x41fe30u, 0x612d69u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612d69 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612d6a:
  /* 612d6a mov edx, dword ptr [0x9682e0] */ edx = LD32((uint32_t)(0x9682e0u));
  /* 612d70 mov eax, dword ptr [edx + 0x7c] */ eax = LD32((uint32_t)(edx + 0x7cu));
  /* 612d73 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 612d75 mov eax, dword ptr [edx + 0x98] */ eax = LD32((uint32_t)(edx + 0x98u));
  /* 612d7b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612d7c add ecx, 0x16c */ { uint32_t a = ecx, b = 0x16cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612d82 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612d87u); f_41fe30(c); RC_CHECKRET(0x612d87u, 0x41fe30u, 0x612d87u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612d87 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612d88:
  /* 612d88 push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 612d8d add ecx, 0x16c */ { uint32_t a = ecx, b = 0x16cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 612d93 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x612d98u); f_41fe30(c); RC_CHECKRET(0x612d98u, 0x41fe30u, 0x612d98u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_612d98:
  /* 612d98 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13913);
  /* 612e10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 612e11 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 612e12 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612e13 mov esi, ecx */ esi = ecx;
  /* 612e15 mov ecx, dword ptr [esi + 0xf4] */ ecx = LD32((uint32_t)(esi + 0xf4u));
  /* 612e1b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612e1d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612e1e push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 612e23 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612e29u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612e29 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612e2a sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612e2d lea edx, [esi + 0x12c] */ edx = (uint32_t)(esi + 0x12cu);
  /* 612e33 mov ecx, esp */ ecx = esp;
  /* 612e35 mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 612e39 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 612e3a call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612e3fu); f_421220(c); RC_CHECKRET(0x612e3fu, 0x421220u, 0x612e3fu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612e3f mov ecx, dword ptr [esi + 0xf4] */ ecx = LD32((uint32_t)(esi + 0xf4u));
  /* 612e45 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612e47 call dword ptr [eax + 0x14c] */ { uint32_t t = LD32((uint32_t)(eax + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612e4du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612e4d mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 612e53 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612e55 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 612e5a call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612e60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612e60 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612e61 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612e64 lea edi, [esi + 0x13c] */ edi = (uint32_t)(esi + 0x13cu);
  /* 612e6a mov ecx, esp */ ecx = esp;
  /* 612e6c mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 612e70 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612e71 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612e76u); f_421220(c); RC_CHECKRET(0x612e76u, 0x421220u, 0x612e76u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612e76 mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 612e7c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612e7e call dword ptr [eax + 0x14c] */ { uint32_t t = LD32((uint32_t)(eax + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612e84u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612e84 mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 612e8a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612e8c push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 612e91 call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612e97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612e97 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 612e98 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612e9b mov ecx, esp */ ecx = esp;
  /* 612e9d mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 612ea1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612ea2 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612ea7u); f_421220(c); RC_CHECKRET(0x612ea7u, 0x421220u, 0x612ea7u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612ea7 mov ecx, dword ptr [esi + 0xf0] */ ecx = LD32((uint32_t)(esi + 0xf0u));
  /* 612ead mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612eaf call dword ptr [eax + 0x14c] */ { uint32_t t = LD32((uint32_t)(eax + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612eb5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612eb5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 612eb6 lea ecx, [esi + 0x14c] */ ecx = (uint32_t)(esi + 0x14cu);
  /* 612ebc call 0x41fe10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x612ec1u); f_41fe10(c); RC_CHECKRET(0x612ec1u, 0x41fe10u, 0x612ec1u); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612ec1 lea edi, [esi + 0xe0] */ edi = (uint32_t)(esi + 0xe0u);
  /* 612ec7 add esi, 0x15c */ { uint32_t a = esi, b = 0x15cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 612ecd mov ebx, 3 */ ebx = 0x3u;
L_612ed2:
  /* 612ed2 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 612ed5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612ed7 je 0x612f1a */ if (zf) { goto L_612f1a; }
  /* 612ed9 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612edc mov ecx, esp */ ecx = esp;
  /* 612ede mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 612ee2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612ee3 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612ee8u); f_421220(c); RC_CHECKRET(0x612ee8u, 0x421220u, 0x612ee8u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612ee8 mov ecx, dword ptr [edi - 0xc] */ ecx = LD32((uint32_t)(edi + 0xfffffff4u));
  /* 612eeb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612eed call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612ef3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612ef3 mov ecx, dword ptr [edi - 0xc] */ ecx = LD32((uint32_t)(edi + 0xfffffff4u));
  /* 612ef6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612ef8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 612efa call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612efdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612efd sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 612f00 mov ecx, esp */ ecx = esp;
  /* 612f02 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 612f06 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612f07 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x612f0cu); f_421220(c); RC_CHECKRET(0x612f0cu, 0x421220u, 0x612f0cu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 612f0c mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 612f0e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612f10 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612f16u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612f16 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 612f18 jmp 0x612f26 */ goto L_612f26;
L_612f1a:
  /* 612f1a mov ecx, dword ptr [edi - 0xc] */ ecx = LD32((uint32_t)(edi + 0xfffffff4u));
  /* 612f1d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 612f1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 612f21 call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612f24u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612f24 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
L_612f26:
  /* 612f26 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 612f28 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 612f2a call dword ptr [eax + 0x64] */ { uint32_t t = LD32((uint32_t)(eax + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x612f2du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 612f2d add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 612f30 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 612f33 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 612f34 jne 0x612ed2 */ if (!zf) { BARRIER; goto L_612ed2; }
  /* 612f36 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 612f37 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612f38 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 612f39 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 612f3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x612e10u); RC_RETCHK(ebp, 0x612e10u); RC_RETCHK(esi, 0x612e10u); RC_RETCHK(edi, 0x612e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612f40(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13914);
  /* 612f40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612f41 mov esi, ecx */ esi = ecx;
  /* 612f43 mov byte ptr [esi + 0xf8], 0 */ ST8((uint32_t)(esi + 0xf8u), 0x0u);
  /* 612f4a mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 612f50 cmp eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612f53 je 0x612f6a */ if (zf) { goto L_612f6a; }
  /* 612f55 cmp eax, 0x15 */ { uint32_t a = eax, b = 0x15u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612f58 je 0x612f6a */ if (zf) { goto L_612f6a; }
  /* 612f5a call 0x7b1ee0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(24959)) { c->esp -= 4; ST32(c->esp, 0x612f5fu); f_7b1ee0(c); RC_CHECKRET(0x612f5fu, 0x7b1ee0u, 0x612f5fu); } else rc_native(c, 0x7b1ee0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x612f5au); }
  /* 612f5f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612f61 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 612f64 mov byte ptr [esi + 0xf8], al */ ST8((uint32_t)(esi + 0xf8u), (eax & 0xffu));
L_612f6a:
  /* 612f6a mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 612f70 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612f72 je 0x612f79 */ if (zf) { goto L_612f79; }
  /* 612f74 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612f77 jne 0x612f97 */ if (!zf) { goto L_612f97; }
L_612f79:
  /* 612f79 mov al, byte ptr [esi + 0xf8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xf8u))) & 0xffu) << 0);
  /* 612f7f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612f81 je 0x612f92 */ if (zf) { goto L_612f92; }
  /* 612f83 call 0x7b1730 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24948)) { c->esp -= 4; ST32(c->esp, 0x612f88u); fi_7b1730(c); RC_CHECKRET(0x612f88u, 0x7b1730u, 0x612f88u); } else rc_native(c, 0x7b1730u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 1, 0x612f83u); s0 = ST(0); FPOP(); }
  /* 612f88 fstp dword ptr [esi + 0xfc] */ STF32((uint32_t)(esi + 0xfcu), s0); ;
  /* 612f8e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612f8f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x612f40u); RC_RETCHK(esi, 0x612f40u); RC_RETCHK(edi, 0x612f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_612f92:
  /* 612f92 call 0x7b0bd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24908)) { c->esp -= 4; ST32(c->esp, 0x612f97u); fi_7b0bd0(c); RC_CHECKRET(0x612f97u, 0x7b0bd0u, 0x612f97u); } else rc_native(c, 0x7b0bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x612f92u); }
L_612f97:
  /* 612f97 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 612f98 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x612f40u); RC_RETCHK(esi, 0x612f40u); RC_RETCHK(edi, 0x612f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_612fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13915);
  /* 612fa0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 612fa1 mov esi, ecx */ esi = ecx;
  /* 612fa3 cmp dword ptr [esi + 0x108], 6 */ { uint32_t A = (uint32_t)(esi + 0x108u); uint32_t a = LD32(A), b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612faa jl 0x6130ee */ if ((sf!=of)) { goto L_6130ee; }
  /* 612fb0 mov eax, dword ptr [esi + 0xc4] */ eax = LD32((uint32_t)(esi + 0xc4u));
  /* 612fb6 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 612fb9 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 612fbb jne 0x6130ee */ if (!zf) { goto L_6130ee; }
  /* 612fc1 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 612fc7 mov dword ptr [esi + 0x104], eax */ ST32((uint32_t)(esi + 0x104u), eax);
  /* 612fcd mov ecx, eax */ ecx = eax;
  /* 612fcf mov edx, 2 */ edx = 0x2u;
  /* 612fd4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_612fd5:
  /* 612fd5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 612fd6 mov dword ptr [esi + 0x100], eax */ ST32((uint32_t)(esi + 0x100u), eax);
  /* 612fdc jns 0x612fe4 */ if (!sf) { goto L_612fe4; }
  /* 612fde mov dword ptr [esi + 0x100], edx */ ST32((uint32_t)(esi + 0x100u), edx);
L_612fe4:
  /* 612fe4 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 612fea cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612fec je 0x6130ed */ if (zf) { goto L_6130ed; }
  /* 612ff2 lea edi, [eax + 0x16] */ edi = (uint32_t)(eax + 0x16u);
  /* 612ff5 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 612ff8 cmp dword ptr [edi + esi], 0 */ { uint32_t A = (uint32_t)(edi + esi); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 612ffc je 0x612fd5 */ if (zf) { BARRIER; goto L_612fd5; }
  /* 612ffe mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 613004 cmp eax, dword ptr [esi + 0x100] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x100u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61300a je 0x6130ed */ if (zf) { goto L_6130ed; }
  /* 613010 mov ecx, dword ptr [esi + eax*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xd4u));
  /* 613017 mov eax, dword ptr [0x937b40] */ eax = LD32((uint32_t)(0x937b40u));
  /* 61301c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61301e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61301f call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613025u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613025 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 61302b mov ecx, dword ptr [esi + ecx*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xd4u));
  /* 613032 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613034 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 613039 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61303cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61303c mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 613042 mov ecx, dword ptr [esi + eax*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xd4u));
  /* 613049 mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 61304e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613050 push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 613055 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613056 mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 61305b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61305c call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613062u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613062 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 613068 mov ecx, dword ptr [esi + ecx*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xd4u));
  /* 61306f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613071 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 613076 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613079u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613079 mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 61307f mov ecx, dword ptr [esi + eax*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xe0u));
  /* 613086 mov eax, dword ptr [0x937b40] */ eax = LD32((uint32_t)(0x937b40u));
  /* 61308b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61308d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61308e call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613094u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613094 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 61309a mov ecx, dword ptr [esi + ecx*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xe0u));
  /* 6130a1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6130a3 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 6130a8 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6130abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6130ab mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 6130b1 mov ecx, dword ptr [esi + eax*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xe0u));
  /* 6130b8 mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 6130bd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6130bf push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 6130c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6130c5 mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 6130ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6130cb call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6130d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6130d1 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 6130d7 mov ecx, dword ptr [esi + ecx*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xe0u));
  /* 6130de mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6130e0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6130e1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6130e2 mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 6130ea jmp dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT; rc_jmp(c, t, 0x6130eau); return; }
L_6130ed:
  /* 6130ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6130ee:
  /* 6130ee pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6130ef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x612fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13916);
  /* 613100 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613101 mov esi, ecx */ esi = ecx;
  /* 613103 cmp dword ptr [esi + 0x108], 6 */ { uint32_t A = (uint32_t)(esi + 0x108u); uint32_t a = LD32(A), b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61310a jl 0x61324d */ if ((sf!=of)) { goto L_61324d; }
  /* 613110 mov eax, dword ptr [esi + 0xc4] */ eax = LD32((uint32_t)(esi + 0xc4u));
  /* 613116 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 613119 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61311b cmp cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61311d jne 0x61324d */ if (!zf) { goto L_61324d; }
  /* 613123 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 613129 mov dword ptr [esi + 0x104], eax */ ST32((uint32_t)(esi + 0x104u), eax);
  /* 61312f mov ecx, eax */ ecx = eax;
  /* 613131 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_613132:
  /* 613132 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 613133 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613136 mov dword ptr [esi + 0x100], eax */ ST32((uint32_t)(esi + 0x100u), eax);
  /* 61313c jne 0x613144 */ if (!zf) { goto L_613144; }
  /* 61313e mov dword ptr [esi + 0x100], edx */ ST32((uint32_t)(esi + 0x100u), edx);
L_613144:
  /* 613144 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 61314a cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61314c je 0x61324c */ if (zf) { goto L_61324c; }
  /* 613152 lea edi, [eax + 0x16] */ edi = (uint32_t)(eax + 0x16u);
  /* 613155 shl edi, 4 */ { uint32_t a = edi, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 613158 cmp dword ptr [edi + esi], edx */ { uint32_t A = (uint32_t)(edi + esi); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61315b je 0x613132 */ if (zf) { BARRIER; goto L_613132; }
  /* 61315d mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 613163 cmp eax, dword ptr [esi + 0x100] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x100u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613169 je 0x61324c */ if (zf) { goto L_61324c; }
  /* 61316f mov ecx, dword ptr [esi + eax*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xd4u));
  /* 613176 mov eax, dword ptr [0x937b40] */ eax = LD32((uint32_t)(0x937b40u));
  /* 61317b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61317d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61317e call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613184u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613184 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 61318a mov ecx, dword ptr [esi + ecx*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xd4u));
  /* 613191 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613193 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 613198 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61319bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61319b mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 6131a1 mov ecx, dword ptr [esi + eax*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xd4u));
  /* 6131a8 mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 6131ad mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6131af push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 6131b4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6131b5 mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 6131ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6131bb call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6131c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6131c1 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 6131c7 mov ecx, dword ptr [esi + ecx*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xd4u));
  /* 6131ce mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6131d0 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6131d5 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6131d8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6131d8 mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 6131de mov ecx, dword ptr [esi + eax*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xe0u));
  /* 6131e5 mov eax, dword ptr [0x937b40] */ eax = LD32((uint32_t)(0x937b40u));
  /* 6131ea mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6131ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6131ed call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6131f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6131f3 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 6131f9 mov ecx, dword ptr [esi + ecx*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xe0u));
  /* 613200 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613202 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 613207 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61320au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61320a mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 613210 mov ecx, dword ptr [esi + eax*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xe0u));
  /* 613217 mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 61321c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61321e push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 613223 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613224 mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 613229 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61322a call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613230 mov ecx, dword ptr [esi + 0x100] */ ecx = LD32((uint32_t)(esi + 0x100u));
  /* 613236 mov ecx, dword ptr [esi + ecx*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xe0u));
  /* 61323d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61323f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613240 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613241 mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
  /* 613249 jmp dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT; rc_jmp(c, t, 0x613249u); return; }
L_61324c:
  /* 61324c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61324d:
  /* 61324d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61324e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x613100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13917);
  /* 613260 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x613260u); RC_RETCHK(ecx, 0x613260u); RC_RETCHK(edx, 0x613260u); RC_RETCHK(ebx, 0x613260u); RC_RETCHK(ebp, 0x613260u); RC_RETCHK(esi, 0x613260u); RC_RETCHK(edi, 0x613260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_613270(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13918);
  /* 613270 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x613270u); RC_RETCHK(ecx, 0x613270u); RC_RETCHK(edx, 0x613270u); RC_RETCHK(ebx, 0x613270u); RC_RETCHK(ebp, 0x613270u); RC_RETCHK(esi, 0x613270u); RC_RETCHK(edi, 0x613270u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_613280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13919);
  /* 613280 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 613281 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613282 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613283 mov esi, ecx */ esi = ecx;
  /* 613285 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 613286 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613288 lea edi, [esi + 0x30] */ edi = (uint32_t)(esi + 0x30u);
  /* 61328b jmp 0x613290 */ goto L_613290;
L_613290:
  /* 613290 cmp ebx, 0x1b */ { uint32_t a = ebx, b = 0x1bu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613293 jge 0x6132a2 */ if ((sf==of)) { goto L_6132a2; }
  /* 613295 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613297 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613299 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61329cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61329c inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61329d add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6132a0 jmp 0x613290 */ BARRIER; goto L_613290;
L_6132a2:
  /* 6132a2 mov eax, dword ptr [esi + 0x108] */ eax = LD32((uint32_t)(esi + 0x108u));
  /* 6132a8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132aa je 0x613455 */ if (zf) { goto L_613455; }
  /* 6132b0 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132b3 je 0x613455 */ if (zf) { goto L_613455; }
  /* 6132b9 cmp eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132bc je 0x613455 */ if (zf) { goto L_613455; }
  /* 6132c2 mov ecx, dword ptr [esi + 0xb8] */ ecx = LD32((uint32_t)(esi + 0xb8u));
  /* 6132c8 mov dl, byte ptr [ecx + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2du))) & 0xffu) << 0);
  /* 6132cb test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6132cd jne 0x613455 */ if (!zf) { goto L_613455; }
  /* 6132d3 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132d6 jl 0x613455 */ if ((sf!=of)) { goto L_613455; }
  /* 6132dc mov eax, dword ptr [esi + 0x11c] */ eax = LD32((uint32_t)(esi + 0x11cu));
  /* 6132e2 cmp eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132e5 jl 0x613455 */ if ((sf!=of)) { goto L_613455; }
  /* 6132eb cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6132ee jg 0x613455 */ if (!(zf|(sf!=of))) { goto L_613455; }
  /* 6132f4 mov edx, dword ptr [esi + 0xc4] */ edx = LD32((uint32_t)(esi + 0xc4u));
  /* 6132fa mov al, byte ptr [edx + 0x2d] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edx + 0x2du))) & 0xffu) << 0);
  /* 6132fd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6132ff je 0x613412 */ if (zf) { goto L_613412; }
  /* 613305 lea edi, [esi + 0xe0] */ edi = (uint32_t)(esi + 0xe0u);
  /* 61330b mov ebx, 3 */ ebx = 0x3u;
L_613310:
  /* 613310 mov ecx, dword ptr [edi - 0xc] */ ecx = LD32((uint32_t)(edi + 0xfffffff4u));
  /* 613313 mov edx, dword ptr [0x937b40] */ edx = LD32((uint32_t)(0x937b40u));
  /* 613319 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61331b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61331c call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613322u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613322 mov ecx, dword ptr [edi - 0xc] */ ecx = LD32((uint32_t)(edi + 0xfffffff4u));
  /* 613325 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613327 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 61332c call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61332fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61332f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613331 mov eax, dword ptr [0x937b40] */ eax = LD32((uint32_t)(0x937b40u));
  /* 613336 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613338 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613339 call dword ptr [edx + 0xa4] */ { uint32_t t = LD32((uint32_t)(edx + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61333fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61333f mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613341 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613343 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 613348 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61334bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61334b add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61334e dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61334f jne 0x613310 */ if (!zf) { BARRIER; goto L_613310; }
  /* 613351 mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 613357 mov ecx, dword ptr [esi + eax*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xd4u));
  /* 61335e mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 613363 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613365 push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 61336a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61336b mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 613370 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613371 call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613377u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613377 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 61337d mov ecx, dword ptr [esi + ecx*4 + 0xd4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xd4u));
  /* 613384 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613386 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 61338b call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61338eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61338e mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 613394 mov ecx, dword ptr [esi + eax*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xe0u));
  /* 61339b mov eax, dword ptr [0x96b664] */ eax = LD32((uint32_t)(0x96b664u));
  /* 6133a0 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6133a2 push 0x3f19999a */ { uint32_t v = 0x3f19999au; esp -= 4; ST32(esp, v); }
  /* 6133a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6133a8 mov eax, dword ptr [0x937b3c] */ eax = LD32((uint32_t)(0x937b3cu));
  /* 6133ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6133ae call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6133b4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6133b4 mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 6133ba mov ecx, dword ptr [esi + ecx*4 + 0xe0] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xe0u));
  /* 6133c1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6133c3 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6133c8 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6133cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6133cb mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 6133d1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6133d3 push 0x3f666666 */ { uint32_t v = 0x3f666666u; esp -= 4; ST32(esp, v); }
  /* 6133d8 call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6133dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6133db mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 6133e1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6133e3 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6133e8 call dword ptr [edx + 0x114] */ { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6133eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6133ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6133ef sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6133f2 lea eax, [esi + 0x13c] */ eax = (uint32_t)(esi + 0x13cu);
  /* 6133f8 mov ecx, esp */ ecx = esp;
  /* 6133fa mov dword ptr [esp + 0x24], esp */ ST32((uint32_t)(esp + 0x24u), esp);
  /* 6133fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6133ff call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613404u); f_421220(c); RC_CHECKRET(0x613404u, 0x421220u, 0x613404u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613404 mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 61340a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61340c call dword ptr [edx + 0x14c] */ { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613412u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613412:
  /* 613412 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613414 lea edi, [esi + 0x9c] */ edi = (uint32_t)(esi + 0x9cu);
  /* 61341a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_613420:
  /* 613420 cmp ebx, 4 */ { uint32_t a = ebx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613423 jge 0x613432 */ if ((sf==of)) { goto L_613432; }
  /* 613425 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613427 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613429 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61342cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61342c inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61342d add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613430 jmp 0x613420 */ BARRIER; goto L_613420;
L_613432:
  /* 613432 mov ecx, dword ptr [esi + 0xec] */ ecx = LD32((uint32_t)(esi + 0xecu));
  /* 613438 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61343a call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61343du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61343d add esi, 0xd4 */ { uint32_t a = esi, b = 0xd4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613443 mov edi, 3 */ edi = 0x3u;
L_613448:
  /* 613448 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 61344a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61344c call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61344fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61344f add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613452 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613453 jne 0x613448 */ if (!zf) { BARRIER; goto L_613448; }
L_613455:
  /* 613455 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613456 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613457 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613458 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 613459 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613280u); RC_RETCHK(ebp, 0x613280u); RC_RETCHK(esi, 0x613280u); RC_RETCHK(edi, 0x613280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613460(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13920);
  /* 613460 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x613460u); RC_RETCHK(ecx, 0x613460u); RC_RETCHK(edx, 0x613460u); RC_RETCHK(ebx, 0x613460u); RC_RETCHK(ebp, 0x613460u); RC_RETCHK(esi, 0x613460u); RC_RETCHK(edi, 0x613460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_613470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13921);
  /* 613470 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613471 call 0x7b0e70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24929)) { c->esp -= 4; ST32(c->esp, 0x613476u); f_7b0e70(c); RC_CHECKRET(0x613476u, 0x7b0e70u, 0x613476u); } else rc_native(c, 0x7b0e70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 613476 mov esi, eax */ esi = eax;
  /* 613478 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61347a je 0x613489 */ if (zf) { goto L_613489; }
  /* 61347c or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61347f xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 613481 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613484 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 613487 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613488 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x613470u); RC_RETCHK(edx, 0x613470u); RC_RETCHK(ebx, 0x613470u); RC_RETCHK(ebp, 0x613470u); RC_RETCHK(esi, 0x613470u); RC_RETCHK(edi, 0x613470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
L_613489:
  /* 613489 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61348b call 0x7b0c20 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(24912)) { c->esp -= 4; ST32(c->esp, 0x613490u); fi_7b0c20(c); RC_CHECKRET(0x613490u, 0x7b0c20u, 0x613490u); } else rc_native(c, 0x7b0c20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 613490 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613493 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 613495 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613498 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 61349b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61349c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x613470u); RC_RETCHK(edx, 0x613470u); RC_RETCHK(ebx, 0x613470u); RC_RETCHK(ebp, 0x613470u); RC_RETCHK(esi, 0x613470u); RC_RETCHK(edi, 0x613470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_6134a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13922);
  /* 6134a0 lea eax, [esp - 0x20] */ eax = (uint32_t)(esp + 0xffffffe0u);
  /* 6134a4 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6134a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6134a8 call 0x7b1ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(24954)) { c->esp -= 4; ST32(c->esp, 0x6134adu); f_7b1ae0(c); RC_CHECKRET(0x6134adu, 0x7b1ae0u, 0x6134adu); } else rc_native(c, 0x7b1ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6134ad add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6134b0 cmp eax, -2 */ { uint32_t a = eax, b = 0xfffffffeu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6134b3 je 0x6134c7 */ if (zf) { goto L_6134c7; }
  /* 6134b5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6134b7 jne 0x6134c1 */ if (!zf) { goto L_6134c1; }
  /* 6134b9 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6134bd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6134bf je 0x6134c7 */ if (zf) { goto L_6134c7; }
L_6134c1:
  /* 6134c1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6134c3 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6134c6 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6134c7:
  /* 6134c7 mov eax, 1 */ eax = 0x1u;
  /* 6134cc add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6134cf ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13923);
  /* 613500 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 613502 push 0x8357a9 */ { uint32_t v = 0x8357a9u; esp -= 4; ST32(esp, v); }
  /* 613507 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61350d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61350e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 613515 sub esp, 0x24 */ { uint32_t a = esp, b = 0x24u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613518 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 613519 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61351a xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61351c push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 613521 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 613525 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 613529 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61352eu); f_421100(c); RC_CHECKRET(0x61352eu, 0x421100u, 0x61352eu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 61352e mov eax, dword ptr [esp + 0x44] */ eax = LD32((uint32_t)(esp + 0x44u));
  /* 613532 cmp eax, esi */ { uint32_t a = eax, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613534 mov ebp, dword ptr [esp + 0x40] */ ebp = LD32((uint32_t)(esp + 0x40u));
  /* 613538 mov dword ptr [esp + 0x34], 1 */ ST32((uint32_t)(esp + 0x34u), 0x1u);
  /* 613540 jle 0x61355e */ if ((zf|(sf!=of))) { goto L_61355e; }
  /* 613542 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 613543 mov edi, eax */ edi = eax;
L_613545:
  /* 613545 cmp ebp, esi */ { uint32_t a = ebp, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613547 jge 0x613557 */ if ((sf==of)) { goto L_613557; }
  /* 613549 push 0x8919cc */ { uint32_t v = 0x8919ccu; esp -= 4; ST32(esp, v); }
  /* 61354e lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 613552 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x613557u); f_41fc00(c); RC_CHECKRET(0x613557u, 0x41fc00u, 0x613557u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
L_613557:
  /* 613557 add esi, 0xa */ { uint32_t a = esi, b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61355a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61355b jne 0x613545 */ if (!zf) { BARRIER; goto L_613545; }
  /* 61355d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61355e:
  /* 61355e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 61355f lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 613563 call 0x420fd0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(749)) { c->esp -= 4; ST32(c->esp, 0x613568u); f_420fd0(c); RC_CHECKRET(0x613568u, 0x420fd0u, 0x613568u); } else rc_native(c, 0x420fd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613568 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613569 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 61356d mov byte ptr [esp + 0x38], 2 */ ST8((uint32_t)(esp + 0x38u), 0x2u);
  /* 613572 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x613577u); f_41fbe0(c); RC_CHECKRET(0x613577u, 0x41fbe0u, 0x613577u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613577 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613579 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 61357d mov byte ptr [esp + 0x38], 3 */ ST8((uint32_t)(esp + 0x38u), 0x3u);
  /* 613582 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x613587u); f_4209c0(c); RC_CHECKRET(0x613587u, 0x4209c0u, 0x613587u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613587 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613589 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 61358d mov byte ptr [esp + 0x38], 1 */ ST8((uint32_t)(esp + 0x38u), 0x1u);
  /* 613592 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x613597u); fi_41f890(c); RC_CHECKRET(0x613597u, 0x41f890u, 0x613597u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 613597 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 61359b lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 61359f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6135a0 mov ecx, esi */ ecx = esi;
  /* 6135a2 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6135a7u); f_421220(c); RC_CHECKRET(0x6135a7u, 0x421220u, 0x6135a7u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6135a7 mov dword ptr [esp + 8], 1 */ ST32((uint32_t)(esp + 0x8u), 0x1u);
  /* 6135af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6135b1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6135b5 mov dword ptr [esp + 0x38], 4 */ ST32((uint32_t)(esp + 0x38u), 0x4u);
  /* 6135bd call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6135c2u); f_4209c0(c); RC_CHECKRET(0x6135c2u, 0x4209c0u, 0x6135c2u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6135c2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6135c4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6135c8 mov byte ptr [esp + 0x38], 0 */ ST8((uint32_t)(esp + 0x38u), 0x0u);
  /* 6135cd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6135d2u); fi_41f890(c); RC_CHECKRET(0x6135d2u, 0x41f890u, 0x6135d2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6135d2 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6135d6 mov eax, esi */ eax = esi;
  /* 6135d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6135d9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6135da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6135e1 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6135e4 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x613500u); RC_RETCHK(esi, 0x613500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6135f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13924);
  /* 6135f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6135f2 push 0x835824 */ { uint32_t v = 0x835824u; esp -= 4; ST32(esp, v); }
  /* 6135f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6135fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6135fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 613605 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613608 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613609 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 61360a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61360b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61360c mov edi, ecx */ edi = ecx;
  /* 61360e push 0x871bd1 */ { uint32_t v = 0x871bd1u; esp -= 4; ST32(esp, v); }
  /* 613613 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613617 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 61361f call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x613624u); f_421100(c); RC_CHECKRET(0x613624u, 0x421100u, 0x613624u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613624 mov si, word ptr [esp + 0x58] */ esi = (esi & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x58u))) & 0xffffu) << 0);
  /* 613629 test si, si */ { uint32_t a = (esi & 0xffffu), b = (esi & 0xffffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 61362c mov ebx, 1 */ ebx = 0x1u;
  /* 613631 mov dword ptr [esp + 0x4c], ebx */ ST32((uint32_t)(esp + 0x4cu), ebx);
  /* 613635 jne 0x61364a */ if (!zf) { goto L_61364a; }
  /* 613637 push 0x8943c8 */ { uint32_t v = 0x8943c8u; esp -= 4; ST32(esp, v); }
  /* 61363c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613640 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x613645u); f_41fe30(c); RC_CHECKRET(0x613645u, 0x41fe30u, 0x613645u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613645 jmp 0x613727 */ goto L_613727;
L_61364a:
  /* 61364a movsx eax, word ptr [esp + 0x5c] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x5cu)) & 0xffffffffu);
  /* 61364f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 613651 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613652 lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 613656 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 613657 mov ecx, edi */ ecx = edi;
  /* 613659 call 0x613500 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13923)) { c->esp -= 4; ST32(c->esp, 0x61365eu); f_613500(c); RC_CHECKRET(0x61365eu, 0x613500u, 0x61365eu); } else rc_native(c, 0x613500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61365e push 0x87ae54 */ { uint32_t v = 0x87ae54u; esp -= 4; ST32(esp, v); }
  /* 613663 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613664 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 613668 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 613669 mov byte ptr [esp + 0x58], 2 */ ST8((uint32_t)(esp + 0x58u), 0x2u);
  /* 61366e call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x613673u); f_4214e0(c); RC_CHECKRET(0x613673u, 0x4214e0u, 0x613673u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 613673 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613676 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613677 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 61367b mov byte ptr [esp + 0x50], 3 */ ST8((uint32_t)(esp + 0x50u), 0x3u);
  /* 613680 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x613685u); f_41fbe0(c); RC_CHECKRET(0x613685u, 0x41fbe0u, 0x613685u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613685 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 613689 mov byte ptr [esp + 0x4c], 2 */ ST8((uint32_t)(esp + 0x4cu), 0x2u);
  /* 61368e call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613693u); f_4015c0(c); RC_CHECKRET(0x613693u, 0x4015c0u, 0x613693u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613693 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 613697 mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 61369b call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6136a0u); f_4015c0(c); RC_CHECKRET(0x6136a0u, 0x4015c0u, 0x6136a0u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6136a0 mov ax, word ptr [esp + 0x5a] */ eax = (eax & 0xffff0000u) | (((uint32_t)(LD16((uint32_t)(esp + 0x5au))) & 0xffffu) << 0);
  /* 6136a5 cmp ax, bx */ { uint32_t a = (eax & 0xffffu), b = (ebx & 0xffffu), r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 6136a8 jl 0x6136b0 */ if ((sf!=of)) { goto L_6136b0; }
  /* 6136aa cmp ax, 0xc */ { uint32_t a = (eax & 0xffffu), b = 0xcu, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 6136ae jle 0x6136b3 */ if ((zf|(sf!=of))) { goto L_6136b3; }
L_6136b0:
  /* 6136b0 mov ax, bx */ eax = (eax & 0xffff0000u) | (((uint32_t)((ebx & 0xffffu)) & 0xffffu) << 0);
L_6136b3:
  /* 6136b3 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 6136b9 mov ecx, dword ptr [ecx + 0x7c] */ ecx = LD32((uint32_t)(ecx + 0x7cu));
  /* 6136bc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6136be movsx eax, ax */ eax = ((uint32_t)(int16_t)(eax & 0xffffu) & 0xffffffffu);
  /* 6136c1 add eax, 0x1b4 */ { uint32_t a = eax, b = 0x1b4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6136c6 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 6136c9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6136ca lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6136ce call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x6136d3u); f_41fc00(c); RC_CHECKRET(0x6136d3u, 0x41fc00u, 0x6136d3u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6136d3 movsx eax, si */ eax = ((uint32_t)(int16_t)(esi & 0xffffu) & 0xffffffffu);
  /* 6136d6 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6136d8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6136d9 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 6136dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6136de mov ecx, edi */ ecx = edi;
  /* 6136e0 call 0x613500 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13923)) { c->esp -= 4; ST32(c->esp, 0x6136e5u); f_613500(c); RC_CHECKRET(0x6136e5u, 0x613500u, 0x6136e5u); } else rc_native(c, 0x613500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6136e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6136e6 lea edx, [esp + 0x38] */ edx = (uint32_t)(esp + 0x38u);
  /* 6136ea push 0x87ae54 */ { uint32_t v = 0x87ae54u; esp -= 4; ST32(esp, v); }
  /* 6136ef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6136f0 mov byte ptr [esp + 0x58], 4 */ ST8((uint32_t)(esp + 0x58u), 0x4u);
  /* 6136f5 call 0x421410 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(757)) { c->esp -= 4; ST32(c->esp, 0x6136fau); f_421410(c); RC_CHECKRET(0x6136fau, 0x421410u, 0x6136fau); } else rc_native(c, 0x421410u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6136fa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6136fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6136fe lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613702 mov byte ptr [esp + 0x50], 5 */ ST8((uint32_t)(esp + 0x50u), 0x5u);
  /* 613707 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x61370cu); f_41fbe0(c); RC_CHECKRET(0x61370cu, 0x41fbe0u, 0x61370cu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61370c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 613710 mov byte ptr [esp + 0x4c], 4 */ ST8((uint32_t)(esp + 0x4cu), 0x4u);
  /* 613715 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61371au); f_4015c0(c); RC_CHECKRET(0x61371au, 0x4015c0u, 0x61371au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61371a lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 61371e mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 613722 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613727u); f_4015c0(c); RC_CHECKRET(0x613727u, 0x4015c0u, 0x613727u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_613727:
  /* 613727 push 0x8943c4 */ { uint32_t v = 0x8943c4u; esp -= 4; ST32(esp, v); }
  /* 61372c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613730 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x613735u); f_41fc00(c); RC_CHECKRET(0x613735u, 0x41fc00u, 0x613735u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613735 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 613739 mov eax, 0x91a2b3c5 */ eax = 0x91a2b3c5u;
  /* 61373e mul ecx */ { uint64_t p = (uint64_t)eax * ecx; eax = (uint32_t)p; edx = (uint32_t)(p >> 32); cf = of = edx != 0; }
  /* 613740 mov ebp, edx */ ebp = edx;
  /* 613742 shr ebp, 0xb */ { uint32_t a = ebp, n = 0xbu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 613745 cmp ebp, 0x63 */ { uint32_t a = ebp, b = 0x63u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613748 jle 0x61375d */ if ((zf|(sf!=of))) { goto L_61375d; }
  /* 61374a push 0x8943b8 */ { uint32_t v = 0x8943b8u; esp -= 4; ST32(esp, v); }
  /* 61374f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613753 call 0x41fc00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(636)) { c->esp -= 4; ST32(c->esp, 0x613758u); f_41fc00(c); RC_CHECKRET(0x613758u, 0x41fc00u, 0x613758u); } else rc_native(c, 0x41fc00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613758 jmp 0x613856 */ goto L_613856;
L_61375d:
  /* 61375d mov eax, ebp */ eax = ebp;
  /* 61375f imul eax, eax, 0xe10 */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)0xe10u; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 613765 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 613767 mov eax, 0x88888889 */ eax = 0x88888889u;
  /* 61376c imul ecx */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ecx; eax = (uint32_t)p; edx = (uint32_t)((uint64_t)p >> 32); cf = of = p != (int32_t)eax; }
  /* 61376e add edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 613770 sar edx, 5 */ { uint32_t a = edx, n = 0x5u & 31, r; if (n) { int32_t sa = (int32_t)(int32_t)a; r = (uint32_t)(sa >> (n > 31 ? 31 : n)) & 0xffffffffu; cf = (sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 613773 mov esi, edx */ esi = edx;
  /* 613775 shr esi, 0x1f */ { uint32_t a = esi, n = 0x1fu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; } }
  /* 613778 add esi, edx */ { uint32_t a = esi, b = edx, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61377a mov edx, esi */ edx = esi;
  /* 61377c imul edx, edx, 0x3c */ { int64_t p = (int64_t)(int32_t)edx * (int32_t)0x3cu; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61377f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 613781 sub ecx, edx */ { uint32_t a = ecx, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 613783 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 613784 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 613788 mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 61378c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61378d mov ecx, edi */ ecx = edi;
  /* 61378f call 0x613500 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13923)) { c->esp -= 4; ST32(c->esp, 0x613794u); f_613500(c); RC_CHECKRET(0x613794u, 0x613500u, 0x613794u); } else rc_native(c, 0x613500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613794 push 0x8943b4 */ { uint32_t v = 0x8943b4u; esp -= 4; ST32(esp, v); }
  /* 613799 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61379a lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 61379e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61379f mov byte ptr [esp + 0x58], 6 */ ST8((uint32_t)(esp + 0x58u), 0x6u);
  /* 6137a4 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x6137a9u); f_4214e0(c); RC_CHECKRET(0x6137a9u, 0x4214e0u, 0x6137a9u); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6137a9 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6137ac push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6137ad lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6137b1 mov byte ptr [esp + 0x50], 7 */ ST8((uint32_t)(esp + 0x50u), 0x7u);
  /* 6137b6 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x6137bbu); f_41fbe0(c); RC_CHECKRET(0x6137bbu, 0x41fbe0u, 0x6137bbu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6137bb lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6137bf mov byte ptr [esp + 0x4c], 6 */ ST8((uint32_t)(esp + 0x4cu), 0x6u);
  /* 6137c4 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6137c9u); f_4015c0(c); RC_CHECKRET(0x6137c9u, 0x4015c0u, 0x6137c9u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6137c9 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6137cd mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 6137d1 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x6137d6u); f_4015c0(c); RC_CHECKRET(0x6137d6u, 0x4015c0u, 0x6137d6u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6137d6 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6137d8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6137d9 lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6137dd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6137de mov ecx, edi */ ecx = edi;
  /* 6137e0 call 0x613500 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13923)) { c->esp -= 4; ST32(c->esp, 0x6137e5u); f_613500(c); RC_CHECKRET(0x6137e5u, 0x613500u, 0x6137e5u); } else rc_native(c, 0x613500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6137e5 push 0x8943b4 */ { uint32_t v = 0x8943b4u; esp -= 4; ST32(esp, v); }
  /* 6137ea push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6137eb lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 6137ef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6137f0 mov byte ptr [esp + 0x58], 8 */ ST8((uint32_t)(esp + 0x58u), 0x8u);
  /* 6137f5 call 0x4214e0 */ SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(758)) { c->esp -= 4; ST32(c->esp, 0x6137fau); f_4214e0(c); RC_CHECKRET(0x6137fau, 0x4214e0u, 0x6137fau); } else rc_native(c, 0x4214e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6137fa add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6137fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6137fe lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613802 mov byte ptr [esp + 0x50], 9 */ ST8((uint32_t)(esp + 0x50u), 0x9u);
  /* 613807 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x61380cu); f_41fbe0(c); RC_CHECKRET(0x61380cu, 0x41fbe0u, 0x61380cu); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61380c lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 613810 mov byte ptr [esp + 0x4c], 8 */ ST8((uint32_t)(esp + 0x4cu), 0x8u);
  /* 613815 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x61381au); f_4015c0(c); RC_CHECKRET(0x61381au, 0x4015c0u, 0x61381au); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61381a lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 61381e mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 613822 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613827u); f_4015c0(c); RC_CHECKRET(0x613827u, 0x4015c0u, 0x613827u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613827 mov ecx, dword ptr [esp + 0x64] */ ecx = LD32((uint32_t)(esp + 0x64u));
  /* 61382b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 61382d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61382e lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 613832 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 613833 mov ecx, edi */ ecx = edi;
  /* 613835 call 0x613500 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(13923)) { c->esp -= 4; ST32(c->esp, 0x61383au); f_613500(c); RC_CHECKRET(0x61383au, 0x613500u, 0x61383au); } else rc_native(c, 0x613500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 61383a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61383b lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 61383f mov byte ptr [esp + 0x50], 0xa */ ST8((uint32_t)(esp + 0x50u), 0xau);
  /* 613844 call 0x41fbe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(635)) { c->esp -= 4; ST32(c->esp, 0x613849u); f_41fbe0(c); RC_CHECKRET(0x613849u, 0x41fbe0u, 0x613849u); } else rc_native(c, 0x41fbe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 613849 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 61384d mov byte ptr [esp + 0x4c], bl */ ST8((uint32_t)(esp + 0x4cu), (ebx & 0xffu));
  /* 613851 call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613856u); f_4015c0(c); RC_CHECKRET(0x613856u, 0x4015c0u, 0x613856u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_613856:
  /* 613856 mov esi, dword ptr [esp + 0x54] */ esi = LD32((uint32_t)(esp + 0x54u));
  /* 61385a lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 61385e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61385f mov ecx, esi */ ecx = esi;
  /* 613861 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613866u); f_421220(c); RC_CHECKRET(0x613866u, 0x421220u, 0x613866u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613866 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 61386a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61386c lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613870 mov dword ptr [esp + 0x50], 0xb */ ST32((uint32_t)(esp + 0x50u), 0xbu);
  /* 613878 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x61387du); f_4209c0(c); RC_CHECKRET(0x61387du, 0x4209c0u, 0x61387du); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61387d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61387f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 613883 mov byte ptr [esp + 0x50], 0 */ ST8((uint32_t)(esp + 0x50u), 0x0u);
  /* 613888 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x61388du); fi_41f890(c); RC_CHECKRET(0x61388du, 0x41f890u, 0x61388du); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 61388d mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 613891 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613892 mov eax, esi */ eax = esi;
  /* 613894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613895 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 613896 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613897 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61389e add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6138a1 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6135f0u); RC_RETCHK(ebp, 0x6135f0u); RC_RETCHK(esi, 0x6135f0u); RC_RETCHK(edi, 0x6135f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6138b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13925);
  /* 6138b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6138b4 sub eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6138b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6138ba mov esi, ecx */ esi = ecx;
  /* 6138bc je 0x6138df */ if (zf) { goto L_6138df; }
  /* 6138be sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6138c1 jne 0x6138ea */ if (!zf) { goto L_6138ea; }
  /* 6138c3 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 6138c9 call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x6138ceu); f_5a0330(c); RC_CHECKRET(0x6138ceu, 0x5a0330u, 0x6138ceu); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6138ce test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6138d0 jne 0x6138ea */ if (!zf) { goto L_6138ea; }
  /* 6138d2 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6138d4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6138d6 mov ecx, esi */ ecx = esi;
  /* 6138d8 call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6138dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6138db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6138dc ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6138b0u); RC_RETCHK(esi, 0x6138b0u); RC_RETCHK(edi, 0x6138b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6138df:
  /* 6138df mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 6138e5 call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x6138eau); f_581c60(c); RC_CHECKRET(0x6138eau, 0x581c60u, 0x6138eau); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  goto L_6138ea;
L_6138ea:
  /* 6138ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6138eb ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6138b0u); RC_RETCHK(esi, 0x6138b0u); RC_RETCHK(edi, 0x6138b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6138f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13926);
  /* 6138f0 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6138f4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6138f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6138f6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6138f7 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6138fb xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6138fd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6138fe push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 613900 mov esi, ecx */ esi = ecx;
  /* 613902 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 613906 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613907 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 613908 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613909 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61390a mov ecx, esi */ ecx = esi;
  /* 61390c call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x613911u); f_60aa90(c); RC_CHECKRET(0x613911u, 0x60aa90u, 0x613911u); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 613911 mov dword ptr [esi], 0x8946f8 */ ST32((uint32_t)(esi), 0x8946f8u);
  /* 613917 mov dword ptr [esi + 0x38], ebx */ ST32((uint32_t)(esi + 0x38u), ebx);
  /* 61391a mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 61391d mov byte ptr [esi + 0x108], bl */ ST8((uint32_t)(esi + 0x108u), (ebx & 0xffu));
  /* 613923 mov byte ptr [esi + 0x109], bl */ ST8((uint32_t)(esi + 0x109u), (ebx & 0xffu));
  /* 613929 mov dword ptr [esi + 0x10c], edi */ ST32((uint32_t)(esi + 0x10cu), edi);
  /* 61392f mov word ptr [esi + 0x104], bx */ ST16((uint32_t)(esi + 0x104u), (ebx & 0xffffu));
  /* 613936 mov word ptr [esi + 0x106], bx */ ST16((uint32_t)(esi + 0x106u), (ebx & 0xffffu));
  /* 61393d mov byte ptr [esi + 0x108], bl */ ST8((uint32_t)(esi + 0x108u), (ebx & 0xffu));
  /* 613943 mov byte ptr [esi + 0x109], bl */ ST8((uint32_t)(esi + 0x109u), (ebx & 0xffu));
  /* 613949 mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 61394b mov byte ptr [esp + 0x1b], al */ ST8((uint32_t)(esp + 0x1bu), (eax & 0xffu));
  /* 61394f mov byte ptr [esp + 0x18], 0x38 */ ST8((uint32_t)(esp + 0x18u), 0x38u);
  /* 613954 mov byte ptr [esp + 0x19], 0x72 */ ST8((uint32_t)(esp + 0x19u), 0x72u);
  /* 613959 mov byte ptr [esp + 0x1a], 0xc8 */ ST8((uint32_t)(esp + 0x1au), 0xc8u);
  /* 61395e mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 613962 mov dword ptr [esi + 0x2c], 0x3f800000 */ ST32((uint32_t)(esi + 0x2cu), 0x3f800000u);
  /* 613969 mov dword ptr [esi + 0x30], 0x3fa00000 */ ST32((uint32_t)(esi + 0x30u), 0x3fa00000u);
  /* 613970 mov dword ptr [esi + 0x34], 0x3f4ccccd */ ST32((uint32_t)(esi + 0x34u), 0x3f4ccccdu);
  /* 613977 mov byte ptr [esp + 0x1b], al */ ST8((uint32_t)(esp + 0x1bu), (eax & 0xffu));
  /* 61397b mov byte ptr [esp + 0x18], 0x3f */ ST8((uint32_t)(esp + 0x18u), 0x3fu);
  /* 613980 mov byte ptr [esp + 0x19], 0xd0 */ ST8((uint32_t)(esp + 0x19u), 0xd0u);
  /* 613985 mov byte ptr [esp + 0x1a], 0xe6 */ ST8((uint32_t)(esp + 0x1au), 0xe6u);
  /* 61398a mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 61398e mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 613991 mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 613994 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613995 mov eax, esi */ eax = esi;
  /* 613997 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613998 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613999 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6138f0u); RC_RETCHK(esi, 0x6138f0u); RC_RETCHK(edi, 0x6138f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6139a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13927);
  /* 6139a0 mov dword ptr [ecx], 0x8946f8 */ ST32((uint32_t)(ecx), 0x8946f8u);
  /* 6139a6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_6139b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13928);
  /* 6139b0 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6139b0u); RC_RETCHK(ecx, 0x6139b0u); RC_RETCHK(edx, 0x6139b0u); RC_RETCHK(ebx, 0x6139b0u); RC_RETCHK(ebp, 0x6139b0u); RC_RETCHK(esi, 0x6139b0u); RC_RETCHK(edi, 0x6139b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6139c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13929);
  /* 6139c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6139c1 mov ebx, ecx */ ebx = ecx;
  /* 6139c3 mov eax, dword ptr [ebx + 0xe4] */ eax = LD32((uint32_t)(ebx + 0xe4u));
  /* 6139c9 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 6139cc test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6139ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6139cf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6139d0 je 0x6139e9 */ if (zf) { goto L_6139e9; }
  /* 6139d2 movsx ecx, word ptr [ebx + 0x104] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(ebx + 0x104u)) & 0xffffffffu);
  /* 6139d9 mov ecx, dword ptr [ebx + ecx*4 + 0xec] */ ecx = LD32((uint32_t)(ebx + ecx*4 + 0xecu));
  /* 6139e0 mov eax, dword ptr [ebx + 0x30] */ eax = LD32((uint32_t)(ebx + 0x30u));
  /* 6139e3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6139e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6139e6 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6139e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6139e9:
  /* 6139e9 lea esi, [ebx + 0x40] */ esi = (uint32_t)(ebx + 0x40u);
  /* 6139ec mov edi, 0x18 */ edi = 0x18u;
L_6139f1:
  /* 6139f1 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6139f3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6139f5 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6139f8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6139f8 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6139fb dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6139fc jne 0x6139f1 */ if (!zf) { BARRIER; goto L_6139f1; }
  /* 6139fe lea esi, [ebx + 0xc0] */ esi = (uint32_t)(ebx + 0xc0u);
  /* 613a04 mov edi, 4 */ edi = 0x4u;
  /* 613a09 lea esp, [esp] */ esp = (uint32_t)(esp);
L_613a10:
  /* 613a10 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 613a12 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613a14 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613a17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613a17 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613a1a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613a1b jne 0x613a10 */ if (!zf) { BARRIER; goto L_613a10; }
  /* 613a1d lea esi, [ebx + 0xb8] */ esi = (uint32_t)(ebx + 0xb8u);
  /* 613a23 mov edi, 2 */ edi = 0x2u;
L_613a28:
  /* 613a28 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 613a2a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613a2c call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613a2fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613a2f add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613a32 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613a33 jne 0x613a28 */ if (!zf) { BARRIER; goto L_613a28; }
  /* 613a35 lea esi, [ebx + 0xec] */ esi = (uint32_t)(ebx + 0xecu);
  /* 613a3b mov edi, 6 */ edi = 0x6u;
L_613a40:
  /* 613a40 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 613a42 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613a44 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613a47u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613a47 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613a4a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613a4b jne 0x613a40 */ if (!zf) { BARRIER; goto L_613a40; }
  /* 613a4d mov ecx, dword ptr [ebx + 0xd0] */ ecx = LD32((uint32_t)(ebx + 0xd0u));
  /* 613a53 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613a55 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613a56 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613a57 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613a58 jmp dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT; rc_jmp(c, t, 0x613a58u); return; }
}

void f_613a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13930);
  /* 613a60 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 613a63 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613a65 jne 0x613a6f */ if (!zf) { goto L_613a6f; }
  /* 613a67 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613a69 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613a6b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613a6eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613a6e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613a60u); RC_RETCHK(ebp, 0x613a60u); RC_RETCHK(esi, 0x613a60u); RC_RETCHK(edi, 0x613a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_613a6f:
  /* 613a6f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613a71 jne 0x613a7a */ if (!zf) { goto L_613a7a; }
  /* 613a73 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613a75 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613a77 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613a7au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613a7a:
  /* 613a7a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613a60u); RC_RETCHK(ebp, 0x613a60u); RC_RETCHK(esi, 0x613a60u); RC_RETCHK(edi, 0x613a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_613a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13931);
  /* 613a80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 613a82 push 0x835852 */ { uint32_t v = 0x835852u; esp -= 4; ST32(esp, v); }
  /* 613a87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 613a8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613a8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 613a95 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 613a96 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613a97 mov esi, ecx */ esi = ecx;
  /* 613a99 mov dword ptr [esp + 4], esi */ ST32((uint32_t)(esp + 0x4u), esi);
  /* 613a9d mov dword ptr [esi], 0x8947a8 */ ST32((uint32_t)(esi), 0x8947a8u);
  /* 613aa3 push 0x649320 */ { uint32_t v = 0x649320u; esp -= 4; ST32(esp, v); }
  /* 613aa8 push 3 */ { uint32_t v = 0x3u; esp -= 4; ST32(esp, v); }
  /* 613aaa push 0x24 */ { uint32_t v = 0x24u; esp -= 4; ST32(esp, v); }
  /* 613aac lea eax, [esi + 0x104] */ eax = (uint32_t)(esi + 0x104u);
  /* 613ab2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613ab3 mov dword ptr [esp + 0x20], 2 */ ST32((uint32_t)(esp + 0x20u), 0x2u);
  /* 613abb call 0x8220fe */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(26267)) { c->esp -= 4; ST32(c->esp, 0x613ac0u); f_8220fe(c); RC_CHECKRET(0x613ac0u, 0x8220feu, 0x613ac0u); } else rc_native(c, 0x8220feu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 613ac0 lea ecx, [esi + 0xf4] */ ecx = (uint32_t)(esi + 0xf4u);
  /* 613ac6 mov byte ptr [esp + 0x10], 1 */ ST8((uint32_t)(esp + 0x10u), 0x1u);
  /* 613acb call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613ad0u); f_4015c0(c); RC_CHECKRET(0x613ad0u, 0x4015c0u, 0x613ad0u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613ad0 lea ecx, [esi + 0xe4] */ ecx = (uint32_t)(esi + 0xe4u);
  /* 613ad6 mov byte ptr [esp + 0x10], 0 */ ST8((uint32_t)(esp + 0x10u), 0x0u);
  /* 613adb call 0x4015c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(32)) { c->esp -= 4; ST32(c->esp, 0x613ae0u); f_4015c0(c); RC_CHECKRET(0x613ae0u, 0x4015c0u, 0x613ae0u); } else rc_native(c, 0x4015c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 613ae0 mov ecx, esi */ ecx = esi;
  /* 613ae2 mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
  /* 613aea call 0x60ab30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13616)) { c->esp -= 4; ST32(c->esp, 0x613aefu); f_60ab30(c); RC_CHECKRET(0x613aefu, 0x60ab30u, 0x613aefu); } else rc_native(c, 0x60ab30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 613aef mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 613af3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613af4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 613afb add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613afe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x613a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13932);
  /* 613b00 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x613b00u); RC_RETCHK(ecx, 0x613b00u); RC_RETCHK(edx, 0x613b00u); RC_RETCHK(ebx, 0x613b00u); RC_RETCHK(ebp, 0x613b00u); RC_RETCHK(esi, 0x613b00u); RC_RETCHK(edi, 0x613b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_613b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13933);
  /* 613b10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 613b11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613b12 mov esi, ecx */ esi = ecx;
  /* 613b14 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613b17 lea eax, [esi + 0x104] */ eax = (uint32_t)(esi + 0x104u);
  /* 613b1d mov ecx, esp */ ecx = esp;
  /* 613b1f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613b23 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613b24 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613b29u); f_421220(c); RC_CHECKRET(0x613b29u, 0x421220u, 0x613b29u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613b29 mov ecx, dword ptr [esi + 0xc4] */ ecx = LD32((uint32_t)(esi + 0xc4u));
  /* 613b2f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613b31 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613b37u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613b37 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613b3a lea eax, [esi + 0x114] */ eax = (uint32_t)(esi + 0x114u);
  /* 613b40 mov ecx, esp */ ecx = esp;
  /* 613b42 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613b46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613b47 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613b4cu); f_421220(c); RC_CHECKRET(0x613b4cu, 0x421220u, 0x613b4cu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613b4c mov ecx, dword ptr [esi + 0xc8] */ ecx = LD32((uint32_t)(esi + 0xc8u));
  /* 613b52 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613b54 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613b5au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613b5a sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613b5d lea eax, [esi + 0x128] */ eax = (uint32_t)(esi + 0x128u);
  /* 613b63 mov ecx, esp */ ecx = esp;
  /* 613b65 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613b69 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613b6a call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613b6fu); f_421220(c); RC_CHECKRET(0x613b6fu, 0x421220u, 0x613b6fu); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613b6f mov ecx, dword ptr [esi + 0xcc] */ ecx = LD32((uint32_t)(esi + 0xccu));
  /* 613b75 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613b77 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613b7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613b7d sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613b80 lea eax, [esi + 0x138] */ eax = (uint32_t)(esi + 0x138u);
  /* 613b86 mov ecx, esp */ ecx = esp;
  /* 613b88 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613b8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613b8d call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613b92u); f_421220(c); RC_CHECKRET(0x613b92u, 0x421220u, 0x613b92u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613b92 mov ecx, dword ptr [esi + 0xd0] */ ecx = LD32((uint32_t)(esi + 0xd0u));
  /* 613b98 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613b9a call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613ba0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613ba3 lea eax, [esi + 0x14c] */ eax = (uint32_t)(esi + 0x14cu);
  /* 613ba9 mov ecx, esp */ ecx = esp;
  /* 613bab mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613baf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613bb0 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613bb5u); f_421220(c); RC_CHECKRET(0x613bb5u, 0x421220u, 0x613bb5u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613bb5 mov ecx, dword ptr [esi + 0xd4] */ ecx = LD32((uint32_t)(esi + 0xd4u));
  /* 613bbb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613bbd call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613bc3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613bc3 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 613bc6 lea eax, [esi + 0x15c] */ eax = (uint32_t)(esi + 0x15cu);
  /* 613bcc mov ecx, esp */ ecx = esp;
  /* 613bce mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 613bd2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613bd3 call 0x421220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x613bd8u); f_421220(c); RC_CHECKRET(0x613bd8u, 0x421220u, 0x613bd8u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 613bd8 mov ecx, dword ptr [esi + 0xd8] */ ecx = LD32((uint32_t)(esi + 0xd8u));
  /* 613bde mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613be0 call dword ptr [edx + 0x8c] */ { uint32_t t = LD32((uint32_t)(edx + 0x8cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613be6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613be6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613be7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 613be8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613b10u); RC_RETCHK(ebp, 0x613b10u); RC_RETCHK(esi, 0x613b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13934);
  /* 613bf0 movsx eax, word ptr [esp + 4] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 613bf5 lea eax, [eax + eax*8] */ eax = (uint32_t)(eax + eax*8);
  /* 613bf8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613bf9 mov bl, byte ptr [ecx + eax*4 + 0x124] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + eax*4 + 0x124u))) & 0xffu) << 0);
  /* 613c00 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 613c02 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613c04 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 613c07 mov al, dl */ eax = (eax & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 613c09 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613c0a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x613bf0u); RC_RETCHK(ebx, 0x613bf0u); RC_RETCHK(ebp, 0x613bf0u); RC_RETCHK(esi, 0x613bf0u); RC_RETCHK(edi, 0x613bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx); return;
}

void f_613c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13935);
  /* 613c10 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613c11 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613c12 mov esi, ecx */ esi = ecx;
  /* 613c14 mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 613c1a mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 613c1d test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613c1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 613c20 je 0x613c6e */ if (zf) { goto L_613c6e; }
  /* 613c22 mov eax, dword ptr [0x96b430] */ eax = LD32((uint32_t)(0x96b430u));
  /* 613c27 mov ebx, 3 */ ebx = 0x3u;
  /* 613c2c cmp eax, ebx */ { uint32_t a = eax, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613c2e jne 0x613c40 */ if (!zf) { goto L_613c40; }
  /* 613c30 mov ecx, dword ptr [esi + 0xc0] */ ecx = LD32((uint32_t)(esi + 0xc0u));
  /* 613c36 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613c38 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 613c3d call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613c40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613c40:
  /* 613c40 lea edi, [esi + 0xc4] */ edi = (uint32_t)(esi + 0xc4u);
L_613c46:
  /* 613c46 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613c48 mov edx, dword ptr [esi + 0x2c] */ edx = LD32((uint32_t)(esi + 0x2cu));
  /* 613c4b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613c4d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 613c4e call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613c51u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613c51 add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613c54 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613c55 jne 0x613c46 */ if (!zf) { BARRIER; goto L_613c46; }
  /* 613c57 movsx eax, word ptr [esi + 0xdc] */ eax = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0xdcu)) & 0xffffffffu);
  /* 613c5e mov ecx, dword ptr [esi + eax*4 + 0xc4] */ ecx = LD32((uint32_t)(esi + eax*4 + 0xc4u));
  /* 613c65 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 613c68 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613c6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613c6b call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613c6eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613c6e:
  /* 613c6e lea edi, [esi + 0x40] */ edi = (uint32_t)(esi + 0x40u);
  /* 613c71 mov ebx, 0x18 */ ebx = 0x18u;
L_613c76:
  /* 613c76 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613c78 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613c7a call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613c7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613c7d add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613c80 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613c81 jne 0x613c76 */ if (!zf) { BARRIER; goto L_613c76; }
  /* 613c83 lea edi, [esi + 0xa8] */ edi = (uint32_t)(esi + 0xa8u);
  /* 613c89 mov ebx, 4 */ ebx = 0x4u;
  /* 613c8e mov edi, edi */ edi = edi;
L_613c90:
  /* 613c90 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613c92 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613c94 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613c97u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613c97 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613c9a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613c9b jne 0x613c90 */ if (!zf) { BARRIER; goto L_613c90; }
  /* 613c9d lea edi, [esi + 0xa0] */ edi = (uint32_t)(esi + 0xa0u);
  /* 613ca3 mov ebx, 2 */ ebx = 0x2u;
L_613ca8:
  /* 613ca8 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613caa mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613cac call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613cafu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613caf add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613cb2 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613cb3 jne 0x613ca8 */ if (!zf) { BARRIER; goto L_613ca8; }
  /* 613cb5 mov ecx, dword ptr [esi + 0xc0] */ ecx = LD32((uint32_t)(esi + 0xc0u));
  /* 613cbb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613cbd call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613cc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613cc0 add esi, 0xc4 */ { uint32_t a = esi, b = 0xc4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613cc6 mov edi, 6 */ edi = 0x6u;
  /* 613ccb jmp 0x613cd0 */ goto L_613cd0;
L_613cd0:
  /* 613cd0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 613cd2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613cd4 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613cd7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613cd7 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613cda dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613cdb jne 0x613cd0 */ if (!zf) { BARRIER; goto L_613cd0; }
  /* 613cdd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613cde pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613cdf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613ce0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613c10u); RC_RETCHK(ebp, 0x613c10u); RC_RETCHK(esi, 0x613c10u); RC_RETCHK(edi, 0x613c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_613cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13936);
  /* 613cf0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 613cf3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613cf5 jne 0x613cff */ if (!zf) { goto L_613cff; }
  /* 613cf7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613cf9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613cfb call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613cfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613cfe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613cf0u); RC_RETCHK(ebp, 0x613cf0u); RC_RETCHK(esi, 0x613cf0u); RC_RETCHK(edi, 0x613cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_613cff:
  /* 613cff cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613d01 jne 0x613d0a */ if (!zf) { goto L_613d0a; }
  /* 613d03 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613d05 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613d07 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613d0au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613d0a:
  /* 613d0a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613cf0u); RC_RETCHK(ebp, 0x613cf0u); RC_RETCHK(esi, 0x613cf0u); RC_RETCHK(edi, 0x613cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_613d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13937);
  /* 613d10 mov eax, dword ptr [0x965c0c] */ eax = LD32((uint32_t)(0x965c0cu));
  /* 613d15 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613d16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 613d17 mov esi, ecx */ esi = ecx;
  /* 613d19 mov ecx, dword ptr [0x987948] */ ecx = LD32((uint32_t)(0x987948u));
  /* 613d1f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613d21 call 0x8203f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx)); if (RC_ON(26229)) { c->esp -= 4; ST32(c->esp, 0x613d26u); f_8203f0(c); RC_CHECKRET(0x613d26u, 0x8203f0u, 0x613d26u); } else rc_native(c, 0x8203f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 613d26 and byte ptr [esi + 0x28], 0x7f */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 613d2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613d2b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x613d10u); RC_RETCHK(esi, 0x613d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13938);
  /* 613d30 mov eax, dword ptr [ecx + 0xac] */ eax = LD32((uint32_t)(ecx + 0xacu));
  /* 613d36 mov dl, byte ptr [eax + 0x2d] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 613d39 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613d3b jne 0x613d57 */ if (!zf) { goto L_613d57; }
  /* 613d3d mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 613d40 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613d42 je 0x613d50 */ if (zf) { goto L_613d50; }
  /* 613d44 cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613d46 jne 0x613d57 */ if (!zf) { goto L_613d57; }
  /* 613d48 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613d4a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613d4c call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613d4fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613d4f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613d30u); RC_RETCHK(ebp, 0x613d30u); RC_RETCHK(esi, 0x613d30u); RC_RETCHK(edi, 0x613d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_613d50:
  /* 613d50 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613d52 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613d54 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613d57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_613d57;
L_613d57:
  /* 613d57 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x613d30u); RC_RETCHK(ebp, 0x613d30u); RC_RETCHK(esi, 0x613d30u); RC_RETCHK(edi, 0x613d30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_613d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13939);
  /* 613d60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613d61 mov esi, ecx */ esi = ecx;
  /* 613d63 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 613d69 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 613d6c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613d6e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 613d6f je 0x613dc9 */ if (zf) { goto L_613dc9; }
  /* 613d71 movsx ecx, word ptr [esi + 0x138] */ ecx = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x138u)) & 0xffffffffu);
  /* 613d78 mov ecx, dword ptr [esi + ecx*4 + 0xc4] */ ecx = LD32((uint32_t)(esi + ecx*4 + 0xc4u));
  /* 613d7f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613d81 push 0x40000000 */ { uint32_t v = 0x40000000u; esp -= 4; ST32(esp, v); }
  /* 613d86 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613d89u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613d89 mov ecx, dword ptr [esi + 0x128] */ ecx = LD32((uint32_t)(esi + 0x128u));
  /* 613d8f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613d91 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 613d96 call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613d99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613d99 mov ecx, dword ptr [esi + 0x12c] */ ecx = LD32((uint32_t)(esi + 0x12cu));
  /* 613d9f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613da1 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 613da6 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613da9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613da9 mov ecx, dword ptr [esi + 0x134] */ ecx = LD32((uint32_t)(esi + 0x134u));
  /* 613daf mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613db1 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 613db6 call dword ptr [eax + 0x7c] */ { uint32_t t = LD32((uint32_t)(eax + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613db9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613db9 mov ecx, dword ptr [esi + 0x130] */ ecx = LD32((uint32_t)(esi + 0x130u));
  /* 613dbf mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613dc1 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 613dc6 call dword ptr [edx + 0x7c] */ { uint32_t t = LD32((uint32_t)(edx + 0x7cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613dc9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_613dc9:
  /* 613dc9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 613dca lea edi, [esi + 0x2c] */ edi = (uint32_t)(esi + 0x2cu);
  /* 613dcd mov ebx, 0x18 */ ebx = 0x18u;
L_613dd2:
  /* 613dd2 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613dd4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613dd6 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613dd9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613dd9 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613ddc dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613ddd jne 0x613dd2 */ if (!zf) { BARRIER; goto L_613dd2; }
  /* 613ddf lea edi, [esi + 0x8c] */ edi = (uint32_t)(esi + 0x8cu);
  /* 613de5 mov ebx, 2 */ ebx = 0x2u;
  /* 613dea lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_613df0:
  /* 613df0 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613df2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613df4 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613df7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613df7 add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613dfa dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613dfb jne 0x613df0 */ if (!zf) { BARRIER; goto L_613df0; }
  /* 613dfd lea edi, [esi + 0x94] */ edi = (uint32_t)(esi + 0x94u);
  /* 613e03 mov ebx, 4 */ ebx = 0x4u;
L_613e08:
  /* 613e08 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 613e0a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613e0c call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e0fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e0f add edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613e12 dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 613e13 jne 0x613e08 */ if (!zf) { BARRIER; goto L_613e08; }
  /* 613e15 mov ecx, dword ptr [esi + 0xa4] */ ecx = LD32((uint32_t)(esi + 0xa4u));
  /* 613e1b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613e1d call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e20 mov ecx, dword ptr [esi + 0x124] */ ecx = LD32((uint32_t)(esi + 0x124u));
  /* 613e26 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613e28 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e2bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e2b mov ecx, dword ptr [esi + 0xc0] */ ecx = LD32((uint32_t)(esi + 0xc0u));
  /* 613e31 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613e33 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e36u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e36 mov ecx, dword ptr [esi + 0x144] */ ecx = LD32((uint32_t)(esi + 0x144u));
  /* 613e3c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613e3e call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e41u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e41 add esi, 0xc4 */ { uint32_t a = esi, b = 0xc4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613e47 mov edi, 8 */ edi = 0x8u;
  /* 613e4c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 613e4d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_613e50:
  /* 613e50 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 613e52 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 613e54 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613e57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613e57 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 613e5a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 613e5b jne 0x613e50 */ if (!zf) { BARRIER; goto L_613e50; }
  /* 613e5d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 613e5e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613e5f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x613d60u); RC_RETCHK(esi, 0x613d60u); RC_RETCHK(edi, 0x613d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_613e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13940);
  /* 613e60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 613e64 cmp eax, 0x202 */ { uint32_t a = eax, b = 0x202u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613e69 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 613e6a mov esi, ecx */ esi = ecx;
  /* 613e6c ja 0x613f94 */ if (!(cf|zf)) { goto L_613f94; }
  /* 613e72 je 0x613f77 */ if (zf) { goto L_613f77; }
  /* 613e78 cmp eax, 0x101 */ { uint32_t a = eax, b = 0x101u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613e7d je 0x613eef */ if (zf) { goto L_613eef; }
  /* 613e7f cmp eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613e84 jne 0x613fa4 */ if (!zf) { goto L_613fa4; }
  /* 613e8a mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 613e90 call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x613e95u); f_581c60(c); RC_CHECKRET(0x613e95u, 0x581c60u, 0x613e95u); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 613e95 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 613e9b call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x613ea0u); f_5a0330(c); RC_CHECKRET(0x613ea0u, 0x5a0330u, 0x613ea0u); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 613ea0 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613ea3 mov ecx, dword ptr [esi + 0x144] */ ecx = LD32((uint32_t)(esi + 0x144u));
  /* 613ea9 mov byte ptr [esp + 0xb], 0xff */ ST8((uint32_t)(esp + 0xbu), 0xffu);
  /* 613eae je 0x613ed0 */ if (zf) { goto L_613ed0; }
  /* 613eb0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613eb2 mov byte ptr [esp + 8], 0x3f */ ST8((uint32_t)(esp + 0x8u), 0x3fu);
  /* 613eb7 mov byte ptr [esp + 9], 0xd0 */ ST8((uint32_t)(esp + 0x9u), 0xd0u);
  /* 613ebc mov byte ptr [esp + 0xa], 0xe6 */ ST8((uint32_t)(esp + 0xau), 0xe6u);
  /* 613ec1 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 613ec5 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 613ec6 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613eccu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613ecc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613ecd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_613ed0:
  /* 613ed0 mov al, 0xc8 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xc8u) & 0xffu) << 0);
  /* 613ed2 mov byte ptr [esp + 8], al */ ST8((uint32_t)(esp + 0x8u), (eax & 0xffu));
  /* 613ed6 mov byte ptr [esp + 9], al */ ST8((uint32_t)(esp + 0x9u), (eax & 0xffu));
  /* 613eda mov byte ptr [esp + 0xa], al */ ST8((uint32_t)(esp + 0xau), (eax & 0xffu));
  /* 613ede mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 613ee2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613ee4 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 613ee5 call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613eebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613eeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613eec ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_613eef:
  /* 613eef mov al, byte ptr [esp + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0xcu))) & 0xffu) << 0);
  /* 613ef3 cmp al, 0x30 */ { uint32_t a = (eax & 0xffu), b = 0x30u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613ef5 jl 0x613f46 */ if ((sf!=of)) { goto L_613f46; }
  /* 613ef7 cmp al, 0x39 */ { uint32_t a = (eax & 0xffu), b = 0x39u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613ef9 jg 0x613f46 */ if (!(zf|(sf!=of))) { goto L_613f46; }
  /* 613efb sub al, 0x16 */ { uint32_t a = (eax & 0xffu), b = 0x16u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_613efd:
  /* 613efd cmp al, 0xff */ { uint32_t a = (eax & 0xffu), b = 0xffu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613eff je 0x613fa4 */ if (zf) { goto L_613fa4; }
L_613f05:
  /* 613f05 cmp dword ptr [0x96b430], 3 */ { uint32_t A = (uint32_t)(0x96b430u); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613f0c jne 0x613f14 */ if (!zf) { goto L_613f14; }
  /* 613f0e cmp al, 0xd */ { uint32_t a = (eax & 0xffu), b = 0xdu, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f10 jle 0x613f14 */ if ((zf|(sf!=of))) { goto L_613f14; }
  /* 613f12 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
L_613f14:
  /* 613f14 movsx edx, word ptr [esi + 0x138] */ edx = ((uint32_t)(int16_t)LD16((uint32_t)(esi + 0x138u)) & 0xffffffffu);
  /* 613f1b movsx ecx, al */ ecx = ((uint32_t)(int8_t)(eax & 0xffu) & 0xffffffffu);
  /* 613f1e inc ecx */ { uint32_t a = ecx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 613f1f mov dword ptr [esi + edx*4 + 0x104], ecx */ ST32((uint32_t)(esi + edx*4 + 0x104u), ecx);
  /* 613f26 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 613f28 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613f2a mov ecx, esi */ ecx = esi;
  /* 613f2c call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613f2fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613f2f cmp word ptr [esi + 0x138], 7 */ { uint32_t A = (uint32_t)(esi + 0x138u); uint32_t a = LD16(A), b = 0x7u, r; r = (a - b) & 0xffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 15) & 1); zf = r == 0; sf = ((r >> 15) & 1); pf = PARITY(r); }
  /* 613f37 jge 0x613fa4 */ if ((sf==of)) { goto L_613fa4; }
  /* 613f39 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 613f3b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613f3d mov ecx, esi */ ecx = esi;
  /* 613f3f call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613f42u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613f42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613f43 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_613f46:
  /* 613f46 cmp al, 0x41 */ { uint32_t a = (eax & 0xffu), b = 0x41u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f48 jl 0x613f52 */ if ((sf!=of)) { goto L_613f52; }
  /* 613f4a cmp al, 0x5a */ { uint32_t a = (eax & 0xffu), b = 0x5au, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f4c jg 0x613f52 */ if (!(zf|(sf!=of))) { goto L_613f52; }
  /* 613f4e sub al, 0x41 */ { uint32_t a = (eax & 0xffu), b = 0x41u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 613f50 jmp 0x613efd */ BARRIER; goto L_613efd;
L_613f52:
  /* 613f52 cmp al, 0x61 */ { uint32_t a = (eax & 0xffu), b = 0x61u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f54 jl 0x613f5e */ if ((sf!=of)) { goto L_613f5e; }
  /* 613f56 cmp al, 0x7a */ { uint32_t a = (eax & 0xffu), b = 0x7au, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f58 jg 0x613f5e */ if (!(zf|(sf!=of))) { goto L_613f5e; }
  /* 613f5a sub al, 0x61 */ { uint32_t a = (eax & 0xffu), b = 0x61u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 613f5c jmp 0x613efd */ BARRIER; goto L_613efd;
L_613f5e:
  /* 613f5e cmp al, 0x20 */ { uint32_t a = (eax & 0xffu), b = 0x20u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f60 jne 0x613f66 */ if (!zf) { goto L_613f66; }
  /* 613f62 mov al, 0x24 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x24u) & 0xffu) << 0);
  /* 613f64 jmp 0x613f05 */ BARRIER; goto L_613f05;
L_613f66:
  /* 613f66 cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 613f68 jne 0x613fa4 */ if (!zf) { goto L_613fa4; }
  /* 613f6a mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 613f6c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613f6e mov ecx, esi */ ecx = esi;
  /* 613f70 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613f73u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613f73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613f74 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_613f77:
  /* 613f77 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 613f7d call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x613f82u); f_5a0330(c); RC_CHECKRET(0x613f82u, 0x5a0330u, 0x613f82u); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 613f82 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613f85 je 0x613fa4 */ if (zf) { goto L_613fa4; }
  /* 613f87 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 613f89 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613f8b mov ecx, esi */ ecx = esi;
  /* 613f8d call dword ptr [eax + 0x4c] */ { uint32_t t = LD32((uint32_t)(eax + 0x4cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613f90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 613f90 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613f91 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_613f94:
  /* 613f94 cmp eax, 0x205 */ { uint32_t a = eax, b = 0x205u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613f99 jne 0x613fa4 */ if (!zf) { goto L_613fa4; }
  /* 613f9b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 613f9d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 613f9f mov ecx, esi */ ecx = esi;
  /* 613fa1 call dword ptr [edx + 0x50] */ { uint32_t t = LD32((uint32_t)(edx + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x613fa4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  goto L_613fa4;
L_613fa4:
  /* 613fa4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 613fa5 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x613e60u); RC_RETCHK(esi, 0x613e60u); RC_RETCHK(edi, 0x613e60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_613fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13941);
  /* 613fb0 mov dword ptr [ecx], 0x894858 */ ST32((uint32_t)(ecx), 0x894858u);
  /* 613fb6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_613fc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13942);
  /* 613fc0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x613fc0u); RC_RETCHK(ecx, 0x613fc0u); RC_RETCHK(edx, 0x613fc0u); RC_RETCHK(ebx, 0x613fc0u); RC_RETCHK(ebp, 0x613fc0u); RC_RETCHK(esi, 0x613fc0u); RC_RETCHK(edi, 0x613fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_613fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13943);
  /* 613fd0 mov ecx, dword ptr [ecx + 0x44] */ ecx = LD32((uint32_t)(ecx + 0x44u));
  /* 613fd3 mov eax, dword ptr [ecx + 0x30] */ eax = LD32((uint32_t)(ecx + 0x30u));
  /* 613fd6 cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 613fd9 jle 0x613fef */ if ((zf|(sf!=of))) { goto L_613fef; }
  /* 613fdb mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 613fdd mov dword ptr [ecx + 0x30], 6 */ ST32((uint32_t)(ecx + 0x30u), 0x6u);
  /* 613fe4 mov dword ptr [esp + 4], 3 */ ST32((uint32_t)(esp + 0x4u), 0x3u);
  /* 613fec jmp dword ptr [eax + 0xc] */ { uint32_t t = LD32((uint32_t)(eax + 0xcu)); SYNC_OUT; rc_jmp(c, t, 0x613fecu); return; }
L_613fef:
  /* 613fef dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 613ff0 mov dword ptr [ecx + 0x30], eax */ ST32((uint32_t)(ecx + 0x30u), eax);
  /* 613ff3 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13944);
  /* 614000 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x614000u); RC_RETCHK(ecx, 0x614000u); RC_RETCHK(edx, 0x614000u); RC_RETCHK(ebx, 0x614000u); RC_RETCHK(ebp, 0x614000u); RC_RETCHK(esi, 0x614000u); RC_RETCHK(edi, 0x614000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13945);
  /* 614010 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x614010u); RC_RETCHK(ecx, 0x614010u); RC_RETCHK(edx, 0x614010u); RC_RETCHK(ebx, 0x614010u); RC_RETCHK(ebp, 0x614010u); RC_RETCHK(esi, 0x614010u); RC_RETCHK(edi, 0x614010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13946);
  /* 614020 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614022 push 0x83586f */ { uint32_t v = 0x83586fu; esp -= 4; ST32(esp, v); }
  /* 614027 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61402d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61402e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 614035 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 614036 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 61403a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61403b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61403c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61403d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 614041 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 614043 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614044 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 614046 mov esi, ecx */ esi = ecx;
  /* 614048 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 61404c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61404d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61404e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61404f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614050 mov ecx, esi */ ecx = esi;
  /* 614052 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 614056 call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x61405bu); f_60aa90(c); RC_CHECKRET(0x61405bu, 0x60aa90u, 0x61405bu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 61405b push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 61405d mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 614061 mov dword ptr [esi], 0x894908 */ ST32((uint32_t)(esi), 0x894908u);
  /* 614067 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 61406a call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x61406fu); f_822046(c); RC_CHECKRET(0x61406fu, 0x822046u, 0x61406fu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61406f mov edi, eax */ edi = eax;
  /* 614071 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614074 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 614078 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61407a mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 61407f je 0x61409a */ if (zf) { goto L_61409a; }
  /* 614081 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 614084 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x614089u); fi_420f00(c); RC_CHECKRET(0x614089u, 0x420f00u, 0x614089u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614089 mov dword ptr [edi + 0x14], ebx */ ST32((uint32_t)(edi + 0x14u), ebx);
  /* 61408c mov dword ptr [edi + 0x18], ebx */ ST32((uint32_t)(edi + 0x18u), ebx);
  /* 61408f mov dword ptr [edi + 0x1c], ebx */ ST32((uint32_t)(edi + 0x1cu), ebx);
  /* 614092 mov dword ptr [edi + 0x20], ebx */ ST32((uint32_t)(edi + 0x20u), ebx);
  /* 614095 mov dword ptr [edi + 0x24], ebx */ ST32((uint32_t)(edi + 0x24u), ebx);
  /* 614098 jmp 0x61409c */ goto L_61409c;
L_61409a:
  /* 61409a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_61409c:
  /* 61409c mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 61409f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6140a1 mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 6140a4 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 6140a7 mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 6140aa mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 6140ad mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 6140b0 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6140b4 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 6140b7 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 6140ba mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 6140bd mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 6140c0 mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 6140c3 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 6140c6 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 6140c9 mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 6140cc mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 6140cf mov dword ptr [esi + 0xec], ebx */ ST32((uint32_t)(esi + 0xecu), ebx);
  /* 6140d5 mov dword ptr [esi + 0xf0], ebx */ ST32((uint32_t)(esi + 0xf0u), ebx);
  /* 6140db mov dword ptr [esi + 0xf4], ebx */ ST32((uint32_t)(esi + 0xf4u), ebx);
  /* 6140e1 mov dword ptr [esi + 0xf8], ebx */ ST32((uint32_t)(esi + 0xf8u), ebx);
  /* 6140e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6140e8 mov eax, esi */ eax = esi;
  /* 6140ea pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6140eb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6140ec mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6140f3 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6140f6 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x614020u); RC_RETCHK(esi, 0x614020u); RC_RETCHK(edi, 0x614020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13947);
  /* 614100 mov dword ptr [ecx], 0x894908 */ ST32((uint32_t)(ecx), 0x894908u);
  /* 614106 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_614110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13948);
  /* 614110 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614111 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614112 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 614115 mov edi, 0xe */ edi = 0xeu;
  /* 61411a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_614120:
  /* 614120 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614122 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614124 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 614126 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614129u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614129 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61412c dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61412d jne 0x614120 */ if (!zf) { BARRIER; goto L_614120; }
  /* 61412f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614130 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614131 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x614110u); RC_RETCHK(esi, 0x614110u); RC_RETCHK(edi, 0x614110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_614140(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13949);
  /* 614140 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614142 push 0x835889 */ { uint32_t v = 0x835889u; esp -= 4; ST32(esp, v); }
  /* 614147 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61414d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61414e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 614155 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614158 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614159 mov esi, ecx */ esi = ecx;
  /* 61415b push 0x8949b8 */ { uint32_t v = 0x8949b8u; esp -= 4; ST32(esp, v); }
  /* 614160 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 614164 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x614169u); f_421100(c); RC_CHECKRET(0x614169u, 0x421100u, 0x614169u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 614169 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 61416f lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 614173 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614174 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 61417c call 0x5d2360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12113)) { c->esp -= 4; ST32(c->esp, 0x614181u); f_5d2360(c); RC_CHECKRET(0x614181u, 0x5d2360u, 0x614181u); } else rc_native(c, 0x5d2360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614181 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614183 je 0x614198 */ if (zf) { goto L_614198; }
  /* 614185 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 614189 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61418a mov edx, ecx */ edx = ecx;
  /* 61418c mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 614192 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 614193 call 0x5d5940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12164)) { c->esp -= 4; ST32(c->esp, 0x614198u); f_5d5940(c); RC_CHECKRET(0x614198u, 0x5d5940u, 0x614198u); } else rc_native(c, 0x5d5940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_614198:
  /* 614198 and byte ptr [esi + 0x28], 0x7f */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 61419c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61419e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6141a2 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6141aa call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6141afu); f_4209c0(c); RC_CHECKRET(0x6141afu, 0x4209c0u, 0x6141afu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6141af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6141b1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6141b5 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6141bd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6141c2u); fi_41f890(c); RC_CHECKRET(0x6141c2u, 0x41f890u, 0x6141c2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6141c2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6141c6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6141c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6141ce add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6141d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x614140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6141e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13950);
  /* 6141e0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 6141e3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6141e5 jne 0x6141ef */ if (!zf) { goto L_6141ef; }
  /* 6141e7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6141e9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6141eb call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6141eeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6141ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6141e0u); RC_RETCHK(ebp, 0x6141e0u); RC_RETCHK(esi, 0x6141e0u); RC_RETCHK(edi, 0x6141e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6141ef:
  /* 6141ef cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6141f1 jne 0x6141fa */ if (!zf) { goto L_6141fa; }
  /* 6141f3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6141f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6141f7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6141fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6141fa:
  /* 6141fa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6141e0u); RC_RETCHK(ebp, 0x6141e0u); RC_RETCHK(esi, 0x6141e0u); RC_RETCHK(edi, 0x6141e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_614200(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13951);
  /* 614200 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 614204 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614207 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614208 mov esi, ecx */ esi = ecx;
  /* 61420a jne 0x614217 */ if (!zf) { goto L_614217; }
  /* 61420c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 61420e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614210 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614213u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614213 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614214 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614200u); RC_RETCHK(ebp, 0x614200u); RC_RETCHK(esi, 0x614200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614217:
  /* 614217 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61421a jle 0x61422d */ if ((zf|(sf!=of))) { goto L_61422d; }
  /* 61421c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61421d lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_614220:
  /* 614220 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 614222 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614224 mov ecx, esi */ ecx = esi;
  /* 614226 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614229u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614229 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61422a jne 0x614220 */ if (!zf) { BARRIER; goto L_614220; }
  /* 61422c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61422d:
  /* 61422d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61422e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614200u); RC_RETCHK(ebp, 0x614200u); RC_RETCHK(esi, 0x614200u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_614240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13952);
  /* 614240 mov dword ptr [ecx], 0x8949c8 */ ST32((uint32_t)(ecx), 0x8949c8u);
  /* 614246 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_614250(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13953);
  /* 614250 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x614250u); RC_RETCHK(ecx, 0x614250u); RC_RETCHK(edx, 0x614250u); RC_RETCHK(ebx, 0x614250u); RC_RETCHK(ebp, 0x614250u); RC_RETCHK(esi, 0x614250u); RC_RETCHK(edi, 0x614250u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13954);
  /* 614260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614261 mov esi, ecx */ esi = ecx;
  /* 614263 mov eax, dword ptr [esi + 0x2d8] */ eax = LD32((uint32_t)(esi + 0x2d8u));
  /* 614269 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61426a call 0x736e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21922)) { c->esp -= 4; ST32(c->esp, 0x61426fu); f_736e80(c); RC_CHECKRET(0x61426fu, 0x736e80u, 0x61426fu); } else rc_native(c, 0x736e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 61426f mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 614275 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614278 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61427a push 0xc47a0000 */ { uint32_t v = 0xc47a0000u; esp -= 4; ST32(esp, v); }
  /* 61427f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614281 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614283 call 0x5241e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8538)) { c->esp -= 4; ST32(c->esp, 0x614288u); f_5241e0(c); RC_CHECKRET(0x614288u, 0x5241e0u, 0x614288u); } else rc_native(c, 0x5241e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614288 mov ecx, dword ptr [esi + 0x2f4] */ ecx = LD32((uint32_t)(esi + 0x2f4u));
  /* 61428e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61428f call 0x408790 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(203)) { c->esp -= 4; ST32(c->esp, 0x614294u); f_408790(c); RC_CHECKRET(0x614294u, 0x408790u, 0x614294u); } else rc_native(c, 0x408790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614294 mov edx, dword ptr [esi + 0x2fc] */ edx = LD32((uint32_t)(esi + 0x2fcu));
  /* 61429a mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 61429f add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6142a2 mov dword ptr [eax + 0x160], edx */ ST32((uint32_t)(eax + 0x160u), edx);
  /* 6142a8 and byte ptr [esi + 0x28], 0x7f */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6142ac pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6142ad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x614260u); RC_RETCHK(edi, 0x614260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6142b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13955);
  /* 6142b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6142b1 mov esi, ecx */ esi = ecx;
  /* 6142b3 mov edx, dword ptr [esi + 0xa8] */ edx = LD32((uint32_t)(esi + 0xa8u));
  /* 6142b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6142ba mov edi, dword ptr [esi + 0x298] */ edi = LD32((uint32_t)(esi + 0x298u));
  /* 6142c0 lea eax, [edi + edi*2] */ eax = (uint32_t)(edi + edi*2);
  /* 6142c3 mov cl, byte ptr [esi + eax*4 + 0xb8] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + eax*4 + 0xb8u))) & 0xffu) << 0);
  /* 6142ca test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6142cc mov ecx, edx */ ecx = edx;
  /* 6142ce mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6142d0 je 0x61431f */ if (zf) { goto L_61431f; }
  /* 6142d2 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6142d3 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 6142d5 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6142da call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6142e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6142e0 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 6142e6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6142e7 add edi, 0x145 */ { uint32_t a = edi, b = 0x145u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6142ed push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6142ee call dword ptr [ebx + 0x148] */ { uint32_t t = LD32((uint32_t)(ebx + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6142f4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6142f4 mov eax, dword ptr [esi + 0x298] */ eax = LD32((uint32_t)(esi + 0x298u));
  /* 6142fa mov ecx, dword ptr [esi + 0x4c] */ ecx = LD32((uint32_t)(esi + 0x4cu));
  /* 6142fd mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6142ff add eax, 0xf */ { uint32_t a = eax, b = 0xfu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614302 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 614305 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 614308 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614309 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61430cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61430c mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 61430f mov eax, dword ptr [esi + 0x8c] */ eax = LD32((uint32_t)(esi + 0x8cu));
  /* 614315 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614317 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614318 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61431bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61431b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61431c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61431d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61431e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6142b0u); RC_RETCHK(esi, 0x6142b0u); RC_RETCHK(edi, 0x6142b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_61431f:
  /* 61431f mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 614321 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 614326 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61432cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61432c mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 614332 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614333 push 0x144 */ { uint32_t v = 0x144u; esp -= 4; ST32(esp, v); }
  /* 614338 call dword ptr [edi + 0x148] */ { uint32_t t = LD32((uint32_t)(edi + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61433eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61433e mov eax, dword ptr [esi + 0x2ac] */ eax = LD32((uint32_t)(esi + 0x2acu));
  /* 614344 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614346 mov ecx, dword ptr [esi + 0x4c] */ ecx = LD32((uint32_t)(esi + 0x4cu));
  /* 614349 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61434b jne 0x614369 */ if (!zf) { goto L_614369; }
  /* 61434d mov eax, dword ptr [esi + 0x94] */ eax = LD32((uint32_t)(esi + 0x94u));
  /* 614353 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614354 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614357u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614357 mov eax, dword ptr [esi + 0x90] */ eax = LD32((uint32_t)(esi + 0x90u));
  /* 61435d mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 614360 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614362 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614363 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614366u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614366 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614367 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614368 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6142b0u); RC_RETCHK(esi, 0x6142b0u); RC_RETCHK(edi, 0x6142b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_614369:
  /* 614369 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61436c jne 0x61438a */ if (!zf) { goto L_61438a; }
  /* 61436e mov eax, dword ptr [esi + 0x9c] */ eax = LD32((uint32_t)(esi + 0x9cu));
  /* 614374 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614375 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614378u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614378 mov eax, dword ptr [esi + 0x98] */ eax = LD32((uint32_t)(esi + 0x98u));
  /* 61437e mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 614381 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614383 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614384 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614387u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614387 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614388 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614389 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6142b0u); RC_RETCHK(esi, 0x6142b0u); RC_RETCHK(edi, 0x6142b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_61438a:
  /* 61438a mov eax, dword ptr [esi + 0xa4] */ eax = LD32((uint32_t)(esi + 0xa4u));
  /* 614390 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614391 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614394u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614394 mov eax, dword ptr [esi + 0xa0] */ eax = LD32((uint32_t)(esi + 0xa0u));
  /* 61439a mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 61439d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61439f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6143a0 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6143a3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6143a3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6143a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6143a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x6142b0u); RC_RETCHK(esi, 0x6142b0u); RC_RETCHK(edi, 0x6142b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6143b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13956);
  /* 6143b0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6143b1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6143b2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6143b3 mov ebx, ecx */ ebx = ecx;
  /* 6143b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6143b6 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 6143ba lea esi, [ebx + 0x2a4] */ esi = (uint32_t)(ebx + 0x2a4u);
  /* 6143c0 mov ebp, 7 */ ebp = 0x7u;
L_6143c5:
  /* 6143c5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6143c7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143c9 jne 0x6143d5 */ if (!zf) { goto L_6143d5; }
  /* 6143cb test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143cd setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6143d0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6143d1 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 6143d3 jmp 0x6143f7 */ goto L_6143f7;
L_6143d5:
  /* 6143d5 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143d8 jne 0x6143e9 */ if (!zf) { goto L_6143e9; }
  /* 6143da xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6143dc test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143de setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6143e1 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6143e2 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6143e5 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6143e7 jmp 0x6143f7 */ goto L_6143f7;
L_6143e9:
  /* 6143e9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143ec jne 0x6143f7 */ if (!zf) { goto L_6143f7; }
  /* 6143ee xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6143f0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143f2 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6143f5 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_6143f7:
  /* 6143f7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6143f9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6143fb jne 0x614405 */ if (!zf) { goto L_614405; }
  /* 6143fd mov eax, dword ptr [ebx + 0x94] */ eax = LD32((uint32_t)(ebx + 0x94u));
  /* 614403 jmp 0x614418 */ goto L_614418;
L_614405:
  /* 614405 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614408 jne 0x614412 */ if (!zf) { goto L_614412; }
  /* 61440a mov eax, dword ptr [ebx + 0x9c] */ eax = LD32((uint32_t)(ebx + 0x9cu));
  /* 614410 jmp 0x614418 */ goto L_614418;
L_614412:
  /* 614412 mov eax, dword ptr [ebx + 0xa4] */ eax = LD32((uint32_t)(ebx + 0xa4u));
L_614418:
  /* 614418 mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 61441b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61441d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61441e call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614421u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614421 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614424 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 614425 jne 0x6143c5 */ if (!zf) { BARRIER; goto L_6143c5; }
  /* 614427 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614428 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614429 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 61442a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61442b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6143b0u); RC_RETCHK(ebp, 0x6143b0u); RC_RETCHK(esi, 0x6143b0u); RC_RETCHK(edi, 0x6143b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13957);
  /* 614430 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 614433 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614435 jne 0x61443f */ if (!zf) { goto L_61443f; }
  /* 614437 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614439 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61443b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61443eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61443e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614430u); RC_RETCHK(ebp, 0x614430u); RC_RETCHK(esi, 0x614430u); RC_RETCHK(edi, 0x614430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_61443f:
  /* 61443f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614441 jne 0x61444a */ if (!zf) { goto L_61444a; }
  /* 614443 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614445 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614447 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61444au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61444a:
  /* 61444a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614430u); RC_RETCHK(ebp, 0x614430u); RC_RETCHK(esi, 0x614430u); RC_RETCHK(edi, 0x614430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_614450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13958);
  /* 614450 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614451 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614452 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614453 mov edi, ecx */ edi = ecx;
  /* 614455 call 0x5125d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(7790)) { c->esp -= 4; ST32(c->esp, 0x61445au); f_5125d0(c); RC_CHECKRET(0x61445au, 0x5125d0u, 0x61445au); } else rc_native(c, 0x5125d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 61445a lea esi, [edi + 0x38] */ esi = (uint32_t)(edi + 0x38u);
  /* 61445d mov ebx, 0x15 */ ebx = 0x15u;
L_614462:
  /* 614462 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614464 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614466 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614469u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614469 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61446c dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61446d jne 0x614462 */ if (!zf) { BARRIER; goto L_614462; }
  /* 61446f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614471 lea ebx, [edi + 0xb0] */ ebx = (uint32_t)(edi + 0xb0u);
  /* 614477 jmp 0x614480 */ goto L_614480;
L_614480:
  /* 614480 mov edx, dword ptr [edi + 0x298] */ edx = LD32((uint32_t)(edi + 0x298u));
  /* 614486 mov eax, esi */ eax = esi;
  /* 614488 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61448a add eax, 0x29 */ { uint32_t a = eax, b = 0x29u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61448d cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 61448e mov ecx, 0x28 */ ecx = 0x28u;
  /* 614493 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 614495 cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614498 jge 0x6144a8 */ if ((sf==of)) { goto L_6144a8; }
  /* 61449a mov al, byte ptr [ebx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x8u))) & 0xffu) << 0);
  /* 61449d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61449f je 0x6144a8 */ if (zf) { goto L_6144a8; }
  /* 6144a1 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 6144a3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6144a5 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6144a8:
  /* 6144a8 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6144a9 add ebx, 0xc */ { uint32_t a = ebx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6144ac cmp esi, 0x28 */ { uint32_t a = esi, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6144af jl 0x614480 */ if ((sf!=of)) { BARRIER; goto L_614480; }
  /* 6144b1 mov ecx, dword ptr [edi + 0xa8] */ ecx = LD32((uint32_t)(edi + 0xa8u));
  /* 6144b7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6144b9 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6144bc mov ecx, dword ptr [edi + 0xac] */ ecx = LD32((uint32_t)(edi + 0xacu));
  /* 6144c2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6144c4 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6144c7 mov esi, dword ptr [edi + 0x34] */ esi = LD32((uint32_t)(edi + 0x34u));
  /* 6144ca mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 6144cd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6144cf je 0x6144e3 */ if (zf) { goto L_6144e3; }
  /* 6144d1 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6144d4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6144d6 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6144db push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 6144e0 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6144e3:
  /* 6144e3 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6144e6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6144e8 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144ebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6144eb mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 6144ee mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6144f0 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6144f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6144f3 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6144f6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6144f8 je 0x614501 */ if (zf) { goto L_614501; }
  /* 6144fa mov ecx, eax */ ecx = eax;
  /* 6144fc mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6144fe call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614501u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614501:
  /* 614501 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 614504 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614506 je 0x61450f */ if (zf) { goto L_61450f; }
  /* 614508 mov ecx, eax */ ecx = eax;
  /* 61450a mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61450c call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61450fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61450f:
  /* 61450f mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 614512 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614514 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614515 je 0x614520 */ if (zf) { goto L_614520; }
  /* 614517 mov ecx, eax */ ecx = eax;
  /* 614519 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61451b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61451c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61451d jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x61451du); return; }
L_614520:
  /* 614520 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614521 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614522 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614450u); RC_RETCHK(esi, 0x614450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13959);
  /* 614530 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 614534 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614537 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614538 mov esi, ecx */ esi = ecx;
  /* 61453a jne 0x614547 */ if (!zf) { goto L_614547; }
  /* 61453c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 61453e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614540 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614543u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614543 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614544 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614530u); RC_RETCHK(ebp, 0x614530u); RC_RETCHK(esi, 0x614530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614547:
  /* 614547 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61454a jle 0x61455d */ if ((zf|(sf!=of))) { goto L_61455d; }
  /* 61454c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61454d lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_614550:
  /* 614550 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 614552 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614554 mov ecx, esi */ ecx = esi;
  /* 614556 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614559u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614559 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61455a jne 0x614550 */ if (!zf) { BARRIER; goto L_614550; }
  /* 61455c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61455d:
  /* 61455d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61455e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614530u); RC_RETCHK(ebp, 0x614530u); RC_RETCHK(esi, 0x614530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_614570(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13960);
  /* 614570 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614572 push 0x8358a6 */ { uint32_t v = 0x8358a6u; esp -= 4; ST32(esp, v); }
  /* 614577 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61457d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61457e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 614585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 614586 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 61458a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61458b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61458c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61458d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 614591 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 614593 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614594 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 614596 mov esi, ecx */ esi = ecx;
  /* 614598 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 61459c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61459d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61459e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61459f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6145a0 mov ecx, esi */ ecx = esi;
  /* 6145a2 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 6145a6 call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x6145abu); f_60aa90(c); RC_CHECKRET(0x6145abu, 0x60aa90u, 0x6145abu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6145ab push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 6145ad mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 6145b1 mov dword ptr [esi], 0x894a78 */ ST32((uint32_t)(esi), 0x894a78u);
  /* 6145b7 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 6145ba call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x6145bfu); f_822046(c); RC_CHECKRET(0x6145bfu, 0x822046u, 0x6145bfu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6145bf mov edi, eax */ edi = eax;
  /* 6145c1 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6145c4 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 6145c8 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6145ca mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 6145cf je 0x6145ea */ if (zf) { goto L_6145ea; }
  /* 6145d1 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6145d4 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x6145d9u); fi_420f00(c); RC_CHECKRET(0x6145d9u, 0x420f00u, 0x6145d9u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6145d9 mov dword ptr [edi + 0x14], ebx */ ST32((uint32_t)(edi + 0x14u), ebx);
  /* 6145dc mov dword ptr [edi + 0x18], ebx */ ST32((uint32_t)(edi + 0x18u), ebx);
  /* 6145df mov dword ptr [edi + 0x1c], ebx */ ST32((uint32_t)(edi + 0x1cu), ebx);
  /* 6145e2 mov dword ptr [edi + 0x20], ebx */ ST32((uint32_t)(edi + 0x20u), ebx);
  /* 6145e5 mov dword ptr [edi + 0x24], ebx */ ST32((uint32_t)(edi + 0x24u), ebx);
  /* 6145e8 jmp 0x6145ec */ goto L_6145ec;
L_6145ea:
  /* 6145ea xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_6145ec:
  /* 6145ec mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 6145ef xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6145f1 mov dword ptr [esi + 0x38], edx */ ST32((uint32_t)(esi + 0x38u), edx);
  /* 6145f4 mov dword ptr [esi + 0x3c], edx */ ST32((uint32_t)(esi + 0x3cu), edx);
  /* 6145f7 mov dword ptr [esi + 0x40], edx */ ST32((uint32_t)(esi + 0x40u), edx);
  /* 6145fa mov dword ptr [esi + 0x44], edx */ ST32((uint32_t)(esi + 0x44u), edx);
  /* 6145fd mov dword ptr [esi + 0x48], edx */ ST32((uint32_t)(esi + 0x48u), edx);
  /* 614600 mov dword ptr [esi + 0x4c], edx */ ST32((uint32_t)(esi + 0x4cu), edx);
  /* 614603 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 614607 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 61460a mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 61460d mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 614610 mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 614613 mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 614616 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 614619 mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 61461c mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 61461f mov dword ptr [esi + 0x108], ebx */ ST32((uint32_t)(esi + 0x108u), ebx);
  /* 614625 mov dword ptr [esi + 0x10c], ebx */ ST32((uint32_t)(esi + 0x10cu), ebx);
  /* 61462b mov dword ptr [esi + 0x110], ebx */ ST32((uint32_t)(esi + 0x110u), ebx);
  /* 614631 mov dword ptr [esi + 0x114], ebx */ ST32((uint32_t)(esi + 0x114u), ebx);
  /* 614637 mov byte ptr [esi + 0x11c], bl */ ST8((uint32_t)(esi + 0x11cu), (ebx & 0xffu));
  /* 61463d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61463e mov eax, esi */ eax = esi;
  /* 614640 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614641 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614642 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 614649 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61464c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x614570u); RC_RETCHK(esi, 0x614570u); RC_RETCHK(edi, 0x614570u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13961);
  /* 614650 mov dword ptr [ecx], 0x894a78 */ ST32((uint32_t)(ecx), 0x894a78u);
  /* 614656 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_614660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13962);
  /* 614660 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614661 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614662 lea esi, [ecx + 0x38] */ esi = (uint32_t)(ecx + 0x38u);
  /* 614665 mov edi, 0xe */ edi = 0xeu;
  /* 61466a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_614670:
  /* 614670 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614672 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614674 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 614676 call dword ptr [eax + 0x5c] */ { uint32_t t = LD32((uint32_t)(eax + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614679u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614679 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61467c dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61467d jne 0x614670 */ if (!zf) { BARRIER; goto L_614670; }
  /* 61467f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614680 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614681 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x614660u); RC_RETCHK(esi, 0x614660u); RC_RETCHK(edi, 0x614660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_614690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13963);
  /* 614690 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614692 push 0x8358c0 */ { uint32_t v = 0x8358c0u; esp -= 4; ST32(esp, v); }
  /* 614697 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61469d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61469e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6146a5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6146a8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6146a9 mov esi, ecx */ esi = ecx;
  /* 6146ab push 0x894b28 */ { uint32_t v = 0x894b28u; esp -= 4; ST32(esp, v); }
  /* 6146b0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6146b4 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x6146b9u); f_421100(c); RC_CHECKRET(0x6146b9u, 0x421100u, 0x6146b9u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 6146b9 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 6146bf lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6146c3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6146c4 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6146cc call 0x5d2360 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(12113)) { c->esp -= 4; ST32(c->esp, 0x6146d1u); f_5d2360(c); RC_CHECKRET(0x6146d1u, 0x5d2360u, 0x6146d1u); } else rc_native(c, 0x5d2360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6146d1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6146d3 je 0x6146e8 */ if (zf) { goto L_6146e8; }
  /* 6146d5 lea ecx, [esp + 4] */ ecx = (uint32_t)(esp + 0x4u);
  /* 6146d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6146da mov edx, ecx */ edx = ecx;
  /* 6146dc mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 6146e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6146e3 call 0x5d5940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12164)) { c->esp -= 4; ST32(c->esp, 0x6146e8u); f_5d5940(c); RC_CHECKRET(0x6146e8u, 0x5d5940u, 0x6146e8u); } else rc_native(c, 0x5d5940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6146e8:
  /* 6146e8 and byte ptr [esi + 0x28], 0x7f */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6146ec push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6146ee lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6146f2 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6146fa call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6146ffu); f_4209c0(c); RC_CHECKRET(0x6146ffu, 0x4209c0u, 0x6146ffu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6146ff push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614701 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 614705 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 61470d call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x614712u); fi_41f890(c); RC_CHECKRET(0x614712u, 0x41f890u, 0x614712u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 614712 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 614716 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614717 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61471e add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614721 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x614690u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13964);
  /* 614730 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614732 push 0x8358ea */ { uint32_t v = 0x8358eau; esp -= 4; ST32(esp, v); }
  /* 614737 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61473d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61473e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 614745 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614748 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614749 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 61474a mov ebp, dword ptr [esp + 0x40] */ ebp = LD32((uint32_t)(esp + 0x40u));
  /* 61474e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61474f mov esi, ecx */ esi = ecx;
  /* 614751 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614752 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 61475a lea edi, [esi + 0x74] */ edi = (uint32_t)(esi + 0x74u);
  /* 61475d mov ebx, 7 */ ebx = 0x7u;
L_614762:
  /* 614762 mov eax, dword ptr [esi + 0x100] */ eax = LD32((uint32_t)(esi + 0x100u));
  /* 614768 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 61476a imul eax, ebp */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebp; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61476d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61476f mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 614773 fild dword ptr [esp + 0x48] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x48u)));
  /* 614777 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 61477b mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 61477f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614780 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 614784 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614785 call dword ptr [edx + 0xc0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0xc0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61478bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x614785u); }
  /* 61478b add edi, 0x14 */ { uint32_t a = edi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61478e dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61478f jne 0x614762 */ if (!zf) { BARRIER; goto L_614762; }
  /* 614791 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 614793 cmp ebp, ebx */ { uint32_t a = ebp, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614795 mov dword ptr [esp + 0x10], ebx */ ST32((uint32_t)(esp + 0x10u), ebx);
  /* 614799 jge 0x6147b5 */ if ((sf==of)) { goto L_6147b5; }
  /* 61479b mov ecx, dword ptr [esi + 0x104] */ ecx = LD32((uint32_t)(esi + 0x104u));
  /* 6147a1 mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 6147a7 imul ecx, ebp */ { int64_t p = (int64_t)(int32_t)ecx * (int32_t)ebp; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6147aa neg ecx */ { uint32_t a = ecx, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6147ac mov dword ptr [esp + 0x48], ecx */ ST32((uint32_t)(esp + 0x48u), ecx);
  /* 6147b0 add eax, 5 */ { uint32_t a = eax, b = 0x5u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6147b3 jmp 0x6147cd */ goto L_6147cd;
L_6147b5:
  /* 6147b5 mov eax, dword ptr [esi + 0x104] */ eax = LD32((uint32_t)(esi + 0x104u));
  /* 6147bb imul eax, ebp */ { int64_t p = (int64_t)(int32_t)eax * (int32_t)ebp; uint32_t r = (uint32_t)p & 0xffffffffu; cf = of = p != (int32_t)r; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6147be neg eax */ { uint32_t a = eax, r; r = (0 - a) & 0xffffffffu; cf = a != 0; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6147c0 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 6147c4 mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 6147ca add eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6147cd:
  /* 6147cd cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 6147ce fild dword ptr [esp + 0x48] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x48u)));
  /* 6147d2 mov ecx, 7 */ ecx = 0x7u;
  /* 6147d7 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 6147d9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6147dd lea edx, [edx + edx*4] */ edx = (uint32_t)(edx + edx*4);
  /* 6147e0 mov ecx, dword ptr [esi + edx*4 + 0x74] */ ecx = LD32((uint32_t)(esi + edx*4 + 0x74u));
  /* 6147e4 lea eax, [esi + edx*4 + 0x74] */ eax = (uint32_t)(esi + edx*4 + 0x74u);
  /* 6147e8 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6147ec mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6147ee push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6147ef mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6147f3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6147f4 call dword ptr [eax + 0xc0] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0xc0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6147fau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6147f4u); }
  /* 6147fa mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 614800 mov ecx, dword ptr [esi + 0x6c] */ ecx = LD32((uint32_t)(esi + 0x6cu));
  /* 614803 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614805 lea eax, [eax + eax*4] */ eax = (uint32_t)(eax + eax*4);
  /* 614808 mov eax, dword ptr [esi + eax*4 + 0x7c] */ eax = LD32((uint32_t)(esi + eax*4 + 0x7cu));
  /* 61480c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61480d call dword ptr [edx + 0x74] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614810u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x61480du); }
  /* 614810 mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 614816 mov ecx, dword ptr [esi + 0x54] */ ecx = LD32((uint32_t)(esi + 0x54u));
  /* 614819 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61481b lea eax, [eax + eax*4] */ eax = (uint32_t)(eax + eax*4);
  /* 61481e mov eax, dword ptr [esi + eax*4 + 0x80] */ eax = LD32((uint32_t)(esi + eax*4 + 0x80u));
  /* 614825 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614826 call dword ptr [edx + 0x74] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614829u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x614826u); }
  /* 614829 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 61482f mov ecx, dword ptr [ecx + 0x7c] */ ecx = LD32((uint32_t)(ecx + 0x7cu));
  /* 614832 mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 614838 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61483a add eax, 0x13d */ { uint32_t a = eax, b = 0x13du, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61483f mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 614842 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614843 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 614847 call 0x421100 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x61484cu); f_421100(c); RC_CHECKRET(0x61484cu, 0x421100u, 0x61484cu); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x614847u); }
  /* 61484c sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61484f lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 614853 mov ecx, esp */ ecx = esp;
  /* 614855 mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 614859 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61485a mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 61485e call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x614863u); f_421220(c); RC_CHECKRET(0x614863u, 0x421220u, 0x614863u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61485eu); }
  /* 614863 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 614867 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 614868 call 0x60a3e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(13604)) { c->esp -= 4; ST32(c->esp, 0x61486du); f_60a3e0(c); RC_CHECKRET(0x61486du, 0x60a3e0u, 0x61486du); } else rc_native(c, 0x60a3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x614868u); }
  /* 61486d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614870 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614871 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 614875 mov byte ptr [esp + 0x44], 1 */ ST8((uint32_t)(esp + 0x44u), 0x1u);
  /* 61487a call 0x41fe10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(648)) { c->esp -= 4; ST32(c->esp, 0x61487fu); f_41fe10(c); RC_CHECKRET(0x61487fu, 0x41fe10u, 0x61487fu); } else rc_native(c, 0x41fe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x61487au); }
  /* 61487f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614880 lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 614884 mov byte ptr [esp + 0x44], 2 */ ST8((uint32_t)(esp + 0x44u), 0x2u);
  /* 614889 call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x61488eu); f_4209c0(c); RC_CHECKRET(0x61488eu, 0x4209c0u, 0x61488eu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x614889u); }
  /* 61488e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61488f lea ecx, [esp + 0x2c] */ ecx = (uint32_t)(esp + 0x2cu);
  /* 614893 mov byte ptr [esp + 0x44], bl */ ST8((uint32_t)(esp + 0x44u), (ebx & 0xffu));
  /* 614897 call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x61489cu); fi_41f890(c); RC_CHECKRET(0x61489cu, 0x41f890u, 0x61489cu); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x614897u); }
  /* 61489c mov ecx, dword ptr [esi + 0x10c] */ ecx = LD32((uint32_t)(esi + 0x10cu));
  /* 6148a2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6148a4 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6148a9 call dword ptr [edx + 0x114] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6148afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6148a9u); }
  /* 6148af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6148b0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6148b3 lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 6148b7 mov ecx, esp */ ecx = esp;
  /* 6148b9 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6148bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6148be call 0x421220 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(754)) { c->esp -= 4; ST32(c->esp, 0x6148c3u); f_421220(c); RC_CHECKRET(0x6148c3u, 0x421220u, 0x6148c3u); } else rc_native(c, 0x421220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6148beu); }
  /* 6148c3 mov ecx, dword ptr [esi + 0x10c] */ ecx = LD32((uint32_t)(esi + 0x10cu));
  /* 6148c9 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6148cb call dword ptr [edx + 0x14c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x14cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6148d1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6148cbu); }
  /* 6148d1 mov eax, dword ptr [esi + 0x110] */ eax = LD32((uint32_t)(esi + 0x110u));
  /* 6148d7 mov dword ptr [esi + 0x114], eax */ ST32((uint32_t)(esi + 0x114u), eax);
  /* 6148dd mov dword ptr [esp + 0x40], 3 */ ST32((uint32_t)(esp + 0x40u), 0x3u);
  /* 6148e5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6148e6 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6148ea call 0x4209c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6148efu); f_4209c0(c); RC_CHECKRET(0x6148efu, 0x4209c0u, 0x6148efu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6148eau); }
  /* 6148ef push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6148f0 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6148f4 mov dword ptr [esp + 0x44], 0xffffffff */ ST32((uint32_t)(esp + 0x44u), 0xffffffffu);
  /* 6148fc call 0x41f890 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x614901u); fi_41f890(c); RC_CHECKRET(0x614901u, 0x41f890u, 0x614901u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x6148fcu); }
  /* 614901 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 614905 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614906 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614907 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 614908 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61490f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614910 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614913 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614730u); RC_RETCHK(ebp, 0x614730u); RC_RETCHK(esi, 0x614730u); RC_RETCHK(edi, 0x614730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13965);
  /* 614920 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 614922 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x614920u); RC_RETCHK(edx, 0x614920u); RC_RETCHK(ebx, 0x614920u); RC_RETCHK(ebp, 0x614920u); RC_RETCHK(esi, 0x614920u); RC_RETCHK(edi, 0x614920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13966);
  /* 614930 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 614933 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614935 jne 0x61493f */ if (!zf) { goto L_61493f; }
  /* 614937 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614939 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61493b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61493eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61493e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614930u); RC_RETCHK(ebp, 0x614930u); RC_RETCHK(esi, 0x614930u); RC_RETCHK(edi, 0x614930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_61493f:
  /* 61493f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614941 jne 0x61494a */ if (!zf) { goto L_61494a; }
  /* 614943 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614945 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614947 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61494au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61494a:
  /* 61494a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614930u); RC_RETCHK(ebp, 0x614930u); RC_RETCHK(esi, 0x614930u); RC_RETCHK(edi, 0x614930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_614950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13967);
  /* 614950 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614951 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614952 mov ebx, ecx */ ebx = ecx;
  /* 614954 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614955 lea esi, [ebx + 0x38] */ esi = (uint32_t)(ebx + 0x38u);
  /* 614958 mov edi, 0xe */ edi = 0xeu;
  /* 61495d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_614960:
  /* 614960 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614962 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614964 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614967u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614967 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61496a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61496b jne 0x614960 */ if (!zf) { BARRIER; goto L_614960; }
  /* 61496d lea esi, [ebx + 0x78] */ esi = (uint32_t)(ebx + 0x78u);
  /* 614970 mov edi, 7 */ edi = 0x7u;
L_614975:
  /* 614975 mov al, byte ptr [esi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0xcu))) & 0xffu) << 0);
  /* 614978 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61497a je 0x61498b */ if (zf) { goto L_61498b; }
  /* 61497c mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 61497f mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614981 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614984u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614984 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614986 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614988 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61498bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61498b:
  /* 61498b add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61498e dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61498f jne 0x614975 */ if (!zf) { BARRIER; goto L_614975; }
  /* 614991 mov ecx, dword ptr [ebx + 0x108] */ ecx = LD32((uint32_t)(ebx + 0x108u));
  /* 614997 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614999 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61499cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61499c mov ecx, dword ptr [ebx + 0x10c] */ ecx = LD32((uint32_t)(ebx + 0x10cu));
  /* 6149a2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6149a4 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149a7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6149a7 mov esi, dword ptr [ebx + 0x34] */ esi = LD32((uint32_t)(ebx + 0x34u));
  /* 6149aa mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 6149ad test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6149af je 0x6149c3 */ if (zf) { goto L_6149c3; }
  /* 6149b1 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6149b4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6149b6 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6149bb push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 6149c0 call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6149c3:
  /* 6149c3 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6149c6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6149c8 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149cbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6149cb mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 6149ce mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6149d0 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6149d3 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6149d6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6149d8 je 0x6149e1 */ if (zf) { goto L_6149e1; }
  /* 6149da mov ecx, eax */ ecx = eax;
  /* 6149dc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6149de call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149e1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6149e1:
  /* 6149e1 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6149e4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6149e6 je 0x6149ef */ if (zf) { goto L_6149ef; }
  /* 6149e8 mov ecx, eax */ ecx = eax;
  /* 6149ea mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6149ec call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6149efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6149ef:
  /* 6149ef mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 6149f2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6149f4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6149f5 je 0x614a00 */ if (zf) { goto L_614a00; }
  /* 6149f7 mov ecx, eax */ ecx = eax;
  /* 6149f9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6149fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6149fc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6149fd jmp dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x6149fdu); return; }
L_614a00:
  /* 614a00 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614a01 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614a02 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614950u); RC_RETCHK(esi, 0x614950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13968);
  /* 614a10 mov dword ptr [ecx], 0x894b40 */ ST32((uint32_t)(ecx), 0x894b40u);
  /* 614a16 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_614a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13969);
  /* 614a20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x614a20u); RC_RETCHK(ecx, 0x614a20u); RC_RETCHK(edx, 0x614a20u); RC_RETCHK(ebx, 0x614a20u); RC_RETCHK(ebp, 0x614a20u); RC_RETCHK(esi, 0x614a20u); RC_RETCHK(edi, 0x614a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13970);
  /* 614a30 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614a31 mov esi, ecx */ esi = ecx;
  /* 614a33 mov eax, dword ptr [esi + 0x14c] */ eax = LD32((uint32_t)(esi + 0x14cu));
  /* 614a39 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614a3b je 0x614a46 */ if (zf) { goto L_614a46; }
  /* 614a3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614a3e call 0x736e80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(21922)) { c->esp -= 4; ST32(c->esp, 0x614a43u); f_736e80(c); RC_CHECKRET(0x614a43u, 0x736e80u, 0x614a43u); } else rc_native(c, 0x736e80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 614a43 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_614a46:
  /* 614a46 mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 614a4c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614a4e push 0xc47a0000 */ { uint32_t v = 0xc47a0000u; esp -= 4; ST32(esp, v); }
  /* 614a53 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614a55 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614a57 call 0x5241e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(8538)) { c->esp -= 4; ST32(c->esp, 0x614a5cu); f_5241e0(c); RC_CHECKRET(0x614a5cu, 0x5241e0u, 0x614a5cu); } else rc_native(c, 0x5241e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614a5c mov eax, dword ptr [esi + 0x168] */ eax = LD32((uint32_t)(esi + 0x168u));
  /* 614a62 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614a63 call 0x408790 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(203)) { c->esp -= 4; ST32(c->esp, 0x614a68u); f_408790(c); RC_CHECKRET(0x614a68u, 0x408790u, 0x614a68u); } else rc_native(c, 0x408790u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614a68 and byte ptr [esi + 0x28], 0x7f */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 614a6c add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614a6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614a70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x614a30u); RC_RETCHK(edi, 0x614a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614a80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13971);
  /* 614a80 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614a81 mov esi, dword ptr [ecx + 0x150] */ esi = LD32((uint32_t)(ecx + 0x150u));
  /* 614a87 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614a89 je 0x614aad */ if (zf) { goto L_614aad; }
  /* 614a8b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614a8d mov ecx, esi */ ecx = esi;
  /* 614a8f call 0x4c0070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5580)) { c->esp -= 4; ST32(c->esp, 0x614a94u); fi_4c0070(c); RC_CHECKRET(0x614a94u, 0x4c0070u, 0x614a94u); } else rc_native(c, 0x4c0070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 614a94 test byte ptr [esi + 4], 4 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD8(A), b = 0x4u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614a98 je 0x614aad */ if (zf) { goto L_614aad; }
  /* 614a9a mov ecx, esi */ ecx = esi;
  /* 614a9c call 0x4c1ea0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5707)) { c->esp -= 4; ST32(c->esp, 0x614aa1u); fi_4c1ea0(c); RC_CHECKRET(0x614aa1u, 0x4c1ea0u, 0x614aa1u); } else rc_native(c, 0x4c1ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 614aa1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614aa3 je 0x614aad */ if (zf) { goto L_614aad; }
  /* 614aa5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614aa6 mov ecx, eax */ ecx = eax;
  /* 614aa8 jmp 0x492fc0 */ SYNC_OUT; rc_tail(c, 0x492fc0u); return;
L_614aad:
  /* 614aad pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614aae ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614a80u); RC_RETCHK(ebp, 0x614a80u); RC_RETCHK(esi, 0x614a80u); RC_RETCHK(edi, 0x614a80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_614ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13972);
  /* 614ac0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 614ac2 push 0x835904 */ { uint32_t v = 0x835904u; esp -= 4; ST32(esp, v); }
  /* 614ac7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 614acd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614ace mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 614ad5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614ad8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614ad9 push 0x894bf0 */ { uint32_t v = 0x894bf0u; esp -= 4; ST32(esp, v); }
  /* 614ade lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 614ae2 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x614ae7u); f_421100(c); RC_CHECKRET(0x614ae7u, 0x421100u, 0x614ae7u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 614ae7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614ae9 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 614aed push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614aef push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614af0 mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 614af8 call 0x5a09b0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11073)) { c->esp -= 4; ST32(c->esp, 0x614afdu); f_5a09b0(c); RC_CHECKRET(0x614afdu, 0x5a09b0u, 0x614afdu); } else rc_native(c, 0x5a09b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 614afd add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614b00 mov esi, eax */ esi = eax;
  /* 614b02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614b04 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 614b08 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 614b10 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x614b15u); f_4209c0(c); RC_CHECKRET(0x614b15u, 0x4209c0u, 0x614b15u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 614b15 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614b17 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 614b1b mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 614b23 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x614b28u); fi_41f890(c); RC_CHECKRET(0x614b28u, 0x41f890u, 0x614b28u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 614b28 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 614b2c cmp dword ptr [esi + ecx*4], 0x3f800000 */ { uint32_t A = (uint32_t)(esi + ecx*4); uint32_t a = LD32(A), b = 0x3f800000u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614b33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614b34 jne 0x614b4c */ if (!zf) { goto L_614b4c; }
  /* 614b36 mov eax, 1 */ eax = 0x1u;
  /* 614b3b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 614b3f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 614b46 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614b49 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_614b4c:
  /* 614b4c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 614b50 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614b52 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 614b59 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 614b5c ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13973);
  /* 614b60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614b61 mov esi, ecx */ esi = ecx;
  /* 614b63 mov eax, dword ptr [esi + 0x114] */ eax = LD32((uint32_t)(esi + 0x114u));
  /* 614b69 mov edx, dword ptr [esi + 0xbc] */ edx = LD32((uint32_t)(esi + 0xbcu));
  /* 614b6f add eax, 0x11 */ { uint32_t a = eax, b = 0x11u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614b72 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 614b75 mov cl, byte ptr [esi + eax*4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + eax*4))) & 0xffu) << 0);
  /* 614b78 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614b79 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 614b7b test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614b7d mov ecx, edx */ ecx = edx;
  /* 614b7f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614b81 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 614b86 je 0x614bd3 */ if (zf) { goto L_614bd3; }
  /* 614b88 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614b8eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614b8e mov ecx, dword ptr [esi + 0x114] */ ecx = LD32((uint32_t)(esi + 0x114u));
  /* 614b94 add ecx, 0x16e */ { uint32_t a = ecx, b = 0x16eu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614b9a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614b9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 614b9c mov ecx, dword ptr [esi + 0xbc] */ ecx = LD32((uint32_t)(esi + 0xbcu));
  /* 614ba2 call dword ptr [edi + 0x148] */ { uint32_t t = LD32((uint32_t)(edi + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614ba8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614ba8 mov eax, dword ptr [esi + 0x114] */ eax = LD32((uint32_t)(esi + 0x114u));
  /* 614bae mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 614bb1 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614bb3 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 614bb6 mov eax, dword ptr [esi + eax*4 + 0xc8] */ eax = LD32((uint32_t)(esi + eax*4 + 0xc8u));
  /* 614bbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614bbe call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614bc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614bc1 mov eax, dword ptr [esi + 0xa0] */ eax = LD32((uint32_t)(esi + 0xa0u));
  /* 614bc7 mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 614bca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614bcc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614bcd call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614bd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614bd0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614bd1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614bd2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614b60u); RC_RETCHK(ebp, 0x614b60u); RC_RETCHK(esi, 0x614b60u); RC_RETCHK(edi, 0x614b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614bd3:
  /* 614bd3 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614bd9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614bd9 mov ecx, dword ptr [esi + 0xbc] */ ecx = LD32((uint32_t)(esi + 0xbcu));
  /* 614bdf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614be0 push 0x144 */ { uint32_t v = 0x144u; esp -= 4; ST32(esp, v); }
  /* 614be5 call dword ptr [edi + 0x148] */ { uint32_t t = LD32((uint32_t)(edi + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614bebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614beb mov eax, dword ptr [esi + 0x128] */ eax = LD32((uint32_t)(esi + 0x128u));
  /* 614bf1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614bf3 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 614bf6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614bf8 jne 0x614c16 */ if (!zf) { goto L_614c16; }
  /* 614bfa mov eax, dword ptr [esi + 0xa8] */ eax = LD32((uint32_t)(esi + 0xa8u));
  /* 614c00 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c01 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c04u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c04 mov eax, dword ptr [esi + 0xa4] */ eax = LD32((uint32_t)(esi + 0xa4u));
  /* 614c0a mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 614c0d mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614c0f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c10 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c13u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c13 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614c14 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614c15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614b60u); RC_RETCHK(ebp, 0x614b60u); RC_RETCHK(esi, 0x614b60u); RC_RETCHK(edi, 0x614b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614c16:
  /* 614c16 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c19 jne 0x614c37 */ if (!zf) { goto L_614c37; }
  /* 614c1b mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 614c21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c22 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c25u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c25 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 614c2b mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 614c2e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614c30 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c31 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c34u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c34 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614c35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614c36 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614b60u); RC_RETCHK(ebp, 0x614b60u); RC_RETCHK(esi, 0x614b60u); RC_RETCHK(edi, 0x614b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614c37:
  /* 614c37 mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 614c3d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c3e call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c41u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c41 mov eax, dword ptr [esi + 0xb4] */ eax = LD32((uint32_t)(esi + 0xb4u));
  /* 614c47 mov ecx, dword ptr [esi + 0x7c] */ ecx = LD32((uint32_t)(esi + 0x7cu));
  /* 614c4a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614c4c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614c4d call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614c50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614c50 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614c51 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614c52 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614b60u); RC_RETCHK(ebp, 0x614b60u); RC_RETCHK(esi, 0x614b60u); RC_RETCHK(edi, 0x614b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_614c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13974);
  /* 614c60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614c61 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 614c62 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614c63 mov ebx, ecx */ ebx = ecx;
  /* 614c65 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614c66 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 614c6a lea esi, [ebx + 0x120] */ esi = (uint32_t)(ebx + 0x120u);
  /* 614c70 mov ebp, 6 */ ebp = 0x6u;
L_614c75:
  /* 614c75 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 614c77 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c79 jne 0x614c85 */ if (!zf) { goto L_614c85; }
  /* 614c7b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c7d setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614c80 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614c81 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 614c83 jmp 0x614ca7 */ goto L_614ca7;
L_614c85:
  /* 614c85 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c88 jne 0x614c99 */ if (!zf) { goto L_614c99; }
  /* 614c8a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614c8c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c8e setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614c91 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614c92 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614c95 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 614c97 jmp 0x614ca7 */ goto L_614ca7;
L_614c99:
  /* 614c99 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614c9c jne 0x614ca7 */ if (!zf) { goto L_614ca7; }
  /* 614c9e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 614ca0 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614ca2 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614ca5 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_614ca7:
  /* 614ca7 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 614ca9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614cab jne 0x614cb5 */ if (!zf) { goto L_614cb5; }
  /* 614cad mov eax, dword ptr [ebx + 0xa8] */ eax = LD32((uint32_t)(ebx + 0xa8u));
  /* 614cb3 jmp 0x614cc8 */ goto L_614cc8;
L_614cb5:
  /* 614cb5 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614cb8 jne 0x614cc2 */ if (!zf) { goto L_614cc2; }
  /* 614cba mov eax, dword ptr [ebx + 0xb0] */ eax = LD32((uint32_t)(ebx + 0xb0u));
  /* 614cc0 jmp 0x614cc8 */ goto L_614cc8;
L_614cc2:
  /* 614cc2 mov eax, dword ptr [ebx + 0xb8] */ eax = LD32((uint32_t)(ebx + 0xb8u));
L_614cc8:
  /* 614cc8 mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 614ccb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614ccd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614cce call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614cd1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614cd1 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614cd4 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 614cd5 jne 0x614c75 */ if (!zf) { BARRIER; goto L_614c75; }
  /* 614cd7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614cd8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614cd9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 614cda pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614cdb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614c60u); RC_RETCHK(ebp, 0x614c60u); RC_RETCHK(esi, 0x614c60u); RC_RETCHK(edi, 0x614c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13975);
  /* 614ce0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 614ce3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614ce5 jne 0x614cef */ if (!zf) { goto L_614cef; }
  /* 614ce7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614ce9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614ceb call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614ceeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614cee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614ce0u); RC_RETCHK(ebp, 0x614ce0u); RC_RETCHK(esi, 0x614ce0u); RC_RETCHK(edi, 0x614ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_614cef:
  /* 614cef cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614cf1 jne 0x614cfa */ if (!zf) { goto L_614cfa; }
  /* 614cf3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614cf5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614cf7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614cfau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614cfa:
  /* 614cfa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614ce0u); RC_RETCHK(ebp, 0x614ce0u); RC_RETCHK(esi, 0x614ce0u); RC_RETCHK(edi, 0x614ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_614d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13976);
  /* 614d00 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614d01 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614d02 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614d03 mov edi, ecx */ edi = ecx;
  /* 614d05 call 0x5125d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp)); if (RC_ON(7790)) { c->esp -= 4; ST32(c->esp, 0x614d0au); f_5125d0(c); RC_CHECKRET(0x614d0au, 0x5125d0u, 0x614d0au); } else rc_native(c, 0x5125d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi, edi = c->edi);
  /* 614d0a lea esi, [edi + 0x4c] */ esi = (uint32_t)(edi + 0x4cu);
  /* 614d0d mov ebx, 0x15 */ ebx = 0x15u;
L_614d12:
  /* 614d12 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 614d14 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614d16 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d19u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614d19 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614d1c dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 614d1d jne 0x614d12 */ if (!zf) { BARRIER; goto L_614d12; }
  /* 614d1f xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614d21 lea ebx, [edi + 0xc4] */ ebx = (uint32_t)(edi + 0xc4u);
  /* 614d27 jmp 0x614d30 */ goto L_614d30;
L_614d30:
  /* 614d30 mov edx, dword ptr [edi + 0x114] */ edx = LD32((uint32_t)(edi + 0x114u));
  /* 614d36 mov eax, esi */ eax = esi;
  /* 614d38 sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614d3a add eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614d3d cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 614d3e mov ecx, 6 */ ecx = 0x6u;
  /* 614d43 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 614d45 cmp edx, ecx */ { uint32_t a = edx, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614d47 jge 0x614d57 */ if ((sf==of)) { goto L_614d57; }
  /* 614d49 mov al, byte ptr [ebx + 8] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0x8u))) & 0xffu) << 0);
  /* 614d4c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614d4e je 0x614d57 */ if (zf) { goto L_614d57; }
  /* 614d50 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 614d52 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614d54 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d57u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614d57:
  /* 614d57 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614d58 add ebx, 0xc */ { uint32_t a = ebx, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 614d5b cmp esi, 6 */ { uint32_t a = esi, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614d5e jl 0x614d30 */ if ((sf!=of)) { BARRIER; goto L_614d30; }
  /* 614d60 mov ecx, dword ptr [edi + 0xbc] */ ecx = LD32((uint32_t)(edi + 0xbcu));
  /* 614d66 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614d68 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d6bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614d6b mov ecx, dword ptr [edi + 0xc0] */ ecx = LD32((uint32_t)(edi + 0xc0u));
  /* 614d71 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614d73 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d76u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614d76 mov esi, dword ptr [edi + 0x34] */ esi = LD32((uint32_t)(edi + 0x34u));
  /* 614d79 mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 614d7c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614d7e je 0x614d92 */ if (zf) { goto L_614d92; }
  /* 614d80 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 614d83 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614d85 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 614d8a push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 614d8f call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d92u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614d92:
  /* 614d92 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 614d95 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614d97 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614d9au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614d9a mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 614d9d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614d9f call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614da2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614da2 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 614da5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614da7 je 0x614db0 */ if (zf) { goto L_614db0; }
  /* 614da9 mov ecx, eax */ ecx = eax;
  /* 614dab mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614dad call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614db0:
  /* 614db0 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 614db3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614db5 je 0x614dbe */ if (zf) { goto L_614dbe; }
  /* 614db7 mov ecx, eax */ ecx = eax;
  /* 614db9 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614dbb call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614dbeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614dbe:
  /* 614dbe mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 614dc1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614dc3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614dc4 je 0x614dcf */ if (zf) { goto L_614dcf; }
  /* 614dc6 mov ecx, eax */ ecx = eax;
  /* 614dc8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614dca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614dcb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614dcc jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x614dccu); return; }
L_614dcf:
  /* 614dcf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614dd0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614dd1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614d00u); RC_RETCHK(esi, 0x614d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13977);
  /* 614de0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 614de4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614de7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614de8 mov esi, ecx */ esi = ecx;
  /* 614dea jne 0x614df7 */ if (!zf) { goto L_614df7; }
  /* 614dec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 614dee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614df0 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614df3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614df3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614df4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614de0u); RC_RETCHK(ebp, 0x614de0u); RC_RETCHK(esi, 0x614de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_614df7:
  /* 614df7 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614dfa jle 0x614e0d */ if ((zf|(sf!=of))) { goto L_614e0d; }
  /* 614dfc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614dfd lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_614e00:
  /* 614e00 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 614e02 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614e04 mov ecx, esi */ ecx = esi;
  /* 614e06 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614e09u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614e09 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 614e0a jne 0x614e00 */ if (!zf) { BARRIER; goto L_614e00; }
  /* 614e0c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_614e0d:
  /* 614e0d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614e0e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614de0u); RC_RETCHK(ebp, 0x614de0u); RC_RETCHK(esi, 0x614de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_614e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13978);
  /* 614e20 mov dword ptr [ecx], 0x894c08 */ ST32((uint32_t)(ecx), 0x894c08u);
  /* 614e26 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_614e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13979);
  /* 614e30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x614e30u); RC_RETCHK(ecx, 0x614e30u); RC_RETCHK(edx, 0x614e30u); RC_RETCHK(ebx, 0x614e30u); RC_RETCHK(ebp, 0x614e30u); RC_RETCHK(esi, 0x614e30u); RC_RETCHK(edi, 0x614e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614e40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13980);
  /* 614e40 and byte ptr [ecx + 0x28], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 614e44 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x614e40u); RC_RETCHK(ecx, 0x614e40u); RC_RETCHK(edx, 0x614e40u); RC_RETCHK(ebx, 0x614e40u); RC_RETCHK(ebp, 0x614e40u); RC_RETCHK(esi, 0x614e40u); RC_RETCHK(edi, 0x614e40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_614e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13981);
  /* 614e50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614e51 mov esi, ecx */ esi = ecx;
  /* 614e53 mov eax, dword ptr [esi + 0x1b4] */ eax = LD32((uint32_t)(esi + 0x1b4u));
  /* 614e59 mov ecx, eax */ ecx = eax;
  /* 614e5b shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 614e5e mov dl, byte ptr [ecx + esi + 0xc8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + esi + 0xc8u))) & 0xffu) << 0);
  /* 614e65 mov ecx, dword ptr [esi + 0x50] */ ecx = LD32((uint32_t)(esi + 0x50u));
  /* 614e68 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614e6a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614e6c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614e6d je 0x614ecb */ if (zf) { goto L_614ecb; }
  /* 614e6f add eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614e72 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 614e75 mov eax, dword ptr [eax + esi] */ eax = LD32((uint32_t)(eax + esi));
  /* 614e78 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614e79 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614e7a call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614e7du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614e7d mov eax, dword ptr [esi + 0x1b4] */ eax = LD32((uint32_t)(esi + 0x1b4u));
  /* 614e83 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 614e86 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614e88 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 614e8b mov eax, dword ptr [eax + esi + 0xc4] */ eax = LD32((uint32_t)(eax + esi + 0xc4u));
  /* 614e92 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614e93 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614e96u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614e96 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 614e9c mov edi, dword ptr [esi + 0x1b4] */ edi = LD32((uint32_t)(esi + 0x1b4u));
  /* 614ea2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614ea4 mov edx, ecx */ edx = ecx;
  /* 614ea6 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 614ea8 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 614ead add edi, 0x176 */ { uint32_t a = edi, b = 0x176u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 614eb3 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614eb9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614eb9 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 614ebf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614ec0 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614ec1 call dword ptr [ebx + 0x148] */ { uint32_t t = LD32((uint32_t)(ebx + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614ec7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614ec7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614ec8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614ec9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614eca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x614e50u); RC_RETCHK(esi, 0x614e50u); RC_RETCHK(edi, 0x614e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_614ecb:
  /* 614ecb mov eax, dword ptr [esi + 0x1c8] */ eax = LD32((uint32_t)(esi + 0x1c8u));
  /* 614ed1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614ed3 jne 0x614ee7 */ if (!zf) { goto L_614ee7; }
  /* 614ed5 mov eax, dword ptr [esi + 0xa8] */ eax = LD32((uint32_t)(esi + 0xa8u));
  /* 614edb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614edc call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614edfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614edf mov eax, dword ptr [esi + 0xa4] */ eax = LD32((uint32_t)(esi + 0xa4u));
  /* 614ee5 jmp 0x614f0e */ goto L_614f0e;
L_614ee7:
  /* 614ee7 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614eea jne 0x614efe */ if (!zf) { goto L_614efe; }
  /* 614eec mov eax, dword ptr [esi + 0xb0] */ eax = LD32((uint32_t)(esi + 0xb0u));
  /* 614ef2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614ef3 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614ef6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614ef6 mov eax, dword ptr [esi + 0xac] */ eax = LD32((uint32_t)(esi + 0xacu));
  /* 614efc jmp 0x614f0e */ goto L_614f0e;
L_614efe:
  /* 614efe mov eax, dword ptr [esi + 0xb8] */ eax = LD32((uint32_t)(esi + 0xb8u));
  /* 614f04 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614f05 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614f08u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614f08 mov eax, dword ptr [esi + 0xb4] */ eax = LD32((uint32_t)(esi + 0xb4u));
L_614f0e:
  /* 614f0e mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 614f11 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614f13 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614f14 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614f17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614f17 mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 614f1d mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614f1f mov edx, ecx */ edx = ecx;
  /* 614f21 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 614f23 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 614f28 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614f2eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614f2e mov ecx, dword ptr [esi + 0x9c] */ ecx = LD32((uint32_t)(esi + 0x9cu));
  /* 614f34 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614f35 push 0x144 */ { uint32_t v = 0x144u; esp -= 4; ST32(esp, v); }
  /* 614f3a call dword ptr [edi + 0x148] */ { uint32_t t = LD32((uint32_t)(edi + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614f40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614f40 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614f41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614f42 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x614e50u); RC_RETCHK(esi, 0x614e50u); RC_RETCHK(edi, 0x614e50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_614f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13982);
  /* 614f50 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614f51 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 614f52 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614f53 mov ebx, ecx */ ebx = ecx;
  /* 614f55 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614f56 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 614f5a lea esi, [ebx + 0x1c0] */ esi = (uint32_t)(ebx + 0x1c0u);
  /* 614f60 mov ebp, 7 */ ebp = 0x7u;
L_614f65:
  /* 614f65 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 614f67 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f69 jne 0x614f75 */ if (!zf) { goto L_614f75; }
  /* 614f6b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f6d setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614f70 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 614f71 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 614f73 jmp 0x614f97 */ goto L_614f97;
L_614f75:
  /* 614f75 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f78 jne 0x614f89 */ if (!zf) { goto L_614f89; }
  /* 614f7a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614f7c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f7e setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614f81 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614f82 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 614f85 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 614f87 jmp 0x614f97 */ goto L_614f97;
L_614f89:
  /* 614f89 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f8c jne 0x614f97 */ if (!zf) { goto L_614f97; }
  /* 614f8e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 614f90 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f92 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 614f95 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_614f97:
  /* 614f97 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 614f99 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614f9b jne 0x614fa5 */ if (!zf) { goto L_614fa5; }
  /* 614f9d mov eax, dword ptr [ebx + 0xa8] */ eax = LD32((uint32_t)(ebx + 0xa8u));
  /* 614fa3 jmp 0x614fb8 */ goto L_614fb8;
L_614fa5:
  /* 614fa5 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 614fa8 jne 0x614fb2 */ if (!zf) { goto L_614fb2; }
  /* 614faa mov eax, dword ptr [ebx + 0xb0] */ eax = LD32((uint32_t)(ebx + 0xb0u));
  /* 614fb0 jmp 0x614fb8 */ goto L_614fb8;
L_614fb2:
  /* 614fb2 mov eax, dword ptr [ebx + 0xb8] */ eax = LD32((uint32_t)(ebx + 0xb8u));
L_614fb8:
  /* 614fb8 mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 614fbb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614fbd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 614fbe call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614fc1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614fc1 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 614fc4 dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 614fc5 jne 0x614f65 */ if (!zf) { BARRIER; goto L_614f65; }
  /* 614fc7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 614fc8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 614fc9 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 614fca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 614fcb ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x614f50u); RC_RETCHK(ebp, 0x614f50u); RC_RETCHK(esi, 0x614f50u); RC_RETCHK(edi, 0x614f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_614fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13983);
  /* 614fd0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 614fd3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614fd5 jne 0x614fdf */ if (!zf) { goto L_614fdf; }
  /* 614fd7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 614fd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614fdb call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614fdeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 614fde ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614fd0u); RC_RETCHK(ebp, 0x614fd0u); RC_RETCHK(esi, 0x614fd0u); RC_RETCHK(edi, 0x614fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_614fdf:
  /* 614fdf cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 614fe1 jne 0x614fea */ if (!zf) { goto L_614fea; }
  /* 614fe3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 614fe5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 614fe7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x614feau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_614fea:
  /* 614fea ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614fd0u); RC_RETCHK(ebp, 0x614fd0u); RC_RETCHK(esi, 0x614fd0u); RC_RETCHK(edi, 0x614fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_614ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13984);
  /* 614ff0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 614ff1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 614ff2 mov ebx, ecx */ ebx = ecx;
  /* 614ff4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 614ff5 lea esi, [ebx + 0x38] */ esi = (uint32_t)(ebx + 0x38u);
  /* 614ff8 mov edi, 0x15 */ edi = 0x15u;
  /* 614ffd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_615000:
  /* 615000 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 615002 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615004 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615007u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615007 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61500a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61500b jne 0x615000 */ if (!zf) { BARRIER; goto L_615000; }
  /* 61500d mov ecx, dword ptr [ebx + 0x9c] */ ecx = LD32((uint32_t)(ebx + 0x9cu));
  /* 615013 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615015 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615018u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615018 mov ecx, dword ptr [ebx + 0x98] */ ecx = LD32((uint32_t)(ebx + 0x98u));
  /* 61501e mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615020 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615023u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615023 mov esi, dword ptr [ebx + 0x34] */ esi = LD32((uint32_t)(ebx + 0x34u));
  /* 615026 mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 615029 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61502b je 0x61503f */ if (zf) { goto L_61503f; }
  /* 61502d mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615030 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615032 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 615037 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 61503c call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61503fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61503f:
  /* 61503f mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615042 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615044 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615047u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615047 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 61504a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61504c call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61504fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61504f mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 615052 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615054 je 0x61505d */ if (zf) { goto L_61505d; }
  /* 615056 mov ecx, eax */ ecx = eax;
  /* 615058 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61505a call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61505du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61505d:
  /* 61505d mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 615060 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615062 je 0x61506b */ if (zf) { goto L_61506b; }
  /* 615064 mov ecx, eax */ ecx = eax;
  /* 615066 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615068 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61506bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61506b:
  /* 61506b mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 61506e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615070 je 0x61507b */ if (zf) { goto L_61507b; }
  /* 615072 mov esi, eax */ esi = eax;
  /* 615074 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 615076 mov ecx, esi */ ecx = esi;
  /* 615078 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61507bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61507b:
  /* 61507b xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61507d lea edi, [ebx + 0xbc] */ edi = (uint32_t)(ebx + 0xbcu);
L_615083:
  /* 615083 mov edx, dword ptr [ebx + 0x1b4] */ edx = LD32((uint32_t)(ebx + 0x1b4u));
  /* 615089 mov eax, esi */ eax = esi;
  /* 61508b sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61508d add eax, 0x10 */ { uint32_t a = eax, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615090 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 615091 mov ecx, 0xf */ ecx = 0xfu;
  /* 615096 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 615098 cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61509b jge 0x6150ab */ if ((sf==of)) { goto L_6150ab; }
  /* 61509d mov al, byte ptr [edi + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0xcu))) & 0xffu) << 0);
  /* 6150a0 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6150a2 je 0x6150ab */ if (zf) { goto L_6150ab; }
  /* 6150a4 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6150a6 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6150a8 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6150abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6150ab:
  /* 6150ab inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6150ac add edi, 0x10 */ { uint32_t a = edi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6150af cmp esi, 0xf */ { uint32_t a = esi, b = 0xfu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6150b2 jl 0x615083 */ if ((sf!=of)) { BARRIER; goto L_615083; }
  /* 6150b4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6150b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6150b6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6150b7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x614ff0u); RC_RETCHK(ebp, 0x614ff0u); RC_RETCHK(esi, 0x614ff0u); RC_RETCHK(edi, 0x614ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6150c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13985);
  /* 6150c0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6150c4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6150c7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6150c8 mov esi, ecx */ esi = ecx;
  /* 6150ca jne 0x6150d7 */ if (!zf) { goto L_6150d7; }
  /* 6150cc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6150ce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6150d0 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6150d3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6150d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6150d4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6150c0u); RC_RETCHK(ebp, 0x6150c0u); RC_RETCHK(esi, 0x6150c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6150d7:
  /* 6150d7 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6150da jle 0x6150ed */ if ((zf|(sf!=of))) { goto L_6150ed; }
  /* 6150dc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6150dd lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_6150e0:
  /* 6150e0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6150e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6150e4 mov ecx, esi */ ecx = esi;
  /* 6150e6 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6150e9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6150e9 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6150ea jne 0x6150e0 */ if (!zf) { BARRIER; goto L_6150e0; }
  /* 6150ec pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6150ed:
  /* 6150ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6150ee ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6150c0u); RC_RETCHK(ebp, 0x6150c0u); RC_RETCHK(esi, 0x6150c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_615100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13986);
  /* 615100 mov dword ptr [ecx], 0x894cb8 */ ST32((uint32_t)(ecx), 0x894cb8u);
  /* 615106 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_615110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13987);
  /* 615110 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615110u); RC_RETCHK(ecx, 0x615110u); RC_RETCHK(edx, 0x615110u); RC_RETCHK(ebx, 0x615110u); RC_RETCHK(ebp, 0x615110u); RC_RETCHK(esi, 0x615110u); RC_RETCHK(edi, 0x615110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615120(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13988);
  /* 615120 and byte ptr [ecx + 0x28], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 615124 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x615120u); RC_RETCHK(ecx, 0x615120u); RC_RETCHK(edx, 0x615120u); RC_RETCHK(ebx, 0x615120u); RC_RETCHK(ebp, 0x615120u); RC_RETCHK(esi, 0x615120u); RC_RETCHK(edi, 0x615120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13989);
  /* 615130 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615131 mov esi, ecx */ esi = ecx;
  /* 615133 mov eax, dword ptr [esi + 0x594] */ eax = LD32((uint32_t)(esi + 0x594u));
  /* 615139 mov ecx, eax */ ecx = eax;
  /* 61513b shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 61513e mov dl, byte ptr [ecx + esi + 0xa8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + esi + 0xa8u))) & 0xffu) << 0);
  /* 615145 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615147 je 0x615176 */ if (zf) { goto L_615176; }
  /* 615149 mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 61514c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61514e add eax, 0xa */ { uint32_t a = eax, b = 0xau, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615151 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 615154 mov eax, dword ptr [eax + esi] */ eax = LD32((uint32_t)(eax + esi));
  /* 615157 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615158 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61515bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61515b mov eax, dword ptr [esi + 0x594] */ eax = LD32((uint32_t)(esi + 0x594u));
  /* 615161 mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 615164 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615166 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 615169 mov eax, dword ptr [eax + esi + 0xa4] */ eax = LD32((uint32_t)(eax + esi + 0xa4u));
  /* 615170 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615171 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615174u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615174 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615175 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615130u); RC_RETCHK(ebp, 0x615130u); RC_RETCHK(esi, 0x615130u); RC_RETCHK(edi, 0x615130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_615176:
  /* 615176 mov ecx, dword ptr [esi + 0x78] */ ecx = LD32((uint32_t)(esi + 0x78u));
  /* 615179 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 61517c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61517e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61517f call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615182u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615182 mov eax, dword ptr [esi + 0x5a8] */ eax = LD32((uint32_t)(esi + 0x5a8u));
  /* 615188 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61518a jne 0x61519a */ if (!zf) { goto L_61519a; }
  /* 61518c mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 61518f mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 615192 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615194 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615195 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615198u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615198 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615199 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615130u); RC_RETCHK(ebp, 0x615130u); RC_RETCHK(esi, 0x615130u); RC_RETCHK(edi, 0x615130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_61519a:
  /* 61519a cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61519d jne 0x6151ad */ if (!zf) { goto L_6151ad; }
  /* 61519f mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 6151a2 mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 6151a5 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6151a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6151a8 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6151abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6151ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6151ac ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615130u); RC_RETCHK(ebp, 0x615130u); RC_RETCHK(esi, 0x615130u); RC_RETCHK(edi, 0x615130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_6151ad:
  /* 6151ad mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 6151b0 mov ecx, dword ptr [esi + 0x60] */ ecx = LD32((uint32_t)(esi + 0x60u));
  /* 6151b3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6151b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6151b6 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6151b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6151b9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6151ba ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615130u); RC_RETCHK(ebp, 0x615130u); RC_RETCHK(esi, 0x615130u); RC_RETCHK(edi, 0x615130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6151c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13990);
  /* 6151c0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6151c1 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6151c2 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6151c3 mov ebx, ecx */ ebx = ecx;
  /* 6151c5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6151c6 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 6151ca lea esi, [ebx + 0x5a0] */ esi = (uint32_t)(ebx + 0x5a0u);
  /* 6151d0 mov ebp, 7 */ ebp = 0x7u;
L_6151d5:
  /* 6151d5 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6151d7 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6151d9 jne 0x6151e5 */ if (!zf) { goto L_6151e5; }
  /* 6151db test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6151dd setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6151e0 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6151e1 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 6151e3 jmp 0x615207 */ goto L_615207;
L_6151e5:
  /* 6151e5 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6151e8 jne 0x6151f9 */ if (!zf) { goto L_6151f9; }
  /* 6151ea xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6151ec test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6151ee setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 6151f1 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6151f2 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6151f5 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6151f7 jmp 0x615207 */ goto L_615207;
L_6151f9:
  /* 6151f9 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6151fc jne 0x615207 */ if (!zf) { goto L_615207; }
  /* 6151fe xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 615200 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615202 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 615205 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_615207:
  /* 615207 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 615209 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61520b jne 0x615212 */ if (!zf) { goto L_615212; }
  /* 61520d mov eax, dword ptr [ebx + 0x3c] */ eax = LD32((uint32_t)(ebx + 0x3cu));
  /* 615210 jmp 0x61521f */ goto L_61521f;
L_615212:
  /* 615212 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615215 jne 0x61521c */ if (!zf) { goto L_61521c; }
  /* 615217 mov eax, dword ptr [ebx + 0x40] */ eax = LD32((uint32_t)(ebx + 0x40u));
  /* 61521a jmp 0x61521f */ goto L_61521f;
L_61521c:
  /* 61521c mov eax, dword ptr [ebx + 0x44] */ eax = LD32((uint32_t)(ebx + 0x44u));
L_61521f:
  /* 61521f mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 615222 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615224 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615225 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615228u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615228 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61522b dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 61522c jne 0x6151d5 */ if (!zf) { BARRIER; goto L_6151d5; }
  /* 61522e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61522f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615230 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 615231 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 615232 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6151c0u); RC_RETCHK(ebp, 0x6151c0u); RC_RETCHK(esi, 0x6151c0u); RC_RETCHK(edi, 0x6151c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615240(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13991);
  /* 615240 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 615242 push 0x83591e */ { uint32_t v = 0x83591eu; esp -= 4; ST32(esp, v); }
  /* 615247 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61524d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61524e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 615255 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615258 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615259 mov esi, ecx */ esi = ecx;
  /* 61525b push 0x894dc8 */ { uint32_t v = 0x894dc8u; esp -= 4; ST32(esp, v); }
  /* 615260 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 615264 call 0x421100 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(752)) { c->esp -= 4; ST32(c->esp, 0x615269u); f_421100(c); RC_CHECKRET(0x615269u, 0x421100u, 0x615269u); } else rc_native(c, 0x421100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
  /* 615269 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 61526d cmp eax, dword ptr [esi + 0x5dc] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x5dcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615273 mov dword ptr [esp + 0x1c], 0 */ ST32((uint32_t)(esp + 0x1cu), 0x0u);
  /* 61527b jl 0x615284 */ if ((sf!=of)) { goto L_615284; }
  /* 61527d push 0x894da8 */ { uint32_t v = 0x894da8u; esp -= 4; ST32(esp, v); }
  /* 615282 jmp 0x6152a0 */ goto L_6152a0;
L_615284:
  /* 615284 cmp eax, dword ptr [esi + 0x5d8] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x5d8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61528a jl 0x615293 */ if ((sf!=of)) { goto L_615293; }
  /* 61528c push 0x894d88 */ { uint32_t v = 0x894d88u; esp -= 4; ST32(esp, v); }
  /* 615291 jmp 0x6152a0 */ goto L_6152a0;
L_615293:
  /* 615293 cmp eax, dword ptr [esi + 0x5d4] */ { uint32_t a = eax, b = LD32((uint32_t)(esi + 0x5d4u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615299 jl 0x6152a9 */ if ((sf!=of)) { goto L_6152a9; }
  /* 61529b push 0x894d68 */ { uint32_t v = 0x894d68u; esp -= 4; ST32(esp, v); }
L_6152a0:
  /* 6152a0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6152a4 call 0x41fe30 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(649)) { c->esp -= 4; ST32(c->esp, 0x6152a9u); f_41fe30(c); RC_CHECKRET(0x6152a9u, 0x41fe30u, 0x6152a9u); } else rc_native(c, 0x41fe30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi);
L_6152a9:
  /* 6152a9 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6152ad mov ecx, eax */ ecx = eax;
  /* 6152af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6152b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6152b1 mov ecx, dword ptr [0x96851c] */ ecx = LD32((uint32_t)(0x96851cu));
  /* 6152b7 call 0x5d5940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax), RC_POISON(edx)); if (RC_ON(12164)) { c->esp -= 4; ST32(c->esp, 0x6152bcu); f_5d5940(c); RC_CHECKRET(0x6152bcu, 0x5d5940u, 0x6152bcu); } else rc_native(c, 0x5d5940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6152bc push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6152be lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6152c2 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6152ca call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x6152cfu); f_4209c0(c); RC_CHECKRET(0x6152cfu, 0x4209c0u, 0x6152cfu); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6152cf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6152d1 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6152d5 mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6152dd call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x6152e2u); fi_41f890(c); RC_CHECKRET(0x6152e2u, 0x41f890u, 0x6152e2u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 6152e2 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6152e6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6152e7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6152ee add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6152f1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x615240u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13992);
  /* 615300 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 615303 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615305 jne 0x61530f */ if (!zf) { goto L_61530f; }
  /* 615307 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615309 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61530b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61530eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61530e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615300u); RC_RETCHK(ebp, 0x615300u); RC_RETCHK(esi, 0x615300u); RC_RETCHK(edi, 0x615300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_61530f:
  /* 61530f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615311 jne 0x61531a */ if (!zf) { goto L_61531a; }
  /* 615313 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615315 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615317 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61531au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61531a:
  /* 61531a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615300u); RC_RETCHK(ebp, 0x615300u); RC_RETCHK(esi, 0x615300u); RC_RETCHK(edi, 0x615300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_615320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13993);
  /* 615320 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615321 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615322 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615323 mov edi, ecx */ edi = ecx;
  /* 615325 lea esi, [edi + 0x48] */ esi = (uint32_t)(edi + 0x48u);
  /* 615328 mov ebx, 0x14 */ ebx = 0x14u;
  /* 61532d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_615330:
  /* 615330 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 615332 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615334 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615337u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615337 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61533a dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61533b jne 0x615330 */ if (!zf) { BARRIER; goto L_615330; }
  /* 61533d xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61533f lea ebx, [edi + 0x9c] */ ebx = (uint32_t)(edi + 0x9cu);
L_615345:
  /* 615345 mov edx, dword ptr [edi + 0x594] */ edx = LD32((uint32_t)(edi + 0x594u));
  /* 61534b mov eax, esi */ eax = esi;
  /* 61534d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61534f add eax, 0x50 */ { uint32_t a = eax, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615352 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 615353 mov ecx, 0x4f */ ecx = 0x4fu;
  /* 615358 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 61535a cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61535d jge 0x61536d */ if ((sf==of)) { goto L_61536d; }
  /* 61535f mov al, byte ptr [ebx + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xcu))) & 0xffu) << 0);
  /* 615362 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615364 je 0x61536d */ if (zf) { goto L_61536d; }
  /* 615366 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 615368 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61536a call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61536du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61536d:
  /* 61536d inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61536e add ebx, 0x10 */ { uint32_t a = ebx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 615371 cmp esi, 0x4f */ { uint32_t a = esi, b = 0x4fu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615374 jl 0x615345 */ if ((sf!=of)) { BARRIER; goto L_615345; }
  /* 615376 mov ecx, dword ptr [edi + 0x98] */ ecx = LD32((uint32_t)(edi + 0x98u));
  /* 61537c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61537e call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615381u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615381 mov esi, dword ptr [edi + 0x34] */ esi = LD32((uint32_t)(edi + 0x34u));
  /* 615384 mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 615387 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615389 je 0x61539d */ if (zf) { goto L_61539d; }
  /* 61538b mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 61538e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615390 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 615395 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 61539a call dword ptr [edx + 0x78] */ { uint32_t t = LD32((uint32_t)(edx + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61539du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61539d:
  /* 61539d mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6153a0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6153a2 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6153a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6153a5 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 6153a8 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6153aa call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6153adu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6153ad mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6153b0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6153b2 je 0x6153bb */ if (zf) { goto L_6153bb; }
  /* 6153b4 mov ecx, eax */ ecx = eax;
  /* 6153b6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6153b8 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6153bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6153bb:
  /* 6153bb mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6153be test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6153c0 je 0x6153c9 */ if (zf) { goto L_6153c9; }
  /* 6153c2 mov ecx, eax */ ecx = eax;
  /* 6153c4 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6153c6 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6153c9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6153c9:
  /* 6153c9 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 6153cc test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6153ce pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6153cf je 0x6153da */ if (zf) { goto L_6153da; }
  /* 6153d1 mov ecx, eax */ ecx = eax;
  /* 6153d3 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6153d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6153d6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6153d7 jmp dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x6153d7u); return; }
L_6153da:
  /* 6153da pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6153db pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6153dc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615320u); RC_RETCHK(esi, 0x615320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6153e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13994);
  /* 6153e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6153e4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6153e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6153e8 mov esi, ecx */ esi = ecx;
  /* 6153ea jne 0x6153f7 */ if (!zf) { goto L_6153f7; }
  /* 6153ec mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6153ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6153f0 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6153f3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6153f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6153f4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6153e0u); RC_RETCHK(ebp, 0x6153e0u); RC_RETCHK(esi, 0x6153e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6153f7:
  /* 6153f7 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6153fa jle 0x61540d */ if ((zf|(sf!=of))) { goto L_61540d; }
  /* 6153fc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6153fd lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_615400:
  /* 615400 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 615402 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615404 mov ecx, esi */ ecx = esi;
  /* 615406 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615409u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615409 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61540a jne 0x615400 */ if (!zf) { BARRIER; goto L_615400; }
  /* 61540c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_61540d:
  /* 61540d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61540e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6153e0u); RC_RETCHK(ebp, 0x6153e0u); RC_RETCHK(esi, 0x6153e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_615420(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13995);
  /* 615420 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 615422 push 0x83593b */ { uint32_t v = 0x83593bu; esp -= 4; ST32(esp, v); }
  /* 615427 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 61542d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61542e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 615435 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 615436 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 61543a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61543b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61543c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61543d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 615441 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 615443 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615444 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 615446 mov esi, ecx */ esi = ecx;
  /* 615448 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 61544c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61544d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61544e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61544f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615450 mov ecx, esi */ ecx = esi;
  /* 615452 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 615456 call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x61545bu); f_60aa90(c); RC_CHECKRET(0x61545bu, 0x60aa90u, 0x61545bu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 61545b push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 61545d mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 615461 mov dword ptr [esi], 0x894de8 */ ST32((uint32_t)(esi), 0x894de8u);
  /* 615467 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 61546a call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x61546fu); f_822046(c); RC_CHECKRET(0x61546fu, 0x822046u, 0x61546fu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61546f mov edi, eax */ edi = eax;
  /* 615471 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615474 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 615478 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61547a mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 61547f je 0x61549a */ if (zf) { goto L_61549a; }
  /* 615481 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 615484 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x615489u); fi_420f00(c); RC_CHECKRET(0x615489u, 0x420f00u, 0x615489u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 615489 mov dword ptr [edi + 0x14], ebx */ ST32((uint32_t)(edi + 0x14u), ebx);
  /* 61548c mov dword ptr [edi + 0x18], ebx */ ST32((uint32_t)(edi + 0x18u), ebx);
  /* 61548f mov dword ptr [edi + 0x1c], ebx */ ST32((uint32_t)(edi + 0x1cu), ebx);
  /* 615492 mov dword ptr [edi + 0x20], ebx */ ST32((uint32_t)(edi + 0x20u), ebx);
  /* 615495 mov dword ptr [edi + 0x24], ebx */ ST32((uint32_t)(edi + 0x24u), ebx);
  /* 615498 jmp 0x61549c */ goto L_61549c;
L_61549a:
  /* 61549a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_61549c:
  /* 61549c mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 61549f xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6154a1 mov dword ptr [esi + 0x50], edx */ ST32((uint32_t)(esi + 0x50u), edx);
  /* 6154a4 mov dword ptr [esi + 0x54], edx */ ST32((uint32_t)(esi + 0x54u), edx);
  /* 6154a7 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 6154aa mov dword ptr [esi + 0x5c], edx */ ST32((uint32_t)(esi + 0x5cu), edx);
  /* 6154ad mov dword ptr [esi + 0x60], edx */ ST32((uint32_t)(esi + 0x60u), edx);
  /* 6154b0 mov dword ptr [esi + 0x64], edx */ ST32((uint32_t)(esi + 0x64u), edx);
  /* 6154b3 mov dword ptr [esi + 0x68], edx */ ST32((uint32_t)(esi + 0x68u), edx);
  /* 6154b6 mov dword ptr [esi + 0x6c], edx */ ST32((uint32_t)(esi + 0x6cu), edx);
  /* 6154b9 mov dword ptr [esi + 0x70], edx */ ST32((uint32_t)(esi + 0x70u), edx);
  /* 6154bc mov dword ptr [esi + 0x74], edx */ ST32((uint32_t)(esi + 0x74u), edx);
  /* 6154bf mov dword ptr [esi + 0x78], edx */ ST32((uint32_t)(esi + 0x78u), edx);
  /* 6154c2 mov dword ptr [esi + 0x7c], edx */ ST32((uint32_t)(esi + 0x7cu), edx);
  /* 6154c5 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6154c9 mov dword ptr [esi + 0x80], edx */ ST32((uint32_t)(esi + 0x80u), edx);
  /* 6154cf mov dword ptr [esi + 0x84], edx */ ST32((uint32_t)(esi + 0x84u), edx);
  /* 6154d5 mov dword ptr [esi + 0x88], edx */ ST32((uint32_t)(esi + 0x88u), edx);
  /* 6154db mov dword ptr [esi + 0x8c], edx */ ST32((uint32_t)(esi + 0x8cu), edx);
  /* 6154e1 mov dword ptr [esi + 0x90], edx */ ST32((uint32_t)(esi + 0x90u), edx);
  /* 6154e7 mov dword ptr [esi + 0x94], edx */ ST32((uint32_t)(esi + 0x94u), edx);
  /* 6154ed mov dword ptr [esi + 0x98], edx */ ST32((uint32_t)(esi + 0x98u), edx);
  /* 6154f3 mov dword ptr [esi + 0x9c], edx */ ST32((uint32_t)(esi + 0x9cu), edx);
  /* 6154f9 mov dword ptr [esi + 0xa0], edx */ ST32((uint32_t)(esi + 0xa0u), edx);
  /* 6154ff mov dword ptr [esi + 0x1e4], ebx */ ST32((uint32_t)(esi + 0x1e4u), ebx);
  /* 615505 mov dword ptr [esi + 0x1e8], ebx */ ST32((uint32_t)(esi + 0x1e8u), ebx);
  /* 61550b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61550c mov eax, esi */ eax = esi;
  /* 61550e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61550f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 615510 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 615517 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61551a ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x615420u); RC_RETCHK(esi, 0x615420u); RC_RETCHK(edi, 0x615420u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13996);
  /* 615520 mov dword ptr [ecx], 0x894de8 */ ST32((uint32_t)(ecx), 0x894de8u);
  /* 615526 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_615530(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13997);
  /* 615530 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615530u); RC_RETCHK(ecx, 0x615530u); RC_RETCHK(edx, 0x615530u); RC_RETCHK(ebx, 0x615530u); RC_RETCHK(ebp, 0x615530u); RC_RETCHK(esi, 0x615530u); RC_RETCHK(edi, 0x615530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615540(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13998);
  /* 615540 and byte ptr [ecx + 0x28], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 615544 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x615540u); RC_RETCHK(ecx, 0x615540u); RC_RETCHK(edx, 0x615540u); RC_RETCHK(ebx, 0x615540u); RC_RETCHK(ebp, 0x615540u); RC_RETCHK(esi, 0x615540u); RC_RETCHK(edi, 0x615540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615550(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(13999);
  /* 615550 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615551 mov esi, ecx */ esi = ecx;
  /* 615553 mov eax, dword ptr [esi + 0x1e4] */ eax = LD32((uint32_t)(esi + 0x1e4u));
  /* 615559 mov ecx, eax */ ecx = eax;
  /* 61555b shl ecx, 4 */ { uint32_t a = ecx, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 61555e mov dl, byte ptr [ecx + esi + 0xb8] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + esi + 0xb8u))) & 0xffu) << 0);
  /* 615565 mov ecx, dword ptr [esi + 0x68] */ ecx = LD32((uint32_t)(esi + 0x68u));
  /* 615568 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61556a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61556c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61556d je 0x6155ce */ if (zf) { goto L_6155ce; }
  /* 61556f add eax, 0xb */ { uint32_t a = eax, b = 0xbu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615572 shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 615575 mov eax, dword ptr [eax + esi] */ eax = LD32((uint32_t)(eax + esi));
  /* 615578 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615579 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61557a call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61557du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61557d mov eax, dword ptr [esi + 0x1e4] */ eax = LD32((uint32_t)(esi + 0x1e4u));
  /* 615583 mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 615589 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61558b shl eax, 4 */ { uint32_t a = eax, n = 0x4u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 61558e mov eax, dword ptr [eax + esi + 0xb4] */ eax = LD32((uint32_t)(eax + esi + 0xb4u));
  /* 615595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615596 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615599u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615599 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 61559f mov edi, dword ptr [esi + 0x1e4] */ edi = LD32((uint32_t)(esi + 0x1e4u));
  /* 6155a5 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6155a7 mov edx, ecx */ edx = ecx;
  /* 6155a9 mov ebx, dword ptr [edx] */ ebx = LD32((uint32_t)(edx));
  /* 6155ab push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6155b0 add edi, 0x185 */ { uint32_t a = edi, b = 0x185u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6155b6 call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6155bcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6155bc mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 6155c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6155c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6155c4 call dword ptr [ebx + 0x148] */ { uint32_t t = LD32((uint32_t)(ebx + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6155cau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6155ca pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6155cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6155cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6155cd ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x615550u); RC_RETCHK(esi, 0x615550u); RC_RETCHK(edi, 0x615550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_6155ce:
  /* 6155ce mov eax, dword ptr [esi + 0x1f8] */ eax = LD32((uint32_t)(esi + 0x1f8u));
  /* 6155d4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6155d6 jne 0x6155e4 */ if (!zf) { goto L_6155e4; }
  /* 6155d8 mov eax, dword ptr [esi + 0x3c] */ eax = LD32((uint32_t)(esi + 0x3cu));
  /* 6155db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6155dc call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6155dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6155df mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 6155e2 jmp 0x6155ff */ goto L_6155ff;
L_6155e4:
  /* 6155e4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6155e7 jne 0x6155f5 */ if (!zf) { goto L_6155f5; }
  /* 6155e9 mov eax, dword ptr [esi + 0x44] */ eax = LD32((uint32_t)(esi + 0x44u));
  /* 6155ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6155ed call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6155f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6155f0 mov eax, dword ptr [esi + 0x40] */ eax = LD32((uint32_t)(esi + 0x40u));
  /* 6155f3 jmp 0x6155ff */ goto L_6155ff;
L_6155f5:
  /* 6155f5 mov eax, dword ptr [esi + 0x4c] */ eax = LD32((uint32_t)(esi + 0x4cu));
  /* 6155f8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6155f9 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6155fcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6155fc mov eax, dword ptr [esi + 0x48] */ eax = LD32((uint32_t)(esi + 0x48u));
L_6155ff:
  /* 6155ff mov ecx, dword ptr [esi + 0x80] */ ecx = LD32((uint32_t)(esi + 0x80u));
  /* 615605 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615607 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615608 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61560bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61560b mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 615611 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615613 mov edx, ecx */ edx = ecx;
  /* 615615 mov edi, dword ptr [edx] */ edi = LD32((uint32_t)(edx));
  /* 615617 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 61561c call dword ptr [eax + 0x114] */ { uint32_t t = LD32((uint32_t)(eax + 0x114u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615622u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615622 mov ecx, dword ptr [esi + 0xa8] */ ecx = LD32((uint32_t)(esi + 0xa8u));
  /* 615628 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615629 push 0x144 */ { uint32_t v = 0x144u; esp -= 4; ST32(esp, v); }
  /* 61562e call dword ptr [edi + 0x148] */ { uint32_t t = LD32((uint32_t)(edi + 0x148u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615634u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615634 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 615635 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615636 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x615550u); RC_RETCHK(esi, 0x615550u); RC_RETCHK(edi, 0x615550u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_615640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14000);
  /* 615640 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615641 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 615642 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615643 mov ebx, ecx */ ebx = ecx;
  /* 615645 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615646 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 61564a lea esi, [ebx + 0x1f0] */ esi = (uint32_t)(ebx + 0x1f0u);
  /* 615650 mov ebp, 7 */ ebp = 0x7u;
L_615655:
  /* 615655 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 615657 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615659 jne 0x615665 */ if (!zf) { goto L_615665; }
  /* 61565b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61565d setge al */ eax = (eax & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 615660 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615661 mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 615663 jmp 0x615687 */ goto L_615687;
L_615665:
  /* 615665 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615668 jne 0x615679 */ if (!zf) { goto L_615679; }
  /* 61566a xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61566c test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61566e setge cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 615671 dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 615672 and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 615675 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 615677 jmp 0x615687 */ goto L_615687;
L_615679:
  /* 615679 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61567c jne 0x615687 */ if (!zf) { goto L_615687; }
  /* 61567e xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 615680 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615682 setge dl */ edx = (edx & 0xffffff00u) | (((uint32_t)((sf==of)) & 0xffu) << 0);
  /* 615685 mov dword ptr [esi], edx */ ST32((uint32_t)(esi), edx);
L_615687:
  /* 615687 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 615689 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61568b jne 0x615692 */ if (!zf) { goto L_615692; }
  /* 61568d mov eax, dword ptr [ebx + 0x3c] */ eax = LD32((uint32_t)(ebx + 0x3cu));
  /* 615690 jmp 0x61569f */ goto L_61569f;
L_615692:
  /* 615692 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615695 jne 0x61569c */ if (!zf) { goto L_61569c; }
  /* 615697 mov eax, dword ptr [ebx + 0x44] */ eax = LD32((uint32_t)(ebx + 0x44u));
  /* 61569a jmp 0x61569f */ goto L_61569f;
L_61569c:
  /* 61569c mov eax, dword ptr [ebx + 0x4c] */ eax = LD32((uint32_t)(ebx + 0x4cu));
L_61569f:
  /* 61569f mov ecx, dword ptr [esi - 4] */ ecx = LD32((uint32_t)(esi + 0xfffffffcu));
  /* 6156a2 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6156a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6156a5 call dword ptr [edx + 0x74] */ { uint32_t t = LD32((uint32_t)(edx + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6156a8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6156a8 add esi, 8 */ { uint32_t a = esi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6156ab dec ebp */ { uint32_t a = ebp, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6156ac jne 0x615655 */ if (!zf) { BARRIER; goto L_615655; }
  /* 6156ae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6156af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6156b0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6156b1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6156b2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x615640u); RC_RETCHK(ebp, 0x615640u); RC_RETCHK(esi, 0x615640u); RC_RETCHK(edi, 0x615640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6156c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14001);
  /* 6156c0 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 6156c3 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6156c5 jne 0x6156cf */ if (!zf) { goto L_6156cf; }
  /* 6156c7 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6156c9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6156cb call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6156ceu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6156ce ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6156c0u); RC_RETCHK(ebp, 0x6156c0u); RC_RETCHK(esi, 0x6156c0u); RC_RETCHK(edi, 0x6156c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6156cf:
  /* 6156cf cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6156d1 jne 0x6156da */ if (!zf) { goto L_6156da; }
  /* 6156d3 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6156d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6156d7 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6156dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6156da:
  /* 6156da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6156c0u); RC_RETCHK(ebp, 0x6156c0u); RC_RETCHK(esi, 0x6156c0u); RC_RETCHK(edi, 0x6156c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6156e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14002);
  /* 6156e0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6156e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6156e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6156e3 mov edi, ecx */ edi = ecx;
  /* 6156e5 lea esi, [edi + 0x50] */ esi = (uint32_t)(edi + 0x50u);
  /* 6156e8 mov ebx, 0x15 */ ebx = 0x15u;
  /* 6156ed lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6156f0:
  /* 6156f0 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6156f2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6156f4 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6156f7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6156f7 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6156fa dec ebx */ { uint32_t a = ebx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6156fb jne 0x6156f0 */ if (!zf) { BARRIER; goto L_6156f0; }
  /* 6156fd xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6156ff lea ebx, [edi + 0xac] */ ebx = (uint32_t)(edi + 0xacu);
L_615705:
  /* 615705 mov edx, dword ptr [edi + 0x1e4] */ edx = LD32((uint32_t)(edi + 0x1e4u));
  /* 61570b mov eax, esi */ eax = esi;
  /* 61570d sub eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61570f add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615712 cdq  */ edx = (int32_t)eax < 0 ? 0xffffffffu : 0;
  /* 615713 mov ecx, 0x13 */ ecx = 0x13u;
  /* 615718 idiv ecx */ { int64_t n = (int64_t)(((uint64_t)edx << 32) | eax); int32_t d = (int32_t)ecx; eax = (uint32_t)(n / d); edx = (uint32_t)(n % d); }
  /* 61571a cmp edx, 7 */ { uint32_t a = edx, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61571d jge 0x61572d */ if ((sf==of)) { goto L_61572d; }
  /* 61571f mov al, byte ptr [ebx + 0xc] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ebx + 0xcu))) & 0xffu) << 0);
  /* 615722 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615724 je 0x61572d */ if (zf) { goto L_61572d; }
  /* 615726 mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 615728 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61572a call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61572du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61572d:
  /* 61572d inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61572e add ebx, 0x10 */ { uint32_t a = ebx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 615731 cmp esi, 0x13 */ { uint32_t a = esi, b = 0x13u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615734 jl 0x615705 */ if ((sf!=of)) { BARRIER; goto L_615705; }
  /* 615736 mov ecx, dword ptr [edi + 0xa4] */ ecx = LD32((uint32_t)(edi + 0xa4u));
  /* 61573c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61573e call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615741u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615741 mov ecx, dword ptr [edi + 0xa8] */ ecx = LD32((uint32_t)(edi + 0xa8u));
  /* 615747 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615749 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61574cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61574c mov esi, dword ptr [edi + 0x34] */ esi = LD32((uint32_t)(edi + 0x34u));
  /* 61574f mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 615752 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615754 je 0x615768 */ if (zf) { goto L_615768; }
  /* 615756 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615759 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61575b push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 615760 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 615765 call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615768u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615768:
  /* 615768 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 61576b mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61576d call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615770u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615770 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 615773 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615775 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615778u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615778 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 61577b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61577d je 0x615786 */ if (zf) { goto L_615786; }
  /* 61577f mov ecx, eax */ ecx = eax;
  /* 615781 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615783 call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615786u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615786:
  /* 615786 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 615789 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61578b je 0x615794 */ if (zf) { goto L_615794; }
  /* 61578d mov ecx, eax */ ecx = eax;
  /* 61578f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615791 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615794u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615794:
  /* 615794 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 615797 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615799 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61579a je 0x6157a5 */ if (zf) { goto L_6157a5; }
  /* 61579c mov ecx, eax */ ecx = eax;
  /* 61579e mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6157a0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6157a1 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6157a2 jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x6157a2u); return; }
L_6157a5:
  /* 6157a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6157a6 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6157a7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6156e0u); RC_RETCHK(esi, 0x6156e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6157b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14003);
  /* 6157b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6157b4 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6157b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6157b8 mov esi, ecx */ esi = ecx;
  /* 6157ba jne 0x6157c7 */ if (!zf) { goto L_6157c7; }
  /* 6157bc mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6157be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6157c0 call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6157c3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6157c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6157c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6157b0u); RC_RETCHK(ebp, 0x6157b0u); RC_RETCHK(esi, 0x6157b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6157c7:
  /* 6157c7 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6157ca jle 0x6157dd */ if ((zf|(sf!=of))) { goto L_6157dd; }
  /* 6157cc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6157cd lea edi, [eax - 2] */ edi = (uint32_t)(eax + 0xfffffffeu);
L_6157d0:
  /* 6157d0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6157d2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6157d4 mov ecx, esi */ ecx = esi;
  /* 6157d6 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6157d9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6157d9 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6157da jne 0x6157d0 */ if (!zf) { BARRIER; goto L_6157d0; }
  /* 6157dc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6157dd:
  /* 6157dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6157de ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6157b0u); RC_RETCHK(ebp, 0x6157b0u); RC_RETCHK(esi, 0x6157b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6157f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14004);
  /* 6157f0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6157f2 push 0x835958 */ { uint32_t v = 0x835958u; esp -= 4; ST32(esp, v); }
  /* 6157f7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6157fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6157fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 615805 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 615806 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 61580a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61580b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61580c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61580d mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 615811 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 615813 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615814 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 615816 mov esi, ecx */ esi = ecx;
  /* 615818 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 61581c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61581d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61581e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61581f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615820 mov ecx, esi */ ecx = esi;
  /* 615822 mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 615826 call 0x60aa90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13615)) { c->esp -= 4; ST32(c->esp, 0x61582bu); f_60aa90(c); RC_CHECKRET(0x61582bu, 0x60aa90u, 0x61582bu); } else rc_native(c, 0x60aa90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 61582b push 0x2c */ { uint32_t v = 0x2cu; esp -= 4; ST32(esp, v); }
  /* 61582d mov dword ptr [esp + 0x1c], ebx */ ST32((uint32_t)(esp + 0x1cu), ebx);
  /* 615831 mov dword ptr [esi], 0x894e98 */ ST32((uint32_t)(esi), 0x894e98u);
  /* 615837 mov dword ptr [esi + 0x2c], edi */ ST32((uint32_t)(esi + 0x2cu), edi);
  /* 61583a call 0x822046 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(26255)) { c->esp -= 4; ST32(c->esp, 0x61583fu); f_822046(c); RC_CHECKRET(0x61583fu, 0x822046u, 0x61583fu); } else rc_native(c, 0x822046u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 61583f mov edi, eax */ edi = eax;
  /* 615841 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615844 mov dword ptr [esp + 0x28], edi */ ST32((uint32_t)(esp + 0x28u), edi);
  /* 615848 cmp edi, ebx */ { uint32_t a = edi, b = ebx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61584a mov byte ptr [esp + 0x18], 1 */ ST8((uint32_t)(esp + 0x18u), 0x1u);
  /* 61584f je 0x61586a */ if (zf) { goto L_61586a; }
  /* 615851 lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 615854 call 0x420f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(744)) { c->esp -= 4; ST32(c->esp, 0x615859u); fi_420f00(c); RC_CHECKRET(0x615859u, 0x420f00u, 0x615859u); } else rc_native(c, 0x420f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 615859 mov dword ptr [edi + 0x14], ebx */ ST32((uint32_t)(edi + 0x14u), ebx);
  /* 61585c mov dword ptr [edi + 0x18], ebx */ ST32((uint32_t)(edi + 0x18u), ebx);
  /* 61585f mov dword ptr [edi + 0x1c], ebx */ ST32((uint32_t)(edi + 0x1cu), ebx);
  /* 615862 mov dword ptr [edi + 0x20], ebx */ ST32((uint32_t)(edi + 0x20u), ebx);
  /* 615865 mov dword ptr [edi + 0x24], ebx */ ST32((uint32_t)(edi + 0x24u), ebx);
  /* 615868 jmp 0x61586c */ goto L_61586c;
L_61586a:
  /* 61586a xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
L_61586c:
  /* 61586c mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 615870 mov dword ptr [esi + 0x34], edi */ ST32((uint32_t)(esi + 0x34u), edi);
  /* 615873 mov dword ptr [esi + 0x3c], ebx */ ST32((uint32_t)(esi + 0x3cu), ebx);
  /* 615876 mov dword ptr [esi + 0x40], ebx */ ST32((uint32_t)(esi + 0x40u), ebx);
  /* 615879 mov dword ptr [esi + 0x44], ebx */ ST32((uint32_t)(esi + 0x44u), ebx);
  /* 61587c mov dword ptr [esi + 0x48], ebx */ ST32((uint32_t)(esi + 0x48u), ebx);
  /* 61587f mov dword ptr [esi + 0x4c], ebx */ ST32((uint32_t)(esi + 0x4cu), ebx);
  /* 615882 mov dword ptr [esi + 0x50], ebx */ ST32((uint32_t)(esi + 0x50u), ebx);
  /* 615885 mov dword ptr [esi + 0x54], ebx */ ST32((uint32_t)(esi + 0x54u), ebx);
  /* 615888 mov dword ptr [esi + 0x58], ebx */ ST32((uint32_t)(esi + 0x58u), ebx);
  /* 61588b mov dword ptr [esi + 0x5c], ebx */ ST32((uint32_t)(esi + 0x5cu), ebx);
  /* 61588e mov dword ptr [esi + 0x60], ebx */ ST32((uint32_t)(esi + 0x60u), ebx);
  /* 615891 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 615892 mov eax, esi */ eax = esi;
  /* 615894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615895 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 615896 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 61589d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6158a0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6157f0u); RC_RETCHK(esi, 0x6157f0u); RC_RETCHK(edi, 0x6157f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6158b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14005);
  /* 6158b0 mov dword ptr [ecx], 0x894e98 */ ST32((uint32_t)(ecx), 0x894e98u);
  /* 6158b6 jmp 0x60ab30 */ SYNC_OUT; rc_tail(c, 0x60ab30u); return;
}

void f_6158c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14006);
  /* 6158c0 and byte ptr [ecx + 0x28], 0x7f */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD8(A), b = 0x7fu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6158c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x6158c0u); RC_RETCHK(ecx, 0x6158c0u); RC_RETCHK(edx, 0x6158c0u); RC_RETCHK(ebx, 0x6158c0u); RC_RETCHK(ebp, 0x6158c0u); RC_RETCHK(esi, 0x6158c0u); RC_RETCHK(edi, 0x6158c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6158d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14007);
  /* 6158d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6158d1 mov esi, ecx */ esi = ecx;
  /* 6158d3 mov edx, dword ptr [esi + 0x10c] */ edx = LD32((uint32_t)(esi + 0x10cu));
  /* 6158d9 mov ecx, dword ptr [esi + 0x48] */ ecx = LD32((uint32_t)(esi + 0x48u));
  /* 6158dc mov edx, dword ptr [esi + edx*4 + 0x6c] */ edx = LD32((uint32_t)(esi + edx*4 + 0x6cu));
  /* 6158e0 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6158e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6158e3 call dword ptr [eax + 0x74] */ { uint32_t t = LD32((uint32_t)(eax + 0x74u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6158e6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6158e6 mov eax, dword ptr [esi + 0x10c] */ eax = LD32((uint32_t)(esi + 0x10cu));
  /* 6158ec mov dword ptr [esi + 0x110], eax */ ST32((uint32_t)(esi + 0x110u), eax);
  /* 6158f2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6158f3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6158d0u); RC_RETCHK(ebp, 0x6158d0u); RC_RETCHK(esi, 0x6158d0u); RC_RETCHK(edi, 0x6158d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_615900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14008);
  /* 615900 mov al, byte ptr [ecx + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x2au))) & 0xffu) << 0);
  /* 615903 cmp al, 4 */ { uint32_t a = (eax & 0xffu), b = 0x4u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615905 jne 0x61590f */ if (!zf) { goto L_61590f; }
  /* 615907 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615909 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 61590b call dword ptr [eax + 0x3c] */ { uint32_t t = LD32((uint32_t)(eax + 0x3cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61590eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 61590e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615900u); RC_RETCHK(ebp, 0x615900u); RC_RETCHK(esi, 0x615900u); RC_RETCHK(edi, 0x615900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_61590f:
  /* 61590f cmp al, 8 */ { uint32_t a = (eax & 0xffu), b = 0x8u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615911 jne 0x61591a */ if (!zf) { goto L_61591a; }
  /* 615913 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615915 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615917 call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61591au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61591a:
  /* 61591a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615900u); RC_RETCHK(ebp, 0x615900u); RC_RETCHK(esi, 0x615900u); RC_RETCHK(edi, 0x615900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_615920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14009);
  /* 615920 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615921 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615922 mov ebx, ecx */ ebx = ecx;
  /* 615924 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615925 lea esi, [ebx + 0x3c] */ esi = (uint32_t)(ebx + 0x3cu);
  /* 615928 mov edi, 0xa */ edi = 0xau;
  /* 61592d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_615930:
  /* 615930 mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 615932 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615934 call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615937u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615937 add esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61593a dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61593b jne 0x615930 */ if (!zf) { BARRIER; goto L_615930; }
  /* 61593d mov ecx, dword ptr [ebx + 0x64] */ ecx = LD32((uint32_t)(ebx + 0x64u));
  /* 615940 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615942 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615945u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615945 mov esi, dword ptr [ebx + 0x34] */ esi = LD32((uint32_t)(ebx + 0x34u));
  /* 615948 mov al, byte ptr [esi + 0x28] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x28u))) & 0xffu) << 0);
  /* 61594b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61594d je 0x615961 */ if (zf) { goto L_615961; }
  /* 61594f mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615952 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615954 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 615959 push 0x3f4ccccd */ { uint32_t v = 0x3f4ccccdu; esp -= 4; ST32(esp, v); }
  /* 61595e call dword ptr [eax + 0x78] */ { uint32_t t = LD32((uint32_t)(eax + 0x78u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615961u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615961:
  /* 615961 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615964 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615966 call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615969u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615969 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 61596c mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61596e call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615971u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615971 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 615974 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615976 je 0x61597f */ if (zf) { goto L_61597f; }
  /* 615978 mov ecx, eax */ ecx = eax;
  /* 61597a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 61597c call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61597fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61597f:
  /* 61597f mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 615982 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615984 je 0x61598d */ if (zf) { goto L_61598d; }
  /* 615986 mov ecx, eax */ ecx = eax;
  /* 615988 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 61598a call dword ptr [eax + 0x58] */ { uint32_t t = LD32((uint32_t)(eax + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x61598du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_61598d:
  /* 61598d mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 615990 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615992 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 615993 je 0x61599e */ if (zf) { goto L_61599e; }
  /* 615995 mov ecx, eax */ ecx = eax;
  /* 615997 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615999 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61599a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61599b jmp dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT; rc_jmp(c, t, 0x61599bu); return; }
L_61599e:
  /* 61599e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61599f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6159a0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615920u); RC_RETCHK(esi, 0x615920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6159b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14010);
  /* 6159b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6159b4 sub eax, 0x200 */ { uint32_t a = eax, b = 0x200u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6159b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6159ba mov esi, ecx */ esi = ecx;
  /* 6159bc je 0x615a00 */ if (zf) { goto L_615a00; }
  /* 6159be sub eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6159c1 je 0x6159d3 */ if (zf) { goto L_6159d3; }
  /* 6159c3 sub eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6159c6 jne 0x615a0b */ if (!zf) { goto L_615a0b; }
  /* 6159c8 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6159ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6159cc call dword ptr [eax + 0x50] */ { uint32_t t = LD32((uint32_t)(eax + 0x50u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6159cfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6159cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6159d0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6159b0u); RC_RETCHK(esi, 0x6159b0u); RC_RETCHK(edi, 0x6159b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6159d3:
  /* 6159d3 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 6159d9 call 0x5a0330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11061)) { c->esp -= 4; ST32(c->esp, 0x6159deu); f_5a0330(c); RC_CHECKRET(0x6159deu, 0x5a0330u, 0x6159deu); } else rc_native(c, 0x5a0330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6159de sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6159e1 je 0x6159f3 */ if (zf) { goto L_6159f3; }
  /* 6159e3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6159e4 jne 0x615a0b */ if (!zf) { goto L_615a0b; }
  /* 6159e6 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6159e8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6159ea mov ecx, esi */ ecx = esi;
  /* 6159ec call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6159efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6159ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6159f0 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6159b0u); RC_RETCHK(esi, 0x6159b0u); RC_RETCHK(edi, 0x6159b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6159f3:
  /* 6159f3 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6159f5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6159f7 mov ecx, esi */ ecx = esi;
  /* 6159f9 call dword ptr [eax + 0x38] */ { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6159fcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6159fc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6159fd ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6159b0u); RC_RETCHK(esi, 0x6159b0u); RC_RETCHK(edi, 0x6159b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_615a00:
  /* 615a00 mov ecx, dword ptr [0x96191c] */ ecx = LD32((uint32_t)(0x96191cu));
  /* 615a06 call 0x581c60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10280)) { c->esp -= 4; ST32(c->esp, 0x615a0bu); f_581c60(c); RC_CHECKRET(0x615a0bu, 0x581c60u, 0x615a0bu); } else rc_native(c, 0x581c60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  goto L_615a0b;
L_615a0b:
  /* 615a0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615a0c ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6159b0u); RC_RETCHK(esi, 0x6159b0u); RC_RETCHK(edi, 0x6159b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14011);
  /* 615a10 mov eax, ecx */ eax = ecx;
  /* 615a12 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 615a14 mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 615a17 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 615a1a mov byte ptr [eax], cl */ ST8((uint32_t)(eax), (ecx & 0xffu));
  /* 615a1c mov byte ptr [eax + 0x14], cl */ ST8((uint32_t)(eax + 0x14u), (ecx & 0xffu));
  /* 615a1f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x615a10u); RC_RETCHK(ebx, 0x615a10u); RC_RETCHK(ebp, 0x615a10u); RC_RETCHK(esi, 0x615a10u); RC_RETCHK(edi, 0x615a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_615a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14012);
  /* 615a20 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615a20u); RC_RETCHK(ecx, 0x615a20u); RC_RETCHK(edx, 0x615a20u); RC_RETCHK(ebx, 0x615a20u); RC_RETCHK(ebp, 0x615a20u); RC_RETCHK(esi, 0x615a20u); RC_RETCHK(edi, 0x615a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615a30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14013);
  /* 615a30 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 615a33 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615a35 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615a37 je 0x615a3f */ if (zf) { goto L_615a3f; }
  /* 615a39 mov dword ptr [ecx + 8], eax */ ST32((uint32_t)(ecx + 0x8u), eax);
  /* 615a3c mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_615a3f:
  /* 615a3f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615a30u); RC_RETCHK(ebx, 0x615a30u); RC_RETCHK(ebp, 0x615a30u); RC_RETCHK(esi, 0x615a30u); RC_RETCHK(edi, 0x615a30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_615a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14014);
  /* 615a40 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615a41 mov esi, ecx */ esi = ecx;
  /* 615a43 cmp byte ptr [esi], 0 */ { uint32_t A = (uint32_t)(esi); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615a46 je 0x615a56 */ if (zf) { goto L_615a56; }
  /* 615a48 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 615a4b test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615a4d je 0x615a56 */ if (zf) { goto L_615a56; }
  /* 615a4f mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615a51 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 615a53 call dword ptr [eax + 8] */ { uint32_t t = LD32((uint32_t)(eax + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615a56u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615a56:
  /* 615a56 mov byte ptr [esi], 0 */ ST8((uint32_t)(esi), 0x0u);
  /* 615a59 mov byte ptr [esi + 0x14], 0 */ ST8((uint32_t)(esi + 0x14u), 0x0u);
  /* 615a5d mov ecx, dword ptr [0x9682e0] */ ecx = LD32((uint32_t)(0x9682e0u));
  /* 615a63 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615a65 call 0x514f00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(edi)); if (RC_ON(7890)) { c->esp -= 4; ST32(c->esp, 0x615a6au); f_514f00(c); RC_CHECKRET(0x615a6au, 0x514f00u, 0x615a6au); } else rc_native(c, 0x514f00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 615a6a mov cl, byte ptr [esi + 0x15] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x15u))) & 0xffu) << 0);
  /* 615a6d mov edx, dword ptr [0x96f7d4] */ edx = LD32((uint32_t)(0x96f7d4u));
  /* 615a73 mov byte ptr [edx + 0x67], cl */ ST8((uint32_t)(edx + 0x67u), (ecx & 0xffu));
  /* 615a76 mov eax, dword ptr [0x937b18] */ eax = LD32((uint32_t)(0x937b18u));
  /* 615a7b mov ecx, dword ptr [eax + 0x44] */ ecx = LD32((uint32_t)(eax + 0x44u));
  /* 615a7e mov byte ptr [ecx + 0x5c6], 0 */ ST8((uint32_t)(ecx + 0x5c6u), 0x0u);
  /* 615a85 add esi, 0x10 */ { uint32_t a = esi, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 615a88 mov ecx, esi */ ecx = esi;
  /* 615a8a call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x615a8fu); f_50ef00(c); RC_CHECKRET(0x615a8fu, 0x50ef00u, 0x615a8fu); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 615a8f test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615a91 je 0x615aa2 */ if (zf) { goto L_615aa2; }
  /* 615a93 mov ecx, esi */ ecx = esi;
  /* 615a95 call 0x50ef00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7611)) { c->esp -= 4; ST32(c->esp, 0x615a9au); f_50ef00(c); RC_CHECKRET(0x615a9au, 0x50ef00u, 0x615a9au); } else rc_native(c, 0x50ef00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 615a9a mov ecx, eax */ ecx = eax;
  /* 615a9c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615a9d jmp 0x53e6f0 */ SYNC_OUT; rc_tail(c, 0x53e6f0u); return;
L_615aa2:
  /* 615aa2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615aa3 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615ab0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14015);
  /* 615ab0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615ab1 mov esi, ecx */ esi = ecx;
  /* 615ab3 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 615ab6 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615ab8 call dword ptr [eax + 0x13c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x13cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615abeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 1, 0x615ab8u); s0 = ST(0); FPOP(); }
  /* 615abe fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 615ac4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 615ac6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615ac9 je 0x615ad6 */ if (zf) { goto L_615ad6; }
  /* 615acb mov al, byte ptr [esi + 0x14] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x14u))) & 0xffu) << 0);
  /* 615ace test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615ad0 jne 0x615ad6 */ if (!zf) { goto L_615ad6; }
  /* 615ad2 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615ad4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615ad5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615ab0u); RC_RETCHK(ebp, 0x615ab0u); RC_RETCHK(esi, 0x615ab0u); RC_RETCHK(edi, 0x615ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
L_615ad6:
  /* 615ad6 mov eax, 1 */ eax = 0x1u;
  /* 615adb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615adc ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615ab0u); RC_RETCHK(ebp, 0x615ab0u); RC_RETCHK(esi, 0x615ab0u); RC_RETCHK(edi, 0x615ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_615ae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14016);
  /* 615ae0 cmp byte ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615ae3 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 615ae6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615ae0u); RC_RETCHK(edx, 0x615ae0u); RC_RETCHK(ebx, 0x615ae0u); RC_RETCHK(ebp, 0x615ae0u); RC_RETCHK(esi, 0x615ae0u); RC_RETCHK(edi, 0x615ae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615af0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14017);
  /* 615af0 mov eax, ecx */ eax = ecx;
  /* 615af2 mov dword ptr [eax], 0 */ ST32((uint32_t)(eax), 0x0u);
  /* 615af8 mov dword ptr [eax + 0x24], 0xffffffff */ ST32((uint32_t)(eax + 0x24u), 0xffffffffu);
  /* 615aff mov dword ptr [eax + 0x28], 0 */ ST32((uint32_t)(eax + 0x28u), 0x0u);
  /* 615b06 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615af0u); RC_RETCHK(edx, 0x615af0u); RC_RETCHK(ebx, 0x615af0u); RC_RETCHK(ebp, 0x615af0u); RC_RETCHK(esi, 0x615af0u); RC_RETCHK(edi, 0x615af0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615b10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14018);
  /* 615b10 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615b10u); RC_RETCHK(ecx, 0x615b10u); RC_RETCHK(edx, 0x615b10u); RC_RETCHK(ebx, 0x615b10u); RC_RETCHK(ebp, 0x615b10u); RC_RETCHK(esi, 0x615b10u); RC_RETCHK(edi, 0x615b10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14019);
  /* 615b20 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615b23 je 0x615b2b */ if (zf) { goto L_615b2b; }
  /* 615b25 mov dword ptr [ecx], 0 */ ST32((uint32_t)(ecx), 0x0u);
L_615b2b:
  /* 615b2b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615b20u); RC_RETCHK(ecx, 0x615b20u); RC_RETCHK(edx, 0x615b20u); RC_RETCHK(ebx, 0x615b20u); RC_RETCHK(ebp, 0x615b20u); RC_RETCHK(esi, 0x615b20u); RC_RETCHK(edi, 0x615b20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615b30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14020);
  /* 615b30 cmp dword ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615b33 je 0x615b4d */ if (zf) { goto L_615b4d; }
  /* 615b35 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 615b38 cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615b3b jle 0x615b4d */ if ((zf|(sf!=of))) { goto L_615b4d; }
  /* 615b3d cmp eax, 7 */ { uint32_t a = eax, b = 0x7u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615b40 jge 0x615b4d */ if ((sf==of)) { goto L_615b4d; }
  /* 615b42 mov ecx, dword ptr [ecx + eax*4 + 8] */ ecx = LD32((uint32_t)(ecx + eax*4 + 0x8u));
  /* 615b46 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615b48 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615b4a call dword ptr [edx + 0x64] */ { uint32_t t = LD32((uint32_t)(edx + 0x64u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615b4du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_615b4d:
  /* 615b4d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615b30u); RC_RETCHK(ebp, 0x615b30u); RC_RETCHK(esi, 0x615b30u); RC_RETCHK(edi, 0x615b30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_615b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14021);
  /* 615b50 mov eax, ecx */ eax = ecx;
  /* 615b52 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 615b54 mov dword ptr [eax], 0x894f48 */ ST32((uint32_t)(eax), 0x894f48u);
  /* 615b5a mov dword ptr [eax + 0x2c], 0x44070000 */ ST32((uint32_t)(eax + 0x2cu), 0x44070000u);
  /* 615b61 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 615b64 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 615b67 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 615b6a mov dword ptr [eax + 0x10], ecx */ ST32((uint32_t)(eax + 0x10u), ecx);
  /* 615b6d mov dword ptr [eax + 0x14], ecx */ ST32((uint32_t)(eax + 0x14u), ecx);
  /* 615b70 mov dword ptr [eax + 0x18], ecx */ ST32((uint32_t)(eax + 0x18u), ecx);
  /* 615b73 mov dword ptr [eax + 0x1c], ecx */ ST32((uint32_t)(eax + 0x1cu), ecx);
  /* 615b76 mov dword ptr [eax + 0x24], ecx */ ST32((uint32_t)(eax + 0x24u), ecx);
  /* 615b79 mov byte ptr [eax + 0x28], cl */ ST8((uint32_t)(eax + 0x28u), (ecx & 0xffu));
  /* 615b7c mov byte ptr [eax + 0x29], cl */ ST8((uint32_t)(eax + 0x29u), (ecx & 0xffu));
  /* 615b7f mov byte ptr [eax + 0x2a], cl */ ST8((uint32_t)(eax + 0x2au), (ecx & 0xffu));
  /* 615b82 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x615b50u); RC_RETCHK(ebx, 0x615b50u); RC_RETCHK(ebp, 0x615b50u); RC_RETCHK(esi, 0x615b50u); RC_RETCHK(edi, 0x615b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void __attribute__((hot)) f_615b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14022);
  /* 615b90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615b91 mov esi, ecx */ esi = ecx;
  /* 615b93 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 615b96 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615b98 je 0x615be0 */ if (zf) { goto L_615be0; }
  /* 615b9a mov al, byte ptr [esi + 0x2a] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x2au))) & 0xffu) << 0);
  /* 615b9d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615b9f jne 0x615baf */ if (!zf) { goto L_615baf; }
  /* 615ba1 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 615ba4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615ba6 je 0x615be0 */ if (zf) { goto L_615be0; }
  /* 615ba8 mov cl, byte ptr [eax + 0x2d] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x2du))) & 0xffu) << 0);
  /* 615bab test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615bad je 0x615be0 */ if (zf) { goto L_615be0; }
L_615baf:
  /* 615baf mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 615bb2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615bb4 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615bb7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615bb7 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 615bba mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615bbc call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615bbfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615bbf mov ecx, dword ptr [esi + 0x10] */ ecx = LD32((uint32_t)(esi + 0x10u));
  /* 615bc2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615bc4 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615bc7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615bc7 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 615bca mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615bcc call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615bcfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615bcf mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 615bd2 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 615bd4 call dword ptr [eax + 0x54] */ { uint32_t t = LD32((uint32_t)(eax + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x615bd7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 615bd7 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 615bda mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 615bdc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615bdd jmp dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT; rc_jmp(c, t, 0x615bddu); return; }
L_615be0:
  /* 615be0 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615be1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x615b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615bf0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14023);
  /* 615bf0 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 615bf4 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 615bf8 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 615bfe mov dword ptr [ecx + 0x24], eax */ ST32((uint32_t)(ecx + 0x24u), eax);
  /* 615c01 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 615c03 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615c06 jp 0x615c12 */ if (pf) { goto L_615c12; }
  /* 615c08 mov dword ptr [ecx + 0x24], 0 */ ST32((uint32_t)(ecx + 0x24u), 0x0u);
  /* 615c0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615bf0u); RC_RETCHK(ebx, 0x615bf0u); RC_RETCHK(ebp, 0x615bf0u); RC_RETCHK(esi, 0x615bf0u); RC_RETCHK(edi, 0x615bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_615c12:
  /* 615c12 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 615c16 fcomp dword ptr [ecx + 0x2c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + 0x2cu))); ;
  /* 615c19 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 615c1b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615c1e jne 0x615c26 */ if (!zf) { goto L_615c26; }
  /* 615c20 mov edx, dword ptr [ecx + 0x2c] */ edx = LD32((uint32_t)(ecx + 0x2cu));
  /* 615c23 mov dword ptr [ecx + 0x24], edx */ ST32((uint32_t)(ecx + 0x24u), edx);
L_615c26:
  /* 615c26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615bf0u); RC_RETCHK(ebx, 0x615bf0u); RC_RETCHK(ebp, 0x615bf0u); RC_RETCHK(esi, 0x615bf0u); RC_RETCHK(edi, 0x615bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_615c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14024);
  /* 615c30 mov byte ptr [ecx + 0x28], 1 */ ST8((uint32_t)(ecx + 0x28u), 0x1u);
  /* 615c34 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615c30u); RC_RETCHK(ecx, 0x615c30u); RC_RETCHK(edx, 0x615c30u); RC_RETCHK(ebx, 0x615c30u); RC_RETCHK(ebp, 0x615c30u); RC_RETCHK(esi, 0x615c30u); RC_RETCHK(edi, 0x615c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14025);
  /* 615c40 mov byte ptr [ecx + 0x28], 0 */ ST8((uint32_t)(ecx + 0x28u), 0x0u);
  /* 615c44 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x615c40u); RC_RETCHK(ecx, 0x615c40u); RC_RETCHK(edx, 0x615c40u); RC_RETCHK(ebx, 0x615c40u); RC_RETCHK(ebp, 0x615c40u); RC_RETCHK(esi, 0x615c40u); RC_RETCHK(edi, 0x615c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14026);
  /* 615c50 mov al, byte ptr [esp + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x4u))) & 0xffu) << 0);
  /* 615c54 mov byte ptr [ecx + 0x29], al */ ST8((uint32_t)(ecx + 0x29u), (eax & 0xffu));
  /* 615c57 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615c50u); RC_RETCHK(edx, 0x615c50u); RC_RETCHK(ebx, 0x615c50u); RC_RETCHK(ebp, 0x615c50u); RC_RETCHK(esi, 0x615c50u); RC_RETCHK(edi, 0x615c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14027);
  /* 615c60 mov al, byte ptr [ecx + 0x29] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x29u))) & 0xffu) << 0);
  /* 615c63 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615c60u); RC_RETCHK(edx, 0x615c60u); RC_RETCHK(ebx, 0x615c60u); RC_RETCHK(ebp, 0x615c60u); RC_RETCHK(esi, 0x615c60u); RC_RETCHK(edi, 0x615c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14028);
  /* 615c70 mov eax, ecx */ eax = ecx;
  /* 615c72 mov dword ptr [eax + 8], 0 */ ST32((uint32_t)(eax + 0x8u), 0x0u);
  /* 615c79 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615c70u); RC_RETCHK(edx, 0x615c70u); RC_RETCHK(ebx, 0x615c70u); RC_RETCHK(ebp, 0x615c70u); RC_RETCHK(esi, 0x615c70u); RC_RETCHK(edi, 0x615c70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14029);
  /* 615c80 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 615c83 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615c85 je 0x615c8e */ if (zf) { goto L_615c8e; }
  /* 615c87 mov dword ptr [ecx + 8], 0 */ ST32((uint32_t)(ecx + 0x8u), 0x0u);
L_615c8e:
  /* 615c8e ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615c80u); RC_RETCHK(edx, 0x615c80u); RC_RETCHK(ebx, 0x615c80u); RC_RETCHK(ebp, 0x615c80u); RC_RETCHK(esi, 0x615c80u); RC_RETCHK(edi, 0x615c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14030);
  /* 615c90 cmp byte ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615c93 je 0x615ca8 */ if (zf) { goto L_615ca8; }
  /* 615c95 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 615c98 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615c9a je 0x615ca8 */ if (zf) { goto L_615ca8; }
  /* 615c9c mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 615c9f cmp eax, 6 */ { uint32_t a = eax, b = 0x6u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615ca2 jge 0x615ca8 */ if ((sf==of)) { goto L_615ca8; }
  /* 615ca4 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615ca5 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_615ca8:
  /* 615ca8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615c90u); RC_RETCHK(edx, 0x615c90u); RC_RETCHK(ebx, 0x615c90u); RC_RETCHK(ebp, 0x615c90u); RC_RETCHK(esi, 0x615c90u); RC_RETCHK(edi, 0x615c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14031);
  /* 615cb0 cmp byte ptr [ecx], 0 */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD8(A), b = 0x0u, r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615cb3 je 0x615cc7 */ if (zf) { goto L_615cc7; }
  /* 615cb5 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 615cb8 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615cba je 0x615cc7 */ if (zf) { goto L_615cc7; }
  /* 615cbc mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 615cbf test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615cc1 jle 0x615cc7 */ if ((zf|(sf!=of))) { goto L_615cc7; }
  /* 615cc3 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615cc4 mov dword ptr [ecx + 4], eax */ ST32((uint32_t)(ecx + 0x4u), eax);
L_615cc7:
  /* 615cc7 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615cb0u); RC_RETCHK(edx, 0x615cb0u); RC_RETCHK(ebx, 0x615cb0u); RC_RETCHK(ebp, 0x615cb0u); RC_RETCHK(esi, 0x615cb0u); RC_RETCHK(edi, 0x615cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615cd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14032);
  /* 615cd0 mov eax, ecx */ eax = ecx;
  /* 615cd2 mov dword ptr [eax + 0x14], 0 */ ST32((uint32_t)(eax + 0x14u), 0x0u);
  /* 615cd9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615cd0u); RC_RETCHK(edx, 0x615cd0u); RC_RETCHK(ebx, 0x615cd0u); RC_RETCHK(ebp, 0x615cd0u); RC_RETCHK(esi, 0x615cd0u); RC_RETCHK(edi, 0x615cd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14033);
  /* 615ce0 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 615ce3 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615ce5 je 0x615cee */ if (zf) { goto L_615cee; }
  /* 615ce7 mov dword ptr [ecx + 0x14], 0 */ ST32((uint32_t)(ecx + 0x14u), 0x0u);
L_615cee:
  /* 615cee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615ce0u); RC_RETCHK(edx, 0x615ce0u); RC_RETCHK(ebx, 0x615ce0u); RC_RETCHK(ebp, 0x615ce0u); RC_RETCHK(esi, 0x615ce0u); RC_RETCHK(edi, 0x615ce0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14034);
  /* 615cf0 mov al, byte ptr [ecx + 4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x4u))) & 0xffu) << 0);
  /* 615cf3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615cf5 je 0x615d16 */ if (zf) { goto L_615d16; }
  /* 615cf7 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 615cfa test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615cfc je 0x615d16 */ if (zf) { goto L_615d16; }
  /* 615cfe mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 615d02 cmp eax, 0x98967f */ { uint32_t a = eax, b = 0x98967fu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615d07 jg 0x615d16 */ if (!(zf|(sf!=of))) { goto L_615d16; }
  /* 615d09 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 615d0b jl 0x615d16 */ if ((sf!=of)) { goto L_615d16; }
  /* 615d0d mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 615d10 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 615d13 mov dword ptr [ecx + 0x10], eax */ ST32((uint32_t)(ecx + 0x10u), eax);
L_615d16:
  /* 615d16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615cf0u); RC_RETCHK(edx, 0x615cf0u); RC_RETCHK(ebx, 0x615cf0u); RC_RETCHK(ebp, 0x615cf0u); RC_RETCHK(esi, 0x615cf0u); RC_RETCHK(edi, 0x615cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615d20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14035);
  /* 615d20 mov eax, ecx */ eax = ecx;
  /* 615d22 mov dword ptr [eax], 0x873898 */ ST32((uint32_t)(eax), 0x873898u);
  /* 615d28 mov byte ptr [eax + 0x10], 4 */ ST8((uint32_t)(eax + 0x10u), 0x4u);
  /* 615d2c mov dword ptr [eax + 4], 0x3f800000 */ ST32((uint32_t)(eax + 0x4u), 0x3f800000u);
  /* 615d33 mov dword ptr [eax + 0xc], 0 */ ST32((uint32_t)(eax + 0xcu), 0x0u);
  /* 615d3a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x615d20u); RC_RETCHK(edx, 0x615d20u); RC_RETCHK(ebx, 0x615d20u); RC_RETCHK(ebp, 0x615d20u); RC_RETCHK(esi, 0x615d20u); RC_RETCHK(edi, 0x615d20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14036);
  /* 615d40 mov eax, ecx */ eax = ecx;
  /* 615d42 mov dword ptr [eax], 0x873898 */ ST32((uint32_t)(eax), 0x873898u);
  /* 615d48 mov byte ptr [eax + 0x10], 4 */ ST8((uint32_t)(eax + 0x10u), 0x4u);
  /* 615d4c mov dword ptr [eax + 4], 0x3f800000 */ ST32((uint32_t)(eax + 0x4u), 0x3f800000u);
  /* 615d53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615d40u); RC_RETCHK(edx, 0x615d40u); RC_RETCHK(ebx, 0x615d40u); RC_RETCHK(ebp, 0x615d40u); RC_RETCHK(esi, 0x615d40u); RC_RETCHK(edi, 0x615d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14037);
  /* 615d60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 615d61 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 615d63 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615d64 mov esi, ecx */ esi = ecx;
  /* 615d66 mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 615d69 mov byte ptr [esi + 0x4c], al */ ST8((uint32_t)(esi + 0x4cu), (eax & 0xffu));
  /* 615d6c mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 615d6f mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 615d72 call 0x5882b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10481)) { c->esp -= 4; ST32(c->esp, 0x615d77u); f_5882b0(c); RC_CHECKRET(0x615d77u, 0x5882b0u, 0x615d77u); } else rc_native(c, 0x5882b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 615d77 mov al, 0xff */ eax = (eax & 0xffffff00u) | (((uint32_t)(0xffu) & 0xffu) << 0);
  /* 615d79 mov byte ptr [esp + 4], al */ ST8((uint32_t)(esp + 0x4u), (eax & 0xffu));
  /* 615d7d mov byte ptr [esp + 5], al */ ST8((uint32_t)(esp + 0x5u), (eax & 0xffu));
  /* 615d81 mov byte ptr [esp + 6], al */ ST8((uint32_t)(esp + 0x6u), (eax & 0xffu));
  /* 615d85 mov byte ptr [esp + 7], al */ ST8((uint32_t)(esp + 0x7u), (eax & 0xffu));
  /* 615d89 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 615d8d mov dword ptr [esi + 0x48], eax */ ST32((uint32_t)(esi + 0x48u), eax);
  /* 615d90 mov byte ptr [esi + 0x4c], 1 */ ST8((uint32_t)(esi + 0x4cu), 0x1u);
  /* 615d94 mov eax, esi */ eax = esi;
  /* 615d96 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615d97 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 615d98 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615d60u); RC_RETCHK(ebp, 0x615d60u); RC_RETCHK(esi, 0x615d60u); RC_RETCHK(edi, 0x615d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_615da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14038);
  /* 615da0 mov eax, ecx */ eax = ecx;
  /* 615da2 mov dword ptr [eax + 0x48], 0 */ ST32((uint32_t)(eax + 0x48u), 0x0u);
  /* 615da9 mov byte ptr [eax + 0x4c], 1 */ ST8((uint32_t)(eax + 0x4cu), 0x1u);
  /* 615dad ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x615da0u); RC_RETCHK(edx, 0x615da0u); RC_RETCHK(ebx, 0x615da0u); RC_RETCHK(ebp, 0x615da0u); RC_RETCHK(esi, 0x615da0u); RC_RETCHK(edi, 0x615da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_615db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14039);
  /* 615db0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615db1 mov esi, ecx */ esi = ecx;
  /* 615db3 lea eax, [esi + 0x14] */ eax = (uint32_t)(esi + 0x14u);
  /* 615db6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615db7 mov byte ptr [esi + 0x78], 0 */ ST8((uint32_t)(esi + 0x78u), 0x0u);
  /* 615dbb call 0x77ac40 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23754)) { c->esp -= 4; ST32(c->esp, 0x615dc0u); f_77ac40(c); RC_CHECKRET(0x615dc0u, 0x77ac40u, 0x615dc0u); } else rc_native(c, 0x77ac40u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 615dc0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615dc3 mov byte ptr [esi + 0x78], 1 */ ST8((uint32_t)(esi + 0x78u), 0x1u);
  /* 615dc7 mov eax, esi */ eax = esi;
  /* 615dc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615dca ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615db0u); RC_RETCHK(ebp, 0x615db0u); RC_RETCHK(esi, 0x615db0u); RC_RETCHK(edi, 0x615db0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_615dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14040);
  /* 615dd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 615dd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615dd5 mov esi, ecx */ esi = ecx;
  /* 615dd7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 615dd8 lea ecx, [esi + 0x14] */ ecx = (uint32_t)(esi + 0x14u);
  /* 615ddb call 0x41f930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(627)) { c->esp -= 4; ST32(c->esp, 0x615de0u); fi_41f930(c); RC_CHECKRET(0x615de0u, 0x41f930u, 0x615de0u); } else rc_native(c, 0x41f930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 615de0 mov byte ptr [esi + 0x78], 1 */ ST8((uint32_t)(esi + 0x78u), 0x1u);
  /* 615de4 mov eax, esi */ eax = esi;
  /* 615de6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615de7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x615dd0u); RC_RETCHK(ebx, 0x615dd0u); RC_RETCHK(ebp, 0x615dd0u); RC_RETCHK(esi, 0x615dd0u); RC_RETCHK(edi, 0x615dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_615df0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14041);
  /* 615df0 mov eax, ecx */ eax = ecx;
  /* 615df2 mov cl, byte ptr [eax + 0x4b] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x4bu))) & 0xffu) << 0);
  /* 615df5 sub esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615df8 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615dfa je 0x615fa1 */ if (zf) { goto L_615fa1; }
  /* 615e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615e01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615e02 mov ecx, 0x10 */ ecx = 0x10u;
  /* 615e07 mov esi, eax */ esi = eax;
  /* 615e09 lea edi, [esp + 0x44] */ edi = (uint32_t)(esp + 0x44u);
  /* 615e0d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 615e0f fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 615e13 fmul dword ptr [esp + 0x4c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 615e17 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 615e1b fmul dword ptr [esp + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 615e1f faddp st(1) */ s0 = s0 + s1; ;
  /* 615e21 fld dword ptr [esp + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 615e25 fmul dword ptr [esp + 0x44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 615e29 faddp st(1) */ s0 = s0 + s1; ;
  /* 615e2b mov dword ptr [esp + 0x24], 0x42 */ ST32((uint32_t)(esp + 0x24u), 0x42u);
  /* 615e33 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 615e35 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 615e39 fmul dword ptr [esp + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 615e3d fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 615e41 fmul dword ptr [esp + 0x58] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 615e45 faddp st(1) */ s1 = s1 + s2; ;
  /* 615e47 fld dword ptr [esp + 0x5c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 615e4b fmul dword ptr [esp + 0x5c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 615e4f faddp st(1) */ s1 = s1 + s2; ;
  /* 615e51 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 615e53 fld dword ptr [esp + 0x64] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 615e57 fmul dword ptr [esp + 0x64] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x64u));
  /* 615e5b fld dword ptr [esp + 0x68] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 615e5f fmul dword ptr [esp + 0x68] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x68u));
  /* 615e63 faddp st(1) */ s2 = s2 + s3; ;
  /* 615e65 fld dword ptr [esp + 0x6c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615e69 fmul dword ptr [esp + 0x6c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x6cu));
  /* 615e6d faddp st(1) */ s2 = s2 + s3; ;
  /* 615e6f fsqrt  */ s2 = rc_fsqrt(s2);
  /* 615e71 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 615e75 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615e7b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 615e7f fdiv st(2) */ s2 = s2 / s0;
  /* 615e81 fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 615e85 fmul st(1) */ s3 = s3 * s2;
  /* 615e87 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 615e8b fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 615e8f fmul st(1) */ s3 = s3 * s2;
  /* 615e91 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 615e95 fld dword ptr [esp + 0x4c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 615e99 fmul st(1) */ s3 = s3 * s2;
  /* 615e9b fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s3); ;
  /* 615e9f fstp st(0) */ s2 = s2; ;
  /* 615ea1 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615ea7 fdiv st(1) */ s2 = s2 / s1;
  /* 615ea9 fld dword ptr [esp + 0x54] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 615ead fmul st(1) */ s3 = s3 * s2;
  /* 615eaf fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s3); ;
  /* 615eb3 fld dword ptr [esp + 0x58] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 615eb7 fmul st(1) */ s3 = s3 * s2;
  /* 615eb9 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s3); ;
  /* 615ebd fld dword ptr [esp + 0x5c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 615ec1 fmul st(1) */ s3 = s3 * s2;
  /* 615ec3 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s3); ;
  /* 615ec7 fstp st(0) */ s2 = s2; ;
  /* 615ec9 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615ecf fdiv dword ptr [esp + 0x10] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 615ed3 fld dword ptr [esp + 0x64] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 615ed7 fmul st(1) */ s3 = s3 * s2;
  /* 615ed9 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s3); ;
  /* 615edd fld dword ptr [esp + 0x68] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 615ee1 fmul st(1) */ s3 = s3 * s2;
  /* 615ee3 fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s3); ;
  /* 615ee7 fld dword ptr [esp + 0x6c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615eeb fmul st(1) */ s3 = s3 * s2;
  /* 615eed fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s3); ;
  /* 615ef1 fstp st(0) */ s2 = s2; ;
  /* 615ef3 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 615ef5 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 615ef9 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 615efd mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 615f01 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 615f05 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 615f09 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 615f0d mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 615f11 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 615f15 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 615f19 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 615f1d mov dl, byte ptr [0x96b674] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96b674u))) & 0xffu) << 0);
  /* 615f23 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 615f27 mov ecx, 1 */ ecx = 0x1u;
  /* 615f2c test cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615f2e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 615f2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615f30 jne 0x615f56 */ if (!zf) { goto L_615f56; }
  /* 615f32 or dword ptr [0x96b674], ecx */ { uint32_t A = (uint32_t)(0x96b674u); uint32_t a = LD32(A), b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 615f38 mov dword ptr [0x96b668], 0xbef0a3d7 */ ST32((uint32_t)(0x96b668u), 0xbef0a3d7u);
  /* 615f42 mov dword ptr [0x96b66c], 0xbef0a3d7 */ ST32((uint32_t)(0x96b66cu), 0xbef0a3d7u);
  /* 615f4c mov dword ptr [0x96b670], 0 */ ST32((uint32_t)(0x96b670u), 0x0u);
L_615f56:
  /* 615f56 fld dword ptr [esp + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615f5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615f5c fadd dword ptr [0x96b668] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b668u));
  /* 615f62 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 615f66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 615f67 mov edx, dword ptr [eax + 0x40] */ edx = LD32((uint32_t)(eax + 0x40u));
  /* 615f6a fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s0); ;
  /* 615f6e lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 615f72 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 615f76 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 615f77 fadd dword ptr [0x96b66c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b66cu));
  /* 615f7d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 615f7e fstp dword ptr [esp + 0x80] */ STF32((uint32_t)(esp + 0x80u), s0); ;
  /* 615f85 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 615f8c fadd dword ptr [0x96b670] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b670u));
  /* 615f92 fstp dword ptr [esp + 0x84] */ STF32((uint32_t)(esp + 0x84u), s0); ;
  /* 615f99 call 0x770360 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23496)) { c->esp -= 4; ST32(c->esp, 0x615f9eu); f_770360(c); RC_CHECKRET(0x615f9eu, 0x770360u, 0x615f9eu); } else rc_native(c, 0x770360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x615f99u); }
  /* 615f9e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_615fa1:
  /* 615fa1 add esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615fa4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x615df0u); RC_RETCHK(ebp, 0x615df0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_615fb0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14042);
  /* 615fb0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615fb3 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 615fb7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 615fb8 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 615fb9 mov ebx, ecx */ ebx = ecx;
  /* 615fbb mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 615fbf push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615fc0 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 615fc2 sub ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 615fc4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615fc5 lea ebp, [ebx + 0x14] */ ebp = (uint32_t)(ebx + 0x14u);
  /* 615fc8 lea edi, [eax + 4] */ edi = (uint32_t)(eax + 0x4u);
  /* 615fcb mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 615fcf nop  */ 
L_615fd0:
  /* 615fd0 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 615fd4 mov cl, byte ptr [eax + esi*4 + 3] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + esi*4 + 0x3u))) & 0xffu) << 0);
  /* 615fd8 mov byte ptr [ebx + esi + 0x10], cl */ ST8((uint32_t)(ebx + esi + 0x10u), (ecx & 0xffu));
  /* 615fdc fld dword ptr [edi - 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0xfffffffcu)));
  /* 615fdf fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 615fe5 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x615feau); f_822160(c); RC_CHECKRET(0x615feau, 0x822160u, 0x615feau); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x615fe5u); }
  /* 615fea mov word ptr [ebx + esi*2], ax */ ST16((uint32_t)(ebx + esi*2), (eax & 0xffffu));
  /* 615fee fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 615ff0 fadd dword ptr [0x870d44] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x870d44u));
  /* 615ff6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x615ffbu); f_822160(c); RC_CHECKRET(0x615ffbu, 0x822160u, 0x615ffbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x615ff6u); }
  /* 615ffb mov word ptr [ebx + esi*2 + 8], ax */ ST16((uint32_t)(ebx + esi*2 + 0x8u), (eax & 0xffffu));
  /* 616000 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 616002 mov eax, dword ptr [edi - 4] */ eax = LD32((uint32_t)(edi + 0xfffffffcu));
  /* 616005 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 616006 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616007 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616008 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616009 call 0x77ad80 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23762)) { c->esp -= 4; ST32(c->esp, 0x61600eu); fi_77ad80(c); RC_CHECKRET(0x61600eu, 0x77ad80u, 0x61600eu); } else rc_native(c, 0x77ad80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616009u); }
  /* 61600e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 616012 mov edx, dword ptr [ecx + edi] */ edx = LD32((uint32_t)(ecx + edi));
  /* 616015 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 616019 mov ecx, dword ptr [eax + esi*8] */ ecx = LD32((uint32_t)(eax + esi*8));
  /* 61601c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61601d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61601e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61601f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616020 call 0x77ada0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23763)) { c->esp -= 4; ST32(c->esp, 0x616025u); fi_77ada0(c); RC_CHECKRET(0x616025u, 0x77ada0u, 0x616025u); } else rc_native(c, 0x77ada0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616020u); }
  /* 616025 mov edx, dword ptr [esp + 0x44] */ edx = LD32((uint32_t)(esp + 0x44u));
  /* 616029 mov eax, dword ptr [edx + esi*4] */ eax = LD32((uint32_t)(edx + esi*4));
  /* 61602c mov ecx, eax */ ecx = eax;
  /* 61602e shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 616031 movzx edx, ch */ edx = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 616034 shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 616037 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 61603a or edx, ecx */ { uint32_t a = edx, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61603c movzx ecx, ah */ ecx = (((eax >> 8) & 0xffu) & 0xffffffffu);
  /* 61603f shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 616042 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 616046 or edx, ecx */ { uint32_t a = edx, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616048 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 61604b shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 61604e or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616050 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 616051 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616052 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616053 call 0x77adc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23764)) { c->esp -= 4; ST32(c->esp, 0x616058u); fi_77adc0(c); RC_CHECKRET(0x616058u, 0x77adc0u, 0x616058u); } else rc_native(c, 0x77adc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616053u); }
  /* 616058 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61605b inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61605c add edi, 8 */ { uint32_t a = edi, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61605f cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616062 jl 0x615fd0 */ if ((sf!=of)) { BARRIER; goto L_615fd0; }
  /* 616068 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 61606c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61606d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 61606e call 0x77ad70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x616073u); fi_77ad70(c); RC_CHECKRET(0x616073u, 0x77ad70u, 0x616073u); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x61606eu); }
  /* 616073 push 0xc2 */ { uint32_t v = 0xc2u; esp -= 4; ST32(esp, v); }
  /* 616078 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616079 call 0x77aca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23756)) { c->esp -= 4; ST32(c->esp, 0x61607eu); fi_77aca0(c); RC_CHECKRET(0x61607eu, 0x77aca0u, 0x61607eu); } else rc_native(c, 0x77aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x616079u); }
  /* 61607e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616081 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616082 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616083 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616084 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616085 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616088 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x615fb0u); RC_RETCHK(ebp, 0x615fb0u); RC_RETCHK(esi, 0x615fb0u); RC_RETCHK(edi, 0x615fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616090(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14043);
  /* 616090 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616091 mov esi, ecx */ esi = ecx;
  /* 616093 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 616095 call dword ptr [eax + 0x44] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x44u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616098u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x616095u); }
  /* 616098 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61609a je 0x6160d8 */ if (zf) { goto L_6160d8; }
  /* 61609c mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 61609f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6160a1 je 0x6160a9 */ if (zf) { goto L_6160a9; }
  /* 6160a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6160a4 jmp 0x615df0 */ BARRIER; goto L_615df0;
L_6160a9:
  /* 6160a9 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6160ac push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6160ad xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6160af test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6160b1 jbe 0x6160d7 */ if ((cf|zf)) { goto L_6160d7; }
L_6160b3:
  /* 6160b3 mov edx, dword ptr [esi + 0x24] */ edx = LD32((uint32_t)(esi + 0x24u));
  /* 6160b6 movzx ecx, di */ ecx = ((edi & 0xffffu) & 0xffffffffu);
  /* 6160b9 mov eax, dword ptr [edx + ecx*4] */ eax = LD32((uint32_t)(edx + ecx*4));
  /* 6160bc mov cl, byte ptr [eax + 0x78] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x78u))) & 0xffu) << 0);
  /* 6160bf test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6160c1 je 0x6160cf */ if (zf) { goto L_6160cf; }
  /* 6160c3 add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6160c6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6160c7 call 0x77afe0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi, RC_POISON(ebp)); if (RC_ON(23768)) { c->esp -= 4; ST32(c->esp, 0x6160ccu); f_77afe0(c); RC_CHECKRET(0x6160ccu, 0x77afe0u, 0x6160ccu); } else rc_native(c, 0x77afe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6160c7u); }
  /* 6160cc add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_6160cf:
  /* 6160cf mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6160d2 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6160d3 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6160d5 jb 0x6160b3 */ if (cf) { BARRIER; goto L_6160b3; }
L_6160d7:
  /* 6160d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_6160d8:
  /* 6160d8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6160d9 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x616090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_615df0:
  /* 615df0 mov eax, ecx */ eax = ecx;
  /* 615df2 mov cl, byte ptr [eax + 0x4b] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x4bu))) & 0xffu) << 0);
  /* 615df5 sub esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615df8 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615dfa je 0x615fa1 */ if (zf) { goto L_615fa1; }
  /* 615e00 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 615e01 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 615e02 mov ecx, 0x10 */ ecx = 0x10u;
  /* 615e07 mov esi, eax */ esi = eax;
  /* 615e09 lea edi, [esp + 0x44] */ edi = (uint32_t)(esp + 0x44u);
  /* 615e0d rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 615e0f fld dword ptr [esp + 0x4c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 615e13 fmul dword ptr [esp + 0x4c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 615e17 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 615e1b fmul dword ptr [esp + 0x48] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 615e1f faddp st(1) */ s0 = s0 + s1; ;
  /* 615e21 fld dword ptr [esp + 0x44] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 615e25 fmul dword ptr [esp + 0x44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x44u));
  /* 615e29 faddp st(1) */ s0 = s0 + s1; ;
  /* 615e2b mov dword ptr [esp + 0x24], 0x42 */ ST32((uint32_t)(esp + 0x24u), 0x42u);
  /* 615e33 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 615e35 fld dword ptr [esp + 0x54] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 615e39 fmul dword ptr [esp + 0x54] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x54u));
  /* 615e3d fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 615e41 fmul dword ptr [esp + 0x58] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 615e45 faddp st(1) */ s1 = s1 + s2; ;
  /* 615e47 fld dword ptr [esp + 0x5c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 615e4b fmul dword ptr [esp + 0x5c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 615e4f faddp st(1) */ s1 = s1 + s2; ;
  /* 615e51 fsqrt  */ s1 = rc_fsqrt(s1);
  /* 615e53 fld dword ptr [esp + 0x64] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 615e57 fmul dword ptr [esp + 0x64] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x64u));
  /* 615e5b fld dword ptr [esp + 0x68] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 615e5f fmul dword ptr [esp + 0x68] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x68u));
  /* 615e63 faddp st(1) */ s2 = s2 + s3; ;
  /* 615e65 fld dword ptr [esp + 0x6c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615e69 fmul dword ptr [esp + 0x6c] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0x6cu));
  /* 615e6d faddp st(1) */ s2 = s2 + s3; ;
  /* 615e6f fsqrt  */ s2 = rc_fsqrt(s2);
  /* 615e71 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 615e75 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615e7b mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 615e7f fdiv st(2) */ s2 = s2 / s0;
  /* 615e81 fld dword ptr [esp + 0x44] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 615e85 fmul st(1) */ s3 = s3 * s2;
  /* 615e87 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s3); ;
  /* 615e8b fld dword ptr [esp + 0x48] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 615e8f fmul st(1) */ s3 = s3 * s2;
  /* 615e91 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s3); ;
  /* 615e95 fld dword ptr [esp + 0x4c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x4cu)));
  /* 615e99 fmul st(1) */ s3 = s3 * s2;
  /* 615e9b fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s3); ;
  /* 615e9f fstp st(0) */ s2 = s2; ;
  /* 615ea1 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615ea7 fdiv st(1) */ s2 = s2 / s1;
  /* 615ea9 fld dword ptr [esp + 0x54] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 615ead fmul st(1) */ s3 = s3 * s2;
  /* 615eaf fstp dword ptr [esp + 0x54] */ STF32((uint32_t)(esp + 0x54u), s3); ;
  /* 615eb3 fld dword ptr [esp + 0x58] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 615eb7 fmul st(1) */ s3 = s3 * s2;
  /* 615eb9 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s3); ;
  /* 615ebd fld dword ptr [esp + 0x5c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 615ec1 fmul st(1) */ s3 = s3 * s2;
  /* 615ec3 fstp dword ptr [esp + 0x5c] */ STF32((uint32_t)(esp + 0x5cu), s3); ;
  /* 615ec7 fstp st(0) */ s2 = s2; ;
  /* 615ec9 fld dword ptr [0x86f840] */ s2 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 615ecf fdiv dword ptr [esp + 0x10] */ s2 = s2 / (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 615ed3 fld dword ptr [esp + 0x64] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x64u)));
  /* 615ed7 fmul st(1) */ s3 = s3 * s2;
  /* 615ed9 fstp dword ptr [esp + 0x64] */ STF32((uint32_t)(esp + 0x64u), s3); ;
  /* 615edd fld dword ptr [esp + 0x68] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x68u)));
  /* 615ee1 fmul st(1) */ s3 = s3 * s2;
  /* 615ee3 fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s3); ;
  /* 615ee7 fld dword ptr [esp + 0x6c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615eeb fmul st(1) */ s3 = s3 * s2;
  /* 615eed fstp dword ptr [esp + 0x6c] */ STF32((uint32_t)(esp + 0x6cu), s3); ;
  /* 615ef1 fstp st(0) */ s2 = s2; ;
  /* 615ef3 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 615ef5 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 615ef9 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 615efd mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 615f01 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 615f05 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 615f09 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 615f0d mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 615f11 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 615f15 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 615f19 mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 615f1d mov dl, byte ptr [0x96b674] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96b674u))) & 0xffu) << 0);
  /* 615f23 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 615f27 mov ecx, 1 */ ecx = 0x1u;
  /* 615f2c test cl, dl */ { uint32_t a = (ecx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 615f2e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 615f2f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 615f30 jne 0x615f56 */ if (!zf) { goto L_615f56; }
  /* 615f32 or dword ptr [0x96b674], ecx */ { uint32_t A = (uint32_t)(0x96b674u); uint32_t a = LD32(A), b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 615f38 mov dword ptr [0x96b668], 0xbef0a3d7 */ ST32((uint32_t)(0x96b668u), 0xbef0a3d7u);
  /* 615f42 mov dword ptr [0x96b66c], 0xbef0a3d7 */ ST32((uint32_t)(0x96b66cu), 0xbef0a3d7u);
  /* 615f4c mov dword ptr [0x96b670], 0 */ ST32((uint32_t)(0x96b670u), 0x0u);
L_615f56:
  /* 615f56 fld dword ptr [esp + 0x6c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x6cu)));
  /* 615f5a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 615f5c fadd dword ptr [0x96b668] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b668u));
  /* 615f62 lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 615f66 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 615f67 mov edx, dword ptr [eax + 0x40] */ edx = LD32((uint32_t)(eax + 0x40u));
  /* 615f6a fstp dword ptr [esp + 0x74] */ STF32((uint32_t)(esp + 0x74u), s0); ;
  /* 615f6e lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 615f72 fld dword ptr [esp + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x78u)));
  /* 615f76 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 615f77 fadd dword ptr [0x96b66c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b66cu));
  /* 615f7d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 615f7e fstp dword ptr [esp + 0x80] */ STF32((uint32_t)(esp + 0x80u), s0); ;
  /* 615f85 fld dword ptr [esp + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x84u)));
  /* 615f8c fadd dword ptr [0x96b670] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x96b670u));
  /* 615f92 fstp dword ptr [esp + 0x84] */ STF32((uint32_t)(esp + 0x84u), s0); ;
  /* 615f99 call 0x770360 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23496)) { c->esp -= 4; ST32(c->esp, 0x615f9eu); f_770360(c); RC_CHECKRET(0x615f9eu, 0x770360u, 0x615f9eu); } else rc_native(c, 0x770360u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x615f99u); }
  /* 615f9e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
L_615fa1:
  /* 615fa1 add esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 615fa4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebp, 0x616090u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6160e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14044);
  /* 6160e0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6160e4 test edx, edx */ { uint32_t a = edx, b = edx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6160e6 je 0x616135 */ if (zf) { goto L_616135; }
  /* 6160e8 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6160ec fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6160f2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6160f4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6160f7 jp 0x616103 */ if (pf) { goto L_616103; }
  /* 6160f9 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 616101 jmp 0x61611c */ goto L_61611c;
L_616103:
  /* 616103 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 616107 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 61610d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 61610f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616112 jne 0x61611c */ if (!zf) { goto L_61611c; }
  /* 616114 mov dword ptr [esp + 4], 0x3f800000 */ ST32((uint32_t)(esp + 0x4u), 0x3f800000u);
L_61611c:
  /* 61611c mov eax, dword ptr [ecx + 0x38] */ eax = LD32((uint32_t)(ecx + 0x38u));
  /* 61611f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616120 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 616124 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616125 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 616128 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 61612a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61612b mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 61612f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 616130 call 0x6081b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(13536)) { c->esp -= 4; ST32(c->esp, 0x616135u); f_6081b0(c); RC_CHECKRET(0x616135u, 0x6081b0u, 0x616135u); } else rc_native(c, 0x6081b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x616130u); }
L_616135:
  /* 616135 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebp, 0x6160e0u); RC_RETCHK(edi, 0x6160e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616140(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14045);
  /* 616140 mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 616144 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616146 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616147 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616148 mov edi, ecx */ edi = ecx;
  /* 61614a je 0x616159 */ if (zf) { goto L_616159; }
  /* 61614c fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616150 fsub dword ptr [edi + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi + 0x34u));
  /* 616153 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 616157 jmp 0x616161 */ goto L_616161;
L_616159:
  /* 616159 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 61615d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  goto L_616161;
L_616161:
  /* 616161 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 616164 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616166 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616168 jbe 0x61619a */ if ((cf|zf)) { goto L_61619a; }
  /* 61616a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61616b mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 61616f push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616170 mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
L_616174:
  /* 616174 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 616178 mov eax, dword ptr [edi + 0x24] */ eax = LD32((uint32_t)(edi + 0x24u));
  /* 61617b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61617c movzx edx, si */ edx = ((esi & 0xffffu) & 0xffffffffu);
  /* 61617f mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 616182 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616183 add ecx, 0x14 */ { uint32_t a = ecx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 616186 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616187 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616188 call 0x77ade0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23765)) { c->esp -= 4; ST32(c->esp, 0x61618du); f_77ade0(c); RC_CHECKRET(0x61618du, 0x77ade0u, 0x61618du); } else rc_native(c, 0x77ade0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx); RC_CHECKFPU(fd0 + 0, 0x616188u); }
  /* 61618d mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 616190 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616193 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616194 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616196 jb 0x616174 */ if (cf) { BARRIER; goto L_616174; }
  /* 616198 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616199 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_61619a:
  /* 61619a fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 61619e fadd dword ptr [edi + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(edi + 0x34u));
  /* 6161a1 fstp dword ptr [edi + 0x34] */ STF32((uint32_t)(edi + 0x34u), s0); ;
  /* 6161a4 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6161a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6161a6 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(esi, 0x616140u); RC_RETCHK(edi, 0x616140u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6161b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14046);
  /* 6161b0 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6161b4 mov edx, ecx */ edx = ecx;
  /* 6161b6 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6161bc fld st(1) */ s2 = (s0);
  /* 6161be fucompp  */ FCMP(s2, s1); ; ;
  /* 6161c0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6161c2 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6161c5 jp 0x6161cf */ if (pf) { goto L_6161cf; }
  /* 6161c7 fstp st(0) */ s0 = s0; ;
  /* 6161c9 fld dword ptr [0x870f1c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x870f1cu)));
L_6161cf:
  /* 6161cf mov al, byte ptr [esp + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esp + 0x10u))) & 0xffu) << 0);
  /* 6161d3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6161d5 je 0x6161da */ if (zf) { goto L_6161da; }
  /* 6161d7 fdiv dword ptr [edx + 0x38] */ s0 = s0 / (rc_ff)LDF32((uint32_t)(edx + 0x38u));
L_6161da:
  /* 6161da mov ecx, dword ptr [edx + 0x20] */ ecx = LD32((uint32_t)(edx + 0x20u));
  /* 6161dd fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6161e1 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6161e3 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6161e5 jbe 0x616215 */ if ((cf|zf)) { goto L_616215; }
  /* 6161e7 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6161e8 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 6161ec push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6161ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6161ee mov esi, dword ptr [esp + 0x14] */ esi = LD32((uint32_t)(esp + 0x14u));
  /* 6161f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6161f3 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
L_6161f7:
  /* 6161f7 mov ebp, dword ptr [edx + 0x24] */ ebp = LD32((uint32_t)(edx + 0x24u));
  /* 6161fa push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6161fb movzx ecx, ax */ ecx = ((eax & 0xffffu) & 0xffffffffu);
  /* 6161fe mov ecx, dword ptr [ebp + ecx*4] */ ecx = LD32((uint32_t)(ebp + ecx*4));
  /* 616202 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616203 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616204 call 0x608420 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13538)) { c->esp -= 4; ST32(c->esp, 0x616209u); f_608420(c); RC_CHECKRET(0x616209u, 0x608420u, 0x616209u); } else rc_native(c, 0x608420u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x616204u); }
  /* 616209 mov ecx, dword ptr [edx + 0x20] */ ecx = LD32((uint32_t)(edx + 0x20u));
  /* 61620c inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61620d cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61620f jb 0x6161f7 */ if (cf) { BARRIER; goto L_6161f7; }
  /* 616211 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616212 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616213 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616214 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_616215:
  /* 616215 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 616219 fmul dword ptr [edx + 0x38] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edx + 0x38u));
  /* 61621c fstp dword ptr [edx + 0x38] */ STF32((uint32_t)(edx + 0x38u), s0); ;
  /* 61621f ret 0x10 */ c->target = LD32(esp); esp += 20; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14047);
  /* 616230 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 616234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616235 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 61623b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61623c fld st(1) */ s2 = (s0);
  /* 61623e mov esi, ecx */ esi = ecx;
  /* 616240 fucompp  */ FCMP(s2, s1); ; ;
  /* 616242 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 616244 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616247 jp 0x616251 */ if (pf) { goto L_616251; }
  /* 616249 fstp st(0) */ s0 = s0; ;
  /* 61624b fld dword ptr [0x870f1c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x870f1cu)));
L_616251:
  /* 616251 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616254 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 616257 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616259 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61625b jbe 0x616282 */ if ((cf|zf)) { goto L_616282; }
  /* 61625d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_616260:
  /* 616260 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 616263 mov ecx, dword ptr [esi + 0x18] */ ecx = LD32((uint32_t)(esi + 0x18u));
  /* 616266 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 616269 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61626a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61626b mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 61626e movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616271 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 616274 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 616275 call 0x6084c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13539)) { c->esp -= 4; ST32(c->esp, 0x61627au); f_6084c0(c); RC_CHECKRET(0x61627au, 0x6084c0u, 0x61627au); } else rc_native(c, 0x6084c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616275u); }
  /* 61627a mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 61627d inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61627e cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616280 jb 0x616260 */ if (cf) { BARRIER; goto L_616260; }
L_616282:
  /* 616282 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616283 mov dword ptr [esi + 0x34], 0 */ ST32((uint32_t)(esi + 0x34u), 0x0u);
  /* 61628a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61628b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616230u); RC_RETCHK(ebp, 0x616230u); RC_RETCHK(esi, 0x616230u); RC_RETCHK(edi, 0x616230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_616290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14048);
  /* 616290 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616291 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616292 mov edi, ecx */ edi = ecx;
  /* 616294 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 616297 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616299 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61629b jbe 0x6162c1 */ if ((cf|zf)) { goto L_6162c1; }
  /* 61629d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61629e mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_6162a2:
  /* 6162a2 mov ecx, dword ptr [edi + 0x24] */ ecx = LD32((uint32_t)(edi + 0x24u));
  /* 6162a5 movzx eax, si */ eax = ((esi & 0xffffu) & 0xffffffffu);
  /* 6162a8 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 6162ab add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6162ae push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6162af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6162b0 call 0x77ac90 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23755)) { c->esp -= 4; ST32(c->esp, 0x6162b5u); fi_77ac90(c); RC_CHECKRET(0x6162b5u, 0x77ac90u, 0x6162b5u); } else rc_native(c, 0x77ac90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6162b5 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6162b8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6162bb inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6162bc cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6162be jb 0x6162a2 */ if (cf) { BARRIER; goto L_6162a2; }
  /* 6162c0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6162c1:
  /* 6162c1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6162c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6162c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616290u); RC_RETCHK(esi, 0x616290u); RC_RETCHK(edi, 0x616290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6162d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14049);
  /* 6162d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6162d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6162d2 mov edi, ecx */ edi = ecx;
  /* 6162d4 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6162d7 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6162d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6162db jbe 0x616301 */ if ((cf|zf)) { goto L_616301; }
  /* 6162dd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6162de mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
L_6162e2:
  /* 6162e2 mov ecx, dword ptr [edi + 0x24] */ ecx = LD32((uint32_t)(edi + 0x24u));
  /* 6162e5 movzx eax, si */ eax = ((esi & 0xffffu) & 0xffffffffu);
  /* 6162e8 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 6162eb add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6162ee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6162ef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6162f0 call 0x77aca0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23756)) { c->esp -= 4; ST32(c->esp, 0x6162f5u); fi_77aca0(c); RC_CHECKRET(0x6162f5u, 0x77aca0u, 0x6162f5u); } else rc_native(c, 0x77aca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6162f5 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6162f8 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6162fb inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6162fc cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6162fe jb 0x6162e2 */ if (cf) { BARRIER; goto L_6162e2; }
  /* 616300 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_616301:
  /* 616301 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616302 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616303 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6162d0u); RC_RETCHK(esi, 0x6162d0u); RC_RETCHK(edi, 0x6162d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_616310(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14050);
  /* 616310 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616311 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616312 mov ebp, ecx */ ebp = ecx;
  /* 616314 mov eax, dword ptr [ebp + 0x30] */ eax = LD32((uint32_t)(ebp + 0x30u));
  /* 616317 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616319 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 61631d je 0x616322 */ if (zf) { goto L_616322; }
  /* 61631f mov dword ptr [eax + 0x48], ecx */ ST32((uint32_t)(eax + 0x48u), ecx);
L_616322:
  /* 616322 mov eax, dword ptr [ebp + 0x20] */ eax = LD32((uint32_t)(ebp + 0x20u));
  /* 616325 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616327 mov dword ptr [esp + 4], 0 */ ST32((uint32_t)(esp + 0x4u), 0x0u);
  /* 61632f jbe 0x61639d */ if ((cf|zf)) { goto L_61639d; }
  /* 616331 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 616335 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616336 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 61633a shr ebx, 0x18 */ { uint32_t a = ebx, n = 0x18u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 61633d shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 616340 shl ebx, 8 */ { uint32_t a = ebx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 616343 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 616346 or ebx, eax */ { uint32_t a = ebx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616348 shl ebx, 8 */ { uint32_t a = ebx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 61634b movzx edx, ch */ edx = (((ecx >> 8) & 0xffu) & 0xffffffffu);
  /* 61634e or ebx, edx */ { uint32_t a = ebx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616350 movzx eax, cl */ eax = ((ecx & 0xffu) & 0xffffffffu);
  /* 616353 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616354 shl ebx, 8 */ { uint32_t a = ebx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; } }
  /* 616357 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616358 or ebx, eax */ { uint32_t a = ebx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 61635a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_616360:
  /* 616360 movzx edi, word ptr [esp + 0x10] */ edi = (LD16((uint32_t)(esp + 0x10u)) & 0xffffffffu);
  /* 616365 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616367 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 61636a lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_616370:
  /* 616370 mov ecx, dword ptr [ebp + 0x24] */ ecx = LD32((uint32_t)(ebp + 0x24u));
  /* 616373 mov edx, dword ptr [ecx + edi] */ edx = LD32((uint32_t)(ecx + edi));
  /* 616376 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616377 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61637a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61637b push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61637c call 0x77adc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23764)) { c->esp -= 4; ST32(c->esp, 0x616381u); fi_77adc0(c); RC_CHECKRET(0x616381u, 0x77adc0u, 0x616381u); } else rc_native(c, 0x77adc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616381 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616384 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616385 cmp esi, 4 */ { uint32_t a = esi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616388 jl 0x616370 */ if ((sf!=of)) { BARRIER; goto L_616370; }
  /* 61638a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 61638e mov ecx, dword ptr [ebp + 0x20] */ ecx = LD32((uint32_t)(ebp + 0x20u));
  /* 616391 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616392 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616394 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 616398 jb 0x616360 */ if (cf) { BARRIER; goto L_616360; }
  /* 61639a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61639b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61639c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_61639d:
  /* 61639d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 61639e pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 61639f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616310u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6163b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14051);
  /* 6163b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6163b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6163b4 mov ebx, ecx */ ebx = ecx;
  /* 6163b6 mov eax, dword ptr [ebx + 0x30] */ eax = LD32((uint32_t)(ebx + 0x30u));
  /* 6163b9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6163bb je 0x6163d1 */ if (zf) { goto L_6163d1; }
  /* 6163bd mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6163c1 shr ecx, 0x10 */ { uint32_t a = ecx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6163c4 mov byte ptr [eax + 0x4a], cl */ ST8((uint32_t)(eax + 0x4au), (ecx & 0xffu));
  /* 6163c7 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6163cb mov byte ptr [eax + 0x49], ch */ ST8((uint32_t)(eax + 0x49u), ((ecx >> 8) & 0xffu));
  /* 6163ce mov byte ptr [eax + 0x48], cl */ ST8((uint32_t)(eax + 0x48u), (ecx & 0xffu));
L_6163d1:
  /* 6163d1 mov eax, dword ptr [ebx + 0x20] */ eax = LD32((uint32_t)(ebx + 0x20u));
  /* 6163d4 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6163d6 mov dword ptr [esp + 8], 0 */ ST32((uint32_t)(esp + 0x8u), 0x0u);
  /* 6163de jbe 0x616451 */ if ((cf|zf)) { goto L_616451; }
  /* 6163e0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6163e1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6163e2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
L_6163e3:
  /* 6163e3 movzx ebp, word ptr [esp + 0x14] */ ebp = (LD16((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 6163e8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6163ea shl ebp, 2 */ { uint32_t a = ebp, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 6163ed xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6163ef nop  */ 
L_6163f0:
  /* 6163f0 mov eax, dword ptr [ebx + 0x24] */ eax = LD32((uint32_t)(ebx + 0x24u));
  /* 6163f3 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6163f7 mov eax, dword ptr [eax + ebp] */ eax = LD32((uint32_t)(eax + ebp));
  /* 6163fa movzx ecx, byte ptr [esi + eax + 0x27] */ ecx = (LD8((uint32_t)(esi + eax + 0x27u)) & 0xffffffffu);
  /* 6163ff mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 616403 shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 616406 movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 616409 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 61640c or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61640e mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 616412 shr edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 616415 movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 616418 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 61641b or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 61641d movzx edx, byte ptr [esp + 0x10] */ edx = (LD8((uint32_t)(esp + 0x10u)) & 0xffffffffu);
  /* 616422 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 616425 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 616427 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616428 add eax, 0x14 */ { uint32_t a = eax, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61642b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61642c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61642d call 0x77adc0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23764)) { c->esp -= 4; ST32(c->esp, 0x616432u); fi_77adc0(c); RC_CHECKRET(0x616432u, 0x77adc0u, 0x616432u); } else rc_native(c, 0x77adc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616432 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616435 add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616438 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616439 cmp esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61643c jl 0x6163f0 */ if ((sf!=of)) { BARRIER; goto L_6163f0; }
  /* 61643e mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 616442 mov ecx, dword ptr [ebx + 0x20] */ ecx = LD32((uint32_t)(ebx + 0x20u));
  /* 616445 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616446 cmp eax, ecx */ { uint32_t a = eax, b = ecx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616448 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 61644c jb 0x6163e3 */ if (cf) { BARRIER; goto L_6163e3; }
  /* 61644e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61644f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616450 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_616451:
  /* 616451 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616452 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616455 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6163b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616460(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14052);
  /* 616460 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616463 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616464 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616465 mov edi, ecx */ edi = ecx;
  /* 616467 mov esi, dword ptr [edi + 0x30] */ esi = LD32((uint32_t)(edi + 0x30u));
  /* 61646a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61646c mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 616470 je 0x616484 */ if (zf) { goto L_616484; }
  /* 616472 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616476 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 61647c call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x616481u); f_822160(c); RC_CHECKRET(0x616481u, 0x822160u, 0x616481u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x61647cu); }
  /* 616481 mov byte ptr [esi + 0x4b], al */ ST8((uint32_t)(esi + 0x4bu), (eax & 0xffu));
L_616484:
  /* 616484 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 616487 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616489 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61648b mov dword ptr [esp + 8], esi */ ST32((uint32_t)(esp + 0x8u), esi);
  /* 61648f jbe 0x61651a */ if ((cf|zf)) { goto L_61651a; }
  /* 616495 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616499 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61649a fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 6164a0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6164a1 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6164a6u); f_822160(c); RC_CHECKRET(0x6164a6u, 0x822160u, 0x6164a6u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6164a1u); }
  /* 6164a6 movzx ebp, al */ ebp = ((eax & 0xffu) & 0xffffffffu);
  /* 6164a9 shl ebp, 8 */ { uint32_t a = ebp, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; } }
  /* 6164ac lea esp, [esp] */ esp = (uint32_t)(esp);
L_6164b0:
  /* 6164b0 movzx eax, si */ eax = ((esi & 0xffffu) & 0xffffffffu);
  /* 6164b3 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6164b6 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6164b8 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6164bc xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6164be jmp 0x6164c4 */ goto L_6164c4;
L_6164c0:
  /* 6164c0 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
L_6164c4:
  /* 6164c4 mov ecx, dword ptr [edi + 0x24] */ ecx = LD32((uint32_t)(edi + 0x24u));
  /* 6164c7 mov edi, dword ptr [eax + ecx] */ edi = LD32((uint32_t)(eax + ecx));
  /* 6164ca mov eax, dword ptr [esi + edi + 0x24] */ eax = LD32((uint32_t)(esi + edi + 0x24u));
  /* 6164ce mov edx, eax */ edx = eax;
  /* 6164d0 shr edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6164d3 movzx edx, dl */ edx = ((edx & 0xffu) & 0xffffffffu);
  /* 6164d6 mov ecx, eax */ ecx = eax;
  /* 6164d8 or edx, ebp */ { uint32_t a = edx, b = ebp, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6164da shr ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6164dd shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6164e0 movzx ecx, cl */ ecx = ((ecx & 0xffu) & 0xffffffffu);
  /* 6164e3 or edx, ecx */ { uint32_t a = edx, b = ecx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6164e5 movzx eax, al */ eax = ((eax & 0xffu) & 0xffffffffu);
  /* 6164e8 shl edx, 8 */ { uint32_t a = edx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6164eb or edx, eax */ { uint32_t a = edx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6164ed push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6164ee push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6164ef add edi, 0x14 */ { uint32_t a = edi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6164f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6164f3 call 0x77adc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23764)) { c->esp -= 4; ST32(c->esp, 0x6164f8u); fi_77adc0(c); RC_CHECKRET(0x6164f8u, 0x77adc0u, 0x6164f8u); } else rc_native(c, 0x77adc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6164f3u); }
  /* 6164f8 mov edi, dword ptr [esp + 0x20] */ edi = LD32((uint32_t)(esp + 0x20u));
  /* 6164fc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6164ff add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616502 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616503 cmp esi, 0x50 */ { uint32_t a = esi, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616506 jl 0x6164c0 */ if ((sf!=of)) { BARRIER; goto L_6164c0; }
  /* 616508 mov esi, dword ptr [esp + 0x10] */ esi = LD32((uint32_t)(esp + 0x10u));
  /* 61650c mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 61650f inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616510 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616512 mov dword ptr [esp + 0x10], esi */ ST32((uint32_t)(esp + 0x10u), esi);
  /* 616516 jb 0x6164b0 */ if (cf) { BARRIER; goto L_6164b0; }
  /* 616518 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616519 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_61651a:
  /* 61651a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 61651b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61651c add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61651f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x616460u); RC_RETCHK(edi, 0x616460u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14053);
  /* 616530 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616533 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616534 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616535 mov edi, ecx */ edi = ecx;
  /* 616537 mov esi, dword ptr [edi + 0x30] */ esi = LD32((uint32_t)(edi + 0x30u));
  /* 61653a test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61653c mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 616540 je 0x616554 */ if (zf) { goto L_616554; }
  /* 616542 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 616546 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 61654c call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x616551u); f_822160(c); RC_CHECKRET(0x616551u, 0x822160u, 0x616551u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x61654cu); }
  /* 616551 mov byte ptr [esi + 0x4b], al */ ST8((uint32_t)(esi + 0x4bu), (eax & 0xffu));
L_616554:
  /* 616554 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 616557 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616559 mov dword ptr [esp + 0xc], 0 */ ST32((uint32_t)(esp + 0xcu), 0x0u);
  /* 616561 jbe 0x616618 */ if ((cf|zf)) { goto L_616618; }
  /* 616567 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616568 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616569 lea esp, [esp] */ esp = (uint32_t)(esp);
L_616570:
  /* 616570 movzx eax, word ptr [esp + 0x14] */ eax = (LD16((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 616575 shl eax, 2 */ { uint32_t a = eax, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 616578 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61657a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 61657e xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 616580 jmp 0x616586 */ goto L_616586;
L_616582:
  /* 616582 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
L_616586:
  /* 616586 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 61658a mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 61658d mov esi, dword ptr [eax + edx] */ esi = LD32((uint32_t)(eax + edx));
  /* 616590 mov ebx, dword ptr [esi + ebp + 0x24] */ ebx = LD32((uint32_t)(esi + ebp + 0x24u));
  /* 616594 mov eax, ebx */ eax = ebx;
  /* 616596 shr eax, 8 */ { uint32_t a = eax, n = 0x8u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 616599 mov byte ptr [esp + 0x11], al */ ST8((uint32_t)(esp + 0x11u), (eax & 0xffu));
  /* 61659d mov eax, ebx */ eax = ebx;
  /* 61659f shr eax, 0x10 */ { uint32_t a = eax, n = 0x10u & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6165a2 mov byte ptr [esp + 0x12], al */ ST8((uint32_t)(esp + 0x12u), (eax & 0xffu));
  /* 6165a6 movzx eax, byte ptr [esi + edi + 0x10] */ eax = (LD8((uint32_t)(esi + edi + 0x10u)) & 0xffffffffu);
  /* 6165ab mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6165af fild dword ptr [esp + 0x20] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x20u)));
  /* 6165b3 fmul dword ptr [0x871938] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871938u));
  /* 6165b9 fmul dword ptr [esp + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6165bd fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 6165c3 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6165c8u); f_822160(c); RC_CHECKRET(0x6165c8u, 0x822160u, 0x6165c8u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6165c3u); }
  /* 6165c8 movzx edx, byte ptr [esp + 0x12] */ edx = (LD8((uint32_t)(esp + 0x12u)) & 0xffffffffu);
  /* 6165cd movzx ecx, al */ ecx = ((eax & 0xffu) & 0xffffffffu);
  /* 6165d0 movzx eax, byte ptr [esp + 0x11] */ eax = (LD8((uint32_t)(esp + 0x11u)) & 0xffffffffu);
  /* 6165d5 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6165d8 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6165da shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6165dd or ecx, eax */ { uint32_t a = ecx, b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6165df movzx edx, bl */ edx = ((ebx & 0xffu) & 0xffffffffu);
  /* 6165e2 shl ecx, 8 */ { uint32_t a = ecx, n = 0x8u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6165e5 or ecx, edx */ { uint32_t a = ecx, b = edx, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6165e7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6165e8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6165e9 add esi, 0x14 */ { uint32_t a = esi, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6165ec push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6165ed call 0x77adc0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23764)) { c->esp -= 4; ST32(c->esp, 0x6165f2u); fi_77adc0(c); RC_CHECKRET(0x6165f2u, 0x77adc0u, 0x6165f2u); } else rc_native(c, 0x77adc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6165edu); }
  /* 6165f2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6165f5 add ebp, 0x14 */ { uint32_t a = ebp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6165f8 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6165f9 cmp ebp, 0x50 */ { uint32_t a = ebp, b = 0x50u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6165fc jl 0x616582 */ if ((sf!=of)) { BARRIER; goto L_616582; }
  /* 6165fe mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 616602 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 616606 mov edx, dword ptr [ecx + 0x20] */ edx = LD32((uint32_t)(ecx + 0x20u));
  /* 616609 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61660a cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61660c mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 616610 jb 0x616570 */ if (cf) { BARRIER; goto L_616570; }
  /* 616616 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616617 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_616618:
  /* 616618 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616619 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 61661a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61661d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x616530u); RC_RETCHK(edi, 0x616530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616620(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14054);
  /* 616620 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 616624 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616625 mov esi, ecx */ esi = ecx;
  /* 616627 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 61662a mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 61662d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61662f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616630 je 0x61663e */ if (zf) { goto L_61663e; }
  /* 616632 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 616636 mov edx, ecx */ edx = ecx;
  /* 616638 mov dword ptr [eax + 0x44], ecx */ ST32((uint32_t)(eax + 0x44u), ecx);
  /* 61663b mov dword ptr [eax + 0x38], edx */ ST32((uint32_t)(eax + 0x38u), edx);
L_61663e:
  /* 61663e mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616641 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616643 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616645 jbe 0x61666f */ if ((cf|zf)) { goto L_61666f; }
  /* 616647 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616648 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 61664c lea esp, [esp] */ esp = (uint32_t)(esp);
L_616650:
  /* 616650 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 616653 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616656 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 616659 add edx, 0x14 */ { uint32_t a = edx, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 61665c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61665d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 61665e call 0x77ad70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(23761)) { c->esp -= 4; ST32(c->esp, 0x616663u); fi_77ad70(c); RC_CHECKRET(0x616663u, 0x77ad70u, 0x616663u); } else rc_native(c, 0x77ad70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 616663 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616666 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616669 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61666a cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61666c jb 0x616650 */ if (cf) { BARRIER; goto L_616650; }
  /* 61666e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_61666f:
  /* 61666f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616670 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616671 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616620u); RC_RETCHK(esi, 0x616620u); RC_RETCHK(edi, 0x616620u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_616680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14055);
  /* 616680 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 616683 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 616685 jmp 0x6088f0 */ SYNC_OUT; rc_tail(c, 0x6088f0u); return;
}

void f_616690(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14056);
  /* 616690 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 616693 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 616695 jmp 0x608ef0 */ SYNC_OUT; rc_tail(c, 0x608ef0u); return;
}

void f_6166a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14057);
  /* 6166a0 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 6166a3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6166a5 mov edx, dword ptr [edx + 0x14] */ edx = LD32((uint32_t)(edx + 0x14u));
  /* 6166a8 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6166ac mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6166ae mov edx, dword ptr [ecx + 0x24] */ edx = LD32((uint32_t)(ecx + 0x24u));
  /* 6166b1 mov edx, dword ptr [edx] */ edx = LD32((uint32_t)(edx));
  /* 6166b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6166b4 mov esi, dword ptr [edx + 0x18] */ esi = LD32((uint32_t)(edx + 0x18u));
  /* 6166b7 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6166bb mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6166bd mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 6166c0 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 6166c2 mov esi, dword ptr [esi + 0x28] */ esi = LD32((uint32_t)(esi + 0x28u));
  /* 6166c5 mov dword ptr [eax + 4], esi */ ST32((uint32_t)(eax + 0x4u), esi);
  /* 6166c8 mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 6166cb mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 6166cd mov esi, dword ptr [esi + 0x2c] */ esi = LD32((uint32_t)(esi + 0x2cu));
  /* 6166d0 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6166d3 mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 6166d6 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 6166d8 mov esi, dword ptr [esi + 0x3c] */ esi = LD32((uint32_t)(esi + 0x3cu));
  /* 6166db mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 6166de mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 6166e1 mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 6166e3 mov esi, dword ptr [esi + 0x40] */ esi = LD32((uint32_t)(esi + 0x40u));
  /* 6166e6 mov dword ptr [edx + 8], esi */ ST32((uint32_t)(edx + 0x8u), esi);
  /* 6166e9 mov esi, dword ptr [ecx + 0x24] */ esi = LD32((uint32_t)(ecx + 0x24u));
  /* 6166ec mov esi, dword ptr [esi] */ esi = LD32((uint32_t)(esi));
  /* 6166ee mov esi, dword ptr [esi + 0x50] */ esi = LD32((uint32_t)(esi + 0x50u));
  /* 6166f1 mov dword ptr [eax + 0xc], esi */ ST32((uint32_t)(eax + 0xcu), esi);
  /* 6166f4 mov eax, dword ptr [ecx + 0x24] */ eax = LD32((uint32_t)(ecx + 0x24u));
  /* 6166f7 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6166f9 mov eax, dword ptr [ecx + 0x54] */ eax = LD32((uint32_t)(ecx + 0x54u));
  /* 6166fc mov dword ptr [edx + 0xc], eax */ ST32((uint32_t)(edx + 0xcu), eax);
  /* 6166ff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616700 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6166a0u); RC_RETCHK(ebp, 0x6166a0u); RC_RETCHK(esi, 0x6166a0u); RC_RETCHK(edi, 0x6166a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void __attribute__((hot)) f_616710(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14058);
  /* 616710 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616713 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616714 mov esi, ecx */ esi = ecx;
  /* 616716 mov eax, dword ptr [esi + 0x30] */ eax = LD32((uint32_t)(esi + 0x30u));
  /* 616719 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61671b je 0x616743 */ if (zf) { goto L_616743; }
  /* 61671d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 616721 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 616725 mov dword ptr [esp + 4], ecx */ ST32((uint32_t)(esp + 0x4u), ecx);
  /* 616729 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 61672d fadd dword ptr [eax + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 616730 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 616734 fstp dword ptr [eax + 0x30] */ STF32((uint32_t)(eax + 0x30u), s0); ;
  /* 616737 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 61673b fadd dword ptr [eax + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 61673e fstp dword ptr [eax + 0x34] */ STF32((uint32_t)(eax + 0x34u), s0); ;
  /* 616741 jmp 0x616772 */ goto L_616772;
L_616743:
  /* 616743 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616746 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616747 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616749 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61674b jbe 0x616771 */ if ((cf|zf)) { goto L_616771; }
  /* 61674d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61674e mov ebx, dword ptr [esp + 0x18] */ ebx = LD32((uint32_t)(esp + 0x18u));
  /* 616752 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616753 mov ebp, dword ptr [esp + 0x20] */ ebp = LD32((uint32_t)(esp + 0x20u));
L_616757:
  /* 616757 mov ecx, dword ptr [esi + 0x24] */ ecx = LD32((uint32_t)(esi + 0x24u));
  /* 61675a movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 61675d mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 616760 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616761 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616762 call 0x608ce0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13554)) { c->esp -= 4; ST32(c->esp, 0x616767u); f_608ce0(c); RC_CHECKRET(0x616767u, 0x608ce0u, 0x616767u); } else rc_native(c, 0x608ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616762u); }
  /* 616767 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 61676a inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61676b cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61676d jb 0x616757 */ if (cf) { BARRIER; goto L_616757; }
  /* 61676f pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616770 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_616771:
  /* 616771 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_616772:
  /* 616772 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 616776 fadd dword ptr [esi + 0x14] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x14u));
  /* 616779 fstp dword ptr [esi + 0x14] */ STF32((uint32_t)(esi + 0x14u), s0); ;
  /* 61677c fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616780 fadd dword ptr [esi + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x18u));
  /* 616783 fstp dword ptr [esi + 0x18] */ STF32((uint32_t)(esi + 0x18u), s0); ;
  /* 616786 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616787 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 61678a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x616710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14059);
  /* 616790 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616791 mov edi, ecx */ edi = ecx;
  /* 616793 mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 616796 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616798 jne 0x6167cb */ if (!zf) { goto L_6167cb; }
  /* 61679a mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 61679d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61679e xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6167a0 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6167a2 jbe 0x6167ca */ if ((cf|zf)) { goto L_6167ca; }
  /* 6167a4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6167a5 mov ebx, dword ptr [esp + 0x14] */ ebx = LD32((uint32_t)(esp + 0x14u));
  /* 6167a9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6167aa mov ebp, dword ptr [esp + 0x14] */ ebp = LD32((uint32_t)(esp + 0x14u));
  /* 6167ae mov edi, edi */ edi = edi;
L_6167b0:
  /* 6167b0 mov ecx, dword ptr [edi + 0x24] */ ecx = LD32((uint32_t)(edi + 0x24u));
  /* 6167b3 movzx eax, si */ eax = ((esi & 0xffffu) & 0xffffffffu);
  /* 6167b6 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 6167b9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6167ba push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6167bb call 0x608d20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13555)) { c->esp -= 4; ST32(c->esp, 0x6167c0u); f_608d20(c); RC_CHECKRET(0x6167c0u, 0x608d20u, 0x6167c0u); } else rc_native(c, 0x608d20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6167c0 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6167c3 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6167c4 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6167c6 jb 0x6167b0 */ if (cf) { BARRIER; goto L_6167b0; }
  /* 6167c8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6167c9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6167ca:
  /* 6167ca pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6167cb:
  /* 6167cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6167cc ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edi, 0x616790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6167d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14060);
  /* 6167d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6167d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6167d2 mov edi, ecx */ edi = ecx;
  /* 6167d4 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6167d7 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6167d9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6167db jbe 0x616813 */ if ((cf|zf)) { goto L_616813; }
  /* 6167dd fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6167e1 fmul dword ptr [0x871978] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871978u));
  /* 6167e7 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6167ecu); f_822160(c); RC_CHECKRET(0x6167ecu, 0x822160u, 0x6167ecu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6167e7u); }
  /* 6167ec push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6167ed lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6167f0:
  /* 6167f0 mov edx, dword ptr [edi + 0x24] */ edx = LD32((uint32_t)(edi + 0x24u));
  /* 6167f3 movzx ecx, si */ ecx = ((esi & 0xffffu) & 0xffffffffu);
  /* 6167f6 mov ecx, dword ptr [edx + ecx*4] */ ecx = LD32((uint32_t)(edx + ecx*4));
  /* 6167f9 mov dl, al */ edx = (edx & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 6167fb mov bl, dl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 6167fd mov bh, bl */ ebx = (ebx & 0xffff00ffu) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 8);
  /* 6167ff add ecx, 0x10 */ { uint32_t a = ecx, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 616802 mov edx, ebx */ edx = ebx;
  /* 616804 shl edx, 0x10 */ { uint32_t a = edx, n = 0x10u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 616807 mov dx, bx */ edx = (edx & 0xffff0000u) | (((uint32_t)((ebx & 0xffffu)) & 0xffffu) << 0);
  /* 61680a inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 61680b mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 61680d cmp esi, dword ptr [edi + 0x20] */ { uint32_t a = esi, b = LD32((uint32_t)(edi + 0x20u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616810 jb 0x6167f0 */ if (cf) { BARRIER; goto L_6167f0; }
  /* 616812 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_616813:
  /* 616813 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616814 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616815 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6167d0u); RC_RETCHK(esi, 0x6167d0u); RC_RETCHK(edi, 0x6167d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616820(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14061);
  /* 616820 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616821 mov esi, ecx */ esi = ecx;
  /* 616823 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 616826 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616828 je 0x61683a */ if (zf) { goto L_61683a; }
  /* 61682a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 61682d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 616831 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616832 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 616833 call 0x607eb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13519)) { c->esp -= 4; ST32(c->esp, 0x616838u); f_607eb0(c); RC_CHECKRET(0x616838u, 0x607eb0u, 0x616838u); } else rc_native(c, 0x607eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616833u); }
  /* 616838 jmp 0x616878 */ goto L_616878;
L_61683a:
  /* 61683a mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 61683d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61683e xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616840 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616842 jbe 0x616877 */ if ((cf|zf)) { goto L_616877; }
  /* 616844 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616845 mov ebp, dword ptr [esp + 0x10] */ ebp = LD32((uint32_t)(esp + 0x10u));
  /* 616849 lea esp, [esp] */ esp = (uint32_t)(esp);
L_616850:
  /* 616850 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 616853 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616855 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 616858 movzx edx, di */ edx = ((edi & 0xffffu) & 0xffffffffu);
  /* 61685b and eax, 0xffffff01 */ { uint32_t a = eax, b = 0xffffff01u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616860 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616861 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 616864 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616865 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 616868 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616869 call 0x608d70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13556)) { c->esp -= 4; ST32(c->esp, 0x61686eu); f_608d70(c); RC_CHECKRET(0x61686eu, 0x608d70u, 0x61686eu); } else rc_native(c, 0x608d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616869u); }
  /* 61686e mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616871 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616872 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616874 jb 0x616850 */ if (cf) { BARRIER; goto L_616850; }
  /* 616876 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
L_616877:
  /* 616877 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
L_616878:
  /* 616878 test byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61687c je 0x61689b */ if (zf) { goto L_61689b; }
  /* 61687e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 616882 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 616884 fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 616887 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616888 mov ecx, esi */ ecx = esi;
  /* 61688a fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 61688d call dword ptr [edx + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616893u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x61688du); }
  /* 616893 or byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 616897 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616898 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x616820u); RC_RETCHK(esi, 0x616820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61689b:
  /* 61689b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 61689f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6168a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6168a2 mov ecx, esi */ ecx = esi;
  /* 6168a4 call dword ptr [eax + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6168aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6168a4u); }
  /* 6168aa or byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6168ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6168af ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x616820u); RC_RETCHK(esi, 0x616820u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14062);
  goto L_616870;
L_616850:
  /* 616850 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 616853 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616855 mov al, byte ptr [esi + 0x10] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x10u))) & 0xffu) << 0);
  /* 616858 movzx edx, di */ edx = ((edi & 0xffffu) & 0xffffffffu);
  /* 61685b and eax, 0xffffff01 */ { uint32_t a = eax, b = 0xffffff01u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616860 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616861 mov eax, dword ptr [esi + 0x24] */ eax = LD32((uint32_t)(esi + 0x24u));
  /* 616864 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616865 mov ecx, dword ptr [eax + edx*4] */ ecx = LD32((uint32_t)(eax + edx*4));
  /* 616868 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616869 call 0x608d70 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13556)) { c->esp -= 4; ST32(c->esp, 0x61686eu); f_608d70(c); RC_CHECKRET(0x61686eu, 0x608d70u, 0x61686eu); } else rc_native(c, 0x608d70u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616869u); }
  /* 61686e mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 616871 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616872 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  goto L_616874;
L_616870:
  /* 616870 and byte ptr [edi + 0x3b], al */ { uint32_t A = (uint32_t)(edi + 0x3bu); uint32_t a = LD8(A), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 616873 clc  */ cf = 0;
L_616874:
  /* 616874 jb 0x616850 */ if (cf) { BARRIER; goto L_616850; }
  /* 616876 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616877 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616878 test byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61687c je 0x61689b */ if (zf) { goto L_61689b; }
  /* 61687e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 616882 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 616884 fmul dword ptr [esi + 4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 616887 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616888 mov ecx, esi */ ecx = esi;
  /* 61688a fstp dword ptr [esp] */ STF32((uint32_t)(esp), s0); ;
  /* 61688d call dword ptr [edx + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616893u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x61688du); }
  /* 616893 or byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 616897 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616898 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x616870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_61689b:
  /* 61689b mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 61689f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6168a1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6168a2 mov ecx, esi */ ecx = esi;
  /* 6168a4 call dword ptr [eax + 0x88] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x88u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6168aau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6168a4u); }
  /* 6168aa or byte ptr [esi + 0x10], 1 */ { uint32_t A = (uint32_t)(esi + 0x10u); uint32_t a = LD8(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ST8(A, r); }
  /* 6168ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6168af ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x616870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_6168c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14063);
  /* 6168c0 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6168c1 mov ebp, esp */ ebp = esp;
  /* 6168c3 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6168c6 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6168c9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6168ca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6168cb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6168cc mov edi, ecx */ edi = ecx;
  /* 6168ce mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 6168d1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6168d3 je 0x616905 */ if (zf) { goto L_616905; }
  /* 6168d5 mov eax, dword ptr [eax + 0x40] */ eax = LD32((uint32_t)(eax + 0x40u));
  /* 6168d8 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6168db fld dword ptr [eax + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6168de fld dword ptr [eax + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6168e1 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 6168e4 fadd st(2) */ s2 = s2 + s0;
  /* 6168e6 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6168ea mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 6168ed fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 6168ef fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6168f3 fadd st(1) */ s2 = s2 + s1;
  /* 6168f5 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 6168f8 fstp st(0) */ s1 = s1; ;
  /* 6168fa fstp st(0) */ s0 = s0; ;
  /* 6168fc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6168fd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6168fe pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6168ff mov esp, ebp */ esp = ebp;
  /* 616901 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616902 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6168c0u); RC_RETCHK(ebp, 0x6168c0u); RC_RETCHK(esi, 0x6168c0u); RC_RETCHK(edi, 0x6168c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_616905:
  /* 616905 mov ebx, dword ptr [edi + 0x24] */ ebx = LD32((uint32_t)(edi + 0x24u));
  /* 616908 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 61690c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61690d mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 61690f call 0x6089b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13549)) { c->esp -= 4; ST32(c->esp, 0x616914u); f_6089b0(c); RC_CHECKRET(0x616914u, 0x6089b0u, 0x616914u); } else rc_native(c, 0x6089b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x61690fu); }
  /* 616914 mov edi, dword ptr [edi + 0x20] */ edi = LD32((uint32_t)(edi + 0x20u));
  /* 616917 mov esi, 1 */ esi = 0x1u;
  /* 61691c cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61691e mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 616922 jbe 0x616977 */ if ((cf|zf)) { goto L_616977; }
L_616924:
  /* 616924 movzx edx, si */ edx = ((esi & 0xffffu) & 0xffffffffu);
  /* 616927 mov ecx, dword ptr [ebx + edx*4] */ ecx = LD32((uint32_t)(ebx + edx*4));
  /* 61692a lea edi, [ebx + edx*4] */ edi = (uint32_t)(ebx + edx*4);
  /* 61692d lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 616931 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616932 call 0x6089b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13549)) { c->esp -= 4; ST32(c->esp, 0x616937u); f_6089b0(c); RC_CHECKRET(0x616937u, 0x6089b0u, 0x616937u); } else rc_native(c, 0x6089b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616932u); }
  /* 616937 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 616939 fcom dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 61693d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 61693f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616942 jne 0x61694a */ if (!zf) { goto L_61694a; }
  /* 616944 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 616948 jmp 0x61694c */ goto L_61694c;
L_61694a:
  /* 61694a fstp st(0) */ s0 = s0; ;
L_61694c:
  /* 61694c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 616950 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616951 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 616953 call 0x6089b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13549)) { c->esp -= 4; ST32(c->esp, 0x616958u); f_6089b0(c); RC_CHECKRET(0x616958u, 0x6089b0u, 0x616958u); } else rc_native(c, 0x6089b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616953u); }
  /* 616958 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 61695b fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 61695f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 616961 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616964 jne 0x61696c */ if (!zf) { goto L_61696c; }
  /* 616966 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 61696a jmp 0x61696e */ goto L_61696e;
L_61696c:
  /* 61696c fstp st(0) */ s0 = s0; ;
L_61696e:
  /* 61696e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 616972 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616973 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616975 jb 0x616924 */ if (cf) { BARRIER; goto L_616924; }
L_616977:
  /* 616977 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 61697a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 61697e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 616982 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616983 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616984 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 616986 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 616989 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 61698a mov esp, ebp */ esp = ebp;
  /* 61698c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 61698d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6168c0u); RC_RETCHK(ebp, 0x6168c0u); RC_RETCHK(esi, 0x6168c0u); RC_RETCHK(edi, 0x6168c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616990(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14064);
  /* 616990 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616991 mov ebp, esp */ ebp = esp;
  /* 616993 and esp, 0xfffffff8 */ { uint32_t a = esp, b = 0xfffffff8u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616996 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616999 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61699a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 61699b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61699c mov edi, ecx */ edi = ecx;
  /* 61699e mov eax, dword ptr [edi + 0x30] */ eax = LD32((uint32_t)(edi + 0x30u));
  /* 6169a1 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6169a3 je 0x6169d5 */ if (zf) { goto L_6169d5; }
  /* 6169a5 mov eax, dword ptr [eax + 0x40] */ eax = LD32((uint32_t)(eax + 0x40u));
  /* 6169a8 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6169ab fld dword ptr [eax + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6169ae fld dword ptr [eax + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6169b1 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 6169b4 fsub st(2) */ s2 = s2 - s0;
  /* 6169b6 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6169ba mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 6169bd fstp dword ptr [eax] */ STF32((uint32_t)(eax), s2); ;
  /* 6169bf fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6169c3 fsub st(1) */ s2 = s2 - s1;
  /* 6169c5 fstp dword ptr [eax + 4] */ STF32((uint32_t)(eax + 0x4u), s2); ;
  /* 6169c8 fstp st(0) */ s1 = s1; ;
  /* 6169ca fstp st(0) */ s0 = s0; ;
  /* 6169cc pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6169cd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6169ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6169cf mov esp, ebp */ esp = ebp;
  /* 6169d1 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6169d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616990u); RC_RETCHK(ebp, 0x616990u); RC_RETCHK(esi, 0x616990u); RC_RETCHK(edi, 0x616990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6169d5:
  /* 6169d5 mov ebx, dword ptr [edi + 0x24] */ ebx = LD32((uint32_t)(edi + 0x24u));
  /* 6169d8 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6169dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6169dd mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 6169df call 0x608a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13550)) { c->esp -= 4; ST32(c->esp, 0x6169e4u); f_608a90(c); RC_CHECKRET(0x6169e4u, 0x608a90u, 0x6169e4u); } else rc_native(c, 0x608a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6169dfu); }
  /* 6169e4 mov edi, dword ptr [edi + 0x20] */ edi = LD32((uint32_t)(edi + 0x20u));
  /* 6169e7 mov esi, 1 */ esi = 0x1u;
  /* 6169ec cmp edi, esi */ { uint32_t a = edi, b = esi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6169ee mov dword ptr [esp + 0xc], edi */ ST32((uint32_t)(esp + 0xcu), edi);
  /* 6169f2 jbe 0x616a47 */ if ((cf|zf)) { goto L_616a47; }
L_6169f4:
  /* 6169f4 movzx edx, si */ edx = ((esi & 0xffffu) & 0xffffffffu);
  /* 6169f7 mov ecx, dword ptr [ebx + edx*4] */ ecx = LD32((uint32_t)(ebx + edx*4));
  /* 6169fa lea edi, [ebx + edx*4] */ edi = (uint32_t)(ebx + edx*4);
  /* 6169fd lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 616a01 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616a02 call 0x608a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13550)) { c->esp -= 4; ST32(c->esp, 0x616a07u); f_608a90(c); RC_CHECKRET(0x616a07u, 0x608a90u, 0x616a07u); } else rc_native(c, 0x608a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616a02u); }
  /* 616a07 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 616a09 fcom dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 616a0d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 616a0f test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616a12 jp 0x616a1a */ if (pf) { goto L_616a1a; }
  /* 616a14 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 616a18 jmp 0x616a1c */ goto L_616a1c;
L_616a1a:
  /* 616a1a fstp st(0) */ s0 = s0; ;
L_616a1c:
  /* 616a1c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 616a20 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616a21 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 616a23 call 0x608a90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13550)) { c->esp -= 4; ST32(c->esp, 0x616a28u); f_608a90(c); RC_CHECKRET(0x616a28u, 0x608a90u, 0x616a28u); } else rc_native(c, 0x608a90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x616a23u); }
  /* 616a28 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 616a2b fcom dword ptr [esp + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616a2f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 616a31 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616a34 jp 0x616a3c */ if (pf) { goto L_616a3c; }
  /* 616a36 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 616a3a jmp 0x616a3e */ goto L_616a3e;
L_616a3c:
  /* 616a3c fstp st(0) */ s0 = s0; ;
L_616a3e:
  /* 616a3e mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 616a42 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616a43 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616a45 jb 0x6169f4 */ if (cf) { BARRIER; goto L_6169f4; }
L_616a47:
  /* 616a47 mov eax, dword ptr [ebp + 8] */ eax = LD32((uint32_t)(ebp + 0x8u));
  /* 616a4a mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 616a4e mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 616a52 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616a53 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616a54 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 616a56 mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 616a59 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616a5a mov esp, ebp */ esp = ebp;
  /* 616a5c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616a5d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616990u); RC_RETCHK(ebp, 0x616990u); RC_RETCHK(esi, 0x616990u); RC_RETCHK(edi, 0x616990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14065);
  /* 616a60 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616a61 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616a62 mov esi, ecx */ esi = ecx;
  /* 616a64 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 616a67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616a68 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616a6a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616a6c jbe 0x616a86 */ if ((cf|zf)) { goto L_616a86; }
  /* 616a6e mov edi, edi */ edi = edi;
L_616a70:
  /* 616a70 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 616a73 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616a76 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 616a79 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 616a7b call dword ptr [edx + 0x58] */ { uint32_t t = LD32((uint32_t)(edx + 0x58u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616a7eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 616a7e mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 616a81 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616a82 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616a84 jb 0x616a70 */ if (cf) { BARRIER; goto L_616a70; }
L_616a86:
  /* 616a86 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 616a89 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616a8b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616a8d jbe 0x616ab8 */ if ((cf|zf)) { goto L_616ab8; }
  /* 616a8f nop  */ 
L_616a90:
  /* 616a90 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 616a93 movzx edi, bx */ edi = ((ebx & 0xffffu) & 0xffffffffu);
  /* 616a96 shl edi, 2 */ { uint32_t a = edi, n = 0x2u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; } }
  /* 616a99 mov ecx, dword ptr [edi + eax] */ ecx = LD32((uint32_t)(edi + eax));
  /* 616a9c mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 616a9e call dword ptr [edx + 0x5c] */ { uint32_t t = LD32((uint32_t)(edx + 0x5cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616aa1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 616aa1 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616aa3 jne 0x616ab0 */ if (!zf) { goto L_616ab0; }
  /* 616aa5 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 616aa8 mov ecx, dword ptr [edi + eax] */ ecx = LD32((uint32_t)(edi + eax));
  /* 616aab mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 616aad call dword ptr [edx + 0x54] */ { uint32_t t = LD32((uint32_t)(edx + 0x54u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616ab0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_616ab0:
  /* 616ab0 mov eax, dword ptr [esi + 0x18] */ eax = LD32((uint32_t)(esi + 0x18u));
  /* 616ab3 inc ebx */ { uint32_t a = ebx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616ab4 cmp ebx, eax */ { uint32_t a = ebx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616ab6 jb 0x616a90 */ if (cf) { BARRIER; goto L_616a90; }
L_616ab8:
  /* 616ab8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616ab9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616aba pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616abb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x616a60u); RC_RETCHK(ebp, 0x616a60u); RC_RETCHK(esi, 0x616a60u); RC_RETCHK(edi, 0x616a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_616ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14066);
  /* 616ac0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616ac1 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 616ac4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616ac5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616ac6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616ac7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616ac8 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616aca test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616acc mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 616ad0 jbe 0x616b26 */ if ((cf|zf)) { goto L_616b26; }
  /* 616ad2 mov ebp, dword ptr [ecx + 8] */ ebp = LD32((uint32_t)(ecx + 0x8u));
  /* 616ad5 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 616ad9 lea esp, [esp] */ esp = (uint32_t)(esp);
L_616ae0:
  /* 616ae0 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616ae3 mov ecx, dword ptr [ebp + eax*4] */ ecx = LD32((uint32_t)(ebp + eax*4));
  /* 616ae7 mov eax, dword ptr [ecx + 0x44] */ eax = LD32((uint32_t)(ecx + 0x44u));
  /* 616aea mov esi, edx */ esi = edx;
  /* 616aec lea esp, [esp] */ esp = (uint32_t)(esp);
L_616af0:
  /* 616af0 mov bl, byte ptr [eax] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 616af2 mov cl, bl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 616af4 cmp bl, byte ptr [esi] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616af6 jne 0x616b14 */ if (!zf) { goto L_616b14; }
  /* 616af8 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616afa je 0x616b10 */ if (zf) { goto L_616b10; }
  /* 616afc mov bl, byte ptr [eax + 1] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 616aff mov cl, bl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((ebx & 0xffu)) & 0xffu) << 0);
  /* 616b01 cmp bl, byte ptr [esi + 1] */ { uint32_t a = (ebx & 0xffu), b = LD8((uint32_t)(esi + 0x1u)), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616b04 jne 0x616b14 */ if (!zf) { goto L_616b14; }
  /* 616b06 add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616b09 add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616b0c test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616b0e jne 0x616af0 */ if (!zf) { BARRIER; goto L_616af0; }
L_616b10:
  /* 616b10 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616b12 jmp 0x616b19 */ goto L_616b19;
L_616b14:
  /* 616b14 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616b16 sbb eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_616b19:
  /* 616b19 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616b1b je 0x616b30 */ if (zf) { goto L_616b30; }
  /* 616b1d mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 616b21 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616b22 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616b24 jb 0x616ae0 */ if (cf) { BARRIER; goto L_616ae0; }
L_616b26:
  /* 616b26 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616b27 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616b28 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616b29 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 616b2b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616b2c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 616b2d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616ac0u); RC_RETCHK(ebp, 0x616ac0u); RC_RETCHK(esi, 0x616ac0u); RC_RETCHK(edi, 0x616ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_616b30:
  /* 616b30 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616b31 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616b32 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616b33 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 616b35 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616b36 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 616b37 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616ac0u); RC_RETCHK(ebp, 0x616ac0u); RC_RETCHK(esi, 0x616ac0u); RC_RETCHK(edi, 0x616ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14067);
  /* 616b40 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 616b42 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 616b48 push 0x83596a */ { uint32_t v = 0x83596au; esp -= 4; ST32(esp, v); }
  /* 616b4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616b4e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 616b55 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616b58 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616b59 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 616b5a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616b5b mov ebp, ecx */ ebp = ecx;
  /* 616b5d mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 616b60 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616b61 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616b63 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616b65 jbe 0x616bf8 */ if ((cf|zf)) { goto L_616bf8; }
  /* 616b6b jmp 0x616b70 */ goto L_616b70;
L_616b70:
  /* 616b70 mov ecx, dword ptr [ebp + 0x1c] */ ecx = LD32((uint32_t)(ebp + 0x1cu));
  /* 616b73 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616b76 mov ecx, dword ptr [ecx + eax*4] */ ecx = LD32((uint32_t)(ecx + eax*4));
  /* 616b79 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 616b7b lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 616b7f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616b80 call dword ptr [edx + 0xb0] */ { uint32_t t = LD32((uint32_t)(edx + 0xb0u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x616b86u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 616b86 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 616b89 mov esi, dword ptr [esp + 0x30] */ esi = LD32((uint32_t)(esp + 0x30u));
  /* 616b8d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_616b90:
  /* 616b90 mov dl, byte ptr [eax] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax))) & 0xffu) << 0);
  /* 616b92 mov bl, byte ptr [esi] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi))) & 0xffu) << 0);
  /* 616b94 mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 616b96 cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616b98 jne 0x616bb8 */ if (!zf) { goto L_616bb8; }
  /* 616b9a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616b9c je 0x616bb4 */ if (zf) { goto L_616bb4; }
  /* 616b9e mov dl, byte ptr [eax + 1] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1u))) & 0xffu) << 0);
  /* 616ba1 mov bl, byte ptr [esi + 1] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1u))) & 0xffu) << 0);
  /* 616ba4 mov cl, dl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)((edx & 0xffu)) & 0xffu) << 0);
  /* 616ba6 cmp dl, bl */ { uint32_t a = (edx & 0xffu), b = (ebx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616ba8 jne 0x616bb8 */ if (!zf) { goto L_616bb8; }
  /* 616baa add eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616bad add esi, 2 */ { uint32_t a = esi, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 616bb0 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616bb2 jne 0x616b90 */ if (!zf) { BARRIER; goto L_616b90; }
L_616bb4:
  /* 616bb4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616bb6 jmp 0x616bbd */ goto L_616bbd;
L_616bb8:
  /* 616bb8 sbb eax, eax */ { uint32_t a = eax, b = eax, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616bba sbb eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b - cf) & 0xffffffffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_616bbd:
  /* 616bbd test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616bbf sete bl */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 616bc2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 616bc4 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 616bc8 mov dword ptr [esp + 0x2c], 0 */ ST32((uint32_t)(esp + 0x2cu), 0x0u);
  /* 616bd0 call 0x4209c0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(720)) { c->esp -= 4; ST32(c->esp, 0x616bd5u); f_4209c0(c); RC_CHECKRET(0x616bd5u, 0x4209c0u, 0x616bd5u); } else rc_native(c, 0x4209c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 616bd5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 616bd7 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 616bdb mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 616be3 call 0x41f890 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(618)) { c->esp -= 4; ST32(c->esp, 0x616be8u); fi_41f890(c); RC_CHECKRET(0x616be8u, 0x41f890u, 0x616be8u); } else rc_native(c, 0x41f890u); SYNC_IN_SEL(esp = c->esp);
  /* 616be8 test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616bea jne 0x616c0f */ if (!zf) { goto L_616c0f; }
  /* 616bec mov eax, dword ptr [ebp + 0x18] */ eax = LD32((uint32_t)(ebp + 0x18u));
  /* 616bef inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616bf0 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616bf2 jb 0x616b70 */ if (cf) { BARRIER; goto L_616b70; }
L_616bf8:
  /* 616bf8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616bf9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616bfa pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616bfb xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 616bfd pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616bfe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 616c02 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 616c09 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616c0c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616b40u); RC_RETCHK(ebp, 0x616b40u); RC_RETCHK(esi, 0x616b40u); RC_RETCHK(edi, 0x616b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_616c0f:
  /* 616c0f mov ecx, dword ptr [ebp + 0x1c] */ ecx = LD32((uint32_t)(ebp + 0x1cu));
  /* 616c12 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 616c15 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 616c18 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 616c1c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616c1d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616c1e pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 616c1f pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616c20 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 616c27 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616c2a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x616b40u); RC_RETCHK(ebp, 0x616b40u); RC_RETCHK(esi, 0x616b40u); RC_RETCHK(edi, 0x616b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14068);
  /* 616c30 movzx eax, word ptr [esp + 4] */ eax = (LD16((uint32_t)(esp + 0x4u)) & 0xffffffffu);
  /* 616c35 mov ecx, dword ptr [ecx + 0x30] */ ecx = LD32((uint32_t)(ecx + 0x30u));
  /* 616c38 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 616c3b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x616c30u); RC_RETCHK(ebx, 0x616c30u); RC_RETCHK(ebp, 0x616c30u); RC_RETCHK(esi, 0x616c30u); RC_RETCHK(edi, 0x616c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_616c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14069);
  /* 616c40 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616c41 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 616c45 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616c46 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616c47 mov ecx, 0x10 */ ecx = 0x10u;
  /* 616c4c mov esi, 0x937a18 */ esi = 0x937a18u;
  /* 616c51 mov edi, ebx */ edi = ebx;
  /* 616c53 rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 616c55 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 616c59 mov edi, dword ptr [esp + 0x14] */ edi = LD32((uint32_t)(esp + 0x14u));
  /* 616c5d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616c5e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616c5f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616c60 call 0x6091b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13566)) { c->esp -= 4; ST32(c->esp, 0x616c65u); f_6091b0(c); RC_CHECKRET(0x616c65u, 0x6091b0u, 0x616c65u); } else rc_native(c, 0x6091b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616c65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616c66 lea eax, [ebx + 0x10] */ eax = (uint32_t)(ebx + 0x10u);
  /* 616c69 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616c6a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 616c6b call 0x6091b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13566)) { c->esp -= 4; ST32(c->esp, 0x616c70u); f_6091b0(c); RC_CHECKRET(0x616c70u, 0x6091b0u, 0x616c70u); } else rc_native(c, 0x6091b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616c70 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616c71 lea ecx, [ebx + 0x20] */ ecx = (uint32_t)(ebx + 0x20u);
  /* 616c74 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616c75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 616c76 call 0x6091b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13566)) { c->esp -= 4; ST32(c->esp, 0x616c7bu); f_6091b0(c); RC_CHECKRET(0x616c7bu, 0x6091b0u, 0x616c7bu); } else rc_native(c, 0x6091b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616c7b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616c7c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616c7d add ebx, 0x30 */ { uint32_t a = ebx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 616c80 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 616c81 call 0x6091b0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13566)) { c->esp -= 4; ST32(c->esp, 0x616c86u); f_6091b0(c); RC_CHECKRET(0x616c86u, 0x6091b0u, 0x616c86u); } else rc_native(c, 0x6091b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 616c86 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616c89 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616c8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616c8b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 616c8c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x616c40u); RC_RETCHK(ebp, 0x616c40u); RC_RETCHK(esi, 0x616c40u); RC_RETCHK(edi, 0x616c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_616c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14070);
  /* 616c90 mov dl, byte ptr [ecx + 0x18] */ edx = (edx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x18u))) & 0xffu) << 0);
  /* 616c93 test dl, dl */ { uint32_t a = (edx & 0xffu), b = (edx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616c95 mov eax, dword ptr [ecx + 0x14] */ eax = LD32((uint32_t)(ecx + 0x14u));
  /* 616c98 je 0x616cad */ if (zf) { goto L_616cad; }
  /* 616c9a mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 616c9e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 616ca1 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616ca4 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 616ca7 mov dword ptr [ecx + 0x14], eax */ ST32((uint32_t)(ecx + 0x14u), eax);
  /* 616caa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x616c90u); RC_RETCHK(ebx, 0x616c90u); RC_RETCHK(ebp, 0x616c90u); RC_RETCHK(esi, 0x616c90u); RC_RETCHK(edi, 0x616c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_616cad:
  /* 616cad movzx edx, ax */ edx = ((eax & 0xffffu) & 0xffffffffu);
  /* 616cb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 616cb4 mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 616cb7 mov edx, dword ptr [eax + edx*4] */ edx = LD32((uint32_t)(eax + edx*4));
  /* 616cba mov dword ptr [ecx + 0x14], edx */ ST32((uint32_t)(ecx + 0x14u), edx);
  /* 616cbd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x616c90u); RC_RETCHK(ebx, 0x616c90u); RC_RETCHK(ebp, 0x616c90u); RC_RETCHK(esi, 0x616c90u); RC_RETCHK(edi, 0x616c90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_616cc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14071);
  /* 616cc0 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 616cc3 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 616cc7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616cca push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616ccb mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 616ccd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616cce mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 616cd1 lea edx, [edi - 1] */ edx = (uint32_t)(edi + 0xffffffffu);
  /* 616cd4 movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616cd7 mov edx, dword ptr [eax + edx*4] */ edx = LD32((uint32_t)(eax + edx*4));
  /* 616cda fcomp dword ptr [edx + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edx + 0x14u))); ;
  /* 616cdd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616cdf test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616ce2 jne 0x616cef */ if (!zf) { goto L_616cef; }
  /* 616ce4 fld dword ptr [edx + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(edx + 0x18u)));
  /* 616ce7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616ce8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616ce9 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616cec ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616cc0u); RC_RETCHK(esi, 0x616cc0u); RC_RETCHK(edi, 0x616cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_616cef:
  /* 616cef fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616cf3 fcomp dword ptr [esi + 0x14] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esi + 0x14u))); ;
  /* 616cf6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616cf8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616cfb jp 0x616d08 */ if (pf) { goto L_616d08; }
  /* 616cfd fld dword ptr [esi + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x18u)));
  /* 616d00 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616d01 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616d02 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616d05 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616cc0u); RC_RETCHK(esi, 0x616cc0u); RC_RETCHK(edi, 0x616cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
L_616d08:
  /* 616d08 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 616d0b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 616d0d mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 616d10 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616d12 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616d13 cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616d16 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 616d1a jl 0x616daa */ if ((sf!=of)) { goto L_616daa; }
  /* 616d20 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616d24 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616d28 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 616d2c lea esp, [esp] */ esp = (uint32_t)(esp);
L_616d30:
  /* 616d30 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 616d33 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616d36 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616d39 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 616d3c fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616d40 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 616d44 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616d46 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616d49 jp 0x616ded */ if (pf) { goto L_616ded; }
  /* 616d4f lea eax, [edx + 2] */ eax = (uint32_t)(edx + 0x2u);
  /* 616d52 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616d55 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616d58 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 616d5b fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616d5f fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 616d63 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616d65 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616d68 jp 0x616de2 */ if (pf) { goto L_616de2; }
  /* 616d6a lea eax, [edx + 3] */ eax = (uint32_t)(edx + 0x3u);
  /* 616d6d movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616d70 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616d73 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 616d76 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616d7a fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 616d7e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616d80 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616d83 jp 0x616de5 */ if (pf) { goto L_616de5; }
  /* 616d85 lea eax, [edx + 4] */ eax = (uint32_t)(edx + 0x4u);
  /* 616d88 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616d8b mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616d8e fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 616d91 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616d95 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 616d99 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616d9b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616d9e jp 0x616dea */ if (pf) { goto L_616dea; }
  /* 616da0 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616da3 lea eax, [edi - 3] */ eax = (uint32_t)(edi + 0xfffffffdu);
  /* 616da6 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616da8 jl 0x616d30 */ if ((sf!=of)) { BARRIER; goto L_616d30; }
L_616daa:
  /* 616daa cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616dac jge 0x616ded */ if ((sf==of)) { goto L_616ded; }
  /* 616dae fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616db2 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616db6 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 616dba lea ebx, [ebx] */ ebx = (uint32_t)(ebx);
L_616dc0:
  /* 616dc0 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 616dc3 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616dc6 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616dc9 fld dword ptr [eax + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x14u)));
  /* 616dcc fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 616dd0 fcomp dword ptr [esp + 0xc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0xcu))); ;
  /* 616dd4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616dd6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616dd9 jp 0x616ded */ if (pf) { goto L_616ded; }
  /* 616ddb inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616ddc cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616dde jl 0x616dc0 */ if ((sf!=of)) { BARRIER; goto L_616dc0; }
  /* 616de0 jmp 0x616ded */ goto L_616ded;
L_616de2:
  /* 616de2 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616de3 jmp 0x616ded */ goto L_616ded;
L_616de5:
  /* 616de5 add edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616de8 jmp 0x616ded */ goto L_616ded;
L_616dea:
  /* 616dea add edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_616ded:
  /* 616ded mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 616df0 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 616df4 movzx eax, dx */ eax = ((edx & 0xffffu) & 0xffffffffu);
  /* 616df7 mov eax, dword ptr [ecx + eax*4] */ eax = LD32((uint32_t)(ecx + eax*4));
  /* 616dfa inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616dfb movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616dfe fsub dword ptr [eax + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 616e01 mov ecx, dword ptr [ecx + edx*4] */ ecx = LD32((uint32_t)(ecx + edx*4));
  /* 616e04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 616e05 fld dword ptr [ecx + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x14u)));
  /* 616e08 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 616e09 fsub dword ptr [eax + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x14u));
  /* 616e0c fdivp st(1) */ s0 = s0 / s1; ;
  /* 616e0e fld dword ptr [ecx + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x18u)));
  /* 616e11 fsub dword ptr [eax + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 616e14 fmulp st(1) */ s0 = s0 * s1; ;
  /* 616e16 fadd dword ptr [eax + 0x18] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x18u));
  /* 616e19 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616e1c ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x616cc0u); RC_RETCHK(esi, 0x616cc0u); RC_RETCHK(edi, 0x616cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void __attribute__((hot)) f_616e20(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14072);
  /* 616e20 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 616e23 fld dword ptr [esp + 8] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x8u)));
  /* 616e27 sub esp, 0xec */ { uint32_t a = esp, b = 0xecu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 616e2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 616e2e mov esi, dword ptr [eax] */ esi = LD32((uint32_t)(eax));
  /* 616e30 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 616e31 mov edi, dword ptr [ecx + 4] */ edi = LD32((uint32_t)(ecx + 0x4u));
  /* 616e34 lea edx, [edi - 1] */ edx = (uint32_t)(edi + 0xffffffffu);
  /* 616e37 movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616e3a mov edx, dword ptr [eax + edx*4] */ edx = LD32((uint32_t)(eax + edx*4));
  /* 616e3d fcomp dword ptr [edx + 0x14] */ FCMP(s0, (f80)LDF32((uint32_t)(edx + 0x14u))); ;
  /* 616e40 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616e42 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616e45 jne 0x616e6e */ if (!zf) { goto L_616e6e; }
  /* 616e47 mov eax, dword ptr [edx + 8] */ eax = LD32((uint32_t)(edx + 0x8u));
  /* 616e4a mov ecx, dword ptr [edx + 0xc] */ ecx = LD32((uint32_t)(edx + 0xcu));
  /* 616e4d mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 616e51 mov eax, dword ptr [edx + 0x10] */ eax = LD32((uint32_t)(edx + 0x10u));
  /* 616e54 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 616e58 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 616e5a mov edx, dword ptr [edx + 4] */ edx = LD32((uint32_t)(edx + 0x4u));
  /* 616e5d mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 616e61 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 616e65 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 616e69 jmp 0x6170a3 */ goto L_6170a3;
L_616e6e:
  /* 616e6e fld dword ptr [esp + 0xfc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xfcu)));
  /* 616e75 fcomp dword ptr [esi + 0x14] */ FCMP(s0, (f80)LDF32((uint32_t)(esi + 0x14u))); ;
  /* 616e78 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616e7a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616e7d jp 0x616ea6 */ if (pf) { goto L_616ea6; }
  /* 616e7f mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 616e82 mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 616e85 mov edx, dword ptr [esi + 0x10] */ edx = LD32((uint32_t)(esi + 0x10u));
  /* 616e88 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 616e8c mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 616e8e mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 616e92 mov ecx, dword ptr [esi + 4] */ ecx = LD32((uint32_t)(esi + 0x4u));
  /* 616e95 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 616e99 mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 616e9d mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 616ea1 jmp 0x6170a3 */ goto L_6170a3;
L_616ea6:
  /* 616ea6 mov esi, dword ptr [ecx + 8] */ esi = LD32((uint32_t)(ecx + 0x8u));
  /* 616ea9 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 616eab mov eax, dword ptr [eax + 0x14] */ eax = LD32((uint32_t)(eax + 0x14u));
  /* 616eae xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616eb0 dec edi */ { uint32_t a = edi, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 616eb1 cmp edi, 4 */ { uint32_t a = edi, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616eb4 mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 616eb8 jl 0x616f4a */ if ((sf!=of)) { goto L_616f4a; }
  /* 616ebe fld dword ptr [esp + 0xfc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xfcu)));
  /* 616ec5 fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616ec9 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 616ecd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_616ed0:
  /* 616ed0 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 616ed3 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616ed6 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616ed9 fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616edc fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616ee0 fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 616ee4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616ee6 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616ee9 jp 0x616f8d */ if (pf) { goto L_616f8d; }
  /* 616eef lea eax, [edx + 2] */ eax = (uint32_t)(edx + 0x2u);
  /* 616ef2 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616ef5 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616ef8 fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616efb fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616eff fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 616f03 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616f05 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616f08 jp 0x616f82 */ if (pf) { goto L_616f82; }
  /* 616f0a lea eax, [edx + 3] */ eax = (uint32_t)(edx + 0x3u);
  /* 616f0d movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616f10 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616f13 fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616f16 fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616f1a fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 616f1e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616f20 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616f23 jp 0x616f85 */ if (pf) { goto L_616f85; }
  /* 616f25 lea eax, [edx + 4] */ eax = (uint32_t)(edx + 0x4u);
  /* 616f28 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616f2b mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616f2e fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616f31 fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616f35 fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 616f39 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616f3b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616f3e jp 0x616f8a */ if (pf) { goto L_616f8a; }
  /* 616f40 add edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f43 lea eax, [edi - 3] */ eax = (uint32_t)(edi + 0xfffffffdu);
  /* 616f46 cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616f48 jb 0x616ed0 */ if (cf) { BARRIER; goto L_616ed0; }
L_616f4a:
  /* 616f4a cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616f4c jae 0x616f8d */ if (!cf) { goto L_616f8d; }
  /* 616f4e fld dword ptr [esp + 0xfc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xfcu)));
  /* 616f55 fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616f59 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 616f5d lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_616f60:
  /* 616f60 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 616f63 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616f66 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616f69 fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616f6c fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616f70 fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  /* 616f74 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616f76 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616f79 jp 0x616f8d */ if (pf) { goto L_616f8d; }
  /* 616f7b inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f7c cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616f7e jb 0x616f60 */ if (cf) { BARRIER; goto L_616f60; }
  /* 616f80 jmp 0x616f8d */ goto L_616f8d;
L_616f82:
  /* 616f82 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f83 jmp 0x616f8d */ goto L_616f8d;
L_616f85:
  /* 616f85 add edx, 2 */ { uint32_t a = edx, b = 0x2u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f88 jmp 0x616f8d */ goto L_616f8d;
L_616f8a:
  /* 616f8a add edx, 3 */ { uint32_t a = edx, b = 0x3u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_616f8d:
  /* 616f8d mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 616f90 fld dword ptr [esp + 0xfc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xfcu)));
  /* 616f97 movzx ecx, dx */ ecx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616f9a mov esi, dword ptr [eax + ecx*4] */ esi = LD32((uint32_t)(eax + ecx*4));
  /* 616f9d inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f9e movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616fa1 fsub dword ptr [esi + 0x14] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x14u));
  /* 616fa4 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 616fa7 fld dword ptr [eax + 0x14] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616faa fsub dword ptr [esi + 0x14] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0x14u));
  /* 616fad fdivp st(1) */ s0 = s0 / s1; ;
  /* 616faf fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 616fb3 fld dword ptr [eax + 8] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 616fb6 fsub dword ptr [esi + 8] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 616fb9 fld dword ptr [eax + 0xc] */ s1 = ((f80)LDF32((uint32_t)(eax + 0xcu)));
  /* 616fbc fsub dword ptr [esi + 0xc] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0xcu));
  /* 616fbf fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 616fc1 fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616fc5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 616fc9 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616fcd fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 616fd1 fadd dword ptr [esi + 8] */ s1 = s1 + (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 616fd4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 616fd8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 616fdc mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 616fe0 fadd dword ptr [esi + 0xc] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0xcu));
  /* 616fe3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 616fe7 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 616feb fld dword ptr [eax + 0x10] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x10u)));
  /* 616fee mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 616ff2 fsub dword ptr [esi + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 616ff5 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616ff9 fadd dword ptr [esi + 0x10] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 616ffc fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 617000 fld dword ptr [eax] */ s0 = ((f80)LDF32((uint32_t)(eax)));
  /* 617002 fsub dword ptr [esi] */ s0 = s0 - (f80)LDF32((uint32_t)(esi));
  /* 617004 fld dword ptr [eax + 4] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 617007 fsub dword ptr [esi + 4] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 61700a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 61700c fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 617010 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 617014 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 617018 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 61701c fadd dword ptr [esi] */ s1 = s1 + (f80)LDF32((uint32_t)(esi));
  /* 61701e fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 617022 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 617026 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 61702a fadd dword ptr [esi + 4] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 61702d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 617031 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 617035 fld dword ptr [eax + 0x10] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x10u)));
  /* 617038 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 61703c fsub dword ptr [esi + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 61703f fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0);
  /* 617043 fcomp dword ptr [0x8832fc] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8832fcu))); ;
  /* 617049 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 61704b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61704e jnp 0x617061 */ if (!pf) { goto L_617061; }
  /* 617050 fld dword ptr [esp + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 617054 fcomp dword ptr [0x893014] */ FCMP(s0, (f80)LDF32((uint32_t)(0x893014u))); ;
  /* 61705a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 61705c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61705f jne 0x6170a3 */ if (!zf) { goto L_6170a3; }
L_617061:
  /* 617061 fld dword ptr [esp + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 617065 fld qword ptr [0x894ff8] */ s1 = ((f80)LDF64((uint32_t)(0x894ff8u)));
  /* 61706b call 0x8223d0 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26300)) { c->esp -= 4; ST32(c->esp, 0x617070u); f_8223d0(c); RC_CHECKRET(0x617070u, 0x8223d0u, 0x617070u); } else rc_native(c, 0x8223d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x61706bu); s0 = ST(0); FPOP(); }
  /* 617070 fcom dword ptr [0x8832fc] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8832fcu)));
  /* 617076 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 617078 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61707b jp 0x617085 */ if (pf) { goto L_617085; }
  /* 61707d fadd dword ptr [0x87ee00] */ s0 = s0 + (f80)LDF32((uint32_t)(0x87ee00u));
  /* 617083 jmp 0x617098 */ goto L_617098;
L_617085:
  /* 617085 fcom dword ptr [0x893014] */ FCMP(s0, (f80)LDF32((uint32_t)(0x893014u)));
  /* 61708b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 61708d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 617090 jne 0x617098 */ if (!zf) { goto L_617098; }
  /* 617092 fsub dword ptr [0x87ee00] */ s0 = s0 - (f80)LDF32((uint32_t)(0x87ee00u));
L_617098:
  /* 617098 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 61709c fadd dword ptr [esi + 0x10] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 61709f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_6170a3:
  /* 6170a3 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6170a7 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6170ab lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6170af mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6170b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6170b4 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6170b8 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6170bc mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 6170c4 call 0x588160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10479)) { c->esp -= 4; ST32(c->esp, 0x6170c9u); f_588160(c); RC_CHECKRET(0x6170c9u, 0x588160u, 0x6170c9u); } else rc_native(c, 0x588160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170c4u); }
  /* 6170c9 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6170cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6170ce lea eax, [esp + 0x78] */ eax = (uint32_t)(esp + 0x78u);
  /* 6170d2 call 0x6092f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13568)) { c->esp -= 4; ST32(c->esp, 0x6170d7u); f_6092f0(c); RC_CHECKRET(0x6170d7u, 0x6092f0u, 0x6170d7u); } else rc_native(c, 0x6092f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170d2u); }
  /* 6170d7 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 6170db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6170dc lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 6170e0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6170e1 lea eax, [esp + 0xc0] */ eax = (uint32_t)(esp + 0xc0u);
  /* 6170e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6170e9 call 0x587eb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10477)) { c->esp -= 4; ST32(c->esp, 0x6170eeu); f_587eb0(c); RC_CHECKRET(0x6170eeu, 0x587eb0u, 0x6170eeu); } else rc_native(c, 0x587eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170e9u); }
  /* 6170ee mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6170f2 mov esi, eax */ esi = eax;
  /* 6170f4 mov ecx, 0x10 */ ecx = 0x10u;
  /* 6170f9 lea edi, [esp + 0x44] */ edi = (uint32_t)(esp + 0x44u);
  /* 6170fd rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 6170ff mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 617103 mov eax, ecx */ eax = ecx;
  /* 617105 mov dword ptr [esp + 0x74], eax */ ST32((uint32_t)(esp + 0x74u), eax);
  /* 617109 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 61710d mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 617115 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 617119 mov ecx, edx */ ecx = edx;
  /* 61711b mov dword ptr [esp + 0x80], eax */ ST32((uint32_t)(esp + 0x80u), eax);
  /* 617122 mov eax, dword ptr [esp + 0x108] */ eax = LD32((uint32_t)(esp + 0x108u));
  /* 617129 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 61712d mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 617135 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 617139 mov dword ptr [esp + 0x78], ecx */ ST32((uint32_t)(esp + 0x78u), ecx);
  /* 61713d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 617140 mov ecx, 0x10 */ ecx = 0x10u;
  /* 617145 lea esi, [esp + 0x34] */ esi = (uint32_t)(esp + 0x34u);
  /* 617149 mov edi, eax */ edi = eax;
  /* 61714b mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 61714f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 617151 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 617152 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617153 add esp, 0xec */ { uint32_t a = esp, b = 0xecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 617159 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x616e20u); RC_RETCHK(edi, 0x616e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_616f74(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14073);
  goto L_616f74;
L_616f60:
  /* 616f60 lea eax, [edx + 1] */ eax = (uint32_t)(edx + 0x1u);
  /* 616f63 movzx eax, ax */ eax = ((eax & 0xffffu) & 0xffffffffu);
  /* 616f66 mov eax, dword ptr [esi + eax*4] */ eax = LD32((uint32_t)(esi + eax*4));
  /* 616f69 fld dword ptr [eax + 0x14] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616f6c fsub dword ptr [esp + 0xc] */ s0 = s0 - (f80)LDF32((uint32_t)(esp + 0xcu));
  /* 616f70 fcomp dword ptr [esp + 8] */ FCMP(s0, (f80)LDF32((uint32_t)(esp + 0x8u))); ;
  goto L_616f74;
L_616f74:
  /* 616f74 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 616f76 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 616f79 jp 0x616f8d */ if (pf) { goto L_616f8d; }
  /* 616f7b inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f7c cmp edx, edi */ { uint32_t a = edx, b = edi, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 616f7e jb 0x616f60 */ if (cf) { BARRIER; goto L_616f60; }
  /* 616f80 jmp 0x616f8d */ goto L_616f8d;
L_616f8d:
  /* 616f8d mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 616f90 fld dword ptr [esp + 0xfc] */ s0 = ((f80)LDF32((uint32_t)(esp + 0xfcu)));
  /* 616f97 movzx ecx, dx */ ecx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616f9a mov esi, dword ptr [eax + ecx*4] */ esi = LD32((uint32_t)(eax + ecx*4));
  /* 616f9d inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 616f9e movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 616fa1 fsub dword ptr [esi + 0x14] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x14u));
  /* 616fa4 mov eax, dword ptr [eax + edx*4] */ eax = LD32((uint32_t)(eax + edx*4));
  /* 616fa7 fld dword ptr [eax + 0x14] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x14u)));
  /* 616faa fsub dword ptr [esi + 0x14] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0x14u));
  /* 616fad fdivp st(1) */ s0 = s0 / s1; ;
  /* 616faf fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 616fb3 fld dword ptr [eax + 8] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x8u)));
  /* 616fb6 fsub dword ptr [esi + 8] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 616fb9 fld dword ptr [eax + 0xc] */ s1 = ((f80)LDF32((uint32_t)(eax + 0xcu)));
  /* 616fbc fsub dword ptr [esi + 0xc] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0xcu));
  /* 616fbf fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 616fc1 fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616fc5 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 616fc9 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616fcd fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 616fd1 fadd dword ptr [esi + 8] */ s1 = s1 + (f80)LDF32((uint32_t)(esi + 0x8u));
  /* 616fd4 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 616fd8 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 616fdc mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 616fe0 fadd dword ptr [esi + 0xc] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0xcu));
  /* 616fe3 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 616fe7 mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 616feb fld dword ptr [eax + 0x10] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x10u)));
  /* 616fee mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 616ff2 fsub dword ptr [esi + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 616ff5 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 616ff9 fadd dword ptr [esi + 0x10] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 616ffc fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 617000 fld dword ptr [eax] */ s0 = ((f80)LDF32((uint32_t)(eax)));
  /* 617002 fsub dword ptr [esi] */ s0 = s0 - (f80)LDF32((uint32_t)(esi));
  /* 617004 fld dword ptr [eax + 4] */ s1 = ((f80)LDF32((uint32_t)(eax + 0x4u)));
  /* 617007 fsub dword ptr [esi + 4] */ s1 = s1 - (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 61700a fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 61700c fmul dword ptr [esp + 8] */ s1 = s1 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 617010 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 617014 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 617018 fld dword ptr [esp + 0x10] */ s1 = ((f80)LDF32((uint32_t)(esp + 0x10u)));
  /* 61701c fadd dword ptr [esi] */ s1 = s1 + (f80)LDF32((uint32_t)(esi));
  /* 61701e fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 617022 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 617026 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 61702a fadd dword ptr [esi + 4] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x4u));
  /* 61702d fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 617031 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 617035 fld dword ptr [eax + 0x10] */ s0 = ((f80)LDF32((uint32_t)(eax + 0x10u)));
  /* 617038 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 61703c fsub dword ptr [esi + 0x10] */ s0 = s0 - (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 61703f fst dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0);
  /* 617043 fcomp dword ptr [0x8832fc] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8832fcu))); ;
  /* 617049 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 61704b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61704e jnp 0x617061 */ if (!pf) { goto L_617061; }
  /* 617050 fld dword ptr [esp + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 617054 fcomp dword ptr [0x893014] */ FCMP(s0, (f80)LDF32((uint32_t)(0x893014u))); ;
  /* 61705a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 61705c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61705f jne 0x6170a3 */ if (!zf) { goto L_6170a3; }
L_617061:
  /* 617061 fld dword ptr [esp + 0x28] */ s0 = ((f80)LDF32((uint32_t)(esp + 0x28u)));
  /* 617065 fld qword ptr [0x894ff8] */ s1 = ((f80)LDF64((uint32_t)(0x894ff8u)));
  /* 61706b call 0x8223d0 */ FPUSH(s0); FPUSH(s1); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26300)) { c->esp -= 4; ST32(c->esp, 0x617070u); f_8223d0(c); RC_CHECKRET(0x617070u, 0x8223d0u, 0x617070u); } else rc_native(c, 0x8223d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + -1, 0x61706bu); s0 = ST(0); FPOP(); }
  /* 617070 fcom dword ptr [0x8832fc] */ FCMP(s0, (f80)LDF32((uint32_t)(0x8832fcu)));
  /* 617076 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 617078 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61707b jp 0x617085 */ if (pf) { goto L_617085; }
  /* 61707d fadd dword ptr [0x87ee00] */ s0 = s0 + (f80)LDF32((uint32_t)(0x87ee00u));
  /* 617083 jmp 0x617098 */ goto L_617098;
L_617085:
  /* 617085 fcom dword ptr [0x893014] */ FCMP(s0, (f80)LDF32((uint32_t)(0x893014u)));
  /* 61708b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 61708d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 617090 jne 0x617098 */ if (!zf) { goto L_617098; }
  /* 617092 fsub dword ptr [0x87ee00] */ s0 = s0 - (f80)LDF32((uint32_t)(0x87ee00u));
  goto L_617098;
L_617098:
  /* 617098 fmul dword ptr [esp + 8] */ s0 = s0 * (f80)LDF32((uint32_t)(esp + 0x8u));
  /* 61709c fadd dword ptr [esi + 0x10] */ s0 = s0 + (f80)LDF32((uint32_t)(esi + 0x10u));
  /* 61709f fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
L_6170a3:
  /* 6170a3 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6170a7 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6170ab lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6170af mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6170b3 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6170b4 lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6170b8 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6170bc mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 6170c4 call 0x588160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10479)) { c->esp -= 4; ST32(c->esp, 0x6170c9u); f_588160(c); RC_CHECKRET(0x6170c9u, 0x588160u, 0x6170c9u); } else rc_native(c, 0x588160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170c4u); }
  /* 6170c9 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6170cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6170ce lea eax, [esp + 0x78] */ eax = (uint32_t)(esp + 0x78u);
  /* 6170d2 call 0x6092f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13568)) { c->esp -= 4; ST32(c->esp, 0x6170d7u); f_6092f0(c); RC_CHECKRET(0x6170d7u, 0x6092f0u, 0x6170d7u); } else rc_native(c, 0x6092f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170d2u); }
  /* 6170d7 lea ecx, [esp + 0x78] */ ecx = (uint32_t)(esp + 0x78u);
  /* 6170db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6170dc lea edx, [esp + 0x3c] */ edx = (uint32_t)(esp + 0x3cu);
  /* 6170e0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6170e1 lea eax, [esp + 0xc0] */ eax = (uint32_t)(esp + 0xc0u);
  /* 6170e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6170e9 call 0x587eb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(10477)) { c->esp -= 4; ST32(c->esp, 0x6170eeu); f_587eb0(c); RC_CHECKRET(0x6170eeu, 0x587eb0u, 0x6170eeu); } else rc_native(c, 0x587eb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6170e9u); }
  /* 6170ee mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6170f2 mov esi, eax */ esi = eax;
  /* 6170f4 mov ecx, 0x10 */ ecx = 0x10u;
  /* 6170f9 lea edi, [esp + 0x44] */ edi = (uint32_t)(esp + 0x44u);
  /* 6170fd rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 6170ff mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 617103 mov eax, ecx */ eax = ecx;
  /* 617105 mov dword ptr [esp + 0x74], eax */ ST32((uint32_t)(esp + 0x74u), eax);
  /* 617109 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 61710d mov dword ptr [esp + 0x34], 0x3f800000 */ ST32((uint32_t)(esp + 0x34u), 0x3f800000u);
  /* 617115 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 617119 mov ecx, edx */ ecx = edx;
  /* 61711b mov dword ptr [esp + 0x80], eax */ ST32((uint32_t)(esp + 0x80u), eax);
  /* 617122 mov eax, dword ptr [esp + 0x108] */ eax = LD32((uint32_t)(esp + 0x108u));
  /* 617129 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 61712d mov dword ptr [esp + 0x30], 0 */ ST32((uint32_t)(esp + 0x30u), 0x0u);
  /* 617135 mov edx, dword ptr [esp + 0x30] */ edx = LD32((uint32_t)(esp + 0x30u));
  /* 617139 mov dword ptr [esp + 0x78], ecx */ ST32((uint32_t)(esp + 0x78u), ecx);
  /* 61713d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 617140 mov ecx, 0x10 */ ecx = 0x10u;
  /* 617145 lea esi, [esp + 0x34] */ esi = (uint32_t)(esp + 0x34u);
  /* 617149 mov edi, eax */ edi = eax;
  /* 61714b mov dword ptr [esp + 0x6c], edx */ ST32((uint32_t)(esp + 0x6cu), edx);
  /* 61714f rep movsd dword ptr es:[edi], dword ptr [esi] */ while (ecx) { ST32(edi, LD32(esi)); esi += 4; edi += 4; ecx--; }
  /* 617151 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 617152 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617153 add esp, 0xec */ { uint32_t a = esp, b = 0xecu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 617159 ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_617160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14074);
  /* 617160 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(eax, 0x617160u); RC_RETCHK(ecx, 0x617160u); RC_RETCHK(edx, 0x617160u); RC_RETCHK(ebx, 0x617160u); RC_RETCHK(ebp, 0x617160u); RC_RETCHK(esi, 0x617160u); RC_RETCHK(edi, 0x617160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_617170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14075);
  /* 617170 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 617173 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 617174 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 617176 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 617178 jbe 0x6171ae */ if ((cf|zf)) { goto L_6171ae; }
  /* 61717a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 61717b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61717c mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
L_617180:
  /* 617180 mov edx, dword ptr [ecx + 8] */ edx = LD32((uint32_t)(ecx + 0x8u));
  /* 617183 movzx eax, si */ eax = ((esi & 0xffffu) & 0xffffffffu);
  /* 617186 mov eax, dword ptr [edx + eax*4] */ eax = LD32((uint32_t)(edx + eax*4));
  /* 617189 mov bl, byte ptr [eax + 0x18] */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x18u))) & 0xffu) << 0);
  /* 61718c test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 61718e mov edx, dword ptr [eax + 0x14] */ edx = LD32((uint32_t)(eax + 0x14u));
  /* 617191 movzx edx, dx */ edx = ((edx & 0xffffu) & 0xffffffffu);
  /* 617194 je 0x61719b */ if (zf) { goto L_61719b; }
  /* 617196 mov ebx, dword ptr [edi + 8] */ ebx = LD32((uint32_t)(edi + 0x8u));
  /* 617199 jmp 0x61719e */ goto L_61719e;
L_61719b:
  /* 61719b mov ebx, dword ptr [edi + 0x1c] */ ebx = LD32((uint32_t)(edi + 0x1cu));
L_61719e:
  /* 61719e mov edx, dword ptr [ebx + edx*4] */ edx = LD32((uint32_t)(ebx + edx*4));
  /* 6171a1 mov dword ptr [eax + 0x14], edx */ ST32((uint32_t)(eax + 0x14u), edx);
  /* 6171a4 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6171a7 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6171a8 cmp esi, eax */ { uint32_t a = esi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6171aa jb 0x617180 */ if (cf) { BARRIER; goto L_617180; }
  /* 6171ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6171ad pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
L_6171ae:
  /* 6171ae pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6171af ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x617170u); RC_RETCHK(ebp, 0x617170u); RC_RETCHK(esi, 0x617170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6171c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14076);
  /* 6171c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6171c1 mov esi, ecx */ esi = ecx;
  /* 6171c3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6171c6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6171c7 xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6171c9 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6171cb jbe 0x6171eb */ if ((cf|zf)) { goto L_6171eb; }
  /* 6171cd lea ecx, [ecx] */ ecx = (uint32_t)(ecx);
L_6171d0:
  /* 6171d0 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6171d3 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 6171d6 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 6171d9 mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 6171dc mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6171de push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6171e0 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6171e3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6171e3 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6171e6 inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6171e7 cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6171e9 jb 0x6171d0 */ if (cf) { BARRIER; goto L_6171d0; }
L_6171eb:
  /* 6171eb mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6171ee mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6171f2 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6171f6 mov dword ptr [esi + 0x28], edx */ ST32((uint32_t)(esi + 0x28u), edx);
  /* 6171f9 mov dword ptr [esi + 0x20], ecx */ ST32((uint32_t)(esi + 0x20u), ecx);
  /* 6171fc cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6171ff sete cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 617202 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 617204 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 617207 sete dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 61720a mov dword ptr [esi + 0x18], 0 */ ST32((uint32_t)(esi + 0x18u), 0x0u);
  /* 617211 mov dword ptr [esi + 0x1c], 0 */ ST32((uint32_t)(esi + 0x1cu), 0x0u);
  /* 617218 mov byte ptr [esi + 0x2c], cl */ ST8((uint32_t)(esi + 0x2cu), (ecx & 0xffu));
  /* 61721b mov byte ptr [esi + 0x2d], 1 */ ST8((uint32_t)(esi + 0x2du), 0x1u);
  /* 61721f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 617220 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 617221 and edx, eax */ { uint32_t a = edx, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 617223 mov dword ptr [esi + 0x24], edx */ ST32((uint32_t)(esi + 0x24u), edx);
  /* 617226 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617227 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6171c0u); RC_RETCHK(ebp, 0x6171c0u); RC_RETCHK(esi, 0x6171c0u); RC_RETCHK(edi, 0x6171c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_617230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14077);
  /* 617230 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 617234 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 617235 mov esi, ecx */ esi = ecx;
  /* 617237 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 61723b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 61723c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 61723d mov ecx, esi */ ecx = esi;
  /* 61723f call 0x6171c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(14076)) { c->esp -= 4; ST32(c->esp, 0x617244u); f_6171c0(c); RC_CHECKRET(0x617244u, 0x6171c0u, 0x617244u); } else rc_native(c, 0x6171c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x61723fu); }
  /* 617244 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 617248 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 61724c mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 617250 mov dword ptr [esi + 0x1c], edx */ ST32((uint32_t)(esi + 0x1cu), edx);
  /* 617253 fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 617256 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617257 ret 0x10 */ c->target = LD32(esp); esp += 20; RC_RETCHK(ebx, 0x617230u); RC_RETCHK(ebp, 0x617230u); RC_RETCHK(esi, 0x617230u); RC_RETCHK(edi, 0x617230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_617260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14078);
  /* 617260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 617261 mov esi, ecx */ esi = ecx;
  /* 617263 mov byte ptr [esi + 0x2d], 0 */ ST8((uint32_t)(esi + 0x2du), 0x0u);
  /* 617267 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 61726a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61726b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61726d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61726f jbe 0x617290 */ if ((cf|zf)) { goto L_617290; }
L_617271:
  /* 617271 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 617274 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 617277 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 61727a mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 61727d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61727f je 0x617288 */ if (zf) { goto L_617288; }
  /* 617281 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 617283 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 617285 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x617288u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_617288:
  /* 617288 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 61728b inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61728c cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61728e jb 0x617271 */ if (cf) { BARRIER; goto L_617271; }
L_617290:
  /* 617290 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 617291 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617292 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x617260u); RC_RETCHK(ebp, 0x617260u); RC_RETCHK(esi, 0x617260u); RC_RETCHK(edi, 0x617260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_617265(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(14079);
  /* 617265 sub eax, 0x4468b00 */ { uint32_t a = eax, b = 0x4468b00u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 61726a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 61726b xor edi, edi */ { uint32_t a = edi, b = edi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61726d test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61726f jbe 0x617290 */ if ((cf|zf)) { goto L_617290; }
L_617271:
  /* 617271 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 617274 movzx eax, di */ eax = ((edi & 0xffffu) & 0xffffffffu);
  /* 617277 mov edx, dword ptr [ecx + eax*4] */ edx = LD32((uint32_t)(ecx + eax*4));
  /* 61727a mov ecx, dword ptr [edx + 0x14] */ ecx = LD32((uint32_t)(edx + 0x14u));
  /* 61727d test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61727f je 0x617288 */ if (zf) { goto L_617288; }
  /* 617281 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 617283 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 617285 call dword ptr [eax + 0x20] */ { uint32_t t = LD32((uint32_t)(eax + 0x20u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x617288u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_617288:
  /* 617288 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 61728b inc edi */ { uint32_t a = edi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 61728c cmp edi, eax */ { uint32_t a = edi, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 61728e jb 0x617271 */ if (cf) { BARRIER; goto L_617271; }
L_617290:
  /* 617290 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 617291 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 617292 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x617265u); RC_RETCHK(ebp, 0x617265u); RC_RETCHK(edi, 0x617265u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

