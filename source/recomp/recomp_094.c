#include "recomp.h"
#include "leaves.h"

void f_6fa050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20680);
  /* 6fa050 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa052 push 0x841a13 */ { uint32_t v = 0x841a13u; esp -= 4; ST32(esp, v); }
  /* 6fa057 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa05d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa05e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa065 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa066 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6fa06a push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fa06b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa06c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa06d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa06e mov esi, ecx */ esi = ecx;
  /* 6fa070 call 0x457450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(3014)) { c->esp -= 4; ST32(c->esp, 0x6fa075u); f_457450(c); RC_CHECKRET(0x6fa075u, 0x457450u, 0x6fa075u); } else rc_native(c, 0x457450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa075 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa077 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa078 mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fa07e mov edi, eax */ edi = eax;
  /* 6fa080 mov eax, esp */ eax = esp;
  /* 6fa082 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fa086 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa088 mov ecx, esi */ ecx = esi;
  /* 6fa08a mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6fa092 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa097u); fi_6bd4c0(c); RC_CHECKRET(0x6fa097u, 0x6bd4c0u, 0x6fa097u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa097 mov ecx, eax */ ecx = eax;
  /* 6fa099 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa09eu); f_6a3390(c); RC_CHECKRET(0x6fa09eu, 0x6a3390u, 0x6fa09eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa09e lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fa0a2 mov ebp, eax */ ebp = eax;
  /* 6fa0a4 call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6fa0a9u); fi_493bb0(c); RC_CHECKRET(0x6fa0a9u, 0x493bb0u, 0x6fa0a9u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa0a9 add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6fa0ac push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fa0ad push 0x21 */ { uint32_t v = 0x21u; esp -= 4; ST32(esp, v); }
  /* 6fa0af lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6fa0b3 mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6fa0bb call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6fa0c0u); f_499690(c); RC_CHECKRET(0x6fa0c0u, 0x499690u, 0x6fa0c0u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa0c0 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6fa0c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa0c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa0c9 mov eax, esp */ eax = esp;
  /* 6fa0cb mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fa0cf mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fa0d1 mov ecx, esi */ ecx = esi;
  /* 6fa0d3 mov byte ptr [esp + 0x20], 1 */ ST8((uint32_t)(esp + 0x20u), 0x1u);
  /* 6fa0d8 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa0ddu); fi_6bd4c0(c); RC_CHECKRET(0x6fa0ddu, 0x6bd4c0u, 0x6fa0ddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa0dd mov ecx, eax */ ecx = eax;
  /* 6fa0df call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa0e4u); f_6a3390(c); RC_CHECKRET(0x6fa0e4u, 0x6a3390u, 0x6fa0e4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa0e4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa0e6 mov ecx, eax */ ecx = eax;
  /* 6fa0e8 call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6fa0edu); f_689ba0(c); RC_CHECKRET(0x6fa0edu, 0x689ba0u, 0x6fa0edu); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fa0ed mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fa0ef lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fa0f3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa0f4 mov ecx, eax */ ecx = eax;
  /* 6fa0f6 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa0f9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fa0f9 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fa0fd mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6fa105 call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6fa10au); f_49fe60(c); RC_CHECKRET(0x6fa10au, 0x49fe60u, 0x6fa10au); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6fa10a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fa10e mov eax, edi */ eax = edi;
  /* 6fa110 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa111 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa112 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa119 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fa11a add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa11d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6fa050u); RC_RETCHK(esi, 0x6fa050u); RC_RETCHK(edi, 0x6fa050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa120(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20681);
  /* 6fa120 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa126 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fa12a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa12c push 0x841a2d */ { uint32_t v = 0x841a2du; esp -= 4; ST32(esp, v); }
  /* 6fa131 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa132 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fa136 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa13d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa13e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa13f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fa143 mov esi, ecx */ esi = ecx;
  /* 6fa145 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fa149 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa14a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fa14e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa14f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa150 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa151 mov ecx, esi */ ecx = esi;
  /* 6fa153 call 0x68bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6fa158u); f_68bc90(c); RC_CHECKRET(0x6fa158u, 0x68bc90u, 0x6fa158u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fa153u); }
  /* 6fa158 mov edx, dword ptr [0x96e4a8] */ edx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa15e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa160 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa161 mov eax, esp */ eax = esp;
  /* 6fa163 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6fa167 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fa169 mov ecx, esi */ ecx = esi;
  /* 6fa16b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fa173 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa178u); fi_6bd4c0(c); RC_CHECKRET(0x6fa178u, 0x6bd4c0u, 0x6fa178u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fa173u); }
  /* 6fa178 mov ecx, eax */ ecx = eax;
  /* 6fa17a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa17fu); f_6a3390(c); RC_CHECKRET(0x6fa17fu, 0x6a3390u, 0x6fa17fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fa17au); }
  /* 6fa17f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa181 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa182 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6fa185 mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6fa18b mov eax, esp */ eax = esp;
  /* 6fa18d mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6fa191 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa193 mov ecx, esi */ ecx = esi;
  /* 6fa195 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fa19d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa1a2u); fi_6bd4c0(c); RC_CHECKRET(0x6fa1a2u, 0x6bd4c0u, 0x6fa1a2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fa19du); }
  /* 6fa1a2 mov ecx, eax */ ecx = eax;
  /* 6fa1a4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa1a9u); f_6a3390(c); RC_CHECKRET(0x6fa1a9u, 0x6a3390u, 0x6fa1a9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fa1a4u); }
  /* 6fa1a9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa1ab lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6fa1af push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa1b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa1b1 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 6fa1b4 mov ecx, dword ptr [0x96e738] */ ecx = LD32((uint32_t)(0x96e738u));
  /* 6fa1ba mov eax, esp */ eax = esp;
  /* 6fa1bc mov dword ptr [esp + 0x30], 0xbf800000 */ ST32((uint32_t)(esp + 0x30u), 0xbf800000u);
  /* 6fa1c4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa1c6 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fa1c9 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fa1cd call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fa1d2u); f_6cdf10(c); RC_CHECKRET(0x6fa1d2u, 0x6cdf10u, 0x6fa1d2u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fa1cdu); s0 = ST(0); FPOP(); }
  /* 6fa1d2 fst dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0);
  /* 6fa1d5 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fa1db fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fa1dd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fa1e0 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6fa1e3 mov ecx, dword ptr [eax + 0x28] */ ecx = LD32((uint32_t)(eax + 0x28u));
  /* 6fa1e6 jp 0x6fa1f6 */ if (pf) { goto L_6fa1f6; }
  /* 6fa1e8 cmp ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa1eb je 0x6fa205 */ if (zf) { goto L_6fa205; }
  /* 6fa1ed mov dword ptr [eax + 0x28], 2 */ ST32((uint32_t)(eax + 0x28u), 0x2u);
  /* 6fa1f4 jmp 0x6fa202 */ goto L_6fa202;
L_6fa1f6:
  /* 6fa1f6 cmp ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa1f9 je 0x6fa205 */ if (zf) { goto L_6fa205; }
  /* 6fa1fb mov dword ptr [eax + 0x28], 1 */ ST32((uint32_t)(eax + 0x28u), 0x1u);
  goto L_6fa202;
L_6fa202:
  /* 6fa202 mov dword ptr [eax + 0x2c], ecx */ ST32((uint32_t)(eax + 0x2cu), ecx);
L_6fa205:
  /* 6fa205 mov esi, dword ptr [esi + 0x34] */ esi = LD32((uint32_t)(esi + 0x34u));
  /* 6fa208 mov eax, dword ptr [esi + 0x20] */ eax = LD32((uint32_t)(esi + 0x20u));
  /* 6fa20b mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fa20f and eax, 0xfffffbff */ { uint32_t a = eax, b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fa214 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6fa217 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa21e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa21f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa222 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fa120u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20682);
  /* 6fa230 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa233 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa234 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa235 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6fa239 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa23a lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fa23e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa23f mov esi, ecx */ esi = ecx;
  /* 6fa241 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fa246u); f_6bd600(c); RC_CHECKRET(0x6fa246u, 0x6bd600u, 0x6fa246u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fa241u); }
  /* 6fa246 cmp dword ptr [esi + 4], 2 */ { uint32_t A = (uint32_t)(esi + 0x4u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa24a jne 0x6fa290 */ if (!zf) { goto L_6fa290; }
  /* 6fa24c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fa24e push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fa250 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa251 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fa255 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa256 mov ecx, esi */ ecx = esi;
  /* 6fa258 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa25bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fa258u); }
  /* 6fa25b mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fa25d mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fa261 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fa264 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fa268 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fa26b mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fa26f mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6fa272 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_6fa276:
  /* 6fa276 mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6fa27a lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fa27e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa27f mov ecx, esi */ ecx = esi;
  /* 6fa281 call 0x401980 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6fa286u); fi_401980(c); RC_CHECKRET(0x6fa286u, 0x401980u, 0x6fa286u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fa281u); }
  /* 6fa286 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa287 mov eax, esi */ eax = esi;
  /* 6fa289 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa28a add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa28d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fa230u); RC_RETCHK(ebp, 0x6fa230u); RC_RETCHK(esi, 0x6fa230u); RC_RETCHK(edi, 0x6fa230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
L_6fa290:
  /* 6fa290 mov ecx, dword ptr [0x95c770] */ ecx = LD32((uint32_t)(0x95c770u));
  /* 6fa296 mov eax, dword ptr [esi + 0x38] */ eax = LD32((uint32_t)(esi + 0x38u));
  /* 6fa299 fld dword ptr [ecx + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x160u)));
  /* 6fa29f fsub dword ptr [eax + 0x348] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x348u));
  /* 6fa2a5 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 6fa2ab fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fa2ad test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fa2b0 jp 0x6fa276 */ if (pf) { BARRIER; goto L_6fa276; }
  /* 6fa2b2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fa2b4 push 0x32 */ { uint32_t v = 0x32u; esp -= 4; ST32(esp, v); }
  /* 6fa2b6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa2b7 mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6fa2bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa2bc mov ecx, esi */ ecx = esi;
  /* 6fa2be call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa2c1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fa2beu); }
  /* 6fa2c1 mov eax, edi */ eax = edi;
  /* 6fa2c3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa2c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa2c5 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa2c8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fa230u); RC_RETCHK(ebp, 0x6fa230u); RC_RETCHK(esi, 0x6fa230u); RC_RETCHK(edi, 0x6fa230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6fa2d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20683);
  /* 6fa2d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa2d6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa2d8 push 0x841a3f */ { uint32_t v = 0x841a3fu; esp -= 4; ST32(esp, v); }
  /* 6fa2dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa2de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa2e5 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa2e8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa2e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa2ea mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 6fa2ee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa2ef lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6fa2f3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa2f4 mov esi, ecx */ esi = ecx;
  /* 6fa2f6 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fa2fbu); f_6bd600(c); RC_CHECKRET(0x6fa2fbu, 0x6bd600u, 0x6fa2fbu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fa2f6u); }
  /* 6fa2fb mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6fa2fe cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa301 je 0x6fa375 */ if (zf) { goto L_6fa375; }
  /* 6fa303 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa305 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa306 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa30c mov eax, esp */ eax = esp;
  /* 6fa30e mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fa312 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa314 mov ecx, esi */ ecx = esi;
  /* 6fa316 mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 6fa31e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa323u); fi_6bd4c0(c); RC_CHECKRET(0x6fa323u, 0x6bd4c0u, 0x6fa323u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fa31eu); }
  /* 6fa323 mov ecx, eax */ ecx = eax;
  /* 6fa325 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa32au); f_6a3390(c); RC_CHECKRET(0x6fa32au, 0x6a3390u, 0x6fa32au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fa325u); }
  /* 6fa32a push 0x3dcccccd */ { uint32_t v = 0x3dcccccdu; esp -= 4; ST32(esp, v); }
  /* 6fa32f lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6fa333 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa334 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fa338 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa339 mov ecx, eax */ ecx = eax;
  /* 6fa33b call 0x6f7ed0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20619)) { c->esp -= 4; ST32(c->esp, 0x6fa340u); f_6f7ed0(c); RC_CHECKRET(0x6fa340u, 0x6f7ed0u, 0x6fa340u); } else rc_native(c, 0x6f7ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fa33bu); }
  /* 6fa340 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fa344 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6fa348 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fa34c fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6fa350 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fa352 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fa356 fmul dword ptr [esp + 8] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6fa35a faddp st(1) */ s0 = s0 + s1; ;
  /* 6fa35c fld dword ptr [0x938a40] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a40u)));
  /* 6fa362 fmul dword ptr [0x938a40] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a40u));
  /* 6fa368 fld st(1) */ s2 = (s0);
  /* 6fa36a fcompp  */ FCMP(s2, s1); ; ;
  /* 6fa36c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fa36e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fa371 jne 0x6fa37d */ if (!zf) { goto L_6fa37d; }
  /* 6fa373 fstp st(0) */ s0 = s0; ;
L_6fa375:
  /* 6fa375 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fa377 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fa37b jmp 0x6fa3a2 */ goto L_6fa3a2;
L_6fa37d:
  /* 6fa37d fld dword ptr [0x938a3c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a3cu)));
  /* 6fa383 fmul dword ptr [0x938a3c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a3cu));
  /* 6fa389 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6fa38b fcompp  */ FCMP(s1, s0); ; ;
  /* 6fa38d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fa38f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fa392 jne 0x6fa39c */ if (!zf) { goto L_6fa39c; }
  /* 6fa394 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6fa396 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fa39a jmp 0x6fa3a2 */ goto L_6fa3a2;
L_6fa39c:
  /* 6fa39c push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6fa39e lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  goto L_6fa3a2;
L_6fa3a2:
  /* 6fa3a2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fa3a4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa3a5 mov ecx, esi */ ecx = esi;
  /* 6fa3a7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa3a8 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa3abu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fa3a8u); }
  /* 6fa3ab mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fa3ad mov edi, dword ptr [esp + 0x54] */ edi = LD32((uint32_t)(esp + 0x54u));
  /* 6fa3b1 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6fa3b5 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fa3b8 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6fa3bc mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6fa3bf mov dword ptr [esp + 0x2c], esi */ ST32((uint32_t)(esp + 0x2cu), esi);
  /* 6fa3c3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fa3c6 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6fa3c8 mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6fa3cc mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6fa3cf mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 6fa3d2 mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 6fa3d5 mov eax, edi */ eax = edi;
  /* 6fa3d7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa3d8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa3df pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa3e0 add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa3e3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6fa2d0u); RC_RETCHK(edi, 0x6fa2d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa3f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20684);
  /* 6fa3f0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa3f6 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fa3fa push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa3fc push 0x841a71 */ { uint32_t v = 0x841a71u; esp -= 4; ST32(esp, v); }
  /* 6fa401 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa402 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fa406 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa40d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fa40e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fa40f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa410 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa411 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6fa415 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa416 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa417 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6fa41b mov esi, ecx */ esi = ecx;
  /* 6fa41d mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6fa421 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa422 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa423 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa424 mov ecx, esi */ ecx = esi;
  /* 6fa426 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6fa42bu); f_6ce1d0(c); RC_CHECKRET(0x6fa42bu, 0x6ce1d0u, 0x6fa42bu); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa42b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa42d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa42e mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6fa434 mov eax, esp */ eax = esp;
  /* 6fa436 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fa43a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa43c or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6fa43f mov ecx, esi */ ecx = esi;
  /* 6fa441 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6fa445 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa44au); fi_6bd4c0(c); RC_CHECKRET(0x6fa44au, 0x6bd4c0u, 0x6fa44au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa44a mov ecx, eax */ ecx = eax;
  /* 6fa44c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa451u); f_6a3390(c); RC_CHECKRET(0x6fa451u, 0x6a3390u, 0x6fa451u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa451 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa453 mov dword ptr [eax + 0x348], 0xc479c000 */ ST32((uint32_t)(eax + 0x348u), 0xc479c000u);
  /* 6fa45d mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6fa463 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa464 mov eax, esp */ eax = esp;
  /* 6fa466 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fa46a mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fa46c mov ecx, esi */ ecx = esi;
  /* 6fa46e mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6fa472 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa477u); fi_6bd4c0(c); RC_CHECKRET(0x6fa477u, 0x6bd4c0u, 0x6fa477u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa477 mov ecx, eax */ ecx = eax;
  /* 6fa479 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa47eu); f_6a3390(c); RC_CHECKRET(0x6fa47eu, 0x6a3390u, 0x6fa47eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa47e cmp edi, 2 */ { uint32_t a = edi, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa481 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6fa484 je 0x6fa565 */ if (zf) { goto L_6fa565; }
  /* 6fa48a mov ecx, esi */ ecx = esi;
  /* 6fa48c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa491u); fi_6bd4c0(c); RC_CHECKRET(0x6fa491u, 0x6bd4c0u, 0x6fa491u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa491 mov ecx, eax */ ecx = eax;
  /* 6fa493 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fa498u); f_6a3590(c); RC_CHECKRET(0x6fa498u, 0x6a3590u, 0x6fa498u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa498 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa49a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa49b mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa4a1 mov eax, esp */ eax = esp;
  /* 6fa4a3 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fa4a7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa4a9 mov ecx, esi */ ecx = esi;
  /* 6fa4ab mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6fa4af call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa4b4u); fi_6bd4c0(c); RC_CHECKRET(0x6fa4b4u, 0x6bd4c0u, 0x6fa4b4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa4b4 mov ecx, eax */ ecx = eax;
  /* 6fa4b6 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa4bbu); f_6a3390(c); RC_CHECKRET(0x6fa4bbu, 0x6a3390u, 0x6fa4bbu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa4bb mov edx, dword ptr [0x96e49c] */ edx = LD32((uint32_t)(0x96e49cu));
  /* 6fa4c1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa4c3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa4c4 mov edi, eax */ edi = eax;
  /* 6fa4c6 mov eax, esp */ eax = esp;
  /* 6fa4c8 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fa4cc mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fa4ce mov ecx, esi */ ecx = esi;
  /* 6fa4d0 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6fa4d4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa4d9u); fi_6bd4c0(c); RC_CHECKRET(0x6fa4d9u, 0x6bd4c0u, 0x6fa4d9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa4d9 mov ecx, eax */ ecx = eax;
  /* 6fa4db call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa4e0u); f_6a3390(c); RC_CHECKRET(0x6fa4e0u, 0x6a3390u, 0x6fa4e0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa4e0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa4e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa4e3 mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6fa4e9 mov ebx, eax */ ebx = eax;
  /* 6fa4eb mov eax, esp */ eax = esp;
  /* 6fa4ed mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fa4f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa4f3 mov ecx, esi */ ecx = esi;
  /* 6fa4f5 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
  /* 6fa4f9 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa4feu); fi_6bd4c0(c); RC_CHECKRET(0x6fa4feu, 0x6bd4c0u, 0x6fa4feu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa4fe mov ecx, eax */ ecx = eax;
  /* 6fa500 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa505u); f_6a3390(c); RC_CHECKRET(0x6fa505u, 0x6a3390u, 0x6fa505u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa505 mov edx, dword ptr [edi + 0x28] */ edx = LD32((uint32_t)(edi + 0x28u));
  /* 6fa508 cmp edx, 4 */ { uint32_t a = edx, b = 0x4u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa50b je 0x6fa517 */ if (zf) { goto L_6fa517; }
  /* 6fa50d mov dword ptr [edi + 0x2c], edx */ ST32((uint32_t)(edi + 0x2cu), edx);
  /* 6fa510 mov dword ptr [edi + 0x28], 4 */ ST32((uint32_t)(edi + 0x28u), 0x4u);
L_6fa517:
  /* 6fa517 mov ebp, dword ptr [ebx + 0x28] */ ebp = LD32((uint32_t)(ebx + 0x28u));
  /* 6fa51a lea edx, [esp + 0x2c] */ edx = (uint32_t)(esp + 0x2cu);
  /* 6fa51e inc ebp */ { uint32_t a = ebp, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6fa51f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa520 mov ecx, eax */ ecx = eax;
  /* 6fa522 mov dword ptr [ebx + 0x28], ebp */ ST32((uint32_t)(ebx + 0x28u), ebp);
  /* 6fa525 call 0x730180 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21618)) { c->esp -= 4; ST32(c->esp, 0x6fa52au); fi_730180(c); RC_CHECKRET(0x6fa52au, 0x730180u, 0x6fa52au); } else rc_native(c, 0x730180u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fa52a mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6fa52c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa52e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa530 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa532 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa534 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa535 mov ecx, esp */ ecx = esp;
  /* 6fa537 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6fa53a mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6fa53c mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6fa53f mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6fa543 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6fa548u); f_689d80(c); RC_CHECKRET(0x6fa548u, 0x689d80u, 0x6fa548u); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa548 mov eax, dword ptr [esi + 0x34] */ eax = LD32((uint32_t)(esi + 0x34u));
  /* 6fa54b cmp eax, dword ptr [0x96e45c] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e45cu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa551 mov eax, dword ptr [edi + 0x20] */ eax = LD32((uint32_t)(edi + 0x20u));
  /* 6fa554 je 0x6fa55d */ if (zf) { goto L_6fa55d; }
  /* 6fa556 or eax, 0x400 */ { uint32_t a = eax, b = 0x400u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fa55b jmp 0x6fa562 */ goto L_6fa562;
L_6fa55d:
  /* 6fa55d and eax, 0xfffffbff */ { uint32_t a = eax, b = 0xfffffbffu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  goto L_6fa562;
L_6fa562:
  /* 6fa562 mov dword ptr [edi + 0x20], eax */ ST32((uint32_t)(edi + 0x20u), eax);
L_6fa565:
  /* 6fa565 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fa569 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa56a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa56b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fa56c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa573 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fa574 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa577 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6fa3f0u); RC_RETCHK(ebp, 0x6fa3f0u); RC_RETCHK(esi, 0x6fa3f0u); RC_RETCHK(edi, 0x6fa3f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20685);
  /* 6fa580 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa582 push 0x841a83 */ { uint32_t v = 0x841a83u; esp -= 4; ST32(esp, v); }
  /* 6fa587 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa58d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa58e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa595 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa598 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fa599 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fa59a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa59b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa59c push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa59e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa5a0 mov esi, ecx */ esi = ecx;
  /* 6fa5a2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa5a4 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6fa5a8 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fa5adu); f_547a00(c); RC_CHECKRET(0x6fa5adu, 0x547a00u, 0x6fa5adu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa5ad mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6fa5b0 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa5b3 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6fa5b7 mov edi, 3 */ edi = 0x3u;
  /* 6fa5bc mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6fa5c1 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6fa5c9 jne 0x6fa5ef */ if (!zf) { goto L_6fa5ef; }
  /* 6fa5cb mov ecx, dword ptr [esp + 0x5c] */ ecx = LD32((uint32_t)(esp + 0x5cu));
  /* 6fa5cf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fa5d1 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fa5d3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa5d4 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6fa5d8 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa5d9 mov ecx, esi */ ecx = esi;
  /* 6fa5db call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa5deu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fa5de mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6fa5e0 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6fa5e3 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6fa5e6 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fa5e9 mov dword ptr [esp + 0x24], eax */ ST32((uint32_t)(esp + 0x24u), eax);
  /* 6fa5ed jmp 0x6fa657 */ goto L_6fa657;
L_6fa5ef:
  /* 6fa5ef push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fa5f1 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6fa5f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa5f6 mov ecx, dword ptr [esi + 0x30] */ ecx = LD32((uint32_t)(esi + 0x30u));
  /* 6fa5f9 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6fa5feu); f_48b120(c); RC_CHECKRET(0x6fa5feu, 0x48b120u, 0x6fa5feu); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa5fe mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6fa602 cmp edx, dword ptr [esi + 0x34] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa605 je 0x6fa657 */ if (zf) { goto L_6fa657; }
  /* 6fa607 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa609 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa60a mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa610 mov eax, esp */ eax = esp;
  /* 6fa612 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fa616 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa618 mov ecx, esi */ ecx = esi;
  /* 6fa61a mov dword ptr [esp + 0x58], 0xffffffff */ ST32((uint32_t)(esp + 0x58u), 0xffffffffu);
  /* 6fa622 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa627u); fi_6bd4c0(c); RC_CHECKRET(0x6fa627u, 0x6bd4c0u, 0x6fa627u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa627 mov ecx, eax */ ecx = eax;
  /* 6fa629 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa62eu); f_6a3390(c); RC_CHECKRET(0x6fa62eu, 0x6a3390u, 0x6fa62eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa62e mov ecx, eax */ ecx = eax;
  /* 6fa630 call 0x6f8070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20620)) { c->esp -= 4; ST32(c->esp, 0x6fa635u); f_6f8070(c); RC_CHECKRET(0x6fa635u, 0x6f8070u, 0x6fa635u); } else rc_native(c, 0x6f8070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fa635 mov eax, dword ptr [esp + 0x5c] */ eax = LD32((uint32_t)(esp + 0x5cu));
  /* 6fa639 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fa63b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa63d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa63e lea ecx, [esp + 0x40] */ ecx = (uint32_t)(esp + 0x40u);
  /* 6fa642 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa643 mov ecx, esi */ ecx = esi;
  /* 6fa645 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa648u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fa648 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6fa64b mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6fa64d mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6fa650 mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6fa653 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
L_6fa657:
  /* 6fa657 mov eax, dword ptr [esp + 0x58] */ eax = LD32((uint32_t)(esp + 0x58u));
  /* 6fa65b mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fa65f mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6fa661 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa662 mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6fa665 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa666 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6fa669 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6fa66c mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6fa670 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fa671 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa678 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fa679 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa67c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fa580u); RC_RETCHK(ebp, 0x6fa580u); RC_RETCHK(esi, 0x6fa580u); RC_RETCHK(edi, 0x6fa580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20686);
  /* 6fa680 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa682 push 0x841a95 */ { uint32_t v = 0x841a95u; esp -= 4; ST32(esp, v); }
  /* 6fa687 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa68d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa68e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa695 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa696 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa697 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa699 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa69a mov esi, ecx */ esi = ecx;
  /* 6fa69c mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa6a2 mov eax, esp */ eax = esp;
  /* 6fa6a4 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fa6a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa6aa mov ecx, esi */ ecx = esi;
  /* 6fa6ac mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6fa6b4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa6b9u); fi_6bd4c0(c); RC_CHECKRET(0x6fa6b9u, 0x6bd4c0u, 0x6fa6b9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa6b9 mov ecx, eax */ ecx = eax;
  /* 6fa6bb call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa6c0u); f_6a3390(c); RC_CHECKRET(0x6fa6c0u, 0x6a3390u, 0x6fa6c0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa6c0 mov ecx, eax */ ecx = eax;
  /* 6fa6c2 call 0x6f8070 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20620)) { c->esp -= 4; ST32(c->esp, 0x6fa6c7u); f_6f8070(c); RC_CHECKRET(0x6fa6c7u, 0x6f8070u, 0x6fa6c7u); } else rc_native(c, 0x6f8070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fa6c7 mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6fa6cb push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa6cc mov ecx, esi */ ecx = esi;
  /* 6fa6ce call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6fa6d3u); fi_6bd5a0(c); RC_CHECKRET(0x6fa6d3u, 0x6bd5a0u, 0x6fa6d3u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa6d3 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fa6d7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa6de pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa6df add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa6e2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fa680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa6f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20687);
  /* 6fa6f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fa6f4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa6f5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa6f6 mov esi, ecx */ esi = ecx;
  /* 6fa6f8 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fa6fdu); fi_6bd4a0(c); RC_CHECKRET(0x6fa6fdu, 0x6bd4a0u, 0x6fa6fdu); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fa6fd mov ecx, esi */ ecx = esi;
  /* 6fa6ff call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa704u); fi_6bd4c0(c); RC_CHECKRET(0x6fa704u, 0x6bd4c0u, 0x6fa704u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa704 mov ecx, eax */ ecx = eax;
  /* 6fa706 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fa70bu); f_6a3590(c); RC_CHECKRET(0x6fa70bu, 0x6a3590u, 0x6fa70bu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa70b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa70c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fa6f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa710(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20688);
  /* 6fa710 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa711 mov ecx, dword ptr [0x96e514] */ ecx = LD32((uint32_t)(0x96e514u));
  /* 6fa717 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa718 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fa71c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa71f mov eax, esp */ eax = esp;
  /* 6fa721 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa723 mov ecx, esi */ ecx = esi;
  /* 6fa725 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fa729 mov dword ptr [eax + 4], 0x1ce */ ST32((uint32_t)(eax + 0x4u), 0x1ceu);
  /* 6fa730 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fa735u); f_6d6e20(c); RC_CHECKRET(0x6fa735u, 0x6d6e20u, 0x6fa735u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa735 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fa73b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa73e mov eax, esp */ eax = esp;
  /* 6fa740 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa742 mov ecx, esi */ ecx = esi;
  /* 6fa744 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fa748 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fa74f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fa754u); f_6d6e20(c); RC_CHECKRET(0x6fa754u, 0x6d6e20u, 0x6fa754u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa754 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa75a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa75d mov eax, esp */ eax = esp;
  /* 6fa75f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa761 mov ecx, esi */ ecx = esi;
  /* 6fa763 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fa767 mov dword ptr [eax + 4], 0x1d7 */ ST32((uint32_t)(eax + 0x4u), 0x1d7u);
  /* 6fa76e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fa773u); f_6d6e20(c); RC_CHECKRET(0x6fa773u, 0x6d6e20u, 0x6fa773u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fa773 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa774 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fa775 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fa710u); RC_RETCHK(ebp, 0x6fa710u); RC_RETCHK(esi, 0x6fa710u); RC_RETCHK(edi, 0x6fa710u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa780(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20689);
  /* 6fa780 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa786 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa788 push 0x841aa7 */ { uint32_t v = 0x841aa7u; esp -= 4; ST32(esp, v); }
  /* 6fa78d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa78e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa795 sub esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa798 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fa799 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa79a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa79b mov edi, dword ptr [esp + 0x5c] */ edi = LD32((uint32_t)(esp + 0x5cu));
  /* 6fa79f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa7a0 lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
  /* 6fa7a4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa7a5 mov esi, ecx */ esi = ecx;
  /* 6fa7a7 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fa7acu); f_6bd600(c); RC_CHECKRET(0x6fa7acu, 0x6bd600u, 0x6fa7acu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fa7a7u); }
  /* 6fa7ac mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6fa7af cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fa7b2 jne 0x6fa7bd */ if (!zf) { goto L_6fa7bd; }
  /* 6fa7b4 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fa7b8 jmp 0x6fa869 */ goto L_6fa869;
L_6fa7bd:
  /* 6fa7bd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa7bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa7c0 mov ecx, dword ptr [0x96e4a8] */ ecx = LD32((uint32_t)(0x96e4a8u));
  /* 6fa7c6 mov eax, esp */ eax = esp;
  /* 6fa7c8 mov dword ptr [esp + 0x64], esp */ ST32((uint32_t)(esp + 0x64u), esp);
  /* 6fa7cc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa7ce mov ecx, esi */ ecx = esi;
  /* 6fa7d0 mov dword ptr [esp + 0x58], 0xffffffff */ ST32((uint32_t)(esp + 0x58u), 0xffffffffu);
  /* 6fa7d8 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa7ddu); fi_6bd4c0(c); RC_CHECKRET(0x6fa7ddu, 0x6bd4c0u, 0x6fa7ddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fa7d8u); }
  /* 6fa7dd mov ecx, eax */ ecx = eax;
  /* 6fa7df call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa7e4u); f_6a3390(c); RC_CHECKRET(0x6fa7e4u, 0x6a3390u, 0x6fa7e4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fa7dfu); }
  /* 6fa7e4 push 0x3dcccccd */ { uint32_t v = 0x3dcccccdu; esp -= 4; ST32(esp, v); }
  /* 6fa7e9 mov ebx, eax */ ebx = eax;
  /* 6fa7eb lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6fa7ef push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fa7f0 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6fa7f4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa7f5 mov ecx, ebx */ ecx = ebx;
  /* 6fa7f7 call 0x6f7ed0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20619)) { c->esp -= 4; ST32(c->esp, 0x6fa7fcu); f_6f7ed0(c); RC_CHECKRET(0x6fa7fcu, 0x6f7ed0u, 0x6fa7fcu); } else rc_native(c, 0x6f7ed0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fa7f7u); }
  /* 6fa7fc fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6fa800 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6fa804 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fa808 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6fa80c faddp st(1) */ s0 = s0 + s1; ;
  /* 6fa80e fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fa812 fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6fa816 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fa818 fld dword ptr [0x938a44] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a44u)));
  /* 6fa81e fmul dword ptr [0x938a44] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a44u));
  /* 6fa824 fcompp  */ FCMP(s1, s0); ; ;
  /* 6fa826 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fa828 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fa82b jne 0x6fa865 */ if (!zf) { goto L_6fa865; }
  /* 6fa82d mov eax, dword ptr [ebx + 0x84] */ eax = LD32((uint32_t)(ebx + 0x84u));
  /* 6fa833 mov edx, eax */ edx = eax;
  /* 6fa835 and edx, 0x80000001 */ { uint32_t a = edx, b = 0x80000001u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6fa83b mov ecx, 0x10 */ ecx = 0x10u;
  /* 6fa840 jns 0x6fa847 */ if (!sf) { goto L_6fa847; }
  /* 6fa842 dec edx */ { uint32_t a = edx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6fa843 or edx, 0xfffffffe */ { uint32_t a = edx, b = 0xfffffffeu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6fa846 inc edx */ { uint32_t a = edx, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
L_6fa847:
  /* 6fa847 jne 0x6fa84e */ if (!zf) { goto L_6fa84e; }
  /* 6fa849 mov ecx, 0x11 */ ecx = 0x11u;
L_6fa84e:
  /* 6fa84e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa84f inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fa850 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa851 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fa855 mov dword ptr [ebx + 0x84], eax */ ST32((uint32_t)(ebx + 0x84u), eax);
  /* 6fa85b mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fa85d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa85e mov ecx, esi */ ecx = esi;
  /* 6fa860 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa863u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fa860u); }
  /* 6fa863 jmp 0x6fa874 */ goto L_6fa874;
L_6fa865:
  /* 6fa865 lea eax, [esp + 0x38] */ eax = (uint32_t)(esp + 0x38u);
  goto L_6fa869;
L_6fa869:
  /* 6fa869 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fa86b push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fa86d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fa86e mov ecx, esi */ ecx = esi;
  /* 6fa870 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa871 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fa874u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fa871u); }
L_6fa874:
  /* 6fa874 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fa876 mov edi, dword ptr [esp + 0x58] */ edi = LD32((uint32_t)(esp + 0x58u));
  /* 6fa87a mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6fa87e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fa881 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6fa885 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6fa888 mov dword ptr [esp + 0x30], esi */ ST32((uint32_t)(esp + 0x30u), esi);
  /* 6fa88c mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fa88f mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6fa891 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6fa895 mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6fa898 mov dword ptr [edi + 0xc], eax */ ST32((uint32_t)(edi + 0xcu), eax);
  /* 6fa89b mov dword ptr [edi + 8], esi */ ST32((uint32_t)(edi + 0x8u), esi);
  /* 6fa89e mov eax, edi */ eax = edi;
  /* 6fa8a0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fa8a1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa8a2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa8a9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fa8aa add esp, 0x48 */ { uint32_t a = esp, b = 0x48u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa8ad ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fa780u); RC_RETCHK(esi, 0x6fa780u); RC_RETCHK(edi, 0x6fa780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa8b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20690);
  /* 6fa8b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fa8b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fa8b8 push 0x841ab9 */ { uint32_t v = 0x841ab9u; esp -= 4; ST32(esp, v); }
  /* 6fa8bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa8be mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fa8c2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fa8c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa8ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa8cb mov esi, ecx */ esi = ecx;
  /* 6fa8cd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fa8d2u); fi_6bd4a0(c); RC_CHECKRET(0x6fa8d2u, 0x6bd4a0u, 0x6fa8d2u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fa8d2 mov ecx, esi */ ecx = esi;
  /* 6fa8d4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa8d9u); fi_6bd4c0(c); RC_CHECKRET(0x6fa8d9u, 0x6bd4c0u, 0x6fa8d9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa8d9 mov ecx, eax */ ecx = eax;
  /* 6fa8db call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fa8e0u); f_6a3590(c); RC_CHECKRET(0x6fa8e0u, 0x6a3590u, 0x6fa8e0u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa8e0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fa8e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa8e3 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6fa8e9 mov eax, esp */ eax = esp;
  /* 6fa8eb mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fa8ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fa8f1 mov ecx, esi */ ecx = esi;
  /* 6fa8f3 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fa8fb call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa900u); fi_6bd4c0(c); RC_CHECKRET(0x6fa900u, 0x6bd4c0u, 0x6fa900u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa900 mov ecx, eax */ ecx = eax;
  /* 6fa902 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fa907u); f_6a3390(c); RC_CHECKRET(0x6fa907u, 0x6a3390u, 0x6fa907u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa907 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fa908 mov ecx, esp */ ecx = esp;
  /* 6fa90a mov byte ptr [ecx], 1 */ ST8((uint32_t)(ecx), 0x1u);
  /* 6fa90d mov ecx, eax */ ecx = eax;
  /* 6fa90f mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fa913 call 0x68ff50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17356)) { c->esp -= 4; ST32(c->esp, 0x6fa918u); f_68ff50(c); RC_CHECKRET(0x6fa918u, 0x68ff50u, 0x6fa918u); } else rc_native(c, 0x68ff50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6fa918 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fa91c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fa923 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa924 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fa927 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fa8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20691);
  /* 6fa930 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa931 mov esi, ecx */ esi = ecx;
  /* 6fa933 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fa938u); fi_6bd4c0(c); RC_CHECKRET(0x6fa938u, 0x6bd4c0u, 0x6fa938u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa938 mov ecx, eax */ ecx = eax;
  /* 6fa93a call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fa93fu); f_6a3590(c); RC_CHECKRET(0x6fa93fu, 0x6a3590u, 0x6fa93fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fa93f mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6fa943 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa944 mov ecx, esi */ ecx = esi;
  /* 6fa946 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6fa94bu); fi_6bd5a0(c); RC_CHECKRET(0x6fa94bu, 0x6bd5a0u, 0x6fa94bu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fa94b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa94c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fa930u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fa950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20692);
  /* 6fa950 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6fa960(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20693);
  /* 6fa960 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6fa970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20694);
  /* 6fa970 mov eax, 0x1b8 */ eax = 0x1b8u;
  /* 6fa975 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fa970u); RC_RETCHK(edx, 0x6fa970u); RC_RETCHK(ebx, 0x6fa970u); RC_RETCHK(ebp, 0x6fa970u); RC_RETCHK(esi, 0x6fa970u); RC_RETCHK(edi, 0x6fa970u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fa980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20695);
  /* 6fa980 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6fa990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20696);
  /* 6fa990 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6fa9a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20697);
  /* 6fa9a0 mov eax, 0x1b3 */ eax = 0x1b3u;
  /* 6fa9a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fa9a0u); RC_RETCHK(edx, 0x6fa9a0u); RC_RETCHK(ebx, 0x6fa9a0u); RC_RETCHK(ebp, 0x6fa9a0u); RC_RETCHK(esi, 0x6fa9a0u); RC_RETCHK(edi, 0x6fa9a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fa9b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20698);
  /* 6fa9b0 jmp 0x6d85e0 */ SYNC_OUT; rc_tail(c, 0x6d85e0u); return;
}

void f_6fa9c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20699);
  goto L_6fa9c0;
L_6d7490:
  /* 6d7490 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d7491 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6d7495 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7496 mov edi, ecx */ edi = ecx;
  /* 6d7498 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d7499 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d749a lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6d749d call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x6d74a2u); fi_50db70(c); RC_CHECKRET(0x6d74a2u, 0x50db70u, 0x6d74a2u); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74a2 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6d74a5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6d74a7 je 0x6d74cd */ if (zf) { goto L_6d74cd; }
  /* 6d74a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74aa push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6d74ac push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 6d74ae mov ecx, ebx */ ecx = ebx;
  /* 6d74b0 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6d74b5u); f_4208f0(c); RC_CHECKRET(0x6d74b5u, 0x4208f0u, 0x6d74b5u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6d74b5 mov esi, eax */ esi = eax;
  /* 6d74b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74b9 mov ecx, esi */ ecx = esi;
  /* 6d74bb mov dword ptr [edi + 0x14], esi */ ST32((uint32_t)(edi + 0x14u), esi);
  /* 6d74be call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x6d74c3u); fi_41f880(c); RC_CHECKRET(0x6d74c3u, 0x41f880u, 0x6d74c3u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 6d74c3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d74c4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d74c5 mov ecx, esi */ ecx = esi;
  /* 6d74c7 call 0x6dc500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(19068)) { c->esp -= 4; ST32(c->esp, 0x6d74ccu); f_6dc500(c); RC_CHECKRET(0x6d74ccu, 0x6dc500u, 0x6d74ccu); } else rc_native(c, 0x6dc500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 6d74cc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6d74cd:
  /* 6d74cd pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6d74ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6d74cf ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fa9c0:
  /* 6fa9c0 jmp 0x6d7490 */ BARRIER; goto L_6d7490;
}

void f_6fa9d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20700);
  /* 6fa9d0 mov eax, 0x1af */ eax = 0x1afu;
  /* 6fa9d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fa9d0u); RC_RETCHK(edx, 0x6fa9d0u); RC_RETCHK(ebx, 0x6fa9d0u); RC_RETCHK(ebp, 0x6fa9d0u); RC_RETCHK(esi, 0x6fa9d0u); RC_RETCHK(edi, 0x6fa9d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fa9e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20701);
  /* 6fa9e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fa9e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fa9e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fa9e6 mov esi, ecx */ esi = ecx;
  /* 6fa9e8 call 0x68c470 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17080)) { c->esp -= 4; ST32(c->esp, 0x6fa9edu); f_68c470(c); RC_CHECKRET(0x6fa9edu, 0x68c470u, 0x6fa9edu); } else rc_native(c, 0x68c470u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fa9ed mov dword ptr [esi], 0x877b20 */ ST32((uint32_t)(esi), 0x877b20u);
  /* 6fa9f3 mov eax, esi */ eax = esi;
  /* 6fa9f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fa9f6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fa9e0u); RC_RETCHK(ebx, 0x6fa9e0u); RC_RETCHK(ebp, 0x6fa9e0u); RC_RETCHK(esi, 0x6fa9e0u); RC_RETCHK(edi, 0x6fa9e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faa00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20702);
  goto L_6faa00;
L_68c490:
  /* 68c490 jmp 0x6bece0 */ goto L_6bece0;
L_6bece0:
  /* 6bece0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6faa00u); RC_RETCHK(ecx, 0x6faa00u); RC_RETCHK(edx, 0x6faa00u); RC_RETCHK(ebx, 0x6faa00u); RC_RETCHK(ebp, 0x6faa00u); RC_RETCHK(esi, 0x6faa00u); RC_RETCHK(edi, 0x6faa00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6faa00:
  /* 6faa00 jmp 0x68c490 */ BARRIER; goto L_68c490;
}

void f_6faa10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20703);
  goto L_6faa10;
L_68c4a0:
  /* 68c4a0 jmp 0x6becf0 */ goto L_6becf0;
L_6becf0:
  /* 6becf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6faa10u); RC_RETCHK(ecx, 0x6faa10u); RC_RETCHK(edx, 0x6faa10u); RC_RETCHK(ebx, 0x6faa10u); RC_RETCHK(ebp, 0x6faa10u); RC_RETCHK(esi, 0x6faa10u); RC_RETCHK(edi, 0x6faa10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6faa10:
  /* 6faa10 jmp 0x68c4a0 */ BARRIER; goto L_68c4a0;
}

void f_6faa20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20704);
  /* 6faa20 mov eax, 0x1bb */ eax = 0x1bbu;
  /* 6faa25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faa20u); RC_RETCHK(edx, 0x6faa20u); RC_RETCHK(ebx, 0x6faa20u); RC_RETCHK(ebp, 0x6faa20u); RC_RETCHK(esi, 0x6faa20u); RC_RETCHK(edi, 0x6faa20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faa30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20705);
  goto L_6faa30;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6faa30:
  /* 6faa30 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6faa40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20706);
  goto L_6faa40;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6faa40:
  /* 6faa40 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6faa50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20707);
  /* 6faa50 mov eax, 0x1b9 */ eax = 0x1b9u;
  /* 6faa55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faa50u); RC_RETCHK(edx, 0x6faa50u); RC_RETCHK(ebx, 0x6faa50u); RC_RETCHK(ebp, 0x6faa50u); RC_RETCHK(esi, 0x6faa50u); RC_RETCHK(edi, 0x6faa50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faa60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20708);
  /* 6faa60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faa64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faa65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faa66 mov esi, ecx */ esi = ecx;
  /* 6faa68 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6faa6du); fi_6bd970(c); RC_CHECKRET(0x6faa6du, 0x6bd970u, 0x6faa6du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faa6d mov dword ptr [esi], 0x877b78 */ ST32((uint32_t)(esi), 0x877b78u);
  /* 6faa73 mov eax, esi */ eax = esi;
  /* 6faa75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faa76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faa60u); RC_RETCHK(ebx, 0x6faa60u); RC_RETCHK(ebp, 0x6faa60u); RC_RETCHK(esi, 0x6faa60u); RC_RETCHK(edi, 0x6faa60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faa80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20709);
  /* 6faa80 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6faa90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20710);
  /* 6faa90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6faaa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20711);
  /* 6faaa0 mov eax, 0x1b2 */ eax = 0x1b2u;
  /* 6faaa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faaa0u); RC_RETCHK(edx, 0x6faaa0u); RC_RETCHK(ebx, 0x6faaa0u); RC_RETCHK(ebp, 0x6faaa0u); RC_RETCHK(esi, 0x6faaa0u); RC_RETCHK(edi, 0x6faaa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20712);
  /* 6faab0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faab4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faab5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faab6 mov esi, ecx */ esi = ecx;
  /* 6faab8 call 0x6becc0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18453)) { c->esp -= 4; ST32(c->esp, 0x6faabdu); fi_6becc0(c); RC_CHECKRET(0x6faabdu, 0x6becc0u, 0x6faabdu); } else rc_native(c, 0x6becc0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faabd mov dword ptr [esi], 0x877bb8 */ ST32((uint32_t)(esi), 0x877bb8u);
  /* 6faac3 mov eax, esi */ eax = esi;
  /* 6faac5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faac6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faab0u); RC_RETCHK(ebx, 0x6faab0u); RC_RETCHK(ebp, 0x6faab0u); RC_RETCHK(esi, 0x6faab0u); RC_RETCHK(edi, 0x6faab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faad0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20713);
  goto L_6faad0;
L_6bece0:
  /* 6bece0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6faad0u); RC_RETCHK(ecx, 0x6faad0u); RC_RETCHK(edx, 0x6faad0u); RC_RETCHK(ebx, 0x6faad0u); RC_RETCHK(ebp, 0x6faad0u); RC_RETCHK(esi, 0x6faad0u); RC_RETCHK(edi, 0x6faad0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6faad0:
  /* 6faad0 jmp 0x6bece0 */ BARRIER; goto L_6bece0;
}

void f_6faae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20714);
  goto L_6faae0;
L_6becf0:
  /* 6becf0 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6faae0u); RC_RETCHK(ecx, 0x6faae0u); RC_RETCHK(edx, 0x6faae0u); RC_RETCHK(ebx, 0x6faae0u); RC_RETCHK(ebp, 0x6faae0u); RC_RETCHK(esi, 0x6faae0u); RC_RETCHK(edi, 0x6faae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6faae0:
  /* 6faae0 jmp 0x6becf0 */ BARRIER; goto L_6becf0;
}

void f_6faaf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20715);
  /* 6faaf0 mov eax, 0x1b4 */ eax = 0x1b4u;
  /* 6faaf5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faaf0u); RC_RETCHK(edx, 0x6faaf0u); RC_RETCHK(ebx, 0x6faaf0u); RC_RETCHK(ebp, 0x6faaf0u); RC_RETCHK(esi, 0x6faaf0u); RC_RETCHK(edi, 0x6faaf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fab00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20716);
  /* 6fab00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fab04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fab05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fab06 mov esi, ecx */ esi = ecx;
  /* 6fab08 call 0x6bf220 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18492)) { c->esp -= 4; ST32(c->esp, 0x6fab0du); f_6bf220(c); RC_CHECKRET(0x6fab0du, 0x6bf220u, 0x6fab0du); } else rc_native(c, 0x6bf220u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fab0d mov dword ptr [esi], 0x879f48 */ ST32((uint32_t)(esi), 0x879f48u);
  /* 6fab13 mov eax, esi */ eax = esi;
  /* 6fab15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fab16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fab00u); RC_RETCHK(ebx, 0x6fab00u); RC_RETCHK(ebp, 0x6fab00u); RC_RETCHK(esi, 0x6fab00u); RC_RETCHK(edi, 0x6fab00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6fab20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20717);
  goto L_6fab20;
L_6bf280:
  /* 6bf280 mov eax, dword ptr [ecx + 0x34] */ eax = LD32((uint32_t)(ecx + 0x34u));
  /* 6bf283 add ecx, 0x34 */ { uint32_t a = ecx, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6bf286 jmp dword ptr [eax] */ { uint32_t t = LD32((uint32_t)(eax)); SYNC_OUT; rc_jmp(c, t, 0x6bf286u); return; }
L_6fab20:
  /* 6fab20 jmp 0x6bf280 */ BARRIER; goto L_6bf280;
}

void f_6fab30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20718);
  /* 6fab30 jmp 0x6cccc0 */ SYNC_OUT; rc_tail(c, 0x6cccc0u); return;
}

void f_6fab40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20719);
  /* 6fab40 mov eax, 0x1c7 */ eax = 0x1c7u;
  /* 6fab45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fab40u); RC_RETCHK(edx, 0x6fab40u); RC_RETCHK(ebx, 0x6fab40u); RC_RETCHK(ebp, 0x6fab40u); RC_RETCHK(esi, 0x6fab40u); RC_RETCHK(edi, 0x6fab40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fab50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20720);
  /* 6fab50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fab54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fab55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fab56 mov esi, ecx */ esi = ecx;
  /* 6fab58 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fab5du); fi_6bd970(c); RC_CHECKRET(0x6fab5du, 0x6bd970u, 0x6fab5du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fab5d mov dword ptr [esi], 0x877c08 */ ST32((uint32_t)(esi), 0x877c08u);
  /* 6fab63 mov eax, esi */ eax = esi;
  /* 6fab65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fab66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fab50u); RC_RETCHK(ebx, 0x6fab50u); RC_RETCHK(ebp, 0x6fab50u); RC_RETCHK(esi, 0x6fab50u); RC_RETCHK(edi, 0x6fab50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fab70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20721);
  /* 6fab70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fab80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20722);
  /* 6fab80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fab90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20723);
  /* 6fab90 mov eax, 0x1b0 */ eax = 0x1b0u;
  /* 6fab95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fab90u); RC_RETCHK(edx, 0x6fab90u); RC_RETCHK(ebx, 0x6fab90u); RC_RETCHK(ebp, 0x6fab90u); RC_RETCHK(esi, 0x6fab90u); RC_RETCHK(edi, 0x6fab90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20724);
  /* 6faba0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faba5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faba6 mov esi, ecx */ esi = ecx;
  /* 6faba8 call 0x6936e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17460)) { c->esp -= 4; ST32(c->esp, 0x6fabadu); f_6936e0(c); RC_CHECKRET(0x6fabadu, 0x6936e0u, 0x6fabadu); } else rc_native(c, 0x6936e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fabad mov dword ptr [esi], 0x877c48 */ ST32((uint32_t)(esi), 0x877c48u);
  /* 6fabb3 mov eax, esi */ eax = esi;
  /* 6fabb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fabb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faba0u); RC_RETCHK(ebx, 0x6faba0u); RC_RETCHK(ebp, 0x6faba0u); RC_RETCHK(esi, 0x6faba0u); RC_RETCHK(edi, 0x6faba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fabc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20725);
  /* 6fabc0 jmp 0x693700 */ SYNC_OUT; rc_tail(c, 0x693700u); return;
}

void f_6fabd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20726);
  /* 6fabd0 jmp 0x693710 */ SYNC_OUT; rc_tail(c, 0x693710u); return;
}

void f_6fabe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20727);
  /* 6fabe0 mov eax, 0x1b7 */ eax = 0x1b7u;
  /* 6fabe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fabe0u); RC_RETCHK(edx, 0x6fabe0u); RC_RETCHK(ebx, 0x6fabe0u); RC_RETCHK(ebp, 0x6fabe0u); RC_RETCHK(esi, 0x6fabe0u); RC_RETCHK(edi, 0x6fabe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fabf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20728);
  /* 6fabf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fabf4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fabf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fabf6 mov esi, ecx */ esi = ecx;
  /* 6fabf8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fabfdu); fi_6bd970(c); RC_CHECKRET(0x6fabfdu, 0x6bd970u, 0x6fabfdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fabfd mov dword ptr [esi], 0x877c90 */ ST32((uint32_t)(esi), 0x877c90u);
  /* 6fac03 mov eax, esi */ eax = esi;
  /* 6fac05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fac06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fabf0u); RC_RETCHK(ebx, 0x6fabf0u); RC_RETCHK(ebp, 0x6fabf0u); RC_RETCHK(esi, 0x6fabf0u); RC_RETCHK(edi, 0x6fabf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fac10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20729);
  /* 6fac10 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fac20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20730);
  /* 6fac20 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fac30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20731);
  /* 6fac30 mov eax, 0x1b5 */ eax = 0x1b5u;
  /* 6fac35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fac30u); RC_RETCHK(edx, 0x6fac30u); RC_RETCHK(ebx, 0x6fac30u); RC_RETCHK(ebp, 0x6fac30u); RC_RETCHK(esi, 0x6fac30u); RC_RETCHK(edi, 0x6fac30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fac40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20732);
  /* 6fac40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fac44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fac45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fac46 mov esi, ecx */ esi = ecx;
  /* 6fac48 call 0x6bed10 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18457)) { c->esp -= 4; ST32(c->esp, 0x6fac4du); fi_6bed10(c); RC_CHECKRET(0x6fac4du, 0x6bed10u, 0x6fac4du); } else rc_native(c, 0x6bed10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fac4d mov dword ptr [esi], 0x877cd0 */ ST32((uint32_t)(esi), 0x877cd0u);
  /* 6fac53 mov eax, esi */ eax = esi;
  /* 6fac55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fac56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fac40u); RC_RETCHK(ebx, 0x6fac40u); RC_RETCHK(ebp, 0x6fac40u); RC_RETCHK(esi, 0x6fac40u); RC_RETCHK(edi, 0x6fac40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fac60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20733);
  goto L_6fac60;
L_6bed30:
  /* 6bed30 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6fac60u); RC_RETCHK(ecx, 0x6fac60u); RC_RETCHK(edx, 0x6fac60u); RC_RETCHK(ebx, 0x6fac60u); RC_RETCHK(ebp, 0x6fac60u); RC_RETCHK(esi, 0x6fac60u); RC_RETCHK(edi, 0x6fac60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6fac60:
  /* 6fac60 jmp 0x6bed30 */ BARRIER; goto L_6bed30;
}

void f_6fac70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20734);
  goto L_6fac70;
L_6bed40:
  /* 6bed40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6fac70u); RC_RETCHK(ecx, 0x6fac70u); RC_RETCHK(edx, 0x6fac70u); RC_RETCHK(ebx, 0x6fac70u); RC_RETCHK(ebp, 0x6fac70u); RC_RETCHK(esi, 0x6fac70u); RC_RETCHK(edi, 0x6fac70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6fac70:
  /* 6fac70 jmp 0x6bed40 */ BARRIER; goto L_6bed40;
}

void f_6fac80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20735);
  /* 6fac80 mov eax, 0x1b1 */ eax = 0x1b1u;
  /* 6fac85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fac80u); RC_RETCHK(edx, 0x6fac80u); RC_RETCHK(ebx, 0x6fac80u); RC_RETCHK(ebp, 0x6fac80u); RC_RETCHK(esi, 0x6fac80u); RC_RETCHK(edi, 0x6fac80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fac90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20736);
  /* 6fac90 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fac94 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fac95 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fac96 mov esi, ecx */ esi = ecx;
  /* 6fac98 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fac9du); fi_6bd970(c); RC_CHECKRET(0x6fac9du, 0x6bd970u, 0x6fac9du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fac9d mov dword ptr [esi], 0x877d20 */ ST32((uint32_t)(esi), 0x877d20u);
  /* 6faca3 mov eax, esi */ eax = esi;
  /* 6faca5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faca6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fac90u); RC_RETCHK(ebx, 0x6fac90u); RC_RETCHK(ebp, 0x6fac90u); RC_RETCHK(esi, 0x6fac90u); RC_RETCHK(edi, 0x6fac90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6facb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20737);
  /* 6facb0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6facc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20738);
  /* 6facc0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6facd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20739);
  /* 6facd0 mov eax, 0x1be */ eax = 0x1beu;
  /* 6facd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6facd0u); RC_RETCHK(edx, 0x6facd0u); RC_RETCHK(ebx, 0x6facd0u); RC_RETCHK(ebp, 0x6facd0u); RC_RETCHK(esi, 0x6facd0u); RC_RETCHK(edi, 0x6facd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6face0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20740);
  /* 6face0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6face4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6face5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6face6 mov esi, ecx */ esi = ecx;
  /* 6face8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6facedu); fi_6bd970(c); RC_CHECKRET(0x6facedu, 0x6bd970u, 0x6facedu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faced mov dword ptr [esi], 0x877d60 */ ST32((uint32_t)(esi), 0x877d60u);
  /* 6facf3 mov eax, esi */ eax = esi;
  /* 6facf5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6facf6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6face0u); RC_RETCHK(ebx, 0x6face0u); RC_RETCHK(ebp, 0x6face0u); RC_RETCHK(esi, 0x6face0u); RC_RETCHK(edi, 0x6face0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fad00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20741);
  /* 6fad00 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fad10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20742);
  /* 6fad10 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fad20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20743);
  /* 6fad20 mov eax, 0x1b6 */ eax = 0x1b6u;
  /* 6fad25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fad20u); RC_RETCHK(edx, 0x6fad20u); RC_RETCHK(ebx, 0x6fad20u); RC_RETCHK(ebp, 0x6fad20u); RC_RETCHK(esi, 0x6fad20u); RC_RETCHK(edi, 0x6fad20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fad30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20744);
  /* 6fad30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fad34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fad35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fad36 mov esi, ecx */ esi = ecx;
  /* 6fad38 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fad3du); fi_6bd970(c); RC_CHECKRET(0x6fad3du, 0x6bd970u, 0x6fad3du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fad3d mov dword ptr [esi], 0x877da0 */ ST32((uint32_t)(esi), 0x877da0u);
  /* 6fad43 mov eax, esi */ eax = esi;
  /* 6fad45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fad46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fad30u); RC_RETCHK(ebx, 0x6fad30u); RC_RETCHK(ebp, 0x6fad30u); RC_RETCHK(esi, 0x6fad30u); RC_RETCHK(edi, 0x6fad30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fad50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20745);
  /* 6fad50 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fad60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20746);
  /* 6fad60 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fad70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20747);
  /* 6fad70 mov eax, 0x1bc */ eax = 0x1bcu;
  /* 6fad75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fad70u); RC_RETCHK(edx, 0x6fad70u); RC_RETCHK(ebx, 0x6fad70u); RC_RETCHK(ebp, 0x6fad70u); RC_RETCHK(esi, 0x6fad70u); RC_RETCHK(edi, 0x6fad70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fad80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20748);
  /* 6fad80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fad84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fad85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fad86 mov esi, ecx */ esi = ecx;
  /* 6fad88 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fad8du); fi_6bd970(c); RC_CHECKRET(0x6fad8du, 0x6bd970u, 0x6fad8du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fad8d mov dword ptr [esi], 0x877de0 */ ST32((uint32_t)(esi), 0x877de0u);
  /* 6fad93 mov eax, esi */ eax = esi;
  /* 6fad95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fad96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fad80u); RC_RETCHK(ebx, 0x6fad80u); RC_RETCHK(ebp, 0x6fad80u); RC_RETCHK(esi, 0x6fad80u); RC_RETCHK(edi, 0x6fad80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fada0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20749);
  /* 6fada0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fadb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20750);
  /* 6fadb0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fadc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20751);
  /* 6fadc0 mov eax, 0x1c1 */ eax = 0x1c1u;
  /* 6fadc5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fadc0u); RC_RETCHK(edx, 0x6fadc0u); RC_RETCHK(ebx, 0x6fadc0u); RC_RETCHK(ebp, 0x6fadc0u); RC_RETCHK(esi, 0x6fadc0u); RC_RETCHK(edi, 0x6fadc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fadd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20752);
  /* 6fadd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fadd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fadd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fadd6 mov esi, ecx */ esi = ecx;
  /* 6fadd8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6fadddu); f_699200(c); RC_CHECKRET(0x6fadddu, 0x699200u, 0x6fadddu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faddd mov dword ptr [esi], 0x87aac8 */ ST32((uint32_t)(esi), 0x87aac8u);
  /* 6fade3 mov eax, esi */ eax = esi;
  /* 6fade5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fade6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fadd0u); RC_RETCHK(ebx, 0x6fadd0u); RC_RETCHK(ebp, 0x6fadd0u); RC_RETCHK(esi, 0x6fadd0u); RC_RETCHK(edi, 0x6fadd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fadf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20753);
  goto L_6fadf0;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6fadf0:
  /* 6fadf0 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6fae00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20754);
  goto L_6fae00;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6fae00:
  /* 6fae00 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6fae10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20755);
  /* 6fae10 mov eax, 0x1ba */ eax = 0x1bau;
  /* 6fae15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fae10u); RC_RETCHK(edx, 0x6fae10u); RC_RETCHK(ebx, 0x6fae10u); RC_RETCHK(ebp, 0x6fae10u); RC_RETCHK(esi, 0x6fae10u); RC_RETCHK(edi, 0x6fae10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fae20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20756);
  /* 6fae20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fae24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fae25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fae26 mov esi, ecx */ esi = ecx;
  /* 6fae28 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fae2du); fi_6bd970(c); RC_CHECKRET(0x6fae2du, 0x6bd970u, 0x6fae2du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fae2d mov dword ptr [esi], 0x877e20 */ ST32((uint32_t)(esi), 0x877e20u);
  /* 6fae33 mov eax, esi */ eax = esi;
  /* 6fae35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fae36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fae20u); RC_RETCHK(ebx, 0x6fae20u); RC_RETCHK(ebp, 0x6fae20u); RC_RETCHK(esi, 0x6fae20u); RC_RETCHK(edi, 0x6fae20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fae40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20757);
  /* 6fae40 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fae50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20758);
  /* 6fae50 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fae60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20759);
  /* 6fae60 mov eax, 0x1c4 */ eax = 0x1c4u;
  /* 6fae65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fae60u); RC_RETCHK(edx, 0x6fae60u); RC_RETCHK(ebx, 0x6fae60u); RC_RETCHK(ebp, 0x6fae60u); RC_RETCHK(esi, 0x6fae60u); RC_RETCHK(edi, 0x6fae60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fae70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20760);
  /* 6fae70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fae74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fae75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fae76 mov esi, ecx */ esi = ecx;
  /* 6fae78 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fae7du); fi_6bd970(c); RC_CHECKRET(0x6fae7du, 0x6bd970u, 0x6fae7du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fae7d mov dword ptr [esi], 0x877e60 */ ST32((uint32_t)(esi), 0x877e60u);
  /* 6fae83 mov eax, esi */ eax = esi;
  /* 6fae85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fae86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fae70u); RC_RETCHK(ebx, 0x6fae70u); RC_RETCHK(ebp, 0x6fae70u); RC_RETCHK(esi, 0x6fae70u); RC_RETCHK(edi, 0x6fae70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fae90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20761);
  /* 6fae90 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6faea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20762);
  /* 6faea0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6faeb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20763);
  /* 6faeb0 mov eax, 0x1c3 */ eax = 0x1c3u;
  /* 6faeb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faeb0u); RC_RETCHK(edx, 0x6faeb0u); RC_RETCHK(ebx, 0x6faeb0u); RC_RETCHK(ebp, 0x6faeb0u); RC_RETCHK(esi, 0x6faeb0u); RC_RETCHK(edi, 0x6faeb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20764);
  /* 6faec0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faec4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faec5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faec6 mov esi, ecx */ esi = ecx;
  /* 6faec8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6faecdu); fi_6bd970(c); RC_CHECKRET(0x6faecdu, 0x6bd970u, 0x6faecdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faecd mov dword ptr [esi], 0x877ea0 */ ST32((uint32_t)(esi), 0x877ea0u);
  /* 6faed3 mov eax, esi */ eax = esi;
  /* 6faed5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faed6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faec0u); RC_RETCHK(ebx, 0x6faec0u); RC_RETCHK(ebp, 0x6faec0u); RC_RETCHK(esi, 0x6faec0u); RC_RETCHK(edi, 0x6faec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20765);
  /* 6faee0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6faef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20766);
  /* 6faef0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6faf00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20767);
  /* 6faf00 mov eax, 0x1c5 */ eax = 0x1c5u;
  /* 6faf05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faf00u); RC_RETCHK(edx, 0x6faf00u); RC_RETCHK(ebx, 0x6faf00u); RC_RETCHK(ebp, 0x6faf00u); RC_RETCHK(esi, 0x6faf00u); RC_RETCHK(edi, 0x6faf00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faf10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20768);
  /* 6faf10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faf14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faf15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faf16 mov esi, ecx */ esi = ecx;
  /* 6faf18 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6faf1du); fi_6bd970(c); RC_CHECKRET(0x6faf1du, 0x6bd970u, 0x6faf1du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faf1d mov dword ptr [esi], 0x877ee0 */ ST32((uint32_t)(esi), 0x877ee0u);
  /* 6faf23 mov eax, esi */ eax = esi;
  /* 6faf25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faf26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faf10u); RC_RETCHK(ebx, 0x6faf10u); RC_RETCHK(ebp, 0x6faf10u); RC_RETCHK(esi, 0x6faf10u); RC_RETCHK(edi, 0x6faf10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faf30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20769);
  /* 6faf30 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6faf40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20770);
  /* 6faf40 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6faf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20771);
  /* 6faf50 mov eax, 0x1bf */ eax = 0x1bfu;
  /* 6faf55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faf50u); RC_RETCHK(edx, 0x6faf50u); RC_RETCHK(ebx, 0x6faf50u); RC_RETCHK(ebp, 0x6faf50u); RC_RETCHK(esi, 0x6faf50u); RC_RETCHK(edi, 0x6faf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6faf60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20772);
  /* 6faf60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6faf64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6faf65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6faf66 mov esi, ecx */ esi = ecx;
  /* 6faf68 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6faf6du); fi_6bd970(c); RC_CHECKRET(0x6faf6du, 0x6bd970u, 0x6faf6du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6faf6d mov dword ptr [esi], 0x877f20 */ ST32((uint32_t)(esi), 0x877f20u);
  /* 6faf73 mov eax, esi */ eax = esi;
  /* 6faf75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6faf76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6faf60u); RC_RETCHK(ebx, 0x6faf60u); RC_RETCHK(ebp, 0x6faf60u); RC_RETCHK(esi, 0x6faf60u); RC_RETCHK(edi, 0x6faf60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6faf80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20773);
  /* 6faf80 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6faf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20774);
  /* 6faf90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6fafa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20775);
  /* 6fafa0 mov eax, 0x1bd */ eax = 0x1bdu;
  /* 6fafa5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fafa0u); RC_RETCHK(edx, 0x6fafa0u); RC_RETCHK(ebx, 0x6fafa0u); RC_RETCHK(ebp, 0x6fafa0u); RC_RETCHK(esi, 0x6fafa0u); RC_RETCHK(edi, 0x6fafa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fafb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20776);
  /* 6fafb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fafb4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fafb5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fafb6 mov esi, ecx */ esi = ecx;
  /* 6fafb8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6fafbdu); fi_6bd970(c); RC_CHECKRET(0x6fafbdu, 0x6bd970u, 0x6fafbdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6fafbd mov dword ptr [esi], 0x877f60 */ ST32((uint32_t)(esi), 0x877f60u);
  /* 6fafc3 mov eax, esi */ eax = esi;
  /* 6fafc5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fafc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6fafb0u); RC_RETCHK(ebx, 0x6fafb0u); RC_RETCHK(ebp, 0x6fafb0u); RC_RETCHK(esi, 0x6fafb0u); RC_RETCHK(edi, 0x6fafb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6fafd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20777);
  /* 6fafd0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6fafe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20778);
  /* 6fafe0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6faff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20779);
  /* 6faff0 mov eax, 0x1c0 */ eax = 0x1c0u;
  /* 6faff5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6faff0u); RC_RETCHK(edx, 0x6faff0u); RC_RETCHK(ebx, 0x6faff0u); RC_RETCHK(ebp, 0x6faff0u); RC_RETCHK(esi, 0x6faff0u); RC_RETCHK(edi, 0x6faff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb000(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20780);
  goto L_6fb000;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6fb000:
  /* 6fb000 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6fb010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20781);
  goto L_6fb010;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6fb010:
  /* 6fb010 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6fb020(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20782);
  /* 6fb020 mov eax, 0x1c6 */ eax = 0x1c6u;
  /* 6fb025 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb020u); RC_RETCHK(edx, 0x6fb020u); RC_RETCHK(ebx, 0x6fb020u); RC_RETCHK(ebp, 0x6fb020u); RC_RETCHK(esi, 0x6fb020u); RC_RETCHK(edi, 0x6fb020u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb030(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20783);
  goto L_6fb030;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6fb030:
  /* 6fb030 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6fb040(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20784);
  goto L_6fb040;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6fb040:
  /* 6fb040 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6fb050(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20785);
  /* 6fb050 mov eax, 0x1c2 */ eax = 0x1c2u;
  /* 6fb055 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb050u); RC_RETCHK(edx, 0x6fb050u); RC_RETCHK(ebx, 0x6fb050u); RC_RETCHK(ebp, 0x6fb050u); RC_RETCHK(esi, 0x6fb050u); RC_RETCHK(edi, 0x6fb050u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20786);
  /* 6fb060 mov byte ptr [0x96be78], 0 */ ST8((uint32_t)(0x96be78u), 0x0u);
  /* 6fb067 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6fb060u); RC_RETCHK(ecx, 0x6fb060u); RC_RETCHK(edx, 0x6fb060u); RC_RETCHK(ebx, 0x6fb060u); RC_RETCHK(ebp, 0x6fb060u); RC_RETCHK(esi, 0x6fb060u); RC_RETCHK(edi, 0x6fb060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb070(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20787);
  /* 6fb070 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb073 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb074 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb076 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fb07a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fb07b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb07c mov esi, ecx */ esi = ecx;
  /* 6fb07e mov ecx, dword ptr [0x96dcb0] */ ecx = LD32((uint32_t)(0x96dcb0u));
  /* 6fb084 mov eax, esp */ eax = esp;
  /* 6fb086 mov dword ptr [esp + 0x10], 0x3f000000 */ ST32((uint32_t)(esp + 0x10u), 0x3f000000u);
  /* 6fb08e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb090 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb093 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb096 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb09a call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb09fu); f_6cdf10(c); RC_CHECKRET(0x6fb09fu, 0x6cdf10u, 0x6fb09fu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb09au); s0 = ST(0); FPOP(); }
  /* 6fb09f fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 6fb0a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb0a3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb0a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb070u); RC_RETCHK(esi, 0x6fb070u); RC_RETCHK(edi, 0x6fb070u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb0b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20788);
  /* 6fb0b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb0b3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb0b4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb0b6 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fb0ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fb0bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb0bc mov esi, ecx */ esi = ecx;
  /* 6fb0be mov ecx, dword ptr [0x96dc8c] */ ecx = LD32((uint32_t)(0x96dc8cu));
  /* 6fb0c4 mov eax, esp */ eax = esp;
  /* 6fb0c6 mov dword ptr [esp + 0x10], 0x41700000 */ ST32((uint32_t)(esp + 0x10u), 0x41700000u);
  /* 6fb0ce mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb0d0 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb0d3 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb0d6 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb0da call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb0dfu); f_6cdf10(c); RC_CHECKRET(0x6fb0dfu, 0x6cdf10u, 0x6fb0dfu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb0dau); s0 = ST(0); FPOP(); }
  /* 6fb0df fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6fb0e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb0e3 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb0e6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb0b0u); RC_RETCHK(esi, 0x6fb0b0u); RC_RETCHK(edi, 0x6fb0b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20789);
  /* 6fb0f0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb0f3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb0f4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb0f6 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fb0fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fb0fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb0fc mov esi, ecx */ esi = ecx;
  /* 6fb0fe mov ecx, dword ptr [0x96de70] */ ecx = LD32((uint32_t)(0x96de70u));
  /* 6fb104 mov eax, esp */ eax = esp;
  /* 6fb106 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6fb10e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb110 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb113 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb116 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb11a call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb11fu); f_6cdf10(c); RC_CHECKRET(0x6fb11fu, 0x6cdf10u, 0x6fb11fu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb11au); s0 = ST(0); FPOP(); }
  /* 6fb11f fstp dword ptr [esi + 0x58] */ STF32((uint32_t)(esi + 0x58u), s0); ;
  /* 6fb122 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb123 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb126 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb0f0u); RC_RETCHK(esi, 0x6fb0f0u); RC_RETCHK(edi, 0x6fb0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20790);
  /* 6fb130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb131 cmp dword ptr [ecx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb135 jne 0x6fb15a */ if (!zf) { goto L_6fb15a; }
  /* 6fb137 mov edx, dword ptr [0x96dc94] */ edx = LD32((uint32_t)(0x96dc94u));
  /* 6fb13d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb13e mov eax, esp */ eax = esp;
  /* 6fb140 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fb142 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6fb145 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb148 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 6fb14c call 0x6cdca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6fb151u); f_6cdca0(c); RC_CHECKRET(0x6fb151u, 0x6cdca0u, 0x6fb151u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fb151 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb154 jne 0x6fb15a */ if (!zf) { goto L_6fb15a; }
  /* 6fb156 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb158 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fb159 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb15a:
  /* 6fb15a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb15c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fb15d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb160(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20791);
  /* 6fb160 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb161 cmp dword ptr [ecx + 0x1c], 1 */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb165 jne 0x6fb18a */ if (!zf) { goto L_6fb18a; }
  /* 6fb167 mov edx, dword ptr [0x96dc98] */ edx = LD32((uint32_t)(0x96dc98u));
  /* 6fb16d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb16e mov eax, esp */ eax = esp;
  /* 6fb170 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fb172 mov eax, dword ptr [ecx + 8] */ eax = LD32((uint32_t)(ecx + 0x8u));
  /* 6fb175 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb178 mov dword ptr [esp + 4], esp */ ST32((uint32_t)(esp + 0x4u), esp);
  /* 6fb17c call 0x6cdca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6fb181u); f_6cdca0(c); RC_CHECKRET(0x6fb181u, 0x6cdca0u, 0x6fb181u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fb181 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb184 jne 0x6fb18a */ if (!zf) { goto L_6fb18a; }
  /* 6fb186 mov al, al */ eax = (eax & 0xffffff00u) | (((uint32_t)((eax & 0xffu)) & 0xffu) << 0);
  /* 6fb188 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fb189 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb18a:
  /* 6fb18a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb18c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fb18d ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb160u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb190(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20792);
  /* 6fb190 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb193 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb194 mov esi, ecx */ esi = ecx;
  /* 6fb196 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb197 mov edi, dword ptr [esi + 0xb4] */ edi = LD32((uint32_t)(esi + 0xb4u));
  /* 6fb19d mov ecx, edi */ ecx = edi;
  /* 6fb19f call 0x50cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fb1a4u); f_50cfa0(c); RC_CHECKRET(0x6fb1a4u, 0x50cfa0u, 0x6fb1a4u); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb1a4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fb1a6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fb1a9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fb1ac mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fb1b0 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6fb1b4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb1b5 add esi, 0x74 */ { uint32_t a = esi, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fb1b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb1b9 lea ecx, [edi + 0x74] */ ecx = (uint32_t)(edi + 0x74u);
  /* 6fb1bc mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fb1c0 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fb1c4 call 0x55edb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fb1c9u); f_55edb0(c); RC_CHECKRET(0x6fb1c9u, 0x55edb0u, 0x6fb1c9u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fb1c9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb1cb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb1cc setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fb1cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb1d0 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb1d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb190u); RC_RETCHK(edi, 0x6fb190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb1e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20793);
  /* 6fb1e0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb1e3 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb1e4 mov esi, ecx */ esi = ecx;
  /* 6fb1e6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb1e7 mov edi, dword ptr [esi + 0xa8] */ edi = LD32((uint32_t)(esi + 0xa8u));
  /* 6fb1ed mov ecx, edi */ ecx = edi;
  /* 6fb1ef call 0x50cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fb1f4u); f_50cfa0(c); RC_CHECKRET(0x6fb1f4u, 0x50cfa0u, 0x6fb1f4u); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb1f4 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fb1f6 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fb1f9 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fb1fc mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fb200 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6fb204 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb205 add esi, 0x74 */ { uint32_t a = esi, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fb208 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb209 lea ecx, [edi + 0x74] */ ecx = (uint32_t)(edi + 0x74u);
  /* 6fb20c mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fb210 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fb214 call 0x55edb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fb219u); f_55edb0(c); RC_CHECKRET(0x6fb219u, 0x55edb0u, 0x6fb219u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fb219 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb21b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb21c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fb21f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb220 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb223 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb1e0u); RC_RETCHK(edi, 0x6fb1e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb230(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20794);
  /* 6fb230 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb233 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fb234 mov ebx, ecx */ ebx = ecx;
  /* 6fb236 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb237 lea ecx, [ebx + 0x9c] */ ecx = (uint32_t)(ebx + 0x9cu);
  /* 6fb23d call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6fb242u); f_601580(c); RC_CHECKRET(0x6fb242u, 0x601580u, 0x6fb242u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fb23du); }
  /* 6fb242 mov esi, eax */ esi = eax;
  /* 6fb244 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb246 je 0x6fb2ec */ if (zf) { goto L_6fb2ec; }
  /* 6fb24c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb24d mov edi, dword ptr [ebx + 0xc] */ edi = LD32((uint32_t)(ebx + 0xcu));
  /* 6fb250 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6fb253 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6fb256 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb258 je 0x6fb263 */ if (zf) { goto L_6fb263; }
  /* 6fb25a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb25c mov ecx, edi */ ecx = edi;
  /* 6fb25e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb263u); f_4db590(c); RC_CHECKRET(0x6fb263u, 0x4db590u, 0x6fb263u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb25eu); }
L_6fb263:
  /* 6fb263 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6fb266 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6fb269 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6fb26b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6fb26e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6fb271 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fb275 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb278 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fb27b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb27e mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6fb282 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fb286 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb287 je 0x6fb292 */ if (zf) { goto L_6fb292; }
  /* 6fb289 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb28b mov ecx, esi */ ecx = esi;
  /* 6fb28d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb292u); f_4db590(c); RC_CHECKRET(0x6fb292u, 0x4db590u, 0x6fb292u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb28du); }
L_6fb292:
  /* 6fb292 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6fb295 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fb299 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fb29c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fb29e mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fb2a1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fb2a4 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fb2a8 fsub dword ptr [esp + 0x14] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6fb2ac fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fb2b0 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fb2b4 fsub dword ptr [esp + 0x18] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6fb2b8 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6fb2bc fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fb2c0 fsub dword ptr [esp + 0x1c] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6fb2c4 fld st(0) */ s3 = (s2);
  /* 6fb2c6 fmul st(1) */ s3 = s3 * s2;
  /* 6fb2c8 fld st(2) */ s4 = (s1);
  /* 6fb2ca fmul st(3) */ s4 = s4 * s1;
  /* 6fb2cc faddp st(1) */ s3 = s3 + s4; ;
  /* 6fb2ce fld st(3) */ s4 = (s0);
  /* 6fb2d0 fmul st(4) */ s4 = s4 * s0;
  /* 6fb2d2 faddp st(1) */ s3 = s3 + s4; ;
  /* 6fb2d4 fcomp dword ptr [ebx + 0x70] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(ebx + 0x70u))); ;
  /* 6fb2d7 fstp st(0) */ s2 = s2; ;
  /* 6fb2d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6fb2db fstp st(0) */ s1 = s1; ;
  /* 6fb2dd test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb2e0 fstp st(0) */ s0 = s0; ;
  /* 6fb2e2 jne 0x6fb2ec */ if (!zf) { goto L_6fb2ec; }
  /* 6fb2e4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb2e5 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb2e7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fb2e8 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb2eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb230u); RC_RETCHK(esi, 0x6fb230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb2ec:
  /* 6fb2ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb2ed mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb2ef pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fb2f0 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb2f3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb230u); RC_RETCHK(esi, 0x6fb230u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20795);
  /* 6fb300 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb303 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb304 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb305 mov edi, ecx */ edi = ecx;
  /* 6fb307 mov esi, dword ptr [edi + 0xc] */ esi = LD32((uint32_t)(edi + 0xcu));
  /* 6fb30a mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb30d shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6fb310 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb312 je 0x6fb31d */ if (zf) { goto L_6fb31d; }
  /* 6fb314 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb316 mov ecx, esi */ ecx = esi;
  /* 6fb318 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb31du); f_4db590(c); RC_CHECKRET(0x6fb31du, 0x4db590u, 0x6fb31du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6fb31d:
  /* 6fb31d mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6fb320 mov esi, dword ptr [edi + 0xb4] */ esi = LD32((uint32_t)(edi + 0xb4u));
  /* 6fb326 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6fb329 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6fb32b mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6fb32e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6fb331 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fb335 mov ecx, esi */ ecx = esi;
  /* 6fb337 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fb33b mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fb33f call 0x50cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fb344u); f_50cfa0(c); RC_CHECKRET(0x6fb344u, 0x50cfa0u, 0x6fb344u); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb344 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fb346 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fb349 mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6fb34d mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6fb350 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6fb354 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fb358 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fb359 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6fb35d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb35e lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 6fb361 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fb365 call 0x55edb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fb36au); f_55edb0(c); RC_CHECKRET(0x6fb36au, 0x55edb0u, 0x6fb36au); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fb36a test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb36c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb36d setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fb370 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb371 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb374 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb300u); RC_RETCHK(edi, 0x6fb300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb380(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20796);
  /* 6fb380 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb383 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb384 mov esi, ecx */ esi = ecx;
  /* 6fb386 mov ecx, dword ptr [esi + 0x1c] */ ecx = LD32((uint32_t)(esi + 0x1cu));
  /* 6fb389 cmp ecx, 0xb */ { uint32_t a = ecx, b = 0xbu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb38c jne 0x6fb3f1 */ if (!zf) { goto L_6fb3f1; }
  /* 6fb38e fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 6fb391 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb397 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb399 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb39c jp 0x6fb3f1 */ if (pf) { goto L_6fb3f1; }
  /* 6fb39e fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb3a1 fcomp dword ptr [0x87ea00] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea00u))); ;
  /* 6fb3a7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb3a9 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb3ac jne 0x6fb3f1 */ if (!zf) { goto L_6fb3f1; }
  /* 6fb3ae fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb3b1 fcomp dword ptr [0x8a5b60] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5b60u))); ;
  /* 6fb3b7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb3b9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb3bc jp 0x6fb3f1 */ if (pf) { goto L_6fb3f1; }
  /* 6fb3be push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb3c0 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fb3c4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fb3c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb3c6 mov ecx, dword ptr [0x96de28] */ ecx = LD32((uint32_t)(0x96de28u));
  /* 6fb3cc mov eax, esp */ eax = esp;
  /* 6fb3ce mov dword ptr [esp + 0x10], 0x41700000 */ ST32((uint32_t)(esp + 0x10u), 0x41700000u);
  /* 6fb3d6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb3d8 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb3db lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb3de mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb3e2 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb3e7u); f_6cdf10(c); RC_CHECKRET(0x6fb3e7u, 0x6cdf10u, 0x6fb3e7u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb3e2u); s0 = ST(0); FPOP(); }
  /* 6fb3e7 fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
  /* 6fb3ea mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb3ec pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb3ed add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb3f0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb380u); RC_RETCHK(esi, 0x6fb380u); RC_RETCHK(edi, 0x6fb380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb3f1:
  /* 6fb3f1 cmp ecx, 0xd */ { uint32_t a = ecx, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb3f4 jne 0x6fb4d4 */ if (!zf) { goto L_6fb4d4; }
  /* 6fb3fa mov eax, dword ptr [esi + 0x28] */ eax = LD32((uint32_t)(esi + 0x28u));
  /* 6fb3fd cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb400 jne 0x6fb424 */ if (!zf) { goto L_6fb424; }
  /* 6fb402 fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 6fb405 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb40b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb40d test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb410 jne 0x6fb4d4 */ if (!zf) { goto L_6fb4d4; }
  /* 6fb416 mov dword ptr [esi + 0x3c], 0xbf800000 */ ST32((uint32_t)(esi + 0x3cu), 0xbf800000u);
  /* 6fb41d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb41f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb420 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb423 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb380u); RC_RETCHK(esi, 0x6fb380u); RC_RETCHK(edi, 0x6fb380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb424:
  /* 6fb424 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb427 fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb42a jne 0x6fb484 */ if (!zf) { goto L_6fb484; }
  /* 6fb42c fcomp dword ptr [0x87ea00] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea00u))); ;
  /* 6fb432 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb434 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb437 jne 0x6fb4d4 */ if (!zf) { goto L_6fb4d4; }
  /* 6fb43d fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 6fb440 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb446 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb448 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb44b jp 0x6fb4d4 */ if (pf) { goto L_6fb4d4; }
  /* 6fb451 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb453 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6fb457 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fb458 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb459 mov ecx, dword ptr [0x96de28] */ ecx = LD32((uint32_t)(0x96de28u));
  /* 6fb45f mov eax, esp */ eax = esp;
  /* 6fb461 mov dword ptr [esp + 0x10], 0x41700000 */ ST32((uint32_t)(esp + 0x10u), 0x41700000u);
  /* 6fb469 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb46b mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb46e lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb471 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb475 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb47au); f_6cdf10(c); RC_CHECKRET(0x6fb47au, 0x6cdf10u, 0x6fb47au); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb475u); s0 = ST(0); FPOP(); }
  /* 6fb47a fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
  /* 6fb47d mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb47f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb480 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb483 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb380u); RC_RETCHK(esi, 0x6fb380u); RC_RETCHK(edi, 0x6fb380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb484:
  /* 6fb484 fcomp dword ptr [0x87eb98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb98u))); ;
  /* 6fb48a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb48c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb48f jne 0x6fb4d4 */ if (!zf) { goto L_6fb4d4; }
  /* 6fb491 fld dword ptr [esi + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x3cu)));
  /* 6fb494 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb49a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb49c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb49f jp 0x6fb4d4 */ if (pf) { goto L_6fb4d4; }
  /* 6fb4a1 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fb4a3 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6fb4a7 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fb4a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb4a9 mov ecx, dword ptr [0x96de28] */ ecx = LD32((uint32_t)(0x96de28u));
  /* 6fb4af mov eax, esp */ eax = esp;
  /* 6fb4b1 mov dword ptr [esp + 0x10], 0x41700000 */ ST32((uint32_t)(esp + 0x10u), 0x41700000u);
  /* 6fb4b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb4bb mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb4be lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fb4c1 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fb4c5 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fb4cau); f_6cdf10(c); RC_CHECKRET(0x6fb4cau, 0x6cdf10u, 0x6fb4cau); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fb4c5u); s0 = ST(0); FPOP(); }
  /* 6fb4ca fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
  /* 6fb4cd mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb4cf pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb4d0 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb4d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb380u); RC_RETCHK(esi, 0x6fb380u); RC_RETCHK(edi, 0x6fb380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb4d4:
  /* 6fb4d4 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb4d6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb4d7 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb4da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb380u); RC_RETCHK(esi, 0x6fb380u); RC_RETCHK(edi, 0x6fb380u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb4e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20797);
  /* 6fb4e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb4e3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fb4e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb4e5 mov esi, ecx */ esi = ecx;
  /* 6fb4e7 mov eax, dword ptr [esi + 0x1c] */ eax = LD32((uint32_t)(esi + 0x1cu));
  /* 6fb4ea xor bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); ebx = (ebx & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb4ec cmp eax, 0xd */ { uint32_t a = eax, b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb4ef push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb4f0 jne 0x6fb616 */ if (!zf) { goto L_6fb616; }
  /* 6fb4f6 cmp dword ptr [esi + 0x28], 1 */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb4fa jne 0x6fb526 */ if (!zf) { goto L_6fb526; }
  /* 6fb4fc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb4fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fb4ff mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fb505 mov eax, esp */ eax = esp;
  /* 6fb507 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fb509 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb50c mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fb510 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fb515u); f_6a3390(c); RC_CHECKRET(0x6fb515u, 0x6a3390u, 0x6fb515u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb510u); }
  /* 6fb515 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fb517 mov ecx, eax */ ecx = eax;
  /* 6fb519 call dword ptr [edx + 0x6c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x6cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fb51cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fb519u); }
  /* 6fb51c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb51e jne 0x6fb62a */ if (!zf) { goto L_6fb62a; }
  /* 6fb524 mov bl, 1 */ ebx = (ebx & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
L_6fb526:
  /* 6fb526 mov ecx, esi */ ecx = esi;
  /* 6fb528 call 0x6fb1e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20793)) { c->esp -= 4; ST32(c->esp, 0x6fb52du); f_6fb1e0(c); RC_CHECKRET(0x6fb52du, 0x6fb1e0u, 0x6fb52du); } else rc_native(c, 0x6fb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fb528u); }
  /* 6fb52d test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb52f je 0x6fb62a */ if (zf) { goto L_6fb62a; }
  /* 6fb535 mov ecx, dword ptr [esi + 0x28] */ ecx = LD32((uint32_t)(esi + 0x28u));
  /* 6fb538 mov eax, 2 */ eax = 0x2u;
  /* 6fb53d cmp ecx, eax */ { uint32_t a = ecx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb53f jl 0x6fb55a */ if ((sf!=of)) { goto L_6fb55a; }
  /* 6fb541 cmp dword ptr [esi + 0x2c], eax */ { uint32_t A = (uint32_t)(esi + 0x2cu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb544 jl 0x6fb5f9 */ if ((sf!=of)) { goto L_6fb5f9; }
  /* 6fb54a fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb54d fcomp dword ptr [0x87ea00] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea00u))); ;
L_6fb553:
  /* 6fb553 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb555 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb558 je 0x6fb562 */ if (zf) { goto L_6fb562; }
L_6fb55a:
  /* 6fb55a test bl, bl */ { uint32_t a = (ebx & 0xffu), b = (ebx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb55c je 0x6fb62a */ if (zf) { goto L_6fb62a; }
L_6fb562:
  /* 6fb562 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 6fb565 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6fb568 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6fb56b test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb56d je 0x6fb578 */ if (zf) { goto L_6fb578; }
  /* 6fb56f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb571 mov ecx, edi */ ecx = edi;
  /* 6fb573 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb578u); f_4db590(c); RC_CHECKRET(0x6fb578u, 0x4db590u, 0x6fb578u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb573u); }
L_6fb578:
  /* 6fb578 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6fb57b fld dword ptr [esi + 0x78] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x78u)));
  /* 6fb57e mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 6fb581 fsub dword ptr [ecx + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x34u));
  /* 6fb584 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6fb587 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fb58a test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb58d fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6fb591 je 0x6fb59c */ if (zf) { goto L_6fb59c; }
  /* 6fb593 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb595 mov ecx, edi */ ecx = edi;
  /* 6fb597 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb59cu); f_4db590(c); RC_CHECKRET(0x6fb59cu, 0x4db590u, 0x6fb59cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb597u); }
L_6fb59c:
  /* 6fb59c mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6fb59f fld dword ptr [esi + 0x84] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x84u)));
  /* 6fb5a5 fsub dword ptr [eax + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x34u));
  /* 6fb5a8 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6fb5ac fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fb5b0 fcomp dword ptr [0x871964] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871964u))); ;
  /* 6fb5b6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb5b8 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb5bb jne 0x6fb62a */ if (!zf) { goto L_6fb62a; }
  /* 6fb5bd fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fb5c1 fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6fb5c7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb5c9 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb5cc jp 0x6fb62a */ if (pf) { goto L_6fb62a; }
  /* 6fb5ce fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fb5d2 fcomp dword ptr [0x871964] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871964u))); ;
  /* 6fb5d8 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb5da test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb5dd jne 0x6fb62a */ if (!zf) { goto L_6fb62a; }
  /* 6fb5df fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fb5e3 fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6fb5e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb5eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb5ee jp 0x6fb62a */ if (pf) { goto L_6fb62a; }
  /* 6fb5f0 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb5f2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb5f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb5f4 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fb5f5 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb5f8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb4e0u); RC_RETCHK(esi, 0x6fb4e0u); RC_RETCHK(edi, 0x6fb4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb5f9:
  /* 6fb5f9 mov ecx, esi */ ecx = esi;
  /* 6fb5fb call 0x7301b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(21620)) { c->esp -= 4; ST32(c->esp, 0x6fb600u); fi_7301b0(c); RC_CHECKRET(0x6fb600u, 0x7301b0u, 0x6fb600u); } else rc_native(c, 0x7301b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fb5fbu); }
  /* 6fb600 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb602 je 0x6fb55a */ if (zf) { BARRIER; goto L_6fb55a; }
  /* 6fb608 fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb60b fcomp dword ptr [0x87eb98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb98u))); ;
  /* 6fb611 jmp 0x6fb553 */ BARRIER; goto L_6fb553;
L_6fb616:
  /* 6fb616 fld dword ptr [esi + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x44u)));
  /* 6fb619 fcomp dword ptr [0x87eb98] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb98u))); ;
  /* 6fb61f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb621 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb624 je 0x6fb562 */ if (zf) { BARRIER; goto L_6fb562; }
L_6fb62a:
  /* 6fb62a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb62b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb62c xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb62e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fb62f add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb632 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb4e0u); RC_RETCHK(esi, 0x6fb4e0u); RC_RETCHK(edi, 0x6fb4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb640(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20798);
  /* 6fb640 mov eax, dword ptr [ecx + 0x1c] */ eax = LD32((uint32_t)(ecx + 0x1cu));
  /* 6fb643 mov edx, 1 */ edx = 0x1u;
  /* 6fb648 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb64a jne 0x6fb6bb */ if (!zf) { goto L_6fb6bb; }
  /* 6fb64c mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fb650 cmp eax, dword ptr [0x96e744] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96e744u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb656 je 0x6fb6b8 */ if (zf) { goto L_6fb6b8; }
  /* 6fb658 cmp eax, dword ptr [0x96dcd0] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96dcd0u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb65e je 0x6fb6b8 */ if (zf) { goto L_6fb6b8; }
  /* 6fb660 cmp eax, dword ptr [0x96dcdc] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96dcdcu)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb666 je 0x6fb6a7 */ if (zf) { goto L_6fb6a7; }
  /* 6fb668 cmp eax, dword ptr [0x96dc88] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96dc88u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb66e je 0x6fb6a7 */ if (zf) { goto L_6fb6a7; }
  /* 6fb670 cmp eax, dword ptr [0x96ed14] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96ed14u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb676 je 0x6fb68c */ if (zf) { goto L_6fb68c; }
  /* 6fb678 cmp eax, dword ptr [0x96ee10] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96ee10u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb67e je 0x6fb68c */ if (zf) { goto L_6fb68c; }
  /* 6fb680 mov dword ptr [ecx + 0x30], 0 */ ST32((uint32_t)(ecx + 0x30u), 0x0u);
  /* 6fb687 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb689 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb68c:
  /* 6fb68c cmp dword ptr [ecx + 0x30], 2 */ { uint32_t A = (uint32_t)(ecx + 0x30u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb690 jne 0x6fb699 */ if (!zf) { goto L_6fb699; }
  /* 6fb692 mov dword ptr [ecx + 0x30], 3 */ ST32((uint32_t)(ecx + 0x30u), 0x3u);
L_6fb699:
  /* 6fb699 call 0x6fb160 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(20791)) { c->esp -= 4; ST32(c->esp, 0x6fb69eu); f_6fb160(c); RC_CHECKRET(0x6fb69eu, 0x6fb160u, 0x6fb69eu); } else rc_native(c, 0x6fb160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fb69e neg al */ { uint32_t a = (eax & 0xffu), r; r = (0 - a) & 0xffu; cf = a != 0; of = a == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb6a0 sbb al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = (a - b - cf) & 0xffu; cf = (uint64_t)a < (uint64_t)b + cf; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb6a2 inc al */ { uint32_t a = (eax & 0xffu), r; r = (a + 1) & 0xffu; of = r == 0x80u; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb6a4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb6a7:
  /* 6fb6a7 cmp dword ptr [ecx + 0x30], edx */ { uint32_t A = (uint32_t)(ecx + 0x30u); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb6aa jne 0x6fb6bb */ if (!zf) { goto L_6fb6bb; }
  /* 6fb6ac mov dword ptr [ecx + 0x30], 2 */ ST32((uint32_t)(ecx + 0x30u), 0x2u);
  /* 6fb6b3 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb6b5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb6b8:
  /* 6fb6b8 mov dword ptr [ecx + 0x30], edx */ ST32((uint32_t)(ecx + 0x30u), edx);
L_6fb6bb:
  /* 6fb6bb xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb6bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fb640u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb6e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20799);
  /* 6fb6e0 cmp dword ptr [ecx + 0x1c], 0xd */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb6e4 jne 0x6fb71e */ if (!zf) { goto L_6fb71e; }
  /* 6fb6e6 cmp dword ptr [ecx + 0x28], 2 */ { uint32_t A = (uint32_t)(ecx + 0x28u); uint32_t a = LD32(A), b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb6ea jl 0x6fb71e */ if ((sf!=of)) { goto L_6fb71e; }
  /* 6fb6ec fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6fb6ef fcomp dword ptr [0x8a73a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a73a4u))); ;
  /* 6fb6f5 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb6f7 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb6fa jp 0x6fb71e */ if (pf) { goto L_6fb71e; }
  /* 6fb6fc fld dword ptr [ecx + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x68u)));
  /* 6fb6ff fcom dword ptr [0x871934] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6fb705 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fb707 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb70a jne 0x6fb71c */ if (!zf) { goto L_6fb71c; }
  /* 6fb70c fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6fb712 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb714 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb717 jp 0x6fb71e */ if (pf) { goto L_6fb71e; }
  /* 6fb719 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb71b ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb6e0u); RC_RETCHK(edx, 0x6fb6e0u); RC_RETCHK(ebx, 0x6fb6e0u); RC_RETCHK(ebp, 0x6fb6e0u); RC_RETCHK(esi, 0x6fb6e0u); RC_RETCHK(edi, 0x6fb6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6fb71c:
  /* 6fb71c fstp st(0) */ s0 = s0; ;
L_6fb71e:
  /* 6fb71e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb720 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb6e0u); RC_RETCHK(edx, 0x6fb6e0u); RC_RETCHK(ebx, 0x6fb6e0u); RC_RETCHK(ebp, 0x6fb6e0u); RC_RETCHK(esi, 0x6fb6e0u); RC_RETCHK(edi, 0x6fb6e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb730(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20800);
  /* 6fb730 cmp dword ptr [ecx + 0x1c], 0xd */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb734 jne 0x6fb77a */ if (!zf) { goto L_6fb77a; }
  /* 6fb736 mov edx, dword ptr [ecx + 0x28] */ edx = LD32((uint32_t)(ecx + 0x28u));
  /* 6fb739 mov eax, 2 */ eax = 0x2u;
  /* 6fb73e cmp edx, eax */ { uint32_t a = edx, b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb740 jne 0x6fb777 */ if (!zf) { goto L_6fb777; }
  /* 6fb742 cmp dword ptr [ecx + 0x2c], eax */ { uint32_t A = (uint32_t)(ecx + 0x2cu); uint32_t a = LD32(A), b = eax, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb745 jl 0x6fb777 */ if ((sf!=of)) { goto L_6fb777; }
  /* 6fb747 fld dword ptr [ecx + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x44u)));
  /* 6fb74a fcomp dword ptr [0x87ea00] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea00u))); ;
  /* 6fb750 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb752 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb755 jp 0x6fb777 */ if (pf) { goto L_6fb777; }
  /* 6fb757 fld dword ptr [ecx + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x68u)));
  /* 6fb75a fcomp dword ptr [0x871934] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871934u))); ;
  /* 6fb760 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb762 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb765 jne 0x6fb777 */ if (!zf) { goto L_6fb777; }
  /* 6fb767 fld dword ptr [ecx + 0x68] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x68u)));
  /* 6fb76a fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6fb770 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb772 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb775 jnp 0x6fb77a */ if (!pf) { goto L_6fb77a; }
L_6fb777:
  /* 6fb777 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb779 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb730u); RC_RETCHK(ebx, 0x6fb730u); RC_RETCHK(ebp, 0x6fb730u); RC_RETCHK(esi, 0x6fb730u); RC_RETCHK(edi, 0x6fb730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6fb77a:
  /* 6fb77a mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb77c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb730u); RC_RETCHK(ebx, 0x6fb730u); RC_RETCHK(ebp, 0x6fb730u); RC_RETCHK(esi, 0x6fb730u); RC_RETCHK(edi, 0x6fb730u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6fb780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20801);
  /* 6fb780 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb781 mov esi, ecx */ esi = ecx;
  /* 6fb783 cmp dword ptr [esi + 0x1c], 0xd */ { uint32_t A = (uint32_t)(esi + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb787 jne 0x6fb7a7 */ if (!zf) { goto L_6fb7a7; }
  /* 6fb789 cmp dword ptr [esi + 0x28], 3 */ { uint32_t A = (uint32_t)(esi + 0x28u); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb78d je 0x6fb79a */ if (zf) { goto L_6fb79a; }
  /* 6fb78f call 0x6fb1e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20793)) { c->esp -= 4; ST32(c->esp, 0x6fb794u); f_6fb1e0(c); RC_CHECKRET(0x6fb794u, 0x6fb1e0u, 0x6fb794u); } else rc_native(c, 0x6fb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb794 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb796 jne 0x6fb7a7 */ if (!zf) { goto L_6fb7a7; }
  /* 6fb798 mov ecx, esi */ ecx = esi;
L_6fb79a:
  /* 6fb79a call 0x6fb190 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20792)) { c->esp -= 4; ST32(c->esp, 0x6fb79fu); f_6fb190(c); RC_CHECKRET(0x6fb79fu, 0x6fb190u, 0x6fb79fu); } else rc_native(c, 0x6fb190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb79f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb7a1 jne 0x6fb7a7 */ if (!zf) { goto L_6fb7a7; }
  /* 6fb7a3 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb7a5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb7a6 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb780u); RC_RETCHK(edi, 0x6fb780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb7a7:
  /* 6fb7a7 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb7a9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb7aa ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb780u); RC_RETCHK(edi, 0x6fb780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb7b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20802);
  /* 6fb7b0 cmp dword ptr [ecx + 0x1c], 0xd */ { uint32_t A = (uint32_t)(ecx + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fb7b4 jne 0x6fb7c2 */ if (!zf) { goto L_6fb7c2; }
  /* 6fb7b6 call 0x6fb190 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20792)) { c->esp -= 4; ST32(c->esp, 0x6fb7bbu); f_6fb190(c); RC_CHECKRET(0x6fb7bbu, 0x6fb190u, 0x6fb7bbu); } else rc_native(c, 0x6fb190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fb7bb test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb7bd je 0x6fb7c2 */ if (zf) { goto L_6fb7c2; }
  /* 6fb7bf mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb7c1 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb7b0u); RC_RETCHK(edi, 0x6fb7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb7c2:
  /* 6fb7c2 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb7c4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb7b0u); RC_RETCHK(edi, 0x6fb7b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb7d0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20803);
  /* 6fb7d0 fld dword ptr [ecx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x58u)));
  /* 6fb7d3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb7d9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb7db test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb7de jp 0x6fb7ec */ if (pf) { goto L_6fb7ec; }
  /* 6fb7e0 call 0x6fb230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20794)) { c->esp -= 4; ST32(c->esp, 0x6fb7e5u); f_6fb230(c); RC_CHECKRET(0x6fb7e5u, 0x6fb230u, 0x6fb7e5u); } else rc_native(c, 0x6fb230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb7e0u); }
  /* 6fb7e5 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb7e7 jne 0x6fb7ec */ if (!zf) { goto L_6fb7ec; }
  /* 6fb7e9 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb7eb ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb7d0u); RC_RETCHK(esi, 0x6fb7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb7ec:
  /* 6fb7ec xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb7ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6fb7d0u); RC_RETCHK(esi, 0x6fb7d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb7f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20804);
  /* 6fb7f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb7f1 mov esi, ecx */ esi = ecx;
  /* 6fb7f3 call 0x6fb160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(20791)) { c->esp -= 4; ST32(c->esp, 0x6fb7f8u); f_6fb160(c); RC_CHECKRET(0x6fb7f8u, 0x6fb160u, 0x6fb7f8u); } else rc_native(c, 0x6fb160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb7f3u); }
  /* 6fb7f8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb7fa je 0x6fb84f */ if (zf) { goto L_6fb84f; }
  /* 6fb7fc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb7fd mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 6fb800 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6fb803 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6fb806 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb808 je 0x6fb813 */ if (zf) { goto L_6fb813; }
  /* 6fb80a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb80c mov ecx, edi */ ecx = edi;
  /* 6fb80e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb813u); f_4db590(c); RC_CHECKRET(0x6fb813u, 0x4db590u, 0x6fb813u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb80eu); }
L_6fb813:
  /* 6fb813 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6fb816 fld dword ptr [ecx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x34u)));
  /* 6fb819 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb81a fsub dword ptr [esi + 0x84] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x84u));
  /* 6fb820 fabs  */ s0 = fabs((double)(s0));
  /* 6fb822 fcomp dword ptr [0x87eb3c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb3cu))); ;
  /* 6fb828 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb82a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb82d jp 0x6fb84f */ if (pf) { goto L_6fb84f; }
  /* 6fb82f fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 6fb832 fadd dword ptr [0x8820a4] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x8820a4u));
  /* 6fb838 fst dword ptr [esi + 0x58] */ STF32((uint32_t)(esi + 0x58u), s0);
  /* 6fb83b fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6fb841 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb843 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb846 jne 0x6fb84f */ if (!zf) { goto L_6fb84f; }
  /* 6fb848 mov dword ptr [esi + 0x58], 0x40000000 */ ST32((uint32_t)(esi + 0x58u), 0x40000000u);
L_6fb84f:
  /* 6fb84f fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 6fb852 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb853 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb859 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb85b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb85e jp 0x6fb863 */ if (pf) { goto L_6fb863; }
  /* 6fb860 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb862 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb863:
  /* 6fb863 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb865 ret  */ c->target = LD32(esp); esp += 4; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb870(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20805);
  /* 6fb870 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb871 mov esi, ecx */ esi = ecx;
  /* 6fb873 call 0x6fb160 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(20791)) { c->esp -= 4; ST32(c->esp, 0x6fb878u); f_6fb160(c); RC_CHECKRET(0x6fb878u, 0x6fb160u, 0x6fb878u); } else rc_native(c, 0x6fb160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb873u); }
  /* 6fb878 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb87a jne 0x6fb890 */ if (!zf) { goto L_6fb890; }
  /* 6fb87c fld dword ptr [esi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x58u)));
  /* 6fb87f fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fb885 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fb887 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb88a jp 0x6fb890 */ if (pf) { goto L_6fb890; }
  /* 6fb88c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fb88e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb88f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fb890:
  /* 6fb890 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fb892 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb893 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fb870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20806);
  /* 6fb8a0 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fb8a2 mov dword ptr [ecx + 0x2c], eax */ ST32((uint32_t)(ecx + 0x2cu), eax);
  /* 6fb8a5 mov byte ptr [ecx + 0x22], al */ ST8((uint32_t)(ecx + 0x22u), (eax & 0xffu));
  /* 6fb8a8 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fb8a0u); RC_RETCHK(edx, 0x6fb8a0u); RC_RETCHK(ebx, 0x6fb8a0u); RC_RETCHK(ebp, 0x6fb8a0u); RC_RETCHK(esi, 0x6fb8a0u); RC_RETCHK(edi, 0x6fb8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fb8b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20807);
  /* 6fb8b0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb8b3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fb8b4 mov ebx, ecx */ ebx = ecx;
  /* 6fb8b6 mov eax, dword ptr [ebx + 0xa0] */ eax = LD32((uint32_t)(ebx + 0xa0u));
  /* 6fb8bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb8bd lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6fb8c1 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6fb8c5 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6fb8cau); f_601580(c); RC_CHECKRET(0x6fb8cau, 0x601580u, 0x6fb8cau); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fb8c5u); }
  /* 6fb8ca mov esi, eax */ esi = eax;
  /* 6fb8cc mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb8cf shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6fb8d2 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb8d5 je 0x6fb8e0 */ if (zf) { goto L_6fb8e0; }
  /* 6fb8d7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb8d9 mov ecx, esi */ ecx = esi;
  /* 6fb8db call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb8e0u); f_4db590(c); RC_CHECKRET(0x6fb8e0u, 0x4db590u, 0x6fb8e0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb8dbu); }
L_6fb8e0:
  /* 6fb8e0 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb8e3 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fb8e6 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb8e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb8ea mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 6fb8ed je 0x6fb8f8 */ if (zf) { goto L_6fb8f8; }
  /* 6fb8ef push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb8f1 mov ecx, esi */ ecx = esi;
  /* 6fb8f3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb8f8u); f_4db590(c); RC_CHECKRET(0x6fb8f8u, 0x4db590u, 0x6fb8f8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb8f3u); }
L_6fb8f8:
  /* 6fb8f8 mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6fb8fb fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6fb8fe add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fb901 fmul dword ptr [0x8a73a8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a73a8u));
  /* 6fb907 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6fb90b fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fb90e mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fb911 fmul dword ptr [0x8a73a8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x8a73a8u));
  /* 6fb917 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6fb91a test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb91c fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6fb920 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6fb922 fmul dword ptr [0x882098] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x882098u));
  /* 6fb928 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6fb92c fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 6fb92f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fb930 fmul dword ptr [0x882098] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x882098u));
  /* 6fb936 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6fb93a je 0x6fb945 */ if (zf) { goto L_6fb945; }
  /* 6fb93c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb93e mov ecx, esi */ ecx = esi;
  /* 6fb940 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb945u); f_4db590(c); RC_CHECKRET(0x6fb945u, 0x4db590u, 0x6fb945u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb940u); }
L_6fb945:
  /* 6fb945 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6fb948 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fb94c fadd dword ptr [esi + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 6fb94f add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fb952 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6fb956 fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6fb959 mov esi, dword ptr [ebx + 0xc] */ esi = LD32((uint32_t)(ebx + 0xcu));
  /* 6fb95c mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb95f fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6fb961 fadd dword ptr [esp + 0x18] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6fb965 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6fb968 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb96b fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6fb96f fadd dword ptr [esp + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6fb973 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6fb977 je 0x6fb982 */ if (zf) { goto L_6fb982; }
  /* 6fb979 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb97b mov ecx, esi */ ecx = esi;
  /* 6fb97d call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb982u); f_4db590(c); RC_CHECKRET(0x6fb982u, 0x4db590u, 0x6fb982u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb97du); }
L_6fb982:
  /* 6fb982 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6fb985 mov eax, dword ptr [edx + 0x34] */ eax = LD32((uint32_t)(edx + 0x34u));
  /* 6fb988 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fb98c mov dword ptr [esp + 0x10], eax */ ST32((uint32_t)(esp + 0x10u), eax);
  /* 6fb990 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6fb994 mov ecx, eax */ ecx = eax;
  /* 6fb996 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fb998 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6fb99c mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fb99f mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6fb9a3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fb9a4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fb9a7 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fb9a8 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb9ab ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fb8b0u); RC_RETCHK(esi, 0x6fb8b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fb9b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20808);
  /* 6fb9b0 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fb9b3 mov eax, dword ptr [ecx + 0xa0] */ eax = LD32((uint32_t)(ecx + 0xa0u));
  /* 6fb9b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fb9ba push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fb9bb lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6fb9bf mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6fb9c3 call 0x601580 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13384)) { c->esp -= 4; ST32(c->esp, 0x6fb9c8u); f_601580(c); RC_CHECKRET(0x6fb9c8u, 0x601580u, 0x6fb9c8u); } else rc_native(c, 0x601580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fb9c3u); }
  /* 6fb9c8 mov esi, eax */ esi = eax;
  /* 6fb9ca mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb9cd shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6fb9d0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb9d3 je 0x6fb9de */ if (zf) { goto L_6fb9de; }
  /* 6fb9d5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fb9d7 mov ecx, esi */ ecx = esi;
  /* 6fb9d9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fb9deu); f_4db590(c); RC_CHECKRET(0x6fb9deu, 0x4db590u, 0x6fb9deu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fb9d9u); }
L_6fb9de:
  /* 6fb9de mov edi, dword ptr [esi + 0x14] */ edi = LD32((uint32_t)(esi + 0x14u));
  /* 6fb9e1 fld dword ptr [edi] */ s0 = ((rc_ff)LDF32((uint32_t)(edi)));
  /* 6fb9e3 mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6fb9e6 fmul dword ptr [0x871bd4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd4u));
  /* 6fb9ec shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fb9ef test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fb9f2 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6fb9f6 fld dword ptr [edi + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x4u)));
  /* 6fb9f9 fmul dword ptr [0x871bd4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd4u));
  /* 6fb9ff fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6fba03 fld dword ptr [edi + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x8u)));
  /* 6fba06 fmul dword ptr [0x871bd4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871bd4u));
  /* 6fba0c fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6fba10 je 0x6fba1b */ if (zf) { goto L_6fba1b; }
  /* 6fba12 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fba14 mov ecx, esi */ ecx = esi;
  /* 6fba16 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fba1bu); f_4db590(c); RC_CHECKRET(0x6fba1bu, 0x4db590u, 0x6fba1bu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fba16u); }
L_6fba1b:
  /* 6fba1b mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6fba1e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6fba22 fadd dword ptr [esi + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 6fba25 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6fba29 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6fba2d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fba30 fadd dword ptr [esi + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x4u));
  /* 6fba33 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 6fba37 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6fba3b fadd dword ptr [esi + 8] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esi + 0x8u));
  /* 6fba3e fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 6fba42 fsubr dword ptr [eax] */ s0 = (rc_ff)LDF32((uint32_t)(eax)) - s0;
  /* 6fba44 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6fba47 fsub dword ptr [esp + 0x1c] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6fba4b fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fba4e fsub dword ptr [esp + 0x20] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6fba52 fld st(0) */ s3 = (s2);
  /* 6fba54 fmul st(1) */ s3 = s3 * s2;
  /* 6fba56 fld st(2) */ s4 = (s1);
  /* 6fba58 fmul st(3) */ s4 = s4 * s1;
  /* 6fba5a faddp st(1) */ s3 = s3 + s4; ;
  /* 6fba5c fld st(3) */ s4 = (s0);
  /* 6fba5e fmul st(4) */ s4 = s4 * s0;
  /* 6fba60 faddp st(1) */ s3 = s3 + s4; ;
  /* 6fba62 fcom dword ptr [0x86f854] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f854u)));
  /* 6fba68 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(4)) & 0xffffu) << 0);
  /* 6fba6a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fba6d jne 0x6fba87 */ if (!zf) { goto L_6fba87; }
  /* 6fba6f fsqrt  */ s3 = rc_fsqrt(s3);
  /* 6fba71 fdivr dword ptr [0x86f840] */ s3 = (rc_ff)LDF32((uint32_t)(0x86f840u)) / s3;
  /* 6fba77 fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 6fba79 fmul st(3) */ s3 = s3 * s0;
  /* 6fba7b fxch st(3) */ { f80 t = s3; s3 = s0; s0 = t; }
  /* 6fba7d fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6fba7f fmul st(2) */ s3 = s3 * s1;
  /* 6fba81 fxch st(2) */ { f80 t = s3; s3 = s1; s1 = t; }
  /* 6fba83 fmulp st(1) */ s2 = s2 * s3; ;
  /* 6fba85 jmp 0x6fba89 */ goto L_6fba89;
L_6fba87:
  /* 6fba87 fstp st(0) */ s3 = s3; ;
L_6fba89:
  /* 6fba89 fmul dword ptr [edi + 8] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6fba8c fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6fba8e fmul dword ptr [edi + 4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6fba91 faddp st(1) */ s1 = s1 + s2; ;
  /* 6fba93 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6fba95 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 6fba97 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fba98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fba99 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fba9b fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fbaa1 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fbaa3 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbaa6 jne 0x6fbab0 */ if (!zf) { goto L_6fbab0; }
  /* 6fbaa8 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fbaaa add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbaad ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbab0:
  /* 6fbab0 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fbab2 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbab5 ret 4 */ c->target = LD32(esp); esp += 8; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20809);
  /* 6fbac0 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbac3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fbac4 mov edi, ecx */ edi = ecx;
  /* 6fbac6 cmp dword ptr [edi + 0x1c], 0xd */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fbaca jne 0x6fbb51 */ if (!zf) { goto L_6fbb51; }
  /* 6fbad0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fbad1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbad2 mov esi, dword ptr [edi + 0xa8] */ esi = LD32((uint32_t)(edi + 0xa8u));
  /* 6fbad8 mov ecx, esi */ ecx = esi;
  /* 6fbada call 0x50cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fbadfu); f_50cfa0(c); RC_CHECKRET(0x6fbadfu, 0x50cfa0u, 0x6fbadfu); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fbadf mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fbae1 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fbae4 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fbae7 mov ebx, dword ptr [esp + 0x1c] */ ebx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fbaeb mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6fbaef lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6fbaf3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbaf4 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fbaf5 lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 6fbaf8 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fbafc mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6fbb00 call 0x55edb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fbb05u); f_55edb0(c); RC_CHECKRET(0x6fbb05u, 0x55edb0u, 0x6fbb05u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbb05 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbb07 je 0x6fbb14 */ if (zf) { goto L_6fbb14; }
  /* 6fbb09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbb0a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fbb0b mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fbb0d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fbb0e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbb11 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x6fbac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbb14:
  /* 6fbb14 mov esi, dword ptr [edi + 0xb4] */ esi = LD32((uint32_t)(edi + 0xb4u));
  /* 6fbb1a mov ecx, esi */ ecx = esi;
  /* 6fbb1c call 0x50cfa0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fbb21u); f_50cfa0(c); RC_CHECKRET(0x6fbb21u, 0x50cfa0u, 0x6fbb21u); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fbb21 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbb23 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fbb26 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fbb2a mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6fbb2d lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fbb31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbb32 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fbb36 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fbb37 lea ecx, [esi + 0x74] */ ecx = (uint32_t)(esi + 0x74u);
  /* 6fbb3a mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6fbb3e call 0x55edb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fbb43u); f_55edb0(c); RC_CHECKRET(0x6fbb43u, 0x55edb0u, 0x6fbb43u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbb43 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbb44 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbb46 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fbb47 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fbb4a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fbb4b add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbb4e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x6fbac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbb51:
  /* 6fbb51 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fbb53 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fbb54 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbb57 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edi, 0x6fbac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbb60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20810);
  /* 6fbb60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fbb64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbb65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbb66 mov esi, ecx */ esi = ecx;
  /* 6fbb68 call 0x467440 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6fbb6du); f_467440(c); RC_CHECKRET(0x6fbb6du, 0x467440u, 0x6fbb6du); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbb6d mov byte ptr [esi + 0x328], 0 */ ST8((uint32_t)(esi + 0x328u), 0x0u);
  /* 6fbb74 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbb75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fbb60u); RC_RETCHK(ebp, 0x6fbb60u); RC_RETCHK(esi, 0x6fbb60u); RC_RETCHK(edi, 0x6fbb60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbb80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20811);
  /* 6fbb80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbb81 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbb82 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fbb84 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbb85 mov esi, ecx */ esi = ecx;
  /* 6fbb87 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fbb8d mov eax, esp */ eax = esp;
  /* 6fbb8f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbb91 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fbb94 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fbb98 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fbb9du); f_6a3390(c); RC_CHECKRET(0x6fbb9du, 0x6a3390u, 0x6fbb9du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fbb9d mov cl, byte ptr [esi + 0x328] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x328u))) & 0xffu) << 0);
  /* 6fbba3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbba5 jne 0x6fbbb1 */ if (!zf) { goto L_6fbbb1; }
  /* 6fbba7 mov cl, byte ptr [esi + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x82u))) & 0xffu) << 0);
  /* 6fbbad test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbbaf je 0x6fbbc9 */ if (zf) { goto L_6fbbc9; }
L_6fbbb1:
  /* 6fbbb1 mov cl, byte ptr [eax + 0x24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x24u))) & 0xffu) << 0);
  /* 6fbbb4 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbbb6 jne 0x6fbbc9 */ if (!zf) { goto L_6fbbc9; }
  /* 6fbbb8 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fbbbc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fbbbd mov ecx, esi */ ecx = esi;
  /* 6fbbbf call 0x4545e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2975)) { c->esp -= 4; ST32(c->esp, 0x6fbbc4u); f_4545e0(c); RC_CHECKRET(0x6fbbc4u, 0x4545e0u, 0x6fbbc4u); } else rc_native(c, 0x4545e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6fbbc4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbbc5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fbbc6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbbc9:
  /* 6fbbc9 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fbbcb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbbcc pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fbbcd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbb80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbbd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20812);
  /* 6fbbd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fbbd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbbd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbbd6 mov esi, ecx */ esi = ecx;
  /* 6fbbd8 call 0x6beac0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(18431)) { c->esp -= 4; ST32(c->esp, 0x6fbbddu); f_6beac0(c); RC_CHECKRET(0x6fbbddu, 0x6beac0u, 0x6fbbddu); } else rc_native(c, 0x6beac0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fbbd8u); }
  /* 6fbbdd test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbbdf je 0x6fbc15 */ if (zf) { goto L_6fbc15; }
  /* 6fbbe1 mov esi, dword ptr [esi + 0xc] */ esi = LD32((uint32_t)(esi + 0xcu));
  /* 6fbbe4 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fbbe7 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6fbbea test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbbed je 0x6fbbf8 */ if (zf) { goto L_6fbbf8; }
  /* 6fbbef push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fbbf1 mov ecx, esi */ ecx = esi;
  /* 6fbbf3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fbbf8u); f_4db590(c); RC_CHECKRET(0x6fbbf8u, 0x4db590u, 0x6fbbf8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fbbf3u); }
L_6fbbf8:
  /* 6fbbf8 mov edx, dword ptr [esi + 0x14] */ edx = LD32((uint32_t)(esi + 0x14u));
  /* 6fbbfb fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fbbff fsub dword ptr [edx + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edx + 0x34u));
  /* 6fbc02 fcomp dword ptr [0x893df8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x893df8u))); ;
  /* 6fbc08 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fbc0a test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbc0d jp 0x6fbc15 */ if (pf) { goto L_6fbc15; }
  /* 6fbc0f mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6fbc11 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbc12 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbc15:
  /* 6fbc15 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fbc17 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbc18 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbbd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbc20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20813);
  /* 6fbc20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fbc24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbc25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbc26 mov esi, ecx */ esi = ecx;
  /* 6fbc28 call 0x6a9840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17928)) { c->esp -= 4; ST32(c->esp, 0x6fbc2du); f_6a9840(c); RC_CHECKRET(0x6fbc2du, 0x6a9840u, 0x6fbc2du); } else rc_native(c, 0x6a9840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fbc2d mov ecx, esi */ ecx = esi;
  /* 6fbc2f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fbc34u); fi_6bd4b0(c); RC_CHECKRET(0x6fbc34u, 0x6bd4b0u, 0x6fbc34u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fbc34 mov ecx, dword ptr [esi + 0x58] */ ecx = LD32((uint32_t)(esi + 0x58u));
  /* 6fbc37 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbc39 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fbc3d mov ecx, eax */ ecx = eax;
  /* 6fbc3f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbc45u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fbc45 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fbc49 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fbc4f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbc50 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbc20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20814);
  /* 6fbc60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbc61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fbc65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbc66 call 0x68c740 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17095)) { c->esp -= 4; ST32(c->esp, 0x6fbc6bu); f_68c740(c); RC_CHECKRET(0x6fbc6bu, 0x68c740u, 0x6fbc6bu); } else rc_native(c, 0x68c740u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbc6b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fbc71 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbc74 mov eax, esp */ eax = esp;
  /* 6fbc76 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbc78 mov ecx, esi */ ecx = esi;
  /* 6fbc7a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fbc7e mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6fbc85 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fbc8au); f_6d6e20(c); RC_CHECKRET(0x6fbc8au, 0x6d6e20u, 0x6fbc8au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbc8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbc8b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fbc60u); RC_RETCHK(ebp, 0x6fbc60u); RC_RETCHK(esi, 0x6fbc60u); RC_RETCHK(edi, 0x6fbc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbc90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20815);
  /* 6fbc90 fld dword ptr [ecx + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x54u)));
  /* 6fbc93 ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6fbc90u); RC_RETCHK(ecx, 0x6fbc90u); RC_RETCHK(edx, 0x6fbc90u); RC_RETCHK(ebx, 0x6fbc90u); RC_RETCHK(ebp, 0x6fbc90u); RC_RETCHK(esi, 0x6fbc90u); RC_RETCHK(edi, 0x6fbc90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6fbca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20816);
  /* 6fbca0 mov eax, dword ptr [0x938a54] */ eax = LD32((uint32_t)(0x938a54u));
  /* 6fbca5 mov edx, dword ptr [0x938a50] */ edx = LD32((uint32_t)(0x938a50u));
  /* 6fbcab mov dword ptr [ecx + 0x44], eax */ ST32((uint32_t)(ecx + 0x44u), eax);
  /* 6fbcae mov eax, dword ptr [0x938a4c] */ eax = LD32((uint32_t)(0x938a4cu));
  /* 6fbcb3 mov dword ptr [ecx + 0x48], edx */ ST32((uint32_t)(ecx + 0x48u), edx);
  /* 6fbcb6 mov edx, dword ptr [0x938a48] */ edx = LD32((uint32_t)(0x938a48u));
  /* 6fbcbc mov dword ptr [ecx + 0x4c], eax */ ST32((uint32_t)(ecx + 0x4cu), eax);
  /* 6fbcbf mov dword ptr [ecx + 0x50], edx */ ST32((uint32_t)(ecx + 0x50u), edx);
  /* 6fbcc2 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6fbca0u); RC_RETCHK(ebx, 0x6fbca0u); RC_RETCHK(ebp, 0x6fbca0u); RC_RETCHK(esi, 0x6fbca0u); RC_RETCHK(edi, 0x6fbca0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6fbcd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20817);
  /* 6fbcd0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbcd1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbcd2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fbcd3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6fbcd7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fbcd9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbcda mov esi, ecx */ esi = ecx;
  /* 6fbcdc mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fbce2 mov eax, esp */ eax = esp;
  /* 6fbce4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbce6 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6fbce9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fbced call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fbcf2u); f_6a3390(c); RC_CHECKRET(0x6fbcf2u, 0x6a3390u, 0x6fbcf2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fbcf2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbcf4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fbcf8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbcf9 mov ecx, eax */ ecx = eax;
  /* 6fbcfb call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbcfeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fbcfe mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbd00 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fbd02 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fbd03 mov ecx, esi */ ecx = esi;
  /* 6fbd05 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 6fbd08 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbd0bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fbd0b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6fbd0f mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fbd13 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6fbd17 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbd18 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6fbd1c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fbd1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbd1e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbd1f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fbd20 mov ecx, esi */ ecx = esi;
  /* 6fbd22 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6fbd27u); f_6b1c90(c); RC_CHECKRET(0x6fbd27u, 0x6b1c90u, 0x6fbd27u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbd27 mov ecx, esi */ ecx = esi;
  /* 6fbd29 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fbd2eu); fi_6bd4b0(c); RC_CHECKRET(0x6fbd2eu, 0x6bd4b0u, 0x6fbd2eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fbd2e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbd30 mov ecx, eax */ ecx = eax;
  /* 6fbd32 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbd38u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fbd38 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6fbd3e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fbd3f mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 6fbd42 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbd43 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fbd44 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fbcd0u); RC_RETCHK(edi, 0x6fbcd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20818);
  /* 6fbd50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fbd54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbd55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbd56 mov esi, ecx */ esi = ecx;
  /* 6fbd58 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6fbd5du); f_6a8ec0(c); RC_CHECKRET(0x6fbd5du, 0x6a8ec0u, 0x6fbd5du); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fbd5d mov ecx, esi */ ecx = esi;
  /* 6fbd5f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fbd64u); fi_6bd4b0(c); RC_CHECKRET(0x6fbd64u, 0x6bd4b0u, 0x6fbd64u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fbd64 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 6fbd67 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fbd69 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fbd6d mov ecx, eax */ ecx = eax;
  /* 6fbd6f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbd75u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fbd75 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fbd79 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fbd7f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbd80 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbd50u); RC_RETCHK(edi, 0x6fbd50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbd90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20819);
  /* 6fbd90 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbd91 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fbd95 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbd96 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6fbd9bu); f_68c6a0(c); RC_CHECKRET(0x6fbd9bu, 0x68c6a0u, 0x6fbd9bu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbd9b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fbda1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbda4 mov eax, esp */ eax = esp;
  /* 6fbda6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbda8 mov ecx, esi */ ecx = esi;
  /* 6fbdaa mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fbdae mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6fbdb5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fbdbau); f_6d6e20(c); RC_CHECKRET(0x6fbdbau, 0x6d6e20u, 0x6fbdbau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbdba mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fbdc0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbdc3 mov eax, esp */ eax = esp;
  /* 6fbdc5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbdc7 mov ecx, esi */ ecx = esi;
  /* 6fbdc9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fbdcd mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fbdd4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fbdd9u); f_6d6e20(c); RC_CHECKRET(0x6fbdd9u, 0x6d6e20u, 0x6fbdd9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbdd9 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fbddf sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbde2 mov eax, esp */ eax = esp;
  /* 6fbde4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbde6 mov ecx, esi */ ecx = esi;
  /* 6fbde8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fbdec mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fbdf3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fbdf8u); f_6d6e20(c); RC_CHECKRET(0x6fbdf8u, 0x6d6e20u, 0x6fbdf8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fbdf8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbdf9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fbd90u); RC_RETCHK(ebp, 0x6fbd90u); RC_RETCHK(esi, 0x6fbd90u); RC_RETCHK(edi, 0x6fbd90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbe00(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20820);
  /* 6fbe00 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fbe04 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6fbe06 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbe09 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6fbe0c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fbe0d call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbe10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fbe0du); }
  /* 6fbe10 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fbe14 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6fbe18 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fbe1c fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6fbe20 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fbe22 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fbe25 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6fbe28 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fbe2a fld dword ptr [0x938a58] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a58u)));
  /* 6fbe30 fmul dword ptr [0x938a58] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a58u));
  /* 6fbe36 fld st(1) */ s2 = (s0);
  /* 6fbe38 fcompp  */ FCMP(s2, s1); ; ;
  /* 6fbe3a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fbe3c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbe3f jne 0x6fbe65 */ if (!zf) { goto L_6fbe65; }
  /* 6fbe41 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6fbe43 fdivr dword ptr [0x938a58] */ s0 = (rc_ff)LDF32((uint32_t)(0x938a58u)) / s0;
  /* 6fbe49 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fbe4c fmul st(1) */ s1 = s1 * s0;
  /* 6fbe4e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6fbe51 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fbe55 fmul st(1) */ s1 = s1 * s0;
  /* 6fbe57 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6fbe5b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fbe5f fmul st(1) */ s1 = s1 * s0;
  /* 6fbe61 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6fbe65:
  /* 6fbe65 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fbe69 fstp st(0) */ s0 = s0; ;
  /* 6fbe6b mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6fbe6e mov ecx, eax */ ecx = eax;
  /* 6fbe70 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fbe72 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6fbe76 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fbe79 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fbe7d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fbe80 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbe83 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fbe00u); RC_RETCHK(ebp, 0x6fbe00u); RC_RETCHK(esi, 0x6fbe00u); RC_RETCHK(edi, 0x6fbe00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6fbe90(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20821);
  /* 6fbe90 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbe93 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbe94 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fbe98 mov ecx, esi */ ecx = esi;
  /* 6fbe9a call 0x4c0760 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x6fbe9fu); f_4c0760(c); RC_CHECKRET(0x6fbe9fu, 0x4c0760u, 0x6fbe9fu); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fbe9au); }
  /* 6fbe9f fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6fbea5 fmul dword ptr [0x938a5c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938a5cu));
  /* 6fbeab mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6fbeaf fld dword ptr [0x93853c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6fbeb5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fbeb7 fmul dword ptr [0x938a5c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a5cu));
  /* 6fbebd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fbebf fld dword ptr [0x938540] */ s2 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6fbec5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fbec7 fmul dword ptr [0x938a5c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x938a5cu));
  /* 6fbecd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fbecf lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6fbed3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbed4 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 6fbeda fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6fbede fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6fbee0 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6fbee4 fsub st(2) */ s2 = s2 - s0;
  /* 6fbee6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fbee7 mov edx, dword ptr [0x960054] */ edx = LD32((uint32_t)(0x960054u));
  /* 6fbeed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbeee fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 6fbef2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fbef3 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6fbef6 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6fbefa fsub st(1) */ s2 = s2 - s1;
  /* 6fbefc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbefd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbefe fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 6fbf02 fstp st(0) */ s1 = s1; ;
  /* 6fbf04 fstp st(0) */ s0 = s0; ;
  /* 6fbf06 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fbf09 fsub dword ptr [esp + 0x4c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 6fbf0d fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6fbf11 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x6fbf16u); f_5c4dd0(c); RC_CHECKRET(0x6fbf16u, 0x5c4dd0u, 0x6fbf16u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fbf11u); }
  /* 6fbf16 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbf19 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fbf1b je 0x6fbf5b */ if (zf) { goto L_6fbf5b; }
  /* 6fbf1d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fbf1f mov ecx, esi */ ecx = esi;
  /* 6fbf21 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fbf27u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fbf21u); }
  /* 6fbf27 mov ecx, eax */ ecx = eax;
  /* 6fbf29 call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x6fbf2eu); f_4bcc50(c); RC_CHECKRET(0x6fbf2eu, 0x4bcc50u, 0x6fbf2eu); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6fbf29u); s0 = ST(0); FPOP(); }
  /* 6fbf2e fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fbf32 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fbf36 fadd st(1) */ s1 = s1 + s0;
  /* 6fbf38 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6fbf3c mov ecx, eax */ ecx = eax;
  /* 6fbf3e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fbf40 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6fbf44 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fbf48 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fbf4b fstp st(0) */ s0 = s0; ;
  /* 6fbf4d mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fbf51 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fbf54 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbf55 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbf58 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6fbe90u); RC_RETCHK(ebp, 0x6fbe90u); RC_RETCHK(esi, 0x6fbe90u); RC_RETCHK(edi, 0x6fbe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fbf5b:
  /* 6fbf5b mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6fbf61 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fbf65 mov ecx, eax */ ecx = eax;
  /* 6fbf67 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fbf69 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6fbf6f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fbf72 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6fbf78 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fbf7b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbf7c add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbf7f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6fbe90u); RC_RETCHK(ebp, 0x6fbe90u); RC_RETCHK(esi, 0x6fbe90u); RC_RETCHK(edi, 0x6fbe90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fbf90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20822);
  /* 6fbf90 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fbf96 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fbf98 push 0x841acb */ { uint32_t v = 0x841acbu; esp -= 4; ST32(esp, v); }
  /* 6fbf9d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbf9e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fbfa2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fbfa9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fbfaa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fbfab mov esi, ecx */ esi = ecx;
  /* 6fbfad call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fbfb2u); fi_6bd4a0(c); RC_CHECKRET(0x6fbfb2u, 0x6bd4a0u, 0x6fbfb2u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fbfb2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fbfb4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fbfb5 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fbfbb mov eax, esp */ eax = esp;
  /* 6fbfbd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fbfc1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fbfc3 mov ecx, esi */ ecx = esi;
  /* 6fbfc5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fbfcd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fbfd2u); fi_6bd4c0(c); RC_CHECKRET(0x6fbfd2u, 0x6bd4c0u, 0x6fbfd2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fbfd2 mov ecx, eax */ ecx = eax;
  /* 6fbfd4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fbfd9u); f_6a3390(c); RC_CHECKRET(0x6fbfd9u, 0x6a3390u, 0x6fbfd9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fbfd9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fbfdd mov byte ptr [eax + 0x328], 0 */ ST8((uint32_t)(eax + 0x328u), 0x0u);
  /* 6fbfe4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fbfeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fbfec add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fbfef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fbf90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc000(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20823);
  /* 6fc000 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc002 push 0x841afd */ { uint32_t v = 0x841afdu; esp -= 4; ST32(esp, v); }
  /* 6fc007 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc00d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc00e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc015 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc018 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fc019 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc01a mov ebp, dword ptr [esp + 0x50] */ ebp = LD32((uint32_t)(esp + 0x50u));
  /* 6fc01e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc01f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc020 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc021 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6fc025 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc026 mov esi, ecx */ esi = ecx;
  /* 6fc028 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fc02du); f_6bd600(c); RC_CHECKRET(0x6fc02du, 0x6bd600u, 0x6fc02du); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc028u); }
  /* 6fc02d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc02f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc030 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fc036 mov eax, esp */ eax = esp;
  /* 6fc038 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fc03c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc03e or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6fc041 mov ecx, esi */ ecx = esi;
  /* 6fc043 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 6fc047 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc04cu); fi_6bd4c0(c); RC_CHECKRET(0x6fc04cu, 0x6bd4c0u, 0x6fc04cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc047u); }
  /* 6fc04c mov ecx, eax */ ecx = eax;
  /* 6fc04e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc053u); f_6a3390(c); RC_CHECKRET(0x6fc053u, 0x6a3390u, 0x6fc053u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc04eu); }
  /* 6fc053 mov edi, eax */ edi = eax;
  /* 6fc055 mov al, byte ptr [edi + 0x24] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x24u))) & 0xffu) << 0);
  /* 6fc058 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc05a je 0x6fc19c */ if (zf) { goto L_6fc19c; }
  /* 6fc060 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc062 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc063 mov byte ptr [edi + 0x24], 0 */ ST8((uint32_t)(edi + 0x24u), 0x0u);
  /* 6fc067 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6fc06d mov eax, esp */ eax = esp;
  /* 6fc06f mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fc073 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc075 mov ecx, esi */ ecx = esi;
  /* 6fc077 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 6fc07b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc080u); fi_6bd4c0(c); RC_CHECKRET(0x6fc080u, 0x6bd4c0u, 0x6fc080u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc07bu); }
  /* 6fc080 mov ecx, eax */ ecx = eax;
  /* 6fc082 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc087u); f_6a3390(c); RC_CHECKRET(0x6fc087u, 0x6a3390u, 0x6fc087u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc082u); }
  /* 6fc087 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fc089 mov ecx, eax */ ecx = eax;
  /* 6fc08b call dword ptr [edx + 0x6c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x6cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc08eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc08bu); }
  /* 6fc08e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc090 je 0x6fc19c */ if (zf) { goto L_6fc19c; }
  /* 6fc096 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc098 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc099 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6fc09f mov eax, esp */ eax = esp;
  /* 6fc0a1 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fc0a5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc0a7 mov ecx, esi */ ecx = esi;
  /* 6fc0a9 mov dword ptr [esp + 0x54], ebx */ ST32((uint32_t)(esp + 0x54u), ebx);
  /* 6fc0ad call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc0b2u); fi_6bd4c0(c); RC_CHECKRET(0x6fc0b2u, 0x6bd4c0u, 0x6fc0b2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc0adu); }
  /* 6fc0b2 mov ecx, eax */ ecx = eax;
  /* 6fc0b4 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc0b9u); f_6a3390(c); RC_CHECKRET(0x6fc0b9u, 0x6a3390u, 0x6fc0b9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc0b4u); }
  /* 6fc0b9 mov edx, dword ptr [0x96eb94] */ edx = LD32((uint32_t)(0x96eb94u));
  /* 6fc0bf push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc0c0 mov ebx, eax */ ebx = eax;
  /* 6fc0c2 mov eax, esp */ eax = esp;
  /* 6fc0c4 mov ecx, ebx */ ecx = ebx;
  /* 6fc0c6 mov dword ptr [esp + 0x5c], esp */ ST32((uint32_t)(esp + 0x5cu), esp);
  /* 6fc0ca mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc0cc call 0x471610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3424)) { c->esp -= 4; ST32(c->esp, 0x6fc0d1u); f_471610(c); RC_CHECKRET(0x6fc0d1u, 0x471610u, 0x6fc0d1u); } else rc_native(c, 0x471610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc0ccu); }
  /* 6fc0d1 mov ecx, ebx */ ecx = ebx;
  /* 6fc0d3 call 0x4456a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2109)) { c->esp -= 4; ST32(c->esp, 0x6fc0d8u); fi_4456a0(c); RC_CHECKRET(0x6fc0d8u, 0x4456a0u, 0x6fc0d8u); } else rc_native(c, 0x4456a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6fc0d3u); s0 = ST(0); FPOP(); }
  /* 6fc0d8 fld st(0) */ s1 = (s0);
  /* 6fc0da fmul st(1) */ s1 = s1 * s0;
  /* 6fc0dc mov ecx, ebx */ ecx = ebx;
  /* 6fc0de fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s1); ;
  /* 6fc0e2 fstp st(0) */ s0 = s0; ;
  /* 6fc0e4 call 0x4456c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2110)) { c->esp -= 4; ST32(c->esp, 0x6fc0e9u); fi_4456c0(c); RC_CHECKRET(0x6fc0e9u, 0x4456c0u, 0x6fc0e9u); } else rc_native(c, 0x4456c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6fc0e4u); s0 = ST(0); FPOP(); }
  /* 6fc0e9 fld st(0) */ s1 = (s0);
  /* 6fc0eb fmulp st(1) */ s0 = s0 * s1; ;
  /* 6fc0ed fld dword ptr [edi + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x48u)));
  /* 6fc0f0 fcom dword ptr [esp + 0x58] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6fc0f4 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6fc0f6 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc0f9 jne 0x6fc198 */ if (!zf) { goto L_6fc198; }
  /* 6fc0ff fcomp st(1) */ FCMP(s1, s0); ;
  /* 6fc101 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fc103 fstp st(0) */ s0 = s0; ;
  /* 6fc105 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc108 jp 0x6fc19c */ if (pf) { goto L_6fc19c; }
  /* 6fc10e lea ebx, [edi + 0x74] */ ebx = (uint32_t)(edi + 0x74u);
  /* 6fc111 mov eax, ebx */ eax = ebx;
  /* 6fc113 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fc115 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fc118 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fc11b mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fc11f mov ecx, esi */ ecx = esi;
  /* 6fc121 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fc125 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6fc129 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6fc12eu); f_6bd4f0(c); RC_CHECKRET(0x6fc12eu, 0x6bd4f0u, 0x6fc12eu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc129u); }
  /* 6fc12e fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6fc132 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6fc135 fcom dword ptr [0x891550] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x891550u)));
  /* 6fc13b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fc13d test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc140 jne 0x6fc19a */ if (!zf) { goto L_6fc19a; }
  /* 6fc142 fcomp dword ptr [0x87ebc4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ebc4u))); ;
  /* 6fc148 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fc14a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc14d jp 0x6fc19c */ if (pf) { goto L_6fc19c; }
  /* 6fc14f mov ecx, esi */ ecx = esi;
  /* 6fc151 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc156u); fi_6bd4c0(c); RC_CHECKRET(0x6fc156u, 0x6bd4c0u, 0x6fc156u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc151u); }
  /* 6fc156 mov ecx, eax */ ecx = eax;
  /* 6fc158 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fc15du); f_6a3590(c); RC_CHECKRET(0x6fc15du, 0x6a3590u, 0x6fc15du); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc158u); }
  /* 6fc15d mov ecx, dword ptr [ebx] */ ecx = LD32((uint32_t)(ebx));
  /* 6fc15f mov edx, dword ptr [ebx + 4] */ edx = LD32((uint32_t)(ebx + 0x4u));
  /* 6fc162 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6fc165 mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fc169 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6fc16d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc16e mov ecx, esi */ ecx = esi;
  /* 6fc170 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6fc174 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6fc178 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc17du); fi_6bd4c0(c); RC_CHECKRET(0x6fc17du, 0x6bd4c0u, 0x6fc17du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc178u); }
  /* 6fc17d mov ecx, eax */ ecx = eax;
  /* 6fc17f call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fc184u); f_6b4840(c); RC_CHECKRET(0x6fc184u, 0x6b4840u, 0x6fc184u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fc17fu); }
  /* 6fc184 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc186 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc188 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc189 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6fc18d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc18e mov ecx, esi */ ecx = esi;
  /* 6fc190 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc193u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc190u); }
  /* 6fc193 jmp 0x6fc3b9 */ goto L_6fc3b9;
L_6fc198:
  /* 6fc198 fstp st(0) */ s1 = s1; ;
L_6fc19a:
  /* 6fc19a fstp st(0) */ s0 = s0; ;
L_6fc19c:
  /* 6fc19c mov ecx, edi */ ecx = edi;
  /* 6fc19e call 0x6fb380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20796)) { c->esp -= 4; ST32(c->esp, 0x6fc1a3u); f_6fb380(c); RC_CHECKRET(0x6fc1a3u, 0x6fb380u, 0x6fc1a3u); } else rc_native(c, 0x6fb380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fc19eu); }
  /* 6fc1a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc1a5 je 0x6fc1bb */ if (zf) { goto L_6fc1bb; }
  /* 6fc1a7 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc1a9 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6fc1ab push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc1ac lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6fc1b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc1b1 mov ecx, esi */ ecx = esi;
  /* 6fc1b3 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc1b6u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc1b3u); }
  /* 6fc1b6 jmp 0x6fc3b9 */ goto L_6fc3b9;
L_6fc1bb:
  /* 6fc1bb cmp dword ptr [edi + 0x1c], 1 */ { uint32_t A = (uint32_t)(edi + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fc1bf jne 0x6fc1e0 */ if (!zf) { goto L_6fc1e0; }
  /* 6fc1c1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc1c2 mov ecx, dword ptr [0x96dc98] */ ecx = LD32((uint32_t)(0x96dc98u));
  /* 6fc1c8 mov eax, esp */ eax = esp;
  /* 6fc1ca mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc1cc mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6fc1cf lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fc1d2 mov dword ptr [esp + 0x5c], esp */ ST32((uint32_t)(esp + 0x5cu), esp);
  /* 6fc1d6 call 0x6cdca0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6fc1dbu); f_6cdca0(c); RC_CHECKRET(0x6fc1dbu, 0x6cdca0u, 0x6fc1dbu); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc1d6u); }
  /* 6fc1db cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fc1de je 0x6fc208 */ if (zf) { goto L_6fc208; }
L_6fc1e0:
  /* 6fc1e0 fld dword ptr [edi + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x58u)));
  /* 6fc1e3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fc1e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fc1eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc1ee jp 0x6fc208 */ if (pf) { goto L_6fc208; }
  /* 6fc1f0 push 9 */ { uint32_t v = 0x9u; esp -= 4; ST32(esp, v); }
  /* 6fc1f2 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc1f3 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6fc1f7 mov byte ptr [edi + 0x23], 1 */ ST8((uint32_t)(edi + 0x23u), 0x1u);
  /* 6fc1fb mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc1fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc1fe mov ecx, esi */ ecx = esi;
  /* 6fc200 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc203u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc200u); }
  /* 6fc203 jmp 0x6fc3b9 */ goto L_6fc3b9;
L_6fc208:
  /* 6fc208 mov ecx, edi */ ecx = edi;
  /* 6fc20a call 0x6fb7f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(20804)) { c->esp -= 4; ST32(c->esp, 0x6fc20fu); f_6fb7f0(c); RC_CHECKRET(0x6fc20fu, 0x6fb7f0u, 0x6fc20fu); } else rc_native(c, 0x6fb7f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc20au); }
  /* 6fc20f test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc211 je 0x6fc227 */ if (zf) { goto L_6fc227; }
  /* 6fc213 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc215 push 8 */ { uint32_t v = 0x8u; esp -= 4; ST32(esp, v); }
  /* 6fc217 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc218 lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6fc21c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc21d mov ecx, esi */ ecx = esi;
  /* 6fc21f call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc222u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc21fu); }
  /* 6fc222 jmp 0x6fc3b9 */ goto L_6fc3b9;
L_6fc227:
  /* 6fc227 mov ecx, edi */ ecx = edi;
  /* 6fc229 call 0x6fb4e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20797)) { c->esp -= 4; ST32(c->esp, 0x6fc22eu); f_6fb4e0(c); RC_CHECKRET(0x6fc22eu, 0x6fb4e0u, 0x6fc22eu); } else rc_native(c, 0x6fb4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fc229u); }
  /* 6fc22e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc230 je 0x6fc24d */ if (zf) { goto L_6fc24d; }
  /* 6fc232 mov ecx, edi */ ecx = edi;
  /* 6fc234 call 0x6fb070 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20787)) { c->esp -= 4; ST32(c->esp, 0x6fc239u); f_6fb070(c); RC_CHECKRET(0x6fc239u, 0x6fb070u, 0x6fc239u); } else rc_native(c, 0x6fb070u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fc234u); }
  /* 6fc239 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc23b push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 6fc23d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc23e lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6fc242 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc243 mov ecx, esi */ ecx = esi;
  /* 6fc245 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc248u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc245u); }
  /* 6fc248 jmp 0x6fc3b9 */ goto L_6fc3b9;
L_6fc24d:
  /* 6fc24d fld dword ptr [edi + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x34u)));
  /* 6fc250 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fc256 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fc258 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc25b jp 0x6fc3f8 */ if (pf) { goto L_6fc3f8; }
  /* 6fc261 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc263 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc264 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fc26a mov eax, esp */ eax = esp;
  /* 6fc26c mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fc270 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc272 mov ecx, esi */ ecx = esi;
  /* 6fc274 mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 6fc27c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc281u); fi_6bd4c0(c); RC_CHECKRET(0x6fc281u, 0x6bd4c0u, 0x6fc281u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc27cu); }
  /* 6fc281 mov ecx, eax */ ecx = eax;
  /* 6fc283 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc288u); f_6a3390(c); RC_CHECKRET(0x6fc288u, 0x6a3390u, 0x6fc288u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc283u); }
  /* 6fc288 mov ebx, eax */ ebx = eax;
  /* 6fc28a mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6fc28c mov ecx, ebx */ ecx = ebx;
  /* 6fc28e call dword ptr [edx + 0x6c] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x6cu)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc291u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc28eu); }
  /* 6fc291 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc293 je 0x6fc3f8 */ if (zf) { goto L_6fc3f8; }
  /* 6fc299 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc29b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc29c mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6fc2a2 mov eax, esp */ eax = esp;
  /* 6fc2a4 mov dword ptr [esp + 0x60], esp */ ST32((uint32_t)(esp + 0x60u), esp);
  /* 6fc2a8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc2aa mov ecx, esi */ ecx = esi;
  /* 6fc2ac mov dword ptr [esp + 0x54], 0xffffffff */ ST32((uint32_t)(esp + 0x54u), 0xffffffffu);
  /* 6fc2b4 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc2b9u); fi_6bd4c0(c); RC_CHECKRET(0x6fc2b9u, 0x6bd4c0u, 0x6fc2b9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc2b4u); }
  /* 6fc2b9 mov ecx, eax */ ecx = eax;
  /* 6fc2bb call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc2c0u); f_6a3390(c); RC_CHECKRET(0x6fc2c0u, 0x6a3390u, 0x6fc2c0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc2bbu); }
  /* 6fc2c0 mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6fc2c2 mov dword ptr [esp + 0x58], eax */ ST32((uint32_t)(esp + 0x58u), eax);
  /* 6fc2c6 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6fc2ca push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc2cb mov ecx, ebx */ ecx = ebx;
  /* 6fc2cd call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc2d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc2cdu); }
  /* 6fc2d0 mov ecx, eax */ ecx = eax;
  /* 6fc2d2 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6fc2d7u); f_6016c0(c); RC_CHECKRET(0x6fc2d7u, 0x6016c0u, 0x6fc2d7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc2d2u); }
  /* 6fc2d7 mov ebx, dword ptr [esp + 0x58] */ ebx = LD32((uint32_t)(esp + 0x58u));
  /* 6fc2db push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc2dc mov ecx, ebx */ ecx = ebx;
  /* 6fc2de call 0x471700 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3425)) { c->esp -= 4; ST32(c->esp, 0x6fc2e3u); f_471700(c); RC_CHECKRET(0x6fc2e3u, 0x471700u, 0x6fc2e3u); } else rc_native(c, 0x471700u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc2deu); }
  /* 6fc2e3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc2e5 je 0x6fc3f8 */ if (zf) { goto L_6fc3f8; }
  /* 6fc2eb mov ecx, ebx */ ecx = ebx;
  /* 6fc2ed call 0x4456a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2109)) { c->esp -= 4; ST32(c->esp, 0x6fc2f2u); fi_4456a0(c); RC_CHECKRET(0x6fc2f2u, 0x4456a0u, 0x6fc2f2u); } else rc_native(c, 0x4456a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6fc2edu); s0 = ST(0); FPOP(); }
  /* 6fc2f2 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s0); ;
  /* 6fc2f6 mov ecx, ebx */ ecx = ebx;
  /* 6fc2f8 call 0x4456c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2110)) { c->esp -= 4; ST32(c->esp, 0x6fc2fdu); fi_4456c0(c); RC_CHECKRET(0x6fc2fdu, 0x4456c0u, 0x6fc2fdu); } else rc_native(c, 0x4456c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 1, 0x6fc2f8u); s0 = ST(0); FPOP(); }
  /* 6fc2fd fld dword ptr [edi + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(edi + 0x48u)));
  /* 6fc300 fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6fc304 fmul dword ptr [esp + 0x58] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x58u));
  /* 6fc308 fld st(1) */ s3 = (s1);
  /* 6fc30a fcompp  */ FCMP(s3, s2); ; ;
  /* 6fc30c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6fc30e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc311 jne 0x6fc3f4 */ if (!zf) { goto L_6fc3f4; }
  /* 6fc317 fld st(1) */ s2 = (s0);
  /* 6fc319 fmul st(2) */ s2 = s2 * s0;
  /* 6fc31b fxch st(1) */ { f80 t = s2; s2 = s1; s1 = t; }
  /* 6fc31d fcompp  */ FCMP(s2, s1); ; ;
  /* 6fc31f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fc321 fstp st(0) */ s0 = s0; ;
  /* 6fc323 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc326 jp 0x6fc3f8 */ if (pf) { goto L_6fc3f8; }
  /* 6fc32c add edi, 0x74 */ { uint32_t a = edi, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6fc32f mov ecx, edi */ ecx = edi;
  /* 6fc331 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6fc333 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6fc336 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6fc339 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fc33d mov ecx, esi */ ecx = esi;
  /* 6fc33f mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fc343 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fc347 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6fc34cu); f_6bd4f0(c); RC_CHECKRET(0x6fc34cu, 0x6bd4f0u, 0x6fc34cu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc347u); }
  /* 6fc34c fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6fc350 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6fc353 fcom dword ptr [0x891550] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x891550u)));
  /* 6fc359 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fc35b test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc35e jne 0x6fc3f6 */ if (!zf) { goto L_6fc3f6; }
  /* 6fc364 fcomp dword ptr [0x87ebc4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ebc4u))); ;
  /* 6fc36a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fc36c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc36f jp 0x6fc3f8 */ if (pf) { goto L_6fc3f8; }
  /* 6fc375 mov ecx, esi */ ecx = esi;
  /* 6fc377 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc37cu); fi_6bd4c0(c); RC_CHECKRET(0x6fc37cu, 0x6bd4c0u, 0x6fc37cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc377u); }
  /* 6fc37c mov ecx, eax */ ecx = eax;
  /* 6fc37e call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fc383u); f_6a3590(c); RC_CHECKRET(0x6fc383u, 0x6a3590u, 0x6fc383u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc37eu); }
  /* 6fc383 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6fc385 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6fc388 mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6fc38b mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fc38f lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6fc393 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fc397 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc398 mov ecx, esi */ ecx = esi;
  /* 6fc39a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6fc39e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc3a3u); fi_6bd4c0(c); RC_CHECKRET(0x6fc3a3u, 0x6bd4c0u, 0x6fc3a3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc39eu); }
  /* 6fc3a3 mov ecx, eax */ ecx = eax;
  /* 6fc3a5 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fc3aau); f_6b4840(c); RC_CHECKRET(0x6fc3aau, 0x6b4840u, 0x6fc3aau); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fc3a5u); }
  /* 6fc3aa mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fc3ac push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc3ae push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc3af lea ecx, [esp + 0x3c] */ ecx = (uint32_t)(esp + 0x3cu);
  /* 6fc3b3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc3b4 mov ecx, esi */ ecx = esi;
  /* 6fc3b6 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc3b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc3b6u); }
L_6fc3b9:
  /* 6fc3b9 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fc3bb mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6fc3bf mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fc3c2 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6fc3c6 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6fc3c9 mov dword ptr [esp + 0x2c], esi */ ST32((uint32_t)(esp + 0x2cu), esi);
  /* 6fc3cd mov edi, dword ptr [eax + 0xc] */ edi = LD32((uint32_t)(eax + 0xcu));
  /* 6fc3d0 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6fc3d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc3d6 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fc3d9 mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 6fc3dc mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 6fc3df mov ecx, dword ptr [esp + 0x44] */ ecx = LD32((uint32_t)(esp + 0x44u));
  /* 6fc3e3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc3ea pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fc3eb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc3ec pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fc3ed pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fc3ee add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc3f1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fc000u); RC_RETCHK(ebp, 0x6fc000u); RC_RETCHK(esi, 0x6fc000u); RC_RETCHK(edi, 0x6fc000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fc3f4:
  /* 6fc3f4 fstp st(0) */ s1 = s1; ;
L_6fc3f6:
  /* 6fc3f6 fstp st(0) */ s0 = s0; ;
L_6fc3f8:
  /* 6fc3f8 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6fc3fc mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6fc400 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6fc404 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc406 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6fc40a mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6fc40d mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6fc411 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fc412 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc413 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6fc416 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6fc41a pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fc41b mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6fc41e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc425 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fc426 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc429 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fc000u); RC_RETCHK(ebp, 0x6fc000u); RC_RETCHK(esi, 0x6fc000u); RC_RETCHK(edi, 0x6fc000u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20824);
  /* 6fc430 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc431 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fc437 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc438 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fc43c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc43f mov eax, esp */ eax = esp;
  /* 6fc441 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc443 mov ecx, esi */ ecx = esi;
  /* 6fc445 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fc449 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fc450 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc455u); f_6d6e20(c); RC_CHECKRET(0x6fc455u, 0x6d6e20u, 0x6fc455u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc455 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fc45b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc45e mov eax, esp */ eax = esp;
  /* 6fc460 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc462 mov ecx, esi */ ecx = esi;
  /* 6fc464 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fc468 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fc46f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc474u); f_6d6e20(c); RC_CHECKRET(0x6fc474u, 0x6d6e20u, 0x6fc474u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc474 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fc47a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc47d mov eax, esp */ eax = esp;
  /* 6fc47f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc481 mov ecx, esi */ ecx = esi;
  /* 6fc483 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fc487 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fc48e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc493u); f_6d6e20(c); RC_CHECKRET(0x6fc493u, 0x6d6e20u, 0x6fc493u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc493 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc494 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fc495 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fc430u); RC_RETCHK(ebp, 0x6fc430u); RC_RETCHK(esi, 0x6fc430u); RC_RETCHK(edi, 0x6fc430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc4a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20825);
  /* 6fc4a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc4a2 push 0x841b0f */ { uint32_t v = 0x841b0fu; esp -= 4; ST32(esp, v); }
  /* 6fc4a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc4ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc4ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc4b5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc4b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fc4b9 mov ebx, dword ptr [esp + 0x20] */ ebx = LD32((uint32_t)(esp + 0x20u));
  /* 6fc4bd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc4be push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc4bf mov esi, dword ptr [ebx + 4] */ esi = LD32((uint32_t)(ebx + 0x4u));
  /* 6fc4c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc4c3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc4c5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc4c6 mov edi, ecx */ edi = ecx;
  /* 6fc4c8 mov ecx, dword ptr [0x96c118] */ ecx = LD32((uint32_t)(0x96c118u));
  /* 6fc4ce mov eax, esp */ eax = esp;
  /* 6fc4d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc4d2 mov ecx, esi */ ecx = esi;
  /* 6fc4d4 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6fc4d8 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc4ddu); f_6a3390(c); RC_CHECKRET(0x6fc4ddu, 0x6a3390u, 0x6fc4ddu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc4dd mov ebp, dword ptr [esp + 0x30] */ ebp = LD32((uint32_t)(esp + 0x30u));
  /* 6fc4e1 mov ecx, eax */ ecx = eax;
  /* 6fc4e3 cmp ebp, dword ptr [esp + 0x34] */ { uint32_t a = ebp, b = LD32((uint32_t)(esp + 0x34u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fc4e7 mov dword ptr [esp + 0x2c], ecx */ ST32((uint32_t)(esp + 0x2cu), ecx);
  /* 6fc4eb jne 0x6fc4f1 */ if (!zf) { goto L_6fc4f1; }
  /* 6fc4ed push 7 */ { uint32_t v = 0x7u; esp -= 4; ST32(esp, v); }
  /* 6fc4ef jmp 0x6fc4fc */ goto L_6fc4fc;
L_6fc4f1:
  /* 6fc4f1 call 0x695ae0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17508)) { c->esp -= 4; ST32(c->esp, 0x6fc4f6u); f_695ae0(c); RC_CHECKRET(0x6fc4f6u, 0x695ae0u, 0x6fc4f6u); } else rc_native(c, 0x695ae0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fc4f6 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6fc4fa push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_6fc4fc:
  /* 6fc4fc call 0x6b2aa0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18062)) { c->esp -= 4; ST32(c->esp, 0x6fc501u); f_6b2aa0(c); RC_CHECKRET(0x6fc501u, 0x6b2aa0u, 0x6fc501u); } else rc_native(c, 0x6b2aa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc501 push 0x96c118 */ { uint32_t v = 0x96c118u; esp -= 4; ST32(esp, v); }
  /* 6fc506 mov ecx, esi */ ecx = esi;
  /* 6fc508 call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6fc50du); f_6a34a0(c); RC_CHECKRET(0x6fc50du, 0x6a34a0u, 0x6fc50du); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc50d mov edx, dword ptr [esp + 0x3c] */ edx = LD32((uint32_t)(esp + 0x3cu));
  /* 6fc511 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fc515 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6fc519 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc51a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc51b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc51c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fc51d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fc51e mov ecx, edi */ ecx = edi;
  /* 6fc520 call 0x6cf090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18802)) { c->esp -= 4; ST32(c->esp, 0x6fc525u); f_6cf090(c); RC_CHECKRET(0x6fc525u, 0x6cf090u, 0x6fc525u); } else rc_native(c, 0x6cf090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fc525 mov edx, dword ptr [0x96ccfc] */ edx = LD32((uint32_t)(0x96ccfcu));
  /* 6fc52b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc52d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc52e mov eax, esp */ eax = esp;
  /* 6fc530 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 6fc534 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc536 mov ecx, edi */ ecx = edi;
  /* 6fc538 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6fc540 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc545u); fi_6bd4c0(c); RC_CHECKRET(0x6fc545u, 0x6bd4c0u, 0x6fc545u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc545 mov ecx, eax */ ecx = eax;
  /* 6fc547 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc54cu); f_6a3390(c); RC_CHECKRET(0x6fc54cu, 0x6a3390u, 0x6fc54cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc54c mov ecx, eax */ ecx = eax;
  /* 6fc54e call 0x6bee50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18471)) { c->esp -= 4; ST32(c->esp, 0x6fc553u); fi_6bee50(c); RC_CHECKRET(0x6fc553u, 0x6bee50u, 0x6fc553u); } else rc_native(c, 0x6bee50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc553 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fc555 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fc559 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fc55c lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fc560 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fc564 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fc567 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc568 mov ecx, esi */ ecx = esi;
  /* 6fc56a mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6fc56e call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fc573u); f_6b4840(c); RC_CHECKRET(0x6fc573u, 0x6b4840u, 0x6fc573u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fc573 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc577 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fc578 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc579 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fc57a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc581 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fc582 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc585 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6fc4a0u); RC_RETCHK(ebp, 0x6fc4a0u); RC_RETCHK(esi, 0x6fc4a0u); RC_RETCHK(edi, 0x6fc4a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20826);
  /* 6fc590 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fc594 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc595 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc596 mov esi, ecx */ esi = ecx;
  /* 6fc598 call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fc59du); fi_6bd4a0(c); RC_CHECKRET(0x6fc59du, 0x6bd4a0u, 0x6fc59du); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fc59d mov ecx, esi */ ecx = esi;
  /* 6fc59f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc5a4u); fi_6bd4c0(c); RC_CHECKRET(0x6fc5a4u, 0x6bd4c0u, 0x6fc5a4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc5a4 mov ecx, eax */ ecx = eax;
  /* 6fc5a6 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fc5abu); f_6a3590(c); RC_CHECKRET(0x6fc5abu, 0x6a3590u, 0x6fc5abu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc5ab pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc5ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fc590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc5b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20827);
  /* 6fc5b0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6fc5b4 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc5b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc5b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc5b9 lea edx, [esp + 8] */ edx = (uint32_t)(esp + 0x8u);
  /* 6fc5bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc5be call 0x6befe0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18482)) { c->esp -= 4; ST32(c->esp, 0x6fc5c3u); f_6befe0(c); RC_CHECKRET(0x6fc5c3u, 0x6befe0u, 0x6fc5c3u); } else rc_native(c, 0x6befe0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc5c3 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6fc5c7 lea eax, [esp + 4] */ eax = (uint32_t)(esp + 0x4u);
  /* 6fc5cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc5cc mov ecx, esi */ ecx = esi;
  /* 6fc5ce call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6fc5d3u); fi_401980(c); RC_CHECKRET(0x6fc5d3u, 0x401980u, 0x6fc5d3u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc5d3 mov eax, esi */ eax = esi;
  /* 6fc5d5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc5d6 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc5d9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fc5b0u); RC_RETCHK(ebp, 0x6fc5b0u); RC_RETCHK(esi, 0x6fc5b0u); RC_RETCHK(edi, 0x6fc5b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi, c->edi = edi); return;
}

void f_6fc5e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20828);
  /* 6fc5e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc5e2 push 0x841b29 */ { uint32_t v = 0x841b29u; esp -= 4; ST32(esp, v); }
  /* 6fc5e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc5ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc5ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc5f5 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc5f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc5f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc5fa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc5fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc5fd mov esi, ecx */ esi = ecx;
  /* 6fc5ff mov ecx, dword ptr [0x96c118] */ ecx = LD32((uint32_t)(0x96c118u));
  /* 6fc605 mov eax, esp */ eax = esp;
  /* 6fc607 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fc60b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc60d mov ecx, esi */ ecx = esi;
  /* 6fc60f mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6fc617 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc61cu); fi_6bd4c0(c); RC_CHECKRET(0x6fc61cu, 0x6bd4c0u, 0x6fc61cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc617u); }
  /* 6fc61c mov ecx, eax */ ecx = eax;
  /* 6fc61e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc623u); f_6a3390(c); RC_CHECKRET(0x6fc623u, 0x6a3390u, 0x6fc623u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc61eu); }
  /* 6fc623 mov edx, dword ptr [0x96ccfc] */ edx = LD32((uint32_t)(0x96ccfcu));
  /* 6fc629 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc62b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc62c mov edi, eax */ edi = eax;
  /* 6fc62e mov eax, esp */ eax = esp;
  /* 6fc630 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fc634 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc636 mov ecx, esi */ ecx = esi;
  /* 6fc638 mov dword ptr [esp + 0x2c], 0xffffffff */ ST32((uint32_t)(esp + 0x2cu), 0xffffffffu);
  /* 6fc640 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc645u); fi_6bd4c0(c); RC_CHECKRET(0x6fc645u, 0x6bd4c0u, 0x6fc645u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc640u); }
  /* 6fc645 mov ecx, eax */ ecx = eax;
  /* 6fc647 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc64cu); f_6a3390(c); RC_CHECKRET(0x6fc64cu, 0x6a3390u, 0x6fc64cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc647u); }
  /* 6fc64c mov ecx, eax */ ecx = eax;
  /* 6fc64e call 0x6bee50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18471)) { c->esp -= 4; ST32(c->esp, 0x6fc653u); fi_6bee50(c); RC_CHECKRET(0x6fc653u, 0x6bee50u, 0x6fc653u); } else rc_native(c, 0x6bee50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc64eu); }
  /* 6fc653 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fc655 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fc659 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fc65c mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fc660 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fc663 mov ecx, edi */ ecx = edi;
  /* 6fc665 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fc669 call 0x68b6a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16994)) { c->esp -= 4; ST32(c->esp, 0x6fc66eu); f_68b6a0(c); RC_CHECKRET(0x6fc66eu, 0x68b6a0u, 0x6fc66eu); } else rc_native(c, 0x68b6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fc669u); s0 = ST(0); FPOP(); }
  /* 6fc66e fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6fc672 mov ecx, edi */ ecx = edi;
  /* 6fc674 call 0x68b6c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16995)) { c->esp -= 4; ST32(c->esp, 0x6fc679u); f_68b6c0(c); RC_CHECKRET(0x6fc679u, 0x68b6c0u, 0x6fc679u); } else rc_native(c, 0x68b6c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fc674u); s0 = ST(0); FPOP(); }
  /* 6fc679 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6fc67d mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fc681 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fc685 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fc687 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fc689 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc68a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc68b lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fc68f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc690 mov ecx, esi */ ecx = esi;
  /* 6fc692 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc697u); fi_6bd4c0(c); RC_CHECKRET(0x6fc697u, 0x6bd4c0u, 0x6fc697u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc692u); }
  /* 6fc697 mov ecx, eax */ ecx = eax;
  /* 6fc699 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6fc69eu); f_6ae610(c); RC_CHECKRET(0x6fc69eu, 0x6ae610u, 0x6fc69eu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc699u); }
  /* 6fc69e mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc6a2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fc6a3 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc6aa pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc6ab add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc6ae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fc5e0u); RC_RETCHK(edi, 0x6fc5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc6b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20829);
  /* 6fc6b0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc6b1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fc6b5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc6b6 call 0x6d7780 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18945)) { c->esp -= 4; ST32(c->esp, 0x6fc6bbu); f_6d7780(c); RC_CHECKRET(0x6fc6bbu, 0x6d7780u, 0x6fc6bbu); } else rc_native(c, 0x6d7780u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc6bb mov ecx, dword ptr [0x96c118] */ ecx = LD32((uint32_t)(0x96c118u));
  /* 6fc6c1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc6c4 mov eax, esp */ eax = esp;
  /* 6fc6c6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc6c8 mov ecx, esi */ ecx = esi;
  /* 6fc6ca mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fc6ce mov dword ptr [eax + 4], 0x16d */ ST32((uint32_t)(eax + 0x4u), 0x16du);
  /* 6fc6d5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc6dau); f_6d6e20(c); RC_CHECKRET(0x6fc6dau, 0x6d6e20u, 0x6fc6dau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc6da mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6fc6e0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc6e3 mov eax, esp */ eax = esp;
  /* 6fc6e5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc6e7 mov ecx, esi */ ecx = esi;
  /* 6fc6e9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fc6ed mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6fc6f4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc6f9u); f_6d6e20(c); RC_CHECKRET(0x6fc6f9u, 0x6d6e20u, 0x6fc6f9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc6f9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc6fa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fc6b0u); RC_RETCHK(ebp, 0x6fc6b0u); RC_RETCHK(esi, 0x6fc6b0u); RC_RETCHK(edi, 0x6fc6b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20830);
  /* 6fc700 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc706 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fc70a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc70c push 0x841b3b */ { uint32_t v = 0x841b3bu; esp -= 4; ST32(esp, v); }
  /* 6fc711 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc712 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fc716 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc71d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc71e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc71f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc723 mov esi, ecx */ esi = ecx;
  /* 6fc725 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fc729 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc72a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc72e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc72f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc730 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc731 mov ecx, esi */ ecx = esi;
  /* 6fc733 call 0x6cf330 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18807)) { c->esp -= 4; ST32(c->esp, 0x6fc738u); f_6cf330(c); RC_CHECKRET(0x6fc738u, 0x6cf330u, 0x6fc738u); } else rc_native(c, 0x6cf330u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc738 mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6fc73e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc740 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc741 mov eax, esp */ eax = esp;
  /* 6fc743 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fc747 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc749 mov ecx, esi */ ecx = esi;
  /* 6fc74b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fc753 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc758u); fi_6bd4c0(c); RC_CHECKRET(0x6fc758u, 0x6bd4c0u, 0x6fc758u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc758 mov ecx, eax */ ecx = eax;
  /* 6fc75a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc75fu); f_6a3390(c); RC_CHECKRET(0x6fc75fu, 0x6a3390u, 0x6fc75fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc75f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fc761 mov ecx, eax */ ecx = eax;
  /* 6fc763 call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6fc768u); fi_688a50(c); RC_CHECKRET(0x6fc768u, 0x688a50u, 0x6fc768u); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc768 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fc76c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc773 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc774 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc777 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fc700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20831);
  /* 6fc780 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc786 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc788 push 0x841b4d */ { uint32_t v = 0x841b4du; esp -= 4; ST32(esp, v); }
  /* 6fc78d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc78e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fc792 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc799 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc79a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc79b mov esi, ecx */ esi = ecx;
  /* 6fc79d call 0x6bf840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(esi)); if (RC_ON(18524)) { c->esp -= 4; ST32(c->esp, 0x6fc7a2u); f_6bf840(c); RC_CHECKRET(0x6fc7a2u, 0x6bf840u, 0x6fc7a2u); } else rc_native(c, 0x6bf840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc7a2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc7a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc7a5 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6fc7ab mov eax, esp */ eax = esp;
  /* 6fc7ad mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fc7b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc7b3 mov ecx, esi */ ecx = esi;
  /* 6fc7b5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fc7bd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc7c2u); fi_6bd4c0(c); RC_CHECKRET(0x6fc7c2u, 0x6bd4c0u, 0x6fc7c2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc7c2 mov ecx, eax */ ecx = eax;
  /* 6fc7c4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc7c9u); f_6a3390(c); RC_CHECKRET(0x6fc7c9u, 0x6a3390u, 0x6fc7c9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc7c9 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc7cb mov ecx, eax */ ecx = eax;
  /* 6fc7cd call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6fc7d2u); fi_688a50(c); RC_CHECKRET(0x6fc7d2u, 0x688a50u, 0x6fc7d2u); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc7d2 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fc7d6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc7dd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc7de add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc7e1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fc780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc7f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20832);
  /* 6fc7f0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc7f1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fc7f5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc7f6 call 0x6d79a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18952)) { c->esp -= 4; ST32(c->esp, 0x6fc7fbu); f_6d79a0(c); RC_CHECKRET(0x6fc7fbu, 0x6d79a0u, 0x6fc7fbu); } else rc_native(c, 0x6d79a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc7fb mov ecx, dword ptr [0x96ce60] */ ecx = LD32((uint32_t)(0x96ce60u));
  /* 6fc801 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc804 mov eax, esp */ eax = esp;
  /* 6fc806 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc808 mov ecx, esi */ ecx = esi;
  /* 6fc80a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fc80e mov dword ptr [eax + 4], 0x19e */ ST32((uint32_t)(eax + 0x4u), 0x19eu);
  /* 6fc815 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc81au); f_6d6e20(c); RC_CHECKRET(0x6fc81au, 0x6d6e20u, 0x6fc81au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc81a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fc820 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc823 mov eax, esp */ eax = esp;
  /* 6fc825 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc827 mov ecx, esi */ ecx = esi;
  /* 6fc829 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fc82d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fc834 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fc839u); f_6d6e20(c); RC_CHECKRET(0x6fc839u, 0x6d6e20u, 0x6fc839u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc839 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc83a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fc7f0u); RC_RETCHK(ebp, 0x6fc7f0u); RC_RETCHK(esi, 0x6fc7f0u); RC_RETCHK(edi, 0x6fc7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20833);
  /* 6fc840 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc846 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fc84a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc84c push 0x841b6f */ { uint32_t v = 0x841b6fu; esp -= 4; ST32(esp, v); }
  /* 6fc851 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc852 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fc856 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc85d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc85e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc85f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc863 mov esi, ecx */ esi = ecx;
  /* 6fc865 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fc869 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc86a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fc86e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fc86f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc870 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc871 mov ecx, esi */ ecx = esi;
  /* 6fc873 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6fc878u); f_6ce1d0(c); RC_CHECKRET(0x6fc878u, 0x6ce1d0u, 0x6fc878u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fc878 mov edx, dword ptr [0x96ccfc] */ edx = LD32((uint32_t)(0x96ccfcu));
  /* 6fc87e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc880 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc881 mov eax, esp */ eax = esp;
  /* 6fc883 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fc887 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc889 mov ecx, esi */ ecx = esi;
  /* 6fc88b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fc893 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc898u); fi_6bd4c0(c); RC_CHECKRET(0x6fc898u, 0x6bd4c0u, 0x6fc898u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc898 mov ecx, eax */ ecx = eax;
  /* 6fc89a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc89fu); f_6a3390(c); RC_CHECKRET(0x6fc89fu, 0x6a3390u, 0x6fc89fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc89f mov ecx, eax */ ecx = eax;
  /* 6fc8a1 call 0x6bee60 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18472)) { c->esp -= 4; ST32(c->esp, 0x6fc8a6u); fi_6bee60(c); RC_CHECKRET(0x6fc8a6u, 0x6bee60u, 0x6fc8a6u); } else rc_native(c, 0x6bee60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc8a6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc8a8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc8a9 mov ecx, dword ptr [0x96d29c] */ ecx = LD32((uint32_t)(0x96d29cu));
  /* 6fc8af mov eax, esp */ eax = esp;
  /* 6fc8b1 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fc8b5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc8b7 mov ecx, esi */ ecx = esi;
  /* 6fc8b9 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fc8c1 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc8c6u); fi_6bd4c0(c); RC_CHECKRET(0x6fc8c6u, 0x6bd4c0u, 0x6fc8c6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc8c6 mov ecx, eax */ ecx = eax;
  /* 6fc8c8 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc8cdu); f_6a3390(c); RC_CHECKRET(0x6fc8cdu, 0x6a3390u, 0x6fc8cdu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc8cd mov edx, dword ptr [eax + 0x30] */ edx = LD32((uint32_t)(eax + 0x30u));
  /* 6fc8d0 or edx, 1 */ { uint32_t a = edx, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6fc8d3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc8d5 mov dword ptr [eax + 0x30], edx */ ST32((uint32_t)(eax + 0x30u), edx);
  /* 6fc8d8 mov edx, dword ptr [0x96c258] */ edx = LD32((uint32_t)(0x96c258u));
  /* 6fc8de push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc8df mov eax, esp */ eax = esp;
  /* 6fc8e1 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fc8e5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fc8e7 mov ecx, esi */ ecx = esi;
  /* 6fc8e9 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fc8f1 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc8f6u); fi_6bd4c0(c); RC_CHECKRET(0x6fc8f6u, 0x6bd4c0u, 0x6fc8f6u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fc8f6 mov ecx, eax */ ecx = eax;
  /* 6fc8f8 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc8fdu); f_6a3390(c); RC_CHECKRET(0x6fc8fdu, 0x6a3390u, 0x6fc8fdu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fc8fd mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fc901 mov byte ptr [eax + 0x60], 1 */ ST8((uint32_t)(eax + 0x60u), 0x1u);
  /* 6fc905 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 6fc909 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc910 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc911 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc914 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fc840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fc920(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20834);
  /* 6fc920 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fc922 push 0x841b81 */ { uint32_t v = 0x841b81u; esp -= 4; ST32(esp, v); }
  /* 6fc927 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fc92d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc92e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fc935 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc938 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fc939 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc93a mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 6fc93e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc93f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fc943 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc944 mov esi, ecx */ esi = ecx;
  /* 6fc946 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fc94bu); f_6bd600(c); RC_CHECKRET(0x6fc94bu, 0x6bd600u, 0x6fc94bu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fc946u); }
  /* 6fc94b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc94d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fc94e mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fc954 mov eax, esp */ eax = esp;
  /* 6fc956 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6fc95a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fc95c mov ecx, esi */ ecx = esi;
  /* 6fc95e mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 6fc966 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fc96bu); fi_6bd4c0(c); RC_CHECKRET(0x6fc96bu, 0x6bd4c0u, 0x6fc96bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fc966u); }
  /* 6fc96b mov ecx, eax */ ecx = eax;
  /* 6fc96d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fc972u); f_6a3390(c); RC_CHECKRET(0x6fc972u, 0x6a3390u, 0x6fc972u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fc96du); }
  /* 6fc972 mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 6fc975 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc977 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 6fc97a je 0x6fc98c */ if (zf) { goto L_6fc98c; }
  /* 6fc97c mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc97e test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc980 mov ecx, esi */ ecx = esi;
  /* 6fc982 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fc986 je 0x6fc9a8 */ if (zf) { goto L_6fc9a8; }
  /* 6fc988 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fc98a jmp 0x6fc9aa */ goto L_6fc9aa;
L_6fc98c:
  /* 6fc98c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc98e jne 0x6fc9c8 */ if (!zf) { goto L_6fc9c8; }
  /* 6fc990 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6fc993 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6fc999 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fc99b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fc99e jne 0x6fc9c8 */ if (!zf) { goto L_6fc9c8; }
  /* 6fc9a0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fc9a2 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6fc9a6 mov ecx, esi */ ecx = esi;
L_6fc9a8:
  /* 6fc9a8 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_6fc9aa:
  /* 6fc9aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fc9ab push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fc9ac call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fc9afu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fc9acu); }
  /* 6fc9af mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fc9b1 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fc9b5 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fc9b8 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fc9bc mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fc9bf mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fc9c3 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fc9c6 jmp 0x6fc9cc */ goto L_6fc9cc;
L_6fc9c8:
  /* 6fc9c8 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
L_6fc9cc:
  /* 6fc9cc mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6fc9d0 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fc9d4 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fc9d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fc9da mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fc9dd mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6fc9e1 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6fc9e4 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fc9e7 mov eax, ecx */ eax = ecx;
  /* 6fc9e9 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6fc9ed pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fc9ee mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fc9f5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fc9f6 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fc9f9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6fc920u); RC_RETCHK(edi, 0x6fc920u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fca00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20835);
  /* 6fca00 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fca01 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fca07 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fca08 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fca0c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fca0f mov eax, esp */ eax = esp;
  /* 6fca11 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fca13 mov ecx, esi */ ecx = esi;
  /* 6fca15 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fca19 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fca20 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fca25u); f_6d6e20(c); RC_CHECKRET(0x6fca25u, 0x6d6e20u, 0x6fca25u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fca25 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6fca2b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fca2e mov eax, esp */ eax = esp;
  /* 6fca30 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fca32 mov ecx, esi */ ecx = esi;
  /* 6fca34 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fca38 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6fca3f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fca44u); f_6d6e20(c); RC_CHECKRET(0x6fca44u, 0x6d6e20u, 0x6fca44u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fca44 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fca45 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fca46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fca00u); RC_RETCHK(ebp, 0x6fca00u); RC_RETCHK(esi, 0x6fca00u); RC_RETCHK(edi, 0x6fca00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fca50(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20836);
  /* 6fca50 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6fca54 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fca58 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fca5b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fca5c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fca5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fca5e mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fca62 mov esi, ecx */ esi = ecx;
  /* 6fca64 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6fca68 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fca69 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6fca6d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fca6e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fca6f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fca70 mov ecx, esi */ ecx = esi;
  /* 6fca72 call 0x68bc90 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6fca77u); f_68bc90(c); RC_CHECKRET(0x6fca77u, 0x68bc90u, 0x6fca77u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fca72u); }
  /* 6fca77 mov ecx, esi */ ecx = esi;
  /* 6fca79 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fca7eu); fi_6bd4b0(c); RC_CHECKRET(0x6fca7eu, 0x6bd4b0u, 0x6fca7eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fca79u); }
  /* 6fca7e mov edi, eax */ edi = eax;
  /* 6fca80 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6fca83 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fca86 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fca89 je 0x6fca94 */ if (zf) { goto L_6fca94; }
  /* 6fca8b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fca8d mov ecx, edi */ ecx = edi;
  /* 6fca8f call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fca94u); f_4db590(c); RC_CHECKRET(0x6fca94u, 0x4db590u, 0x6fca94u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fca8fu); }
L_6fca94:
  /* 6fca94 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6fca97 fld dword ptr [eax + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x20u)));
  /* 6fca9a add eax, 0x20 */ { uint32_t a = eax, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fca9d fchs  */ s0 = -s0;
  /* 6fca9f add esi, 0x34 */ { uint32_t a = esi, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fcaa2 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6fcaa6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fcaa7 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6fcaaa fchs  */ s0 = -s0;
  /* 6fcaac fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6fcab0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fcab4 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fcab7 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fcabb mov dword ptr [esi], eax */ ST32((uint32_t)(esi), eax);
  /* 6fcabd fchs  */ s0 = -s0;
  /* 6fcabf fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6fcac3 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fcac7 mov dword ptr [esi + 4], ecx */ ST32((uint32_t)(esi + 0x4u), ecx);
  /* 6fcaca mov dword ptr [esi + 8], edx */ ST32((uint32_t)(esi + 0x8u), edx);
  /* 6fcacd pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcace add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcad1 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fca50u); RC_RETCHK(edi, 0x6fca50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcae0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20837);
  /* 6fcae0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fcae2 push 0x841b9b */ { uint32_t v = 0x841b9bu; esp -= 4; ST32(esp, v); }
  /* 6fcae7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fcaed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcaee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcaf5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcaf6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6fcafa push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fcafb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcafc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcafd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcafe mov esi, ecx */ esi = ecx;
  /* 6fcb00 call 0x6b0db0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18042)) { c->esp -= 4; ST32(c->esp, 0x6fcb05u); f_6b0db0(c); RC_CHECKRET(0x6fcb05u, 0x6b0db0u, 0x6fcb05u); } else rc_native(c, 0x6b0db0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6fcb05 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fcb09 mov ebp, eax */ ebp = eax;
  /* 6fcb0b call 0x493bb0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4141)) { c->esp -= 4; ST32(c->esp, 0x6fcb10u); fi_493bb0(c); RC_CHECKRET(0x6fcb10u, 0x493bb0u, 0x6fcb10u); } else rc_native(c, 0x493bb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcb10 lea edi, [esi + 0x34] */ edi = (uint32_t)(esi + 0x34u);
  /* 6fcb13 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcb14 push 0x53 */ { uint32_t v = 0x53u; esp -= 4; ST32(esp, v); }
  /* 6fcb16 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6fcb1a mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fcb22 call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6fcb27u); f_499690(c); RC_CHECKRET(0x6fcb27u, 0x499690u, 0x6fcb27u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcb27 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcb28 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 6fcb2a lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6fcb2e call 0x499690 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(4481)) { c->esp -= 4; ST32(c->esp, 0x6fcb33u); f_499690(c); RC_CHECKRET(0x6fcb33u, 0x499690u, 0x6fcb33u); } else rc_native(c, 0x499690u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcb33 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcb35 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcb36 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6fcb3c mov eax, esp */ eax = esp;
  /* 6fcb3e mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fcb42 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcb44 mov ecx, esi */ ecx = esi;
  /* 6fcb46 mov byte ptr [esp + 0x20], 0 */ ST8((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fcb4b call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcb50u); fi_6bd4c0(c); RC_CHECKRET(0x6fcb50u, 0x6bd4c0u, 0x6fcb50u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcb50 mov ecx, eax */ ecx = eax;
  /* 6fcb52 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fcb57u); f_6a3390(c); RC_CHECKRET(0x6fcb57u, 0x6a3390u, 0x6fcb57u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fcb57 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fcb59 mov ecx, eax */ ecx = eax;
  /* 6fcb5b call 0x689ba0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(16905)) { c->esp -= 4; ST32(c->esp, 0x6fcb60u); f_689ba0(c); RC_CHECKRET(0x6fcb60u, 0x689ba0u, 0x6fcb60u); } else rc_native(c, 0x689ba0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fcb60 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fcb62 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fcb66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcb67 mov ecx, eax */ ecx = eax;
  /* 6fcb69 call dword ptr [edx + 8] */ { uint32_t t = LD32((uint32_t)(edx + 0x8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fcb6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fcb6c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fcb70 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6fcb78 call 0x49fe60 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(4626)) { c->esp -= 4; ST32(c->esp, 0x6fcb7du); f_49fe60(c); RC_CHECKRET(0x6fcb7du, 0x49fe60u, 0x6fcb7du); } else rc_native(c, 0x49fe60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi);
  /* 6fcb7d mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fcb81 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fcb82 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcb83 mov eax, ebp */ eax = ebp;
  /* 6fcb85 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fcb8c pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fcb8d add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcb90 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebp, 0x6fcae0u); RC_RETCHK(esi, 0x6fcae0u); RC_RETCHK(edi, 0x6fcae0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcba0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20838);
  /* 6fcba0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fcba2 push 0x841bad */ { uint32_t v = 0x841badu; esp -= 4; ST32(esp, v); }
  /* 6fcba7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fcbad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcbae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcbb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcbb6 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6fcbba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcbbb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcbbc mov esi, ecx */ esi = ecx;
  /* 6fcbbe call 0x6bd4a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fcbc3u); fi_6bd4a0(c); RC_CHECKRET(0x6fcbc3u, 0x6bd4a0u, 0x6fcbc3u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp); RC_CHECKFPU(fd0 + 0, 0x6fcbbeu); }
  /* 6fcbc3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcbc5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcbc6 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fcbcc mov eax, esp */ eax = esp;
  /* 6fcbce mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fcbd2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcbd4 mov ecx, esi */ ecx = esi;
  /* 6fcbd6 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6fcbde call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcbe3u); fi_6bd4c0(c); RC_CHECKRET(0x6fcbe3u, 0x6bd4c0u, 0x6fcbe3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fcbdeu); }
  /* 6fcbe3 mov ecx, eax */ ecx = eax;
  /* 6fcbe5 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fcbeau); f_6a3390(c); RC_CHECKRET(0x6fcbeau, 0x6a3390u, 0x6fcbeau); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fcbe5u); }
  /* 6fcbea push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fcbec lea edx, [esp + 0x1c] */ edx = (uint32_t)(esp + 0x1cu);
  /* 6fcbf0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fcbf1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcbf2 mov ecx, dword ptr [0x96dc8c] */ ecx = LD32((uint32_t)(0x96dc8cu));
  /* 6fcbf8 mov esi, eax */ esi = eax;
  /* 6fcbfa mov eax, esp */ eax = esp;
  /* 6fcbfc mov dword ptr [esp + 0x24], 0x41700000 */ ST32((uint32_t)(esp + 0x24u), 0x41700000u);
  /* 6fcc04 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcc06 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fcc09 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fcc0c mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fcc10 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fcc15u); f_6cdf10(c); RC_CHECKRET(0x6fcc15u, 0x6cdf10u, 0x6fcc15u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fcc10u); s0 = ST(0); FPOP(); }
  /* 6fcc15 fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6fcc18 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fcc1c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fcc23 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcc24 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcc27 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fcba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcc30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20839);
  /* 6fcc30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcc31 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6fcc37 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcc3a mov eax, esp */ eax = esp;
  /* 6fcc3c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcc3e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fcc42 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6fcc46 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6fcc4d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcc52u); f_6d6e20(c); RC_CHECKRET(0x6fcc52u, 0x6d6e20u, 0x6fcc52u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcc52 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fcc53 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fcc30u); RC_RETCHK(ebp, 0x6fcc30u); RC_RETCHK(esi, 0x6fcc30u); RC_RETCHK(edi, 0x6fcc30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcc60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20840);
  /* 6fcc60 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fcc66 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fcc6a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fcc6c push 0x841bbf */ { uint32_t v = 0x841bbfu; esp -= 4; ST32(esp, v); }
  /* 6fcc71 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcc72 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fcc76 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcc7d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcc7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcc7f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fcc83 mov esi, ecx */ esi = ecx;
  /* 6fcc85 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fcc89 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcc8a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fcc8e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fcc8f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcc90 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcc91 mov ecx, esi */ ecx = esi;
  /* 6fcc93 call 0x6cf150 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18803)) { c->esp -= 4; ST32(c->esp, 0x6fcc98u); f_6cf150(c); RC_CHECKRET(0x6fcc98u, 0x6cf150u, 0x6fcc98u); } else rc_native(c, 0x6cf150u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fcc98 push 0x96c258 */ { uint32_t v = 0x96c258u; esp -= 4; ST32(esp, v); }
  /* 6fcc9d mov ecx, esi */ ecx = esi;
  /* 6fcc9f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcca4u); fi_6bd4c0(c); RC_CHECKRET(0x6fcca4u, 0x6bd4c0u, 0x6fcca4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcca4 mov ecx, eax */ ecx = eax;
  /* 6fcca6 call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6fccabu); f_6a34a0(c); RC_CHECKRET(0x6fccabu, 0x6a34a0u, 0x6fccabu); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fccab mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6fccb1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fccb3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fccb4 mov eax, esp */ eax = esp;
  /* 6fccb6 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fccba mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fccbc mov ecx, esi */ ecx = esi;
  /* 6fccbe mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fccc6 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcccbu); fi_6bd4c0(c); RC_CHECKRET(0x6fcccbu, 0x6bd4c0u, 0x6fcccbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcccb mov ecx, eax */ ecx = eax;
  /* 6fcccd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fccd2u); f_6a3390(c); RC_CHECKRET(0x6fccd2u, 0x6a3390u, 0x6fccd2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fccd2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fccd4 mov ecx, eax */ ecx = eax;
  /* 6fccd6 call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6fccdbu); fi_688a50(c); RC_CHECKRET(0x6fccdbu, 0x688a50u, 0x6fccdbu); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fccdb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fccdf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fcce6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcce7 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fccea ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fcc60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fccf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20841);
  /* 6fccf0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fccf2 push 0x841bd1 */ { uint32_t v = 0x841bd1u; esp -= 4; ST32(esp, v); }
  /* 6fccf7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fccfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fccfe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcd05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcd06 mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6fcd0c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcd0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcd0f mov eax, esp */ eax = esp;
  /* 6fcd11 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6fcd15 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fcd17 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fcd1f call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcd24u); fi_6bd4c0(c); RC_CHECKRET(0x6fcd24u, 0x6bd4c0u, 0x6fcd24u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcd24 mov ecx, eax */ ecx = eax;
  /* 6fcd26 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fcd2bu); f_6a3390(c); RC_CHECKRET(0x6fcd2bu, 0x6a3390u, 0x6fcd2bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fcd2b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcd2d mov ecx, eax */ ecx = eax;
  /* 6fcd2f call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6fcd34u); fi_688a50(c); RC_CHECKRET(0x6fcd34u, 0x688a50u, 0x6fcd34u); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcd34 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fcd38 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fcd3f add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcd42 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fccf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcd50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20842);
  /* 6fcd50 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6fcd60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20843);
  /* 6fcd60 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6fcd70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20844);
  /* 6fcd70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcd71 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fcd77 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcd7a mov eax, esp */ eax = esp;
  /* 6fcd7c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcd7e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fcd82 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6fcd86 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fcd8d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcd92u); f_6d6e20(c); RC_CHECKRET(0x6fcd92u, 0x6d6e20u, 0x6fcd92u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcd92 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fcd93 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fcd70u); RC_RETCHK(ebp, 0x6fcd70u); RC_RETCHK(esi, 0x6fcd70u); RC_RETCHK(edi, 0x6fcd70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcda0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20845);
  /* 6fcda0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcda1 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fcda7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcdaa mov eax, esp */ eax = esp;
  /* 6fcdac mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcdae mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fcdb2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6fcdb6 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fcdbd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcdc2u); f_6d6e20(c); RC_CHECKRET(0x6fcdc2u, 0x6d6e20u, 0x6fcdc2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcdc2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fcdc3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fcda0u); RC_RETCHK(ebp, 0x6fcda0u); RC_RETCHK(esi, 0x6fcda0u); RC_RETCHK(edi, 0x6fcda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcdd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20846);
  /* 6fcdd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fcdd2 push 0x841be3 */ { uint32_t v = 0x841be3u; esp -= 4; ST32(esp, v); }
  /* 6fcdd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fcddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcdde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcde5 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcde8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcde9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcdea mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 6fcdee push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcdef lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fcdf3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcdf4 mov esi, ecx */ esi = ecx;
  /* 6fcdf6 call 0x6bd600 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fcdfbu); f_6bd600(c); RC_CHECKRET(0x6fcdfbu, 0x6bd600u, 0x6fcdfbu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcdfb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcdfd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcdfe mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fce04 mov eax, esp */ eax = esp;
  /* 6fce06 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6fce0a mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fce0c mov ecx, esi */ ecx = esi;
  /* 6fce0e mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 6fce16 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fce1bu); fi_6bd4c0(c); RC_CHECKRET(0x6fce1bu, 0x6bd4c0u, 0x6fce1bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fce1b mov ecx, eax */ ecx = eax;
  /* 6fce1d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fce22u); f_6a3390(c); RC_CHECKRET(0x6fce22u, 0x6a3390u, 0x6fce22u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fce22 cmp dword ptr [eax + 0x1c], 1 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fce26 jne 0x6fce58 */ if (!zf) { goto L_6fce58; }
  /* 6fce28 mov edx, dword ptr [0x96dc94] */ edx = LD32((uint32_t)(0x96dc94u));
  /* 6fce2e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fce2f mov ecx, esp */ ecx = esp;
  /* 6fce31 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fce33 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fce36 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fce39 mov dword ptr [esp + 0x50], esp */ ST32((uint32_t)(esp + 0x50u), esp);
  /* 6fce3d call 0x6cdca0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18765)) { c->esp -= 4; ST32(c->esp, 0x6fce42u); f_6cdca0(c); RC_CHECKRET(0x6fce42u, 0x6cdca0u, 0x6fce42u); } else rc_native(c, 0x6cdca0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fce42 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fce45 jne 0x6fce58 */ if (!zf) { goto L_6fce58; }
  /* 6fce47 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fce49 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fce4b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fce4c lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fce50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fce51 mov ecx, esi */ ecx = esi;
  /* 6fce53 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fce56u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fce56 jmp 0x6fce67 */ goto L_6fce67;
L_6fce58:
  /* 6fce58 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fce5a push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fce5c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fce5d lea eax, [esp + 0x30] */ eax = (uint32_t)(esp + 0x30u);
  /* 6fce61 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fce62 mov ecx, esi */ ecx = esi;
  /* 6fce64 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fce67u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
L_6fce67:
  /* 6fce67 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fce69 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6fce6d mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6fce71 mov esi, dword ptr [eax + 4] */ esi = LD32((uint32_t)(eax + 0x4u));
  /* 6fce74 mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6fce78 mov edi, dword ptr [eax + 8] */ edi = LD32((uint32_t)(eax + 0x8u));
  /* 6fce7b mov dword ptr [esp + 0x10], edi */ ST32((uint32_t)(esp + 0x10u), edi);
  /* 6fce7f mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fce82 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fce84 mov dword ptr [ecx + 4], esi */ ST32((uint32_t)(ecx + 0x4u), esi);
  /* 6fce87 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6fce8a mov dword ptr [ecx + 8], edi */ ST32((uint32_t)(ecx + 0x8u), edi);
  /* 6fce8d mov eax, ecx */ eax = ecx;
  /* 6fce8f mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6fce93 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fce94 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fce9b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fce9c add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fce9f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6fcdd0u); RC_RETCHK(edi, 0x6fcdd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fceb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20847);
  /* 6fceb0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fceb1 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fceb7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fceba mov eax, esp */ eax = esp;
  /* 6fcebc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcebe mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fcec2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6fcec6 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fcecd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fced2u); f_6d6e20(c); RC_CHECKRET(0x6fced2u, 0x6d6e20u, 0x6fced2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fced2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fced3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fceb0u); RC_RETCHK(ebp, 0x6fceb0u); RC_RETCHK(esi, 0x6fceb0u); RC_RETCHK(edi, 0x6fceb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20848);
  /* 6fcee0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fcee6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fcee8 push 0x841bf5 */ { uint32_t v = 0x841bf5u; esp -= 4; ST32(esp, v); }
  /* 6fceed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fceee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fcef2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fcef9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcefa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fcefb mov esi, ecx */ esi = ecx;
  /* 6fcefd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fcf02u); fi_6bd4a0(c); RC_CHECKRET(0x6fcf02u, 0x6bd4a0u, 0x6fcf02u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fcf02 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcf04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcf05 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fcf0b mov eax, esp */ eax = esp;
  /* 6fcf0d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fcf11 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcf13 mov ecx, esi */ ecx = esi;
  /* 6fcf15 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fcf1d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fcf22u); fi_6bd4c0(c); RC_CHECKRET(0x6fcf22u, 0x6bd4c0u, 0x6fcf22u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fcf22 mov ecx, eax */ ecx = eax;
  /* 6fcf24 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fcf29u); f_6a3390(c); RC_CHECKRET(0x6fcf29u, 0x6a3390u, 0x6fcf29u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fcf29 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fcf2d mov byte ptr [eax + 0x328], 0 */ ST8((uint32_t)(eax + 0x328u), 0x0u);
  /* 6fcf34 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fcf3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcf3c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcf3f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fcee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20849);
  /* 6fcf50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcf51 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fcf57 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcf58 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fcf5c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcf5f mov eax, esp */ eax = esp;
  /* 6fcf61 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcf63 mov ecx, esi */ ecx = esi;
  /* 6fcf65 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fcf69 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fcf70 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcf75u); f_6d6e20(c); RC_CHECKRET(0x6fcf75u, 0x6d6e20u, 0x6fcf75u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcf75 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fcf7b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcf7e mov eax, esp */ eax = esp;
  /* 6fcf80 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcf82 mov ecx, esi */ ecx = esi;
  /* 6fcf84 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fcf88 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fcf8f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcf94u); f_6d6e20(c); RC_CHECKRET(0x6fcf94u, 0x6d6e20u, 0x6fcf94u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcf94 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fcf9a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcf9d mov eax, esp */ eax = esp;
  /* 6fcf9f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcfa1 mov ecx, esi */ ecx = esi;
  /* 6fcfa3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fcfa7 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fcfae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcfb3u); f_6d6e20(c); RC_CHECKRET(0x6fcfb3u, 0x6d6e20u, 0x6fcfb3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcfb3 mov ecx, dword ptr [0x96e6e8] */ ecx = LD32((uint32_t)(0x96e6e8u));
  /* 6fcfb9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fcfbc mov eax, esp */ eax = esp;
  /* 6fcfbe mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcfc0 mov ecx, esi */ ecx = esi;
  /* 6fcfc2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fcfc6 mov dword ptr [eax + 4], 0x1af */ ST32((uint32_t)(eax + 0x4u), 0x1afu);
  /* 6fcfcd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fcfd2u); f_6d6e20(c); RC_CHECKRET(0x6fcfd2u, 0x6d6e20u, 0x6fcfd2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fcfd2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fcfd3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fcfd4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fcf50u); RC_RETCHK(ebp, 0x6fcf50u); RC_RETCHK(esi, 0x6fcf50u); RC_RETCHK(edi, 0x6fcf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fcfe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20850);
  /* 6fcfe0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcfe1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fcfe2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fcfe3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6fcfe7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fcfe9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fcfea mov esi, ecx */ esi = ecx;
  /* 6fcfec mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fcff2 mov eax, esp */ eax = esp;
  /* 6fcff4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fcff6 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6fcff9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fcffd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd002u); f_6a3390(c); RC_CHECKRET(0x6fd002u, 0x6a3390u, 0x6fd002u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd002 add eax, 0x8c */ { uint32_t a = eax, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fd007 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fd009 lea edx, [esi + 0x58] */ edx = (uint32_t)(esi + 0x58u);
  /* 6fd00c mov dword ptr [edx], ecx */ ST32((uint32_t)(edx), ecx);
  /* 6fd00e mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fd011 mov dword ptr [edx + 4], ecx */ ST32((uint32_t)(edx + 0x4u), ecx);
  /* 6fd014 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6fd017 mov dword ptr [edx + 8], eax */ ST32((uint32_t)(edx + 0x8u), eax);
  /* 6fd01a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd01c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd01d mov ecx, esi */ ecx = esi;
  /* 6fd01f call dword ptr [edx + 0x40] */ { uint32_t t = LD32((uint32_t)(edx + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd022u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fd022 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fd026 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd02a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6fd02e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd02f mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6fd033 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd034 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fd035 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd036 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd037 mov ecx, esi */ ecx = esi;
  /* 6fd039 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6fd03eu); f_6b1c90(c); RC_CHECKRET(0x6fd03eu, 0x6b1c90u, 0x6fd03eu); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd03e mov ecx, esi */ ecx = esi;
  /* 6fd040 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fd045u); fi_6bd4b0(c); RC_CHECKRET(0x6fd045u, 0x6bd4b0u, 0x6fd045u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd045 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fd047 mov ecx, eax */ ecx = eax;
  /* 6fd049 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd04fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fd04f mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6fd055 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd056 mov dword ptr [esi + 0x64], eax */ ST32((uint32_t)(esi + 0x64u), eax);
  /* 6fd059 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd05a pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fd05b ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fcfe0u); RC_RETCHK(edi, 0x6fcfe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd060(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20851);
  /* 6fd060 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fd064 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd065 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd066 mov esi, ecx */ esi = ecx;
  /* 6fd068 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6fd06du); f_6a8ec0(c); RC_CHECKRET(0x6fd06du, 0x6a8ec0u, 0x6fd06du); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fd06d mov ecx, esi */ ecx = esi;
  /* 6fd06f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fd074u); fi_6bd4b0(c); RC_CHECKRET(0x6fd074u, 0x6bd4b0u, 0x6fd074u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd074 mov ecx, dword ptr [esi + 0x64] */ ecx = LD32((uint32_t)(esi + 0x64u));
  /* 6fd077 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fd079 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fd07d mov ecx, eax */ ecx = eax;
  /* 6fd07f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd085u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fd085 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fd089 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fd08f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd090 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fd060u); RC_RETCHK(edi, 0x6fd060u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd0a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20852);
  /* 6fd0a0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd0a1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fd0a5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd0a6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6fd0abu); f_68c6a0(c); RC_CHECKRET(0x6fd0abu, 0x68c6a0u, 0x6fd0abu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd0ab mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fd0b1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd0b4 mov eax, esp */ eax = esp;
  /* 6fd0b6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd0b8 mov ecx, esi */ ecx = esi;
  /* 6fd0ba mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fd0be mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6fd0c5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd0cau); f_6d6e20(c); RC_CHECKRET(0x6fd0cau, 0x6d6e20u, 0x6fd0cau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd0ca mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fd0d0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd0d3 mov eax, esp */ eax = esp;
  /* 6fd0d5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd0d7 mov ecx, esi */ ecx = esi;
  /* 6fd0d9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fd0dd mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fd0e4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd0e9u); f_6d6e20(c); RC_CHECKRET(0x6fd0e9u, 0x6d6e20u, 0x6fd0e9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd0e9 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd0ef sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd0f2 mov eax, esp */ eax = esp;
  /* 6fd0f4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd0f6 mov ecx, esi */ ecx = esi;
  /* 6fd0f8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fd0fc mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fd103 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd108u); f_6d6e20(c); RC_CHECKRET(0x6fd108u, 0x6d6e20u, 0x6fd108u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd108 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd109 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd0a0u); RC_RETCHK(ebp, 0x6fd0a0u); RC_RETCHK(esi, 0x6fd0a0u); RC_RETCHK(edi, 0x6fd0a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd110(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20853);
  /* 6fd110 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd116 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd118 push 0x841c07 */ { uint32_t v = 0x841c07u; esp -= 4; ST32(esp, v); }
  /* 6fd11d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd11e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fd122 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd129 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd12a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd12b mov esi, ecx */ esi = ecx;
  /* 6fd12d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fd132u); fi_6bd4a0(c); RC_CHECKRET(0x6fd132u, 0x6bd4a0u, 0x6fd132u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fd132 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd134 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd135 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd13b mov eax, esp */ eax = esp;
  /* 6fd13d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fd141 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd143 mov ecx, esi */ ecx = esi;
  /* 6fd145 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fd14d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd152u); fi_6bd4c0(c); RC_CHECKRET(0x6fd152u, 0x6bd4c0u, 0x6fd152u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd152 mov ecx, eax */ ecx = eax;
  /* 6fd154 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd159u); f_6a3390(c); RC_CHECKRET(0x6fd159u, 0x6a3390u, 0x6fd159u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd159 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fd15d mov byte ptr [eax + 0x328], 0 */ ST8((uint32_t)(eax + 0x328u), 0x0u);
  /* 6fd164 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd16b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd16c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd16f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fd110u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd180(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20854);
  /* 6fd180 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd182 push 0x841c19 */ { uint32_t v = 0x841c19u; esp -= 4; ST32(esp, v); }
  /* 6fd187 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd18d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd18e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd195 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd198 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fd19c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fd19d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd19e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd19f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd1a0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd1a1 mov esi, ecx */ esi = ecx;
  /* 6fd1a3 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6fd1a8u); fi_6bd5a0(c); RC_CHECKRET(0x6fd1a8u, 0x6bd5a0u, 0x6fd1a8u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd1a3u); }
  /* 6fd1a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd1aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd1ab mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd1b1 mov ebp, eax */ ebp = eax;
  /* 6fd1b3 mov eax, esp */ eax = esp;
  /* 6fd1b5 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fd1b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd1bb mov ecx, esi */ ecx = esi;
  /* 6fd1bd mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 6fd1c5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd1cau); fi_6bd4c0(c); RC_CHECKRET(0x6fd1cau, 0x6bd4c0u, 0x6fd1cau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd1c5u); }
  /* 6fd1ca mov ecx, eax */ ecx = eax;
  /* 6fd1cc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd1d1u); f_6a3390(c); RC_CHECKRET(0x6fd1d1u, 0x6a3390u, 0x6fd1d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd1ccu); }
  /* 6fd1d1 mov ebx, eax */ ebx = eax;
  /* 6fd1d3 lea edi, [ebx + 0x74] */ edi = (uint32_t)(ebx + 0x74u);
  /* 6fd1d6 mov edx, edi */ edx = edi;
  /* 6fd1d8 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6fd1da mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6fd1de mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6fd1e1 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6fd1e5 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6fd1e8 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6fd1ec push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd1ed mov ecx, esi */ ecx = esi;
  /* 6fd1ef mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6fd1f3 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd1f8u); fi_6bd4c0(c); RC_CHECKRET(0x6fd1f8u, 0x6bd4c0u, 0x6fd1f8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd1f3u); }
  /* 6fd1f8 mov ecx, eax */ ecx = eax;
  /* 6fd1fa call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fd1ffu); f_6b4840(c); RC_CHECKRET(0x6fd1ffu, 0x6b4840u, 0x6fd1ffu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fd1fau); }
  /* 6fd1ff cmp dword ptr [ebx + 0x1c], 0xd */ { uint32_t A = (uint32_t)(ebx + 0x1cu); uint32_t a = LD32(A), b = 0xdu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fd203 jne 0x6fd280 */ if (!zf) { goto L_6fd280; }
  /* 6fd205 mov ecx, ebx */ ecx = ebx;
  /* 6fd207 call 0x6fb190 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20792)) { c->esp -= 4; ST32(c->esp, 0x6fd20cu); f_6fb190(c); RC_CHECKRET(0x6fd20cu, 0x6fb190u, 0x6fd20cu); } else rc_native(c, 0x6fb190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fd207u); }
  /* 6fd20c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd20e je 0x6fd280 */ if (zf) { goto L_6fd280; }
  /* 6fd210 fld dword ptr [ebx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x48u)));
  /* 6fd213 fcomp dword ptr [0x871bdc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871bdcu))); ;
  /* 6fd219 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fd21b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd21e jne 0x6fd280 */ if (!zf) { goto L_6fd280; }
  /* 6fd220 mov ecx, edi */ ecx = edi;
  /* 6fd222 mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6fd224 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6fd227 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6fd22a mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6fd22e lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6fd232 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6fd236 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fd237 mov ecx, ebx */ ecx = ebx;
  /* 6fd239 mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6fd23d call 0x6fb9b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(20808)) { c->esp -= 4; ST32(c->esp, 0x6fd242u); f_6fb9b0(c); RC_CHECKRET(0x6fd242u, 0x6fb9b0u, 0x6fd242u); } else rc_native(c, 0x6fb9b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd23du); }
  /* 6fd242 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd244 je 0x6fd280 */ if (zf) { goto L_6fd280; }
  /* 6fd246 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6fd248 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6fd24b mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6fd24e push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 6fd250 push 0x3dcccccd */ { uint32_t v = 0x3dcccccdu; esp -= 4; ST32(esp, v); }
  /* 6fd255 push 0x3fc00000 */ { uint32_t v = 0x3fc00000u; esp -= 4; ST32(esp, v); }
  /* 6fd25a mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6fd25e push 0x41800000 */ { uint32_t v = 0x41800000u; esp -= 4; ST32(esp, v); }
  /* 6fd263 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 6fd267 mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 6fd26b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd26c mov ecx, esi */ ecx = esi;
  /* 6fd26e mov dword ptr [esp + 0x48], edx */ ST32((uint32_t)(esp + 0x48u), edx);
  /* 6fd272 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd277u); fi_6bd4c0(c); RC_CHECKRET(0x6fd277u, 0x6bd4c0u, 0x6fd277u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd272u); }
  /* 6fd277 mov ecx, eax */ ecx = eax;
  /* 6fd279 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6fd27eu); f_6ae610(c); RC_CHECKRET(0x6fd27eu, 0x6ae610u, 0x6fd27eu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fd279u); }
  /* 6fd27e jmp 0x6fd298 */ goto L_6fd298;
L_6fd280:
  /* 6fd280 fld dword ptr [esi + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x30u)));
  /* 6fd283 mov ecx, esi */ ecx = esi;
  /* 6fd285 fsub dword ptr [esp + 0x48] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6fd289 fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6fd28c call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd291u); fi_6bd4c0(c); RC_CHECKRET(0x6fd291u, 0x6bd4c0u, 0x6fd291u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd28cu); }
  /* 6fd291 mov ecx, eax */ ecx = eax;
  /* 6fd293 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fd298u); f_6a3590(c); RC_CHECKRET(0x6fd298u, 0x6a3590u, 0x6fd298u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd293u); }
L_6fd298:
  /* 6fd298 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6fd29c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd29d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd29e mov eax, ebp */ eax = ebp;
  /* 6fd2a0 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fd2a1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd2a8 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fd2a9 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd2ac ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd180u); RC_RETCHK(ebp, 0x6fd180u); RC_RETCHK(esi, 0x6fd180u); RC_RETCHK(edi, 0x6fd180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd2b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20855);
  /* 6fd2b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd2b1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fd2b7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd2b8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fd2bc sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd2bf mov eax, esp */ eax = esp;
  /* 6fd2c1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd2c3 mov ecx, esi */ ecx = esi;
  /* 6fd2c5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fd2c9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fd2d0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd2d5u); f_6d6e20(c); RC_CHECKRET(0x6fd2d5u, 0x6d6e20u, 0x6fd2d5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd2d5 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd2db sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd2de mov eax, esp */ eax = esp;
  /* 6fd2e0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd2e2 mov ecx, esi */ ecx = esi;
  /* 6fd2e4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd2e8 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fd2ef call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd2f4u); f_6d6e20(c); RC_CHECKRET(0x6fd2f4u, 0x6d6e20u, 0x6fd2f4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd2f4 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd2fa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd2fd mov eax, esp */ eax = esp;
  /* 6fd2ff mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd301 mov ecx, esi */ ecx = esi;
  /* 6fd303 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd307 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fd30e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd313u); f_6d6e20(c); RC_CHECKRET(0x6fd313u, 0x6d6e20u, 0x6fd313u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd313 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd314 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fd315 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd2b0u); RC_RETCHK(ebp, 0x6fd2b0u); RC_RETCHK(esi, 0x6fd2b0u); RC_RETCHK(edi, 0x6fd2b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20856);
  /* 6fd320 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd326 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fd32a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd32c push 0x841c2b */ { uint32_t v = 0x841c2bu; esp -= 4; ST32(esp, v); }
  /* 6fd331 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd332 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fd336 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd33d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd33e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd33f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd343 mov esi, ecx */ esi = ecx;
  /* 6fd345 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fd349 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd34a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd34e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fd34f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd350 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd351 mov ecx, esi */ ecx = esi;
  /* 6fd353 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6fd358u); f_6ce1d0(c); RC_CHECKRET(0x6fd358u, 0x6ce1d0u, 0x6fd358u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd358 mov edx, dword ptr [0x96e710] */ edx = LD32((uint32_t)(0x96e710u));
  /* 6fd35e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd360 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd361 mov eax, esp */ eax = esp;
  /* 6fd363 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fd367 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fd369 mov ecx, esi */ ecx = esi;
  /* 6fd36b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fd373 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd378u); fi_6bd4c0(c); RC_CHECKRET(0x6fd378u, 0x6bd4c0u, 0x6fd378u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd378 mov ecx, eax */ ecx = eax;
  /* 6fd37a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd37fu); f_6a3390(c); RC_CHECKRET(0x6fd37fu, 0x6a3390u, 0x6fd37fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd37f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fd383 mov byte ptr [eax + 0x21], 0 */ ST8((uint32_t)(eax + 0x21u), 0x0u);
  /* 6fd387 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd38e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd38f add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd392 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fd320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd3a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20857);
  /* 6fd3a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd3a2 push 0x841c3d */ { uint32_t v = 0x841c3du; esp -= 4; ST32(esp, v); }
  /* 6fd3a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd3ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd3ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd3b5 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd3b8 mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd3bc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd3bd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd3be push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd3bf mov esi, ecx */ esi = ecx;
  /* 6fd3c1 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6fd3c6u); fi_6bd5a0(c); RC_CHECKRET(0x6fd3c6u, 0x6bd5a0u, 0x6fd3c6u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd3c6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd3c8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd3c9 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd3cf mov edi, eax */ edi = eax;
  /* 6fd3d1 mov eax, esp */ eax = esp;
  /* 6fd3d3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fd3d7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd3d9 mov ecx, esi */ ecx = esi;
  /* 6fd3db mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6fd3e3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd3e8u); fi_6bd4c0(c); RC_CHECKRET(0x6fd3e8u, 0x6bd4c0u, 0x6fd3e8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd3e8 mov ecx, eax */ ecx = eax;
  /* 6fd3ea call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd3efu); f_6a3390(c); RC_CHECKRET(0x6fd3efu, 0x6a3390u, 0x6fd3efu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd3ef add eax, 0x8c */ { uint32_t a = eax, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6fd3f4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fd3f6 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fd3f9 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fd3fb push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fd3fd push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6fd402 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fd406 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6fd409 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6fd40e lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fd412 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fd416 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd417 mov ecx, esi */ ecx = esi;
  /* 6fd419 mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6fd41d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd422u); fi_6bd4c0(c); RC_CHECKRET(0x6fd422u, 0x6bd4c0u, 0x6fd422u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd422 mov ecx, eax */ ecx = eax;
  /* 6fd424 call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6fd429u); f_6ae610(c); RC_CHECKRET(0x6fd429u, 0x6ae610u, 0x6fd429u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd429 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6fd42d mov eax, edi */ eax = edi;
  /* 6fd42f pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd430 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd437 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd438 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd43b ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fd3a0u); RC_RETCHK(edi, 0x6fd3a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd440(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20858);
  /* 6fd440 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd442 push 0x841c4f */ { uint32_t v = 0x841c4fu; esp -= 4; ST32(esp, v); }
  /* 6fd447 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd44d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd44e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd455 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd458 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fd459 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd45a mov ebp, dword ptr [esp + 0x38] */ ebp = LD32((uint32_t)(esp + 0x38u));
  /* 6fd45e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd45f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd460 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd461 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fd465 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd466 mov esi, ecx */ esi = ecx;
  /* 6fd468 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fd46du); f_6bd600(c); RC_CHECKRET(0x6fd46du, 0x6bd600u, 0x6fd46du); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fd468u); }
  /* 6fd46d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd46f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd470 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd476 mov eax, esp */ eax = esp;
  /* 6fd478 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6fd47c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd47e mov ecx, esi */ ecx = esi;
  /* 6fd480 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 6fd488 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd48du); fi_6bd4c0(c); RC_CHECKRET(0x6fd48du, 0x6bd4c0u, 0x6fd48du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd488u); }
  /* 6fd48d mov ecx, eax */ ecx = eax;
  /* 6fd48f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd494u); f_6a3390(c); RC_CHECKRET(0x6fd494u, 0x6a3390u, 0x6fd494u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd48fu); }
  /* 6fd494 mov edi, eax */ edi = eax;
  /* 6fd496 mov ebx, dword ptr [edi + 0xb4] */ ebx = LD32((uint32_t)(edi + 0xb4u));
  /* 6fd49c mov ecx, ebx */ ecx = ebx;
  /* 6fd49e call 0x50cfa0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7485)) { c->esp -= 4; ST32(c->esp, 0x6fd4a3u); f_50cfa0(c); RC_CHECKRET(0x6fd4a3u, 0x50cfa0u, 0x6fd4a3u); } else rc_native(c, 0x50cfa0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fd49eu); }
  /* 6fd4a3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fd4a5 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fd4a8 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6fd4ac mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6fd4af mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6fd4b3 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6fd4b7 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd4b8 lea ecx, [edi + 0x74] */ ecx = (uint32_t)(edi + 0x74u);
  /* 6fd4bb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd4bc lea ecx, [ebx + 0x74] */ ecx = (uint32_t)(ebx + 0x74u);
  /* 6fd4bf mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6fd4c3 call 0x55edb0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9363)) { c->esp -= 4; ST32(c->esp, 0x6fd4c8u); f_55edb0(c); RC_CHECKRET(0x6fd4c8u, 0x55edb0u, 0x6fd4c8u); } else rc_native(c, 0x55edb0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fd4c3u); }
  /* 6fd4c8 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd4ca je 0x6fd4f2 */ if (zf) { goto L_6fd4f2; }
  /* 6fd4cc mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fd4d0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd4d2 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 6fd4d4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd4d5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd4d6 mov ecx, esi */ ecx = esi;
  /* 6fd4d8 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd4dbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fd4d8u); }
  /* 6fd4db mov eax, edi */ eax = edi;
  /* 6fd4dd mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6fd4e1 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd4e8 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd4e9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd4ea pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fd4eb pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fd4ec add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd4ef ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd440u); RC_RETCHK(ebp, 0x6fd440u); RC_RETCHK(esi, 0x6fd440u); RC_RETCHK(edi, 0x6fd440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fd4f2:
  /* 6fd4f2 mov ecx, edi */ ecx = edi;
  /* 6fd4f4 call 0x6fb1e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20793)) { c->esp -= 4; ST32(c->esp, 0x6fd4f9u); f_6fb1e0(c); RC_CHECKRET(0x6fd4f9u, 0x6fb1e0u, 0x6fd4f9u); } else rc_native(c, 0x6fb1e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fd4f4u); }
  /* 6fd4f9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd4fb jne 0x6fd523 */ if (!zf) { goto L_6fd523; }
  /* 6fd4fd mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fd501 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fd503 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fd505 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd506 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd507 mov ecx, esi */ ecx = esi;
  /* 6fd509 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd50cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fd509u); }
  /* 6fd50c mov eax, edi */ eax = edi;
  /* 6fd50e mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6fd512 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd519 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd51a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd51b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fd51c pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fd51d add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd520 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd440u); RC_RETCHK(ebp, 0x6fd440u); RC_RETCHK(esi, 0x6fd440u); RC_RETCHK(edi, 0x6fd440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fd523:
  /* 6fd523 add edi, 0x8c */ { uint32_t a = edi, b = 0x8cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6fd529 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6fd52b mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6fd52e mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6fd531 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fd535 mov ecx, esi */ ecx = esi;
  /* 6fd537 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fd53b mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fd53f call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6fd544u); f_6bd4f0(c); RC_CHECKRET(0x6fd544u, 0x6bd4f0u, 0x6fd544u); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd53fu); }
  /* 6fd544 fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6fd546 fsub dword ptr [esp + 0x10] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6fd54a fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6fd54d fsub dword ptr [esp + 0x14] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6fd551 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fd554 fsub dword ptr [esp + 0x18] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6fd558 fld st(0) */ s3 = (s2);
  /* 6fd55a fmul st(1) */ s3 = s3 * s2;
  /* 6fd55c fld st(2) */ s4 = (s1);
  /* 6fd55e fmul st(3) */ s4 = s4 * s1;
  /* 6fd560 faddp st(1) */ s3 = s3 + s4; ;
  /* 6fd562 fld st(3) */ s4 = (s0);
  /* 6fd564 fmul st(4) */ s4 = s4 * s0;
  /* 6fd566 faddp st(1) */ s3 = s3 + s4; ;
  /* 6fd568 fcomp dword ptr [0x86f840] */ FCMP(s3, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6fd56e fstp st(0) */ s2 = s2; ;
  /* 6fd570 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6fd572 fstp st(0) */ s1 = s1; ;
  /* 6fd574 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd577 fstp st(0) */ s0 = s0; ;
  /* 6fd579 jp 0x6fd5a1 */ if (pf) { goto L_6fd5a1; }
  /* 6fd57b mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fd57f mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd581 push 6 */ { uint32_t v = 0x6u; esp -= 4; ST32(esp, v); }
  /* 6fd583 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fd584 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd585 mov ecx, esi */ ecx = esi;
  /* 6fd587 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd58au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fd587u); }
  /* 6fd58a mov eax, edi */ eax = edi;
  /* 6fd58c mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6fd590 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd597 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd598 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd599 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fd59a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fd59b add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd59e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd440u); RC_RETCHK(ebp, 0x6fd440u); RC_RETCHK(esi, 0x6fd440u); RC_RETCHK(edi, 0x6fd440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fd5a1:
  /* 6fd5a1 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 6fd5a5 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd5a9 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6fd5ad mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd5af mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fd5b3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd5b4 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fd5b7 mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6fd5bb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd5bc mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6fd5bf mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fd5c3 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fd5c4 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6fd5c7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd5ce pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fd5cf add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd5d2 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd440u); RC_RETCHK(ebp, 0x6fd440u); RC_RETCHK(esi, 0x6fd440u); RC_RETCHK(edi, 0x6fd440u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd5e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20859);
  /* 6fd5e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd5e1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fd5e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd5e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fd5ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd5ef mov eax, esp */ eax = esp;
  /* 6fd5f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd5f3 mov ecx, esi */ ecx = esi;
  /* 6fd5f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fd5f9 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fd600 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd605u); f_6d6e20(c); RC_CHECKRET(0x6fd605u, 0x6d6e20u, 0x6fd605u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd605 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd60b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd60e mov eax, esp */ eax = esp;
  /* 6fd610 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd612 mov ecx, esi */ ecx = esi;
  /* 6fd614 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd618 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fd61f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd624u); f_6d6e20(c); RC_CHECKRET(0x6fd624u, 0x6d6e20u, 0x6fd624u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd624 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd62a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd62d mov eax, esp */ eax = esp;
  /* 6fd62f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd631 mov ecx, esi */ ecx = esi;
  /* 6fd633 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd637 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fd63e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd643u); f_6d6e20(c); RC_CHECKRET(0x6fd643u, 0x6d6e20u, 0x6fd643u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd643 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd644 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fd645 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd5e0u); RC_RETCHK(ebp, 0x6fd5e0u); RC_RETCHK(esi, 0x6fd5e0u); RC_RETCHK(edi, 0x6fd5e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20860);
  /* 6fd650 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6fd660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20861);
  /* 6fd660 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6fd670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20862);
  /* 6fd670 jmp 0x6bd5a0 */ SYNC_OUT; rc_tail(c, 0x6bd5a0u); return;
}

void f_6fd680(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20863);
  /* 6fd680 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd681 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd687 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd688 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fd68c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd68f mov eax, esp */ eax = esp;
  /* 6fd691 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd693 mov ecx, esi */ ecx = esi;
  /* 6fd695 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fd699 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fd6a0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd6a5u); f_6d6e20(c); RC_CHECKRET(0x6fd6a5u, 0x6d6e20u, 0x6fd6a5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd6a5 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd6ab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd6ae mov eax, esp */ eax = esp;
  /* 6fd6b0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd6b2 mov ecx, esi */ ecx = esi;
  /* 6fd6b4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd6b8 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fd6bf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd6c4u); f_6d6e20(c); RC_CHECKRET(0x6fd6c4u, 0x6d6e20u, 0x6fd6c4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd6c4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd6c5 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fd6c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd680u); RC_RETCHK(ebp, 0x6fd680u); RC_RETCHK(esi, 0x6fd680u); RC_RETCHK(edi, 0x6fd680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20864);
  /* 6fd6d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd6d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fd6da push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd6dc push 0x841c61 */ { uint32_t v = 0x841c61u; esp -= 4; ST32(esp, v); }
  /* 6fd6e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd6e2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fd6e6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd6ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd6ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd6ef mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd6f3 mov esi, ecx */ esi = ecx;
  /* 6fd6f5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fd6f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd6fa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fd6fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fd6ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd700 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd701 mov ecx, esi */ ecx = esi;
  /* 6fd703 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6fd708u); f_6ce1d0(c); RC_CHECKRET(0x6fd708u, 0x6ce1d0u, 0x6fd708u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd708 mov ecx, esi */ ecx = esi;
  /* 6fd70a call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd70fu); fi_6bd4c0(c); RC_CHECKRET(0x6fd70fu, 0x6bd4c0u, 0x6fd70fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd70f mov ecx, eax */ ecx = eax;
  /* 6fd711 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fd716u); f_6a3590(c); RC_CHECKRET(0x6fd716u, 0x6a3590u, 0x6fd716u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd716 push 0x96c258 */ { uint32_t v = 0x96c258u; esp -= 4; ST32(esp, v); }
  /* 6fd71b mov ecx, esi */ ecx = esi;
  /* 6fd71d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd722u); fi_6bd4c0(c); RC_CHECKRET(0x6fd722u, 0x6bd4c0u, 0x6fd722u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd722 mov ecx, eax */ ecx = eax;
  /* 6fd724 call 0x6a34a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17853)) { c->esp -= 4; ST32(c->esp, 0x6fd729u); f_6a34a0(c); RC_CHECKRET(0x6fd729u, 0x6a34a0u, 0x6fd729u); } else rc_native(c, 0x6a34a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd729 mov edx, dword ptr [0x96d29c] */ edx = LD32((uint32_t)(0x96d29cu));
  /* 6fd72f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd731 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd732 mov eax, esp */ eax = esp;
  /* 6fd734 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6fd738 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fd73a mov ecx, esi */ ecx = esi;
  /* 6fd73c mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fd744 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd749u); fi_6bd4c0(c); RC_CHECKRET(0x6fd749u, 0x6bd4c0u, 0x6fd749u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd749 mov ecx, eax */ ecx = eax;
  /* 6fd74b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd750u); f_6a3390(c); RC_CHECKRET(0x6fd750u, 0x6a3390u, 0x6fd750u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd750 and dword ptr [eax + 0x30], 0xfffffffe */ { uint32_t A = (uint32_t)(eax + 0x30u); uint32_t a = LD32(A), b = 0xfffffffeu, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fd754 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fd758 mov byte ptr [esi + 0x30], 0 */ ST8((uint32_t)(esi + 0x30u), 0x0u);
  /* 6fd75c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd763 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd764 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd767 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fd6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd770(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20865);
  /* 6fd770 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd772 push 0x841c73 */ { uint32_t v = 0x841c73u; esp -= 4; ST32(esp, v); }
  /* 6fd777 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd77d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd77e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd785 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd788 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd789 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd78a mov edi, dword ptr [esp + 0x4c] */ edi = LD32((uint32_t)(esp + 0x4cu));
  /* 6fd78e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd78f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fd793 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd794 mov esi, ecx */ esi = ecx;
  /* 6fd796 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fd79bu); f_6bd600(c); RC_CHECKRET(0x6fd79bu, 0x6bd600u, 0x6fd79bu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fd796u); }
  /* 6fd79b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd79d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd79e mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd7a4 mov eax, esp */ eax = esp;
  /* 6fd7a6 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6fd7aa mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd7ac mov ecx, esi */ ecx = esi;
  /* 6fd7ae mov dword ptr [esp + 0x48], 0xffffffff */ ST32((uint32_t)(esp + 0x48u), 0xffffffffu);
  /* 6fd7b6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd7bbu); fi_6bd4c0(c); RC_CHECKRET(0x6fd7bbu, 0x6bd4c0u, 0x6fd7bbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd7b6u); }
  /* 6fd7bb mov ecx, eax */ ecx = eax;
  /* 6fd7bd call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd7c2u); f_6a3390(c); RC_CHECKRET(0x6fd7c2u, 0x6a3390u, 0x6fd7c2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd7bdu); }
  /* 6fd7c2 mov cl, byte ptr [eax + 0x20] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x20u))) & 0xffu) << 0);
  /* 6fd7c5 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd7c7 mov al, byte ptr [esi + 0x30] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x30u))) & 0xffu) << 0);
  /* 6fd7ca jne 0x6fd7dc */ if (!zf) { goto L_6fd7dc; }
  /* 6fd7cc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd7ce test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd7d0 mov ecx, esi */ ecx = esi;
  /* 6fd7d2 lea eax, [esp + 0x18] */ eax = (uint32_t)(esp + 0x18u);
  /* 6fd7d6 je 0x6fd7f8 */ if (zf) { goto L_6fd7f8; }
  /* 6fd7d8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd7da jmp 0x6fd7fa */ goto L_6fd7fa;
L_6fd7dc:
  /* 6fd7dc test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd7de jne 0x6fd818 */ if (!zf) { goto L_6fd818; }
  /* 6fd7e0 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6fd7e3 fcomp dword ptr [0x86f840] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x86f840u))); ;
  /* 6fd7e9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fd7eb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd7ee jne 0x6fd818 */ if (!zf) { goto L_6fd818; }
  /* 6fd7f0 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd7f2 lea eax, [esp + 0x28] */ eax = (uint32_t)(esp + 0x28u);
  /* 6fd7f6 mov ecx, esi */ ecx = esi;
L_6fd7f8:
  /* 6fd7f8 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
L_6fd7fa:
  /* 6fd7fa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd7fb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd7fc call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd7ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fd7fcu); }
  /* 6fd7ff mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fd801 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fd805 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fd808 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fd80c mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fd80f mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fd813 mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fd816 jmp 0x6fd81c */ goto L_6fd81c;
L_6fd818:
  /* 6fd818 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
L_6fd81c:
  /* 6fd81c mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6fd820 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fd824 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fd826 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fd82a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fd82d mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6fd831 mov dword ptr [ecx + 0xc], eax */ ST32((uint32_t)(ecx + 0xcu), eax);
  /* 6fd834 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fd837 mov eax, ecx */ eax = ecx;
  /* 6fd839 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6fd83d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fd83e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd845 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd846 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd849 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6fd770u); RC_RETCHK(edi, 0x6fd770u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20866);
  /* 6fd850 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd851 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd857 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd858 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fd85c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd85f mov eax, esp */ eax = esp;
  /* 6fd861 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd863 mov ecx, esi */ ecx = esi;
  /* 6fd865 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fd869 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fd870 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd875u); f_6d6e20(c); RC_CHECKRET(0x6fd875u, 0x6d6e20u, 0x6fd875u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd875 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6fd87b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd87e mov eax, esp */ eax = esp;
  /* 6fd880 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd882 mov ecx, esi */ ecx = esi;
  /* 6fd884 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fd888 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6fd88f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fd894u); f_6d6e20(c); RC_CHECKRET(0x6fd894u, 0x6d6e20u, 0x6fd894u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fd894 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd895 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fd896 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fd850u); RC_RETCHK(ebp, 0x6fd850u); RC_RETCHK(esi, 0x6fd850u); RC_RETCHK(edi, 0x6fd850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd8a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20867);
  /* 6fd8a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd8a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd8a8 push 0x841c85 */ { uint32_t v = 0x841c85u; esp -= 4; ST32(esp, v); }
  /* 6fd8ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd8ae mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fd8b2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd8b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd8ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd8bb mov esi, ecx */ esi = ecx;
  /* 6fd8bd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fd8c2u); fi_6bd4a0(c); RC_CHECKRET(0x6fd8c2u, 0x6bd4a0u, 0x6fd8c2u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fd8c2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd8c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd8c5 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fd8cb mov eax, esp */ eax = esp;
  /* 6fd8cd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fd8d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd8d3 mov ecx, esi */ ecx = esi;
  /* 6fd8d5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fd8dd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd8e2u); fi_6bd4c0(c); RC_CHECKRET(0x6fd8e2u, 0x6bd4c0u, 0x6fd8e2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fd8e2 mov ecx, eax */ ecx = eax;
  /* 6fd8e4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd8e9u); f_6a3390(c); RC_CHECKRET(0x6fd8e9u, 0x6a3390u, 0x6fd8e9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fd8e9 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fd8ed mov byte ptr [eax + 0x328], 0 */ ST8((uint32_t)(eax + 0x328u), 0x0u);
  /* 6fd8f4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fd8fb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fd8fc add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd8ff ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fd8a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fd910(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20868);
  /* 6fd910 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fd912 push 0x841ca7 */ { uint32_t v = 0x841ca7u; esp -= 4; ST32(esp, v); }
  /* 6fd917 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fd91d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd91e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fd925 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fd928 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fd929 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fd92a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd92b mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 6fd92f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd930 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fd934 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd935 mov esi, ecx */ esi = ecx;
  /* 6fd937 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fd93cu); f_6bd600(c); RC_CHECKRET(0x6fd93cu, 0x6bd600u, 0x6fd93cu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fd937u); }
  /* 6fd93c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd93e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd93f mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fd945 mov eax, esp */ eax = esp;
  /* 6fd947 mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6fd94b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd94d mov ecx, esi */ ecx = esi;
  /* 6fd94f mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 6fd957 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fd95cu); fi_6bd4c0(c); RC_CHECKRET(0x6fd95cu, 0x6bd4c0u, 0x6fd95cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd957u); }
  /* 6fd95c mov ecx, eax */ ecx = eax;
  /* 6fd95e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fd963u); f_6a3390(c); RC_CHECKRET(0x6fd963u, 0x6a3390u, 0x6fd963u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd95eu); }
  /* 6fd963 mov ebx, eax */ ebx = eax;
  /* 6fd965 fld dword ptr [ebx + 0x58] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x58u)));
  /* 6fd968 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fd96e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fd970 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd973 jp 0x6fd98b */ if (pf) { goto L_6fd98b; }
  /* 6fd975 mov ecx, ebx */ ecx = ebx;
  /* 6fd977 call 0x6fb230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(20794)) { c->esp -= 4; ST32(c->esp, 0x6fd97cu); f_6fb230(c); RC_CHECKRET(0x6fd97cu, 0x6fb230u, 0x6fd97cu); } else rc_native(c, 0x6fb230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fd977u); }
  /* 6fd97c test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd97e jne 0x6fd98b */ if (!zf) { goto L_6fd98b; }
  /* 6fd980 push 0x2f */ { uint32_t v = 0x2fu; esp -= 4; ST32(esp, v); }
  /* 6fd982 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6fd986 jmp 0x6fdaf1 */ goto L_6fdaf1;
L_6fd98b:
  /* 6fd98b mov ecx, ebx */ ecx = ebx;
  /* 6fd98d call 0x6fb380 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(20796)) { c->esp -= 4; ST32(c->esp, 0x6fd992u); f_6fb380(c); RC_CHECKRET(0x6fd992u, 0x6fb380u, 0x6fd992u); } else rc_native(c, 0x6fb380u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fd98du); }
  /* 6fd992 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd994 je 0x6fd9c0 */ if (zf) { goto L_6fd9c0; }
  /* 6fd996 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fd998 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6fd99a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fd99b lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6fd99f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fd9a0 mov ecx, esi */ ecx = esi;
  /* 6fd9a2 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fd9a5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fd9a2u); }
  /* 6fd9a5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fd9a7 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fd9ab mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fd9ae mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6fd9b2 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fd9b5 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6fd9b9 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6fd9bc mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
L_6fd9c0:
  /* 6fd9c0 fld dword ptr [ebx + 0x34] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x34u)));
  /* 6fd9c3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6fd9c9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fd9cb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd9ce jp 0x6fdb34 */ if (pf) { goto L_6fdb34; }
  /* 6fd9d4 fld dword ptr [ebx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x48u)));
  /* 6fd9d7 fcomp dword ptr [0x87f1bc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87f1bcu))); ;
  /* 6fd9dd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fd9df test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fd9e2 jp 0x6fda62 */ if (pf) { goto L_6fda62; }
  /* 6fd9e4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fd9e6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fd9e7 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6fd9ed mov eax, esp */ eax = esp;
  /* 6fd9ef mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6fd9f3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fd9f5 mov ecx, esi */ ecx = esi;
  /* 6fd9f7 mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 6fd9ff call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fda04u); fi_6bd4c0(c); RC_CHECKRET(0x6fda04u, 0x6bd4c0u, 0x6fda04u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fd9ffu); }
  /* 6fda04 mov ecx, eax */ ecx = eax;
  /* 6fda06 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fda0bu); f_6a3390(c); RC_CHECKRET(0x6fda0bu, 0x6a3390u, 0x6fda0bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fda06u); }
  /* 6fda0b mov edx, dword ptr [0x96dcb8] */ edx = LD32((uint32_t)(0x96dcb8u));
  /* 6fda11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fda12 mov ecx, esp */ ecx = esp;
  /* 6fda14 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fda16 mov ecx, eax */ ecx = eax;
  /* 6fda18 mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6fda1c call 0x471610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3424)) { c->esp -= 4; ST32(c->esp, 0x6fda21u); f_471610(c); RC_CHECKRET(0x6fda21u, 0x471610u, 0x6fda21u); } else rc_native(c, 0x471610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fda1cu); }
  /* 6fda21 mov ecx, esi */ ecx = esi;
  /* 6fda23 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fda28u); fi_6bd4c0(c); RC_CHECKRET(0x6fda28u, 0x6bd4c0u, 0x6fda28u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fda23u); }
  /* 6fda28 mov ecx, eax */ ecx = eax;
  /* 6fda2a call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fda2fu); f_6a3590(c); RC_CHECKRET(0x6fda2fu, 0x6a3590u, 0x6fda2fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fda2au); }
  /* 6fda2f add ebx, 0x74 */ { uint32_t a = ebx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6fda32 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6fda34 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 6fda37 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6fda3a mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6fda3e lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fda42 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fda46 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fda47 mov ecx, esi */ ecx = esi;
  /* 6fda49 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fda4d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fda52u); fi_6bd4c0(c); RC_CHECKRET(0x6fda52u, 0x6bd4c0u, 0x6fda52u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fda4du); }
  /* 6fda52 mov ecx, eax */ ecx = eax;
  /* 6fda54 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fda59u); f_6b4840(c); RC_CHECKRET(0x6fda59u, 0x6b4840u, 0x6fda59u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fda54u); }
  /* 6fda59 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fda5d jmp 0x6fdaef */ goto L_6fdaef;
L_6fda62:
  /* 6fda62 fld dword ptr [ebx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ebx + 0x48u)));
  /* 6fda65 fcomp dword ptr [0x87ea38] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ea38u))); ;
  /* 6fda6b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fda6d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fda70 jp 0x6fdb34 */ if (pf) { goto L_6fdb34; }
  /* 6fda76 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fda78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fda79 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6fda7f mov eax, esp */ eax = esp;
  /* 6fda81 mov dword ptr [esp + 0x58], esp */ ST32((uint32_t)(esp + 0x58u), esp);
  /* 6fda85 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fda87 mov ecx, esi */ ecx = esi;
  /* 6fda89 mov dword ptr [esp + 0x4c], 0xffffffff */ ST32((uint32_t)(esp + 0x4cu), 0xffffffffu);
  /* 6fda91 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fda96u); fi_6bd4c0(c); RC_CHECKRET(0x6fda96u, 0x6bd4c0u, 0x6fda96u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fda91u); }
  /* 6fda96 mov ecx, eax */ ecx = eax;
  /* 6fda98 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fda9du); f_6a3390(c); RC_CHECKRET(0x6fda9du, 0x6a3390u, 0x6fda9du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fda98u); }
  /* 6fda9d mov edx, dword ptr [0x96dca8] */ edx = LD32((uint32_t)(0x96dca8u));
  /* 6fdaa3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdaa4 mov ecx, esp */ ecx = esp;
  /* 6fdaa6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fdaa8 mov ecx, eax */ ecx = eax;
  /* 6fdaaa mov dword ptr [esp + 0x54], esp */ ST32((uint32_t)(esp + 0x54u), esp);
  /* 6fdaae call 0x471610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3424)) { c->esp -= 4; ST32(c->esp, 0x6fdab3u); f_471610(c); RC_CHECKRET(0x6fdab3u, 0x471610u, 0x6fdab3u); } else rc_native(c, 0x471610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fdaaeu); }
  /* 6fdab3 mov ecx, esi */ ecx = esi;
  /* 6fdab5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fdabau); fi_6bd4c0(c); RC_CHECKRET(0x6fdabau, 0x6bd4c0u, 0x6fdabau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fdab5u); }
  /* 6fdaba mov ecx, eax */ ecx = eax;
  /* 6fdabc call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fdac1u); f_6a3590(c); RC_CHECKRET(0x6fdac1u, 0x6a3590u, 0x6fdac1u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fdabcu); }
  /* 6fdac1 add ebx, 0x74 */ { uint32_t a = ebx, b = 0x74u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6fdac4 mov eax, dword ptr [ebx] */ eax = LD32((uint32_t)(ebx));
  /* 6fdac6 mov ecx, dword ptr [ebx + 4] */ ecx = LD32((uint32_t)(ebx + 0x4u));
  /* 6fdac9 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6fdacc mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6fdad0 lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fdad4 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fdad8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdad9 mov ecx, esi */ ecx = esi;
  /* 6fdadb mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6fdadf call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fdae4u); fi_6bd4c0(c); RC_CHECKRET(0x6fdae4u, 0x6bd4c0u, 0x6fdae4u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fdadfu); }
  /* 6fdae4 mov ecx, eax */ ecx = eax;
  /* 6fdae6 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fdaebu); f_6b4840(c); RC_CHECKRET(0x6fdaebu, 0x6b4840u, 0x6fdaebu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fdae6u); }
  /* 6fdaeb lea eax, [esp + 0x2c] */ eax = (uint32_t)(esp + 0x2cu);
L_6fdaef:
  /* 6fdaef push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
L_6fdaf1:
  /* 6fdaf1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fdaf3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdaf4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdaf5 mov ecx, esi */ ecx = esi;
  /* 6fdaf7 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdafau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fdaf7u); }
  /* 6fdafa mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fdafc mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6fdb00 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fdb03 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6fdb07 mov esi, dword ptr [eax + 8] */ esi = LD32((uint32_t)(eax + 0x8u));
  /* 6fdb0a mov dword ptr [esp + 0x24], esi */ ST32((uint32_t)(esp + 0x24u), esi);
  /* 6fdb0e mov edi, dword ptr [eax + 0xc] */ edi = LD32((uint32_t)(eax + 0xcu));
  /* 6fdb11 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6fdb15 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdb17 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fdb1a mov dword ptr [eax + 8], esi */ ST32((uint32_t)(eax + 0x8u), esi);
  /* 6fdb1d mov dword ptr [eax + 0xc], edi */ ST32((uint32_t)(eax + 0xcu), edi);
  /* 6fdb20 mov ecx, dword ptr [esp + 0x3c] */ ecx = LD32((uint32_t)(esp + 0x3cu));
  /* 6fdb24 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fdb2b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fdb2c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdb2d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fdb2e add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdb31 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd910u); RC_RETCHK(esi, 0x6fd910u); RC_RETCHK(edi, 0x6fd910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fdb34:
  /* 6fdb34 mov eax, dword ptr [esp + 0x4c] */ eax = LD32((uint32_t)(esp + 0x4cu));
  /* 6fdb38 mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fdb3c mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6fdb40 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdb42 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fdb46 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fdb49 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6fdb4d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fdb4e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6fdb51 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6fdb55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdb56 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6fdb59 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fdb60 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fdb61 add esp, 0x3c */ { uint32_t a = esp, b = 0x3cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdb64 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fd910u); RC_RETCHK(esi, 0x6fd910u); RC_RETCHK(edi, 0x6fd910u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdb70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20869);
  /* 6fdb70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdb71 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fdb77 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdb78 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fdb7c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdb7f mov eax, esp */ eax = esp;
  /* 6fdb81 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdb83 mov ecx, esi */ ecx = esi;
  /* 6fdb85 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fdb89 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fdb90 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdb95u); f_6d6e20(c); RC_CHECKRET(0x6fdb95u, 0x6d6e20u, 0x6fdb95u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdb95 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fdb9b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdb9e mov eax, esp */ eax = esp;
  /* 6fdba0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdba2 mov ecx, esi */ ecx = esi;
  /* 6fdba4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fdba8 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fdbaf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdbb4u); f_6d6e20(c); RC_CHECKRET(0x6fdbb4u, 0x6d6e20u, 0x6fdbb4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdbb4 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fdbba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdbbd mov eax, esp */ eax = esp;
  /* 6fdbbf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdbc1 mov ecx, esi */ ecx = esi;
  /* 6fdbc3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fdbc7 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fdbce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdbd3u); f_6d6e20(c); RC_CHECKRET(0x6fdbd3u, 0x6d6e20u, 0x6fdbd3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdbd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdbd4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fdbd5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fdb70u); RC_RETCHK(ebp, 0x6fdb70u); RC_RETCHK(esi, 0x6fdb70u); RC_RETCHK(edi, 0x6fdb70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdbe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20870);
  /* 6fdbe0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fdbe6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fdbe8 push 0x841cb9 */ { uint32_t v = 0x841cb9u; esp -= 4; ST32(esp, v); }
  /* 6fdbed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdbee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fdbf2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fdbf9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdbfa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdbfb mov esi, ecx */ esi = ecx;
  /* 6fdbfd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6fdc02u); fi_6bd4a0(c); RC_CHECKRET(0x6fdc02u, 0x6bd4a0u, 0x6fdc02u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6fdc02 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fdc04 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdc05 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fdc0b mov eax, esp */ eax = esp;
  /* 6fdc0d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6fdc11 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdc13 mov ecx, esi */ ecx = esi;
  /* 6fdc15 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6fdc1d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fdc22u); fi_6bd4c0(c); RC_CHECKRET(0x6fdc22u, 0x6bd4c0u, 0x6fdc22u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fdc22 mov ecx, eax */ ecx = eax;
  /* 6fdc24 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fdc29u); f_6a3390(c); RC_CHECKRET(0x6fdc29u, 0x6a3390u, 0x6fdc29u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fdc29 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fdc2d mov byte ptr [eax + 0x328], 0 */ ST8((uint32_t)(eax + 0x328u), 0x0u);
  /* 6fdc34 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fdc3b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdc3c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdc3f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fdbe0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdc50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20871);
  /* 6fdc50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdc51 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fdc57 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdc58 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6fdc5c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdc5f mov eax, esp */ eax = esp;
  /* 6fdc61 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdc63 mov ecx, esi */ ecx = esi;
  /* 6fdc65 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6fdc69 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fdc70 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdc75u); f_6d6e20(c); RC_CHECKRET(0x6fdc75u, 0x6d6e20u, 0x6fdc75u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdc75 mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fdc7b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdc7e mov eax, esp */ eax = esp;
  /* 6fdc80 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdc82 mov ecx, esi */ ecx = esi;
  /* 6fdc84 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fdc88 mov dword ptr [eax + 4], 0x1b8 */ ST32((uint32_t)(eax + 0x4u), 0x1b8u);
  /* 6fdc8f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdc94u); f_6d6e20(c); RC_CHECKRET(0x6fdc94u, 0x6d6e20u, 0x6fdc94u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdc94 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fdc9a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdc9d mov eax, esp */ eax = esp;
  /* 6fdc9f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdca1 mov ecx, esi */ ecx = esi;
  /* 6fdca3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fdca7 mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fdcae call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdcb3u); f_6d6e20(c); RC_CHECKRET(0x6fdcb3u, 0x6d6e20u, 0x6fdcb3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdcb3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdcb4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fdcb5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fdc50u); RC_RETCHK(ebp, 0x6fdc50u); RC_RETCHK(esi, 0x6fdc50u); RC_RETCHK(edi, 0x6fdc50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdcc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20872);
  /* 6fdcc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdcc1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdcc2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdcc3 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6fdcc7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fdcc9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdcca mov esi, ecx */ esi = ecx;
  /* 6fdccc mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fdcd2 mov eax, esp */ eax = esp;
  /* 6fdcd4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdcd6 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6fdcd9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fdcdd call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fdce2u); f_6a3390(c); RC_CHECKRET(0x6fdce2u, 0x6a3390u, 0x6fdce2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fdce2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdce4 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fdce8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdce9 mov ecx, eax */ ecx = eax;
  /* 6fdceb call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdceeu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdcee mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdcf0 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fdcf2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdcf3 mov ecx, esi */ ecx = esi;
  /* 6fdcf5 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 6fdcf8 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdcfbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdcfb mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6fdcff mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fdd03 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6fdd07 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdd08 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6fdd0c push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fdd0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdd0e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdd0f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdd10 mov ecx, esi */ ecx = esi;
  /* 6fdd12 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6fdd17u); f_6b1c90(c); RC_CHECKRET(0x6fdd17u, 0x6b1c90u, 0x6fdd17u); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdd17 mov ecx, esi */ ecx = esi;
  /* 6fdd19 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fdd1eu); fi_6bd4b0(c); RC_CHECKRET(0x6fdd1eu, 0x6bd4b0u, 0x6fdd1eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fdd1e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdd20 mov ecx, eax */ ecx = eax;
  /* 6fdd22 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdd28u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdd28 mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6fdd2e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fdd2f mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 6fdd32 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdd33 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fdd34 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fdcc0u); RC_RETCHK(edi, 0x6fdcc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdd40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20873);
  /* 6fdd40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fdd44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdd45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdd46 mov esi, ecx */ esi = ecx;
  /* 6fdd48 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6fdd4du); f_6a8ec0(c); RC_CHECKRET(0x6fdd4du, 0x6a8ec0u, 0x6fdd4du); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fdd4d mov ecx, esi */ ecx = esi;
  /* 6fdd4f call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fdd54u); fi_6bd4b0(c); RC_CHECKRET(0x6fdd54u, 0x6bd4b0u, 0x6fdd54u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fdd54 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 6fdd57 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdd59 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fdd5d mov ecx, eax */ ecx = eax;
  /* 6fdd5f call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdd65u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdd65 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fdd69 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fdd6f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdd70 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fdd40u); RC_RETCHK(edi, 0x6fdd40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdd80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20874);
  /* 6fdd80 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fdd82 push 0x841ccb */ { uint32_t v = 0x841ccbu; esp -= 4; ST32(esp, v); }
  /* 6fdd87 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fdd8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdd8e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fdd95 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdd98 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdd99 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdd9a mov edi, dword ptr [esp + 0x3c] */ edi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fdd9e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdd9f lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fdda3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdda4 mov esi, ecx */ esi = ecx;
  /* 6fdda6 call 0x6a9010 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6fddabu); f_6a9010(c); RC_CHECKRET(0x6fddabu, 0x6a9010u, 0x6fddabu); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fdda6u); }
  /* 6fddab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fddad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fddae mov ecx, dword ptr [0x96e710] */ ecx = LD32((uint32_t)(0x96e710u));
  /* 6fddb4 mov eax, esp */ eax = esp;
  /* 6fddb6 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6fddba mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fddbc mov ecx, esi */ ecx = esi;
  /* 6fddbe mov dword ptr [esp + 0x38], 0xffffffff */ ST32((uint32_t)(esp + 0x38u), 0xffffffffu);
  /* 6fddc6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fddcbu); fi_6bd4c0(c); RC_CHECKRET(0x6fddcbu, 0x6bd4c0u, 0x6fddcbu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fddc6u); }
  /* 6fddcb mov ecx, eax */ ecx = eax;
  /* 6fddcd call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fddd2u); f_6a3390(c); RC_CHECKRET(0x6fddd2u, 0x6a3390u, 0x6fddd2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fddcdu); }
  /* 6fddd2 mov cl, byte ptr [eax + 0x23] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x23u))) & 0xffu) << 0);
  /* 6fddd5 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fddd7 je 0x6fde11 */ if (zf) { goto L_6fde11; }
  /* 6fddd9 fld dword ptr [eax + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x44u)));
  /* 6fdddc fcomp dword ptr [0x87f024] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87f024u))); ;
  /* 6fdde2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fdde4 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fdde7 jp 0x6fde11 */ if (pf) { goto L_6fde11; }
  /* 6fdde9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fddeb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fdded push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fddee lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fddf2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fddf3 mov ecx, esi */ ecx = esi;
  /* 6fddf5 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fddf8u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fddf5u); }
  /* 6fddf8 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fddfa mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fddfe mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fde01 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fde05 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fde08 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fde0c mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6fde0f jmp 0x6fde15 */ goto L_6fde15;
L_6fde11:
  /* 6fde11 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
L_6fde15:
  /* 6fde15 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fde19 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fde1d mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fde1f mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fde23 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fde26 mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6fde2a mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6fde2d mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6fde31 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fde32 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6fde35 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fde3c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fde3d add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fde40 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6fdd80u); RC_RETCHK(edi, 0x6fdd80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fde50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20875);
  /* 6fde50 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fde51 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fde55 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fde56 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6fde5bu); f_68c6a0(c); RC_CHECKRET(0x6fde5bu, 0x68c6a0u, 0x6fde5bu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fde5b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fde61 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fde64 mov eax, esp */ eax = esp;
  /* 6fde66 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fde68 mov ecx, esi */ ecx = esi;
  /* 6fde6a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fde6e mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6fde75 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fde7au); f_6d6e20(c); RC_CHECKRET(0x6fde7au, 0x6d6e20u, 0x6fde7au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fde7a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fde80 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fde83 mov eax, esp */ eax = esp;
  /* 6fde85 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fde87 mov ecx, esi */ ecx = esi;
  /* 6fde89 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fde8d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fde94 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fde99u); f_6d6e20(c); RC_CHECKRET(0x6fde99u, 0x6d6e20u, 0x6fde99u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fde99 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fde9f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdea2 mov eax, esp */ eax = esp;
  /* 6fdea4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdea6 mov ecx, esi */ ecx = esi;
  /* 6fdea8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fdeac mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fdeb3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fdeb8u); f_6d6e20(c); RC_CHECKRET(0x6fdeb8u, 0x6d6e20u, 0x6fdeb8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdeb8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdeb9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fde50u); RC_RETCHK(ebp, 0x6fde50u); RC_RETCHK(esi, 0x6fde50u); RC_RETCHK(edi, 0x6fde50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdec0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20876);
  /* 6fdec0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fdec4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6fdec6 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdec9 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6fdecc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fdecd call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fded0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fdecdu); }
  /* 6fded0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fded4 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6fded8 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fdedc fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6fdee0 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fdee2 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fdee5 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6fdee8 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fdeea fld dword ptr [0x938a60] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a60u)));
  /* 6fdef0 fmul dword ptr [0x938a60] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a60u));
  /* 6fdef6 fld st(1) */ s2 = (s0);
  /* 6fdef8 fcompp  */ FCMP(s2, s1); ; ;
  /* 6fdefa fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fdefc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fdeff jne 0x6fdf25 */ if (!zf) { goto L_6fdf25; }
  /* 6fdf01 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6fdf03 fdivr dword ptr [0x938a60] */ s0 = (rc_ff)LDF32((uint32_t)(0x938a60u)) / s0;
  /* 6fdf09 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fdf0c fmul st(1) */ s1 = s1 * s0;
  /* 6fdf0e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6fdf11 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fdf15 fmul st(1) */ s1 = s1 * s0;
  /* 6fdf17 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6fdf1b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fdf1f fmul st(1) */ s1 = s1 * s0;
  /* 6fdf21 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6fdf25:
  /* 6fdf25 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fdf29 fstp st(0) */ s0 = s0; ;
  /* 6fdf2b mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6fdf2e mov ecx, eax */ ecx = eax;
  /* 6fdf30 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fdf32 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6fdf36 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fdf39 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fdf3d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fdf40 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fdf43 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fdec0u); RC_RETCHK(ebp, 0x6fdec0u); RC_RETCHK(esi, 0x6fdec0u); RC_RETCHK(edi, 0x6fdec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6fdf50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20877);
  /* 6fdf50 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdf51 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdf52 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdf53 mov edi, dword ptr [esp + 0x10] */ edi = LD32((uint32_t)(esp + 0x10u));
  /* 6fdf57 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fdf59 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdf5a mov esi, ecx */ esi = ecx;
  /* 6fdf5c mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fdf62 mov eax, esp */ eax = esp;
  /* 6fdf64 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fdf66 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6fdf69 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fdf6d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fdf72u); f_6a3390(c); RC_CHECKRET(0x6fdf72u, 0x6a3390u, 0x6fdf72u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fdf72 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdf74 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fdf78 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdf79 mov ecx, eax */ ecx = eax;
  /* 6fdf7b call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdf7eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdf7e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdf80 mov dword ptr [esi + 0x58], edx */ ST32((uint32_t)(esi + 0x58u), edx);
  /* 6fdf83 mov byte ptr [esi + 0x60], 0 */ ST8((uint32_t)(esi + 0x60u), 0x0u);
  /* 6fdf87 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6fdf89 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdf8a mov ecx, esi */ ecx = esi;
  /* 6fdf8c call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdf8fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdf8f mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6fdf93 mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6fdf97 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6fdf9b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdf9c mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6fdfa0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fdfa1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdfa2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fdfa3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fdfa4 mov ecx, esi */ ecx = esi;
  /* 6fdfa6 call 0x6b1c90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(18052)) { c->esp -= 4; ST32(c->esp, 0x6fdfabu); f_6b1c90(c); RC_CHECKRET(0x6fdfabu, 0x6b1c90u, 0x6fdfabu); } else rc_native(c, 0x6b1c90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fdfab mov ecx, esi */ ecx = esi;
  /* 6fdfad call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fdfb2u); fi_6bd4b0(c); RC_CHECKRET(0x6fdfb2u, 0x6bd4b0u, 0x6fdfb2u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fdfb2 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdfb4 mov ecx, eax */ ecx = eax;
  /* 6fdfb6 call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdfbcu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdfbc mov eax, dword ptr [eax + 0xd0] */ eax = LD32((uint32_t)(eax + 0xd0u));
  /* 6fdfc2 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fdfc3 mov dword ptr [esi + 0x5c], eax */ ST32((uint32_t)(esi + 0x5cu), eax);
  /* 6fdfc6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fdfc7 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6fdfc8 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fdf50u); RC_RETCHK(edi, 0x6fdf50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fdfd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20878);
  /* 6fdfd0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fdfd4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fdfd5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fdfd6 mov esi, ecx */ esi = ecx;
  /* 6fdfd8 call 0x6a8ec0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17921)) { c->esp -= 4; ST32(c->esp, 0x6fdfddu); f_6a8ec0(c); RC_CHECKRET(0x6fdfddu, 0x6a8ec0u, 0x6fdfddu); } else rc_native(c, 0x6a8ec0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fdfdd mov ecx, esi */ ecx = esi;
  /* 6fdfdf call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fdfe4u); fi_6bd4b0(c); RC_CHECKRET(0x6fdfe4u, 0x6bd4b0u, 0x6fdfe4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fdfe4 mov ecx, dword ptr [esi + 0x5c] */ ecx = LD32((uint32_t)(esi + 0x5cu));
  /* 6fdfe7 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fdfe9 mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fdfed mov ecx, eax */ ecx = eax;
  /* 6fdfef call dword ptr [edx + 0x128] */ { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fdff5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fdff5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fdff9 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6fdfff pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe000 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fdfd0u); RC_RETCHK(edi, 0x6fdfd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe010(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20879);
  /* 6fe010 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe013 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe014 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fe015 mov edi, dword ptr [esp + 0x30] */ edi = LD32((uint32_t)(esp + 0x30u));
  /* 6fe019 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fe01a lea eax, [esp + 0xc] */ eax = (uint32_t)(esp + 0xcu);
  /* 6fe01e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe01f mov esi, ecx */ esi = ecx;
  /* 6fe021 call 0x6a9010 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6fe026u); f_6a9010(c); RC_CHECKRET(0x6fe026u, 0x6a9010u, 0x6fe026u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe026 mov al, byte ptr [esi + 0x60] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x60u))) & 0xffu) << 0);
  /* 6fe029 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe02b je 0x6fe057 */ if (zf) { goto L_6fe057; }
  /* 6fe02d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fe02f push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6fe031 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fe032 lea eax, [esp + 0x20] */ eax = (uint32_t)(esp + 0x20u);
  /* 6fe036 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe037 mov ecx, esi */ ecx = esi;
  /* 6fe039 call dword ptr [edx + 0x30] */ { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fe03cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fe03c mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6fe03e mov dword ptr [esp + 8], ecx */ ST32((uint32_t)(esp + 0x8u), ecx);
  /* 6fe042 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6fe045 mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fe049 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6fe04c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fe050 mov edx, dword ptr [eax + 0xc] */ edx = LD32((uint32_t)(eax + 0xcu));
  /* 6fe053 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
L_6fe057:
  /* 6fe057 mov esi, dword ptr [esp + 0x2c] */ esi = LD32((uint32_t)(esp + 0x2cu));
  /* 6fe05b lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fe05f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe060 mov ecx, esi */ ecx = esi;
  /* 6fe062 call 0x401980 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(48)) { c->esp -= 4; ST32(c->esp, 0x6fe067u); fi_401980(c); RC_CHECKRET(0x6fe067u, 0x401980u, 0x6fe067u); } else rc_native(c, 0x401980u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe067 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fe068 mov eax, esi */ eax = esi;
  /* 6fe06a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe06b add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe06e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fe010u); RC_RETCHK(ebp, 0x6fe010u); RC_RETCHK(esi, 0x6fe010u); RC_RETCHK(edi, 0x6fe010u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe080(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20880);
  /* 6fe080 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe081 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6fe085 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe086 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6fe08bu); f_68c6a0(c); RC_CHECKRET(0x6fe08bu, 0x68c6a0u, 0x6fe08bu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe08b mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6fe091 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe094 mov eax, esp */ eax = esp;
  /* 6fe096 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe098 mov ecx, esi */ ecx = esi;
  /* 6fe09a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fe09e mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6fe0a5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fe0aau); f_6d6e20(c); RC_CHECKRET(0x6fe0aau, 0x6d6e20u, 0x6fe0aau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe0aa mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fe0b0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe0b3 mov eax, esp */ eax = esp;
  /* 6fe0b5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe0b7 mov ecx, esi */ ecx = esi;
  /* 6fe0b9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fe0bd mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6fe0c4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fe0c9u); f_6d6e20(c); RC_CHECKRET(0x6fe0c9u, 0x6d6e20u, 0x6fe0c9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe0c9 mov ecx, dword ptr [0x96e788] */ ecx = LD32((uint32_t)(0x96e788u));
  /* 6fe0cf sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe0d2 mov eax, esp */ eax = esp;
  /* 6fe0d4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe0d6 mov ecx, esi */ ecx = esi;
  /* 6fe0d8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6fe0dc mov dword ptr [eax + 4], 0x1b3 */ ST32((uint32_t)(eax + 0x4u), 0x1b3u);
  /* 6fe0e3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6fe0e8u); f_6d6e20(c); RC_CHECKRET(0x6fe0e8u, 0x6d6e20u, 0x6fe0e8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe0e8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe0e9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fe080u); RC_RETCHK(ebp, 0x6fe080u); RC_RETCHK(esi, 0x6fe080u); RC_RETCHK(edi, 0x6fe080u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe0f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20881);
  /* 6fe0f0 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fe0f4 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6fe0f6 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe0f9 lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6fe0fc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fe0fd call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fe100u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fe0fdu); }
  /* 6fe100 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fe104 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6fe108 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fe10c fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6fe110 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fe112 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fe115 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6fe118 faddp st(1) */ s0 = s0 + s1; ;
  /* 6fe11a fld dword ptr [0x938a64] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938a64u)));
  /* 6fe120 fmul dword ptr [0x938a64] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a64u));
  /* 6fe126 fld st(1) */ s2 = (s0);
  /* 6fe128 fcompp  */ FCMP(s2, s1); ; ;
  /* 6fe12a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6fe12c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe12f jne 0x6fe155 */ if (!zf) { goto L_6fe155; }
  /* 6fe131 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6fe133 fdivr dword ptr [0x938a64] */ s0 = (rc_ff)LDF32((uint32_t)(0x938a64u)) / s0;
  /* 6fe139 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6fe13c fmul st(1) */ s1 = s1 * s0;
  /* 6fe13e fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6fe141 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6fe145 fmul st(1) */ s1 = s1 * s0;
  /* 6fe147 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6fe14b fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fe14f fmul st(1) */ s1 = s1 * s0;
  /* 6fe151 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6fe155:
  /* 6fe155 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fe159 fstp st(0) */ s0 = s0; ;
  /* 6fe15b mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6fe15e mov ecx, eax */ ecx = eax;
  /* 6fe160 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fe162 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6fe166 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fe169 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fe16d mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fe170 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe173 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fe0f0u); RC_RETCHK(ebp, 0x6fe0f0u); RC_RETCHK(esi, 0x6fe0f0u); RC_RETCHK(edi, 0x6fe0f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6fe180(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20882);
  /* 6fe180 sub esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe183 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe184 mov esi, dword ptr [esp + 0x3c] */ esi = LD32((uint32_t)(esp + 0x3cu));
  /* 6fe188 mov ecx, esi */ ecx = esi;
  /* 6fe18a call 0x4c0760 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5614)) { c->esp -= 4; ST32(c->esp, 0x6fe18fu); f_4c0760(c); RC_CHECKRET(0x6fe18fu, 0x4c0760u, 0x6fe18fu); } else rc_native(c, 0x4c0760u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fe18au); }
  /* 6fe18f fld dword ptr [0x938538] */ s0 = ((rc_ff)LDF32((uint32_t)(0x938538u)));
  /* 6fe195 fmul dword ptr [0x938a68] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938a68u));
  /* 6fe19b mov eax, dword ptr [esp + 0x40] */ eax = LD32((uint32_t)(esp + 0x40u));
  /* 6fe19f fld dword ptr [0x93853c] */ s1 = ((rc_ff)LDF32((uint32_t)(0x93853cu)));
  /* 6fe1a5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe1a7 fmul dword ptr [0x938a68] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938a68u));
  /* 6fe1ad push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe1af fld dword ptr [0x938540] */ s2 = ((rc_ff)LDF32((uint32_t)(0x938540u)));
  /* 6fe1b5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe1b7 fmul dword ptr [0x938a68] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x938a68u));
  /* 6fe1bd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe1bf lea ecx, [esp + 0x38] */ ecx = (uint32_t)(esp + 0x38u);
  /* 6fe1c3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe1c4 mov ecx, dword ptr [0x960064] */ ecx = LD32((uint32_t)(0x960064u));
  /* 6fe1ca fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s2); ;
  /* 6fe1ce fld dword ptr [eax] */ s2 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6fe1d0 lea edx, [esp + 0x18] */ edx = (uint32_t)(esp + 0x18u);
  /* 6fe1d4 fsub st(2) */ s2 = s2 - s0;
  /* 6fe1d6 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fe1d7 mov edx, dword ptr [0x960054] */ edx = LD32((uint32_t)(0x960054u));
  /* 6fe1dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe1de fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s2); ;
  /* 6fe1e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fe1e3 fld dword ptr [eax + 4] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6fe1e6 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6fe1ea fsub st(1) */ s2 = s2 - s1;
  /* 6fe1ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe1ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe1ee fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 6fe1f2 fstp st(0) */ s1 = s1; ;
  /* 6fe1f4 fstp st(0) */ s0 = s0; ;
  /* 6fe1f6 fld dword ptr [eax + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6fe1f9 fsub dword ptr [esp + 0x4c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4cu));
  /* 6fe1fd fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s0); ;
  /* 6fe201 call 0x5c4dd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ebp = ebp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11880)) { c->esp -= 4; ST32(c->esp, 0x6fe206u); f_5c4dd0(c); RC_CHECKRET(0x6fe206u, 0x5c4dd0u, 0x6fe206u); } else rc_native(c, 0x5c4dd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fe201u); }
  /* 6fe206 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe209 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe20b je 0x6fe24b */ if (zf) { goto L_6fe24b; }
  /* 6fe20d mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fe20f mov ecx, esi */ ecx = esi;
  /* 6fe211 call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fe217u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fe211u); }
  /* 6fe217 mov ecx, eax */ ecx = eax;
  /* 6fe219 call 0x4bcc50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5423)) { c->esp -= 4; ST32(c->esp, 0x6fe21eu); f_4bcc50(c); RC_CHECKRET(0x6fe21eu, 0x4bcc50u, 0x6fe21eu); } else rc_native(c, 0x4bcc50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6fe219u); s0 = ST(0); FPOP(); }
  /* 6fe21e fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6fe222 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fe226 fadd st(1) */ s1 = s1 + s0;
  /* 6fe228 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6fe22c mov ecx, eax */ ecx = eax;
  /* 6fe22e mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fe230 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
  /* 6fe234 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6fe238 mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fe23b fstp st(0) */ s0 = s0; ;
  /* 6fe23d mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe241 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fe244 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe245 add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe248 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6fe180u); RC_RETCHK(ebp, 0x6fe180u); RC_RETCHK(esi, 0x6fe180u); RC_RETCHK(edi, 0x6fe180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6fe24b:
  /* 6fe24b mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6fe251 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6fe255 mov ecx, eax */ ecx = eax;
  /* 6fe257 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6fe259 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6fe25f mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6fe262 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6fe268 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6fe26b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe26c add esp, 0x30 */ { uint32_t a = esp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe26f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6fe180u); RC_RETCHK(ebp, 0x6fe180u); RC_RETCHK(esi, 0x6fe180u); RC_RETCHK(edi, 0x6fe180u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe280(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20883);
  /* 6fe280 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe286 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe288 push 0x841ce3 */ { uint32_t v = 0x841ce3u; esp -= 4; ST32(esp, v); }
  /* 6fe28d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe28e mov al, byte ptr [0x96eee4] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96eee4u))) & 0xffu) << 0);
  /* 6fe293 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe29a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe29d test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe29f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe2a0 mov esi, ecx */ esi = ecx;
  /* 6fe2a2 jne 0x6fe2db */ if (!zf) { goto L_6fe2db; }
  /* 6fe2a4 or dword ptr [0x96eee4], 1 */ { uint32_t A = (uint32_t)(0x96eee4u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe2ab push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe2ad push 0x8a73ac */ { uint32_t v = 0x8a73acu; esp -= 4; ST32(esp, v); }
  /* 6fe2b2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe2b4 mov ecx, 0x96eee0 */ ecx = 0x96eee0u;
  /* 6fe2b9 mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fe2c1 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe2c6u); f_547a00(c); RC_CHECKRET(0x6fe2c6u, 0x547a00u, 0x6fe2c6u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe2c6 push 0x86b3f0 */ { uint32_t v = 0x86b3f0u; esp -= 4; ST32(esp, v); }
  /* 6fe2cb call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe2d0u); f_822293(c); RC_CHECKRET(0x6fe2d0u, 0x822293u, 0x6fe2d0u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe2d0 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe2d3 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fe2db:
  /* 6fe2db push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe2dd lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fe2e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe2e2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe2e3 mov ecx, dword ptr [0x96eee0] */ ecx = LD32((uint32_t)(0x96eee0u));
  /* 6fe2e9 mov eax, esp */ eax = esp;
  /* 6fe2eb mov dword ptr [esp + 0x10], 1 */ ST32((uint32_t)(esp + 0x10u), 0x1u);
  /* 6fe2f3 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe2f5 lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe2f8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fe2fc call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6fe301u); f_6cdf50(c); RC_CHECKRET(0x6fe301u, 0x6cdf50u, 0x6fe301u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fe301 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe305 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe307 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fe30a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe311 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe312 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe315 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fe280u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe320(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20884);
  /* 6fe320 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe326 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe328 push 0x841cfb */ { uint32_t v = 0x841cfbu; esp -= 4; ST32(esp, v); }
  /* 6fe32d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe32e test byte ptr [0x96eeec], 1 */ { uint32_t A = (uint32_t)(0x96eeecu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe335 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe33c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe33d mov esi, ecx */ esi = ecx;
  /* 6fe33f jne 0x6fe378 */ if (!zf) { goto L_6fe378; }
  /* 6fe341 or dword ptr [0x96eeec], 1 */ { uint32_t A = (uint32_t)(0x96eeecu); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe348 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe34a push 0x8a73ac */ { uint32_t v = 0x8a73acu; esp -= 4; ST32(esp, v); }
  /* 6fe34f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe351 mov ecx, 0x96eee8 */ ecx = 0x96eee8u;
  /* 6fe356 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6fe35e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe363u); f_547a00(c); RC_CHECKRET(0x6fe363u, 0x547a00u, 0x6fe363u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe363 push 0x86b400 */ { uint32_t v = 0x86b400u; esp -= 4; ST32(esp, v); }
  /* 6fe368 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe36du); f_822293(c); RC_CHECKRET(0x6fe36du, 0x822293u, 0x6fe36du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe36d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe370 mov dword ptr [esp + 0xc], 0xffffffff */ ST32((uint32_t)(esp + 0xcu), 0xffffffffu);
L_6fe378:
  /* 6fe378 movzx eax, byte ptr [esp + 0x14] */ eax = (LD8((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 6fe37d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe37f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe380 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe381 mov ecx, dword ptr [0x96eee8] */ ecx = LD32((uint32_t)(0x96eee8u));
  /* 6fe387 mov eax, esp */ eax = esp;
  /* 6fe389 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe38b lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe38e mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6fe392 call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x6fe397u); f_6d6a30(c); RC_CHECKRET(0x6fe397u, 0x6d6a30u, 0x6fe397u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fe397 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fe39b mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe3a2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe3a3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe3a6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fe320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe3b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20885);
  /* 6fe3b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe3b6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe3b8 push 0x841d13 */ { uint32_t v = 0x841d13u; esp -= 4; ST32(esp, v); }
  /* 6fe3bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe3be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe3c5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe3c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe3c9 mov esi, ecx */ esi = ecx;
  /* 6fe3cb mov cl, byte ptr [0x96eef4] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96eef4u))) & 0xffu) << 0);
  /* 6fe3d1 mov eax, 1 */ eax = 0x1u;
  /* 6fe3d6 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe3d8 jne 0x6fe410 */ if (!zf) { goto L_6fe410; }
  /* 6fe3da or dword ptr [0x96eef4], eax */ { uint32_t A = (uint32_t)(0x96eef4u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe3e0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe3e2 push 0x8a73bc */ { uint32_t v = 0x8a73bcu; esp -= 4; ST32(esp, v); }
  /* 6fe3e7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe3e9 mov ecx, 0x96eef0 */ ecx = 0x96eef0u;
  /* 6fe3ee mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fe3f6 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe3fbu); f_547a00(c); RC_CHECKRET(0x6fe3fbu, 0x547a00u, 0x6fe3fbu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe3fb push 0x86b420 */ { uint32_t v = 0x86b420u; esp -= 4; ST32(esp, v); }
  /* 6fe400 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe405u); f_822293(c); RC_CHECKRET(0x6fe405u, 0x822293u, 0x6fe405u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe405 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe408 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fe410:
  /* 6fe410 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe412 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fe416 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe417 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe418 mov ecx, dword ptr [0x96eef0] */ ecx = LD32((uint32_t)(0x96eef0u));
  /* 6fe41e mov eax, esp */ eax = esp;
  /* 6fe420 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6fe428 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe42a lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe42d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fe431 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6fe436u); f_6cdf50(c); RC_CHECKRET(0x6fe436u, 0x6cdf50u, 0x6fe436u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fe436 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe43a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe43c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fe43f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe446 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe447 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe44a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fe3b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20886);
  /* 6fe450 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe456 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe458 push 0x841d2b */ { uint32_t v = 0x841d2bu; esp -= 4; ST32(esp, v); }
  /* 6fe45d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe45e test byte ptr [0x96eefc], 1 */ { uint32_t A = (uint32_t)(0x96eefcu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe465 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe46c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe46d mov esi, ecx */ esi = ecx;
  /* 6fe46f jne 0x6fe4a8 */ if (!zf) { goto L_6fe4a8; }
  /* 6fe471 or dword ptr [0x96eefc], 1 */ { uint32_t A = (uint32_t)(0x96eefcu); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe478 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe47a push 0x8a73bc */ { uint32_t v = 0x8a73bcu; esp -= 4; ST32(esp, v); }
  /* 6fe47f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe481 mov ecx, 0x96eef8 */ ecx = 0x96eef8u;
  /* 6fe486 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6fe48e call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe493u); f_547a00(c); RC_CHECKRET(0x6fe493u, 0x547a00u, 0x6fe493u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe493 push 0x86b430 */ { uint32_t v = 0x86b430u; esp -= 4; ST32(esp, v); }
  /* 6fe498 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe49du); f_822293(c); RC_CHECKRET(0x6fe49du, 0x822293u, 0x6fe49du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe49d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe4a0 mov dword ptr [esp + 0xc], 0xffffffff */ ST32((uint32_t)(esp + 0xcu), 0xffffffffu);
L_6fe4a8:
  /* 6fe4a8 movzx eax, byte ptr [esp + 0x14] */ eax = (LD8((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 6fe4ad push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe4af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe4b0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe4b1 mov ecx, dword ptr [0x96eef8] */ ecx = LD32((uint32_t)(0x96eef8u));
  /* 6fe4b7 mov eax, esp */ eax = esp;
  /* 6fe4b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe4bb lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe4be mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6fe4c2 call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x6fe4c7u); f_6d6a30(c); RC_CHECKRET(0x6fe4c7u, 0x6d6a30u, 0x6fe4c7u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fe4c7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fe4cb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe4d2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe4d3 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe4d6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fe450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe4e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20887);
  /* 6fe4e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe4e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe4e8 push 0x841d43 */ { uint32_t v = 0x841d43u; esp -= 4; ST32(esp, v); }
  /* 6fe4ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe4ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe4f5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe4f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe4f9 mov esi, ecx */ esi = ecx;
  /* 6fe4fb mov cl, byte ptr [0x96ef04] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef04u))) & 0xffu) << 0);
  /* 6fe501 mov eax, 1 */ eax = 0x1u;
  /* 6fe506 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe508 jne 0x6fe540 */ if (!zf) { goto L_6fe540; }
  /* 6fe50a or dword ptr [0x96ef04], eax */ { uint32_t A = (uint32_t)(0x96ef04u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe510 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe512 push 0x8a73cc */ { uint32_t v = 0x8a73ccu; esp -= 4; ST32(esp, v); }
  /* 6fe517 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe519 mov ecx, 0x96ef00 */ ecx = 0x96ef00u;
  /* 6fe51e mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fe526 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe52bu); f_547a00(c); RC_CHECKRET(0x6fe52bu, 0x547a00u, 0x6fe52bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe52b push 0x86b450 */ { uint32_t v = 0x86b450u; esp -= 4; ST32(esp, v); }
  /* 6fe530 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe535u); f_822293(c); RC_CHECKRET(0x6fe535u, 0x822293u, 0x6fe535u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe535 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe538 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fe540:
  /* 6fe540 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe542 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fe546 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe547 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe548 mov ecx, dword ptr [0x96ef00] */ ecx = LD32((uint32_t)(0x96ef00u));
  /* 6fe54e mov eax, esp */ eax = esp;
  /* 6fe550 mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6fe558 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe55a lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe55d mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fe561 call 0x6cdf50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6fe566u); f_6cdf50(c); RC_CHECKRET(0x6fe566u, 0x6cdf50u, 0x6fe566u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fe566 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe56a test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe56c setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fe56f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe576 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe577 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe57a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fe4e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe580(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20888);
  /* 6fe580 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe586 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe588 push 0x841d5b */ { uint32_t v = 0x841d5bu; esp -= 4; ST32(esp, v); }
  /* 6fe58d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe58e test byte ptr [0x96ef0c], 1 */ { uint32_t A = (uint32_t)(0x96ef0cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe595 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe59c push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe59d mov esi, ecx */ esi = ecx;
  /* 6fe59f jne 0x6fe5d8 */ if (!zf) { goto L_6fe5d8; }
  /* 6fe5a1 or dword ptr [0x96ef0c], 1 */ { uint32_t A = (uint32_t)(0x96ef0cu); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe5a8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe5aa push 0x8a73cc */ { uint32_t v = 0x8a73ccu; esp -= 4; ST32(esp, v); }
  /* 6fe5af push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe5b1 mov ecx, 0x96ef08 */ ecx = 0x96ef08u;
  /* 6fe5b6 mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6fe5be call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe5c3u); f_547a00(c); RC_CHECKRET(0x6fe5c3u, 0x547a00u, 0x6fe5c3u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe5c3 push 0x86b460 */ { uint32_t v = 0x86b460u; esp -= 4; ST32(esp, v); }
  /* 6fe5c8 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe5cdu); f_822293(c); RC_CHECKRET(0x6fe5cdu, 0x822293u, 0x6fe5cdu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fe5cd add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe5d0 mov dword ptr [esp + 0xc], 0xffffffff */ ST32((uint32_t)(esp + 0xcu), 0xffffffffu);
L_6fe5d8:
  /* 6fe5d8 movzx eax, byte ptr [esp + 0x14] */ eax = (LD8((uint32_t)(esp + 0x14u)) & 0xffffffffu);
  /* 6fe5dd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe5df push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe5e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe5e1 mov ecx, dword ptr [0x96ef08] */ ecx = LD32((uint32_t)(0x96ef08u));
  /* 6fe5e7 mov eax, esp */ eax = esp;
  /* 6fe5e9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe5eb lea ecx, [esi + 0x10] */ ecx = (uint32_t)(esi + 0x10u);
  /* 6fe5ee mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6fe5f2 call 0x6d6a30 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18905)) { c->esp -= 4; ST32(c->esp, 0x6fe5f7u); f_6d6a30(c); RC_CHECKRET(0x6fe5f7u, 0x6d6a30u, 0x6fe5f7u); } else rc_native(c, 0x6d6a30u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6fe5f7 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6fe5fb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe602 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe603 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe606 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fe580u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe610(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20889);
  /* 6fe610 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6fe614 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe615 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe616 mov esi, ecx */ esi = ecx;
  /* 6fe618 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6fe61du); fi_6bd3e0(c); RC_CHECKRET(0x6fe61du, 0x6bd3e0u, 0x6fe61du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe61d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe61f mov ecx, esi */ ecx = esi;
  /* 6fe621 mov dword ptr [esi + 0x1c], 0xffffffff */ ST32((uint32_t)(esi + 0x1cu), 0xffffffffu);
  /* 6fe628 call 0x6fe320 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20884)) { c->esp -= 4; ST32(c->esp, 0x6fe62du); f_6fe320(c); RC_CHECKRET(0x6fe62du, 0x6fe320u, 0x6fe62du); } else rc_native(c, 0x6fe320u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe62d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe62f mov ecx, esi */ ecx = esi;
  /* 6fe631 call 0x6fe450 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20886)) { c->esp -= 4; ST32(c->esp, 0x6fe636u); f_6fe450(c); RC_CHECKRET(0x6fe636u, 0x6fe450u, 0x6fe636u); } else rc_native(c, 0x6fe450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe636 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe638 mov ecx, esi */ ecx = esi;
  /* 6fe63a call 0x6fe580 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20888)) { c->esp -= 4; ST32(c->esp, 0x6fe63fu); f_6fe580(c); RC_CHECKRET(0x6fe63fu, 0x6fe580u, 0x6fe63fu); } else rc_native(c, 0x6fe580u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe63f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe640 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fe610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe650(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20890);
  /* 6fe650 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe651 mov esi, ecx */ esi = ecx;
  /* 6fe653 call 0x6fe280 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20883)) { c->esp -= 4; ST32(c->esp, 0x6fe658u); f_6fe280(c); RC_CHECKRET(0x6fe658u, 0x6fe280u, 0x6fe658u); } else rc_native(c, 0x6fe280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe658 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe65a je 0x6fe663 */ if (zf) { goto L_6fe663; }
  /* 6fe65c mov dword ptr [esi + 0x1c], 0xffffffff */ ST32((uint32_t)(esi + 0x1cu), 0xffffffffu);
L_6fe663:
  /* 6fe663 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe664 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6fe650u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe670(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20891);
  /* 6fe670 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6fe674 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe678 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe679 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe67a mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fe67e mov esi, ecx */ esi = ecx;
  /* 6fe680 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6fe684 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe685 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fe689 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fe68a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe68b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe68c mov ecx, esi */ ecx = esi;
  /* 6fe68e call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6fe693u); f_6ce1d0(c); RC_CHECKRET(0x6fe693u, 0x6ce1d0u, 0x6fe693u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe693 mov ecx, esi */ ecx = esi;
  /* 6fe695 call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fe69au); fi_6bd4b0(c); RC_CHECKRET(0x6fe69au, 0x6bd4b0u, 0x6fe69au); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe69a mov eax, dword ptr [eax + 0x1c] */ eax = LD32((uint32_t)(eax + 0x1cu));
  /* 6fe69d mov edx, dword ptr [0x95ad0c] */ edx = LD32((uint32_t)(0x95ad0cu));
  /* 6fe6a3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe6a4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe6a5 mov eax, esp */ eax = esp;
  /* 6fe6a7 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6fe6ab mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fe6ad call 0x4ee9f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(edi)); if (RC_ON(6754)) { c->esp -= 4; ST32(c->esp, 0x6fe6b2u); f_4ee9f0(c); RC_CHECKRET(0x6fe6b2u, 0x4ee9f0u, 0x6fe6b2u); } else rc_native(c, 0x4ee9f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, esi = c->esi);
  /* 6fe6b2 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe6b5 mov ecx, esi */ ecx = esi;
  /* 6fe6b7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe6bcu); fi_6bd4c0(c); RC_CHECKRET(0x6fe6bcu, 0x6bd4c0u, 0x6fe6bcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe6bc mov ecx, eax */ ecx = eax;
  /* 6fe6be call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fe6c3u); f_6a3590(c); RC_CHECKRET(0x6fe6c3u, 0x6a3590u, 0x6fe6c3u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe6c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe6c4 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6fe670u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe6d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20892);
  /* 6fe6d0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe6d2 push 0x841d75 */ { uint32_t v = 0x841d75u; esp -= 4; ST32(esp, v); }
  /* 6fe6d7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe6dd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe6de mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe6e5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe6e8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fe6e9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe6ea push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fe6eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe6ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe6ee mov edi, ecx */ edi = ecx;
  /* 6fe6f0 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fe6f6 mov eax, esp */ eax = esp;
  /* 6fe6f8 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fe6fc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe6fe or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6fe701 mov ecx, edi */ ecx = edi;
  /* 6fe703 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6fe707 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe70cu); fi_6bd4c0(c); RC_CHECKRET(0x6fe70cu, 0x6bd4c0u, 0x6fe70cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe70c mov ecx, eax */ ecx = eax;
  /* 6fe70e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fe713u); f_6a3390(c); RC_CHECKRET(0x6fe713u, 0x6a3390u, 0x6fe713u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe713 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fe715 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6fe719 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe71a mov ecx, eax */ ecx = eax;
  /* 6fe71c call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fe71fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6fe71f lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6fe723 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6fe728u); f_6016c0(c); RC_CHECKRET(0x6fe728u, 0x6016c0u, 0x6fe728u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe728 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe72a je 0x6fe7ca */ if (zf) { goto L_6fe7ca; }
  /* 6fe730 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6fe734 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6fe739u); f_6016c0(c); RC_CHECKRET(0x6fe739u, 0x6016c0u, 0x6fe739u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe739 mov esi, eax */ esi = eax;
  /* 6fe73b mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6fe73e shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6fe741 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe744 je 0x6fe74f */ if (zf) { goto L_6fe74f; }
  /* 6fe746 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe748 mov ecx, esi */ ecx = esi;
  /* 6fe74a call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6fe74fu); f_4db590(c); RC_CHECKRET(0x6fe74fu, 0x4db590u, 0x6fe74fu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6fe74f:
  /* 6fe74f mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6fe752 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe754 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe755 mov ecx, dword ptr [0x96edc0] */ ecx = LD32((uint32_t)(0x96edc0u));
  /* 6fe75b mov eax, esp */ eax = esp;
  /* 6fe75d add esi, 0x30 */ { uint32_t a = esi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6fe760 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fe764 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe766 mov ecx, edi */ ecx = edi;
  /* 6fe768 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6fe76c call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe771u); fi_6bd4c0(c); RC_CHECKRET(0x6fe771u, 0x6bd4c0u, 0x6fe771u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe771 mov ecx, eax */ ecx = eax;
  /* 6fe773 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fe778u); f_6a3390(c); RC_CHECKRET(0x6fe778u, 0x6a3390u, 0x6fe778u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe778 mov ebx, eax */ ebx = eax;
  /* 6fe77a mov ecx, ebx */ ecx = ebx;
  /* 6fe77c call 0x6fe3b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20885)) { c->esp -= 4; ST32(c->esp, 0x6fe781u); f_6fe3b0(c); RC_CHECKRET(0x6fe781u, 0x6fe3b0u, 0x6fe781u); } else rc_native(c, 0x6fe3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe781 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe783 mov ecx, edi */ ecx = edi;
  /* 6fe785 je 0x6fe7a4 */ if (zf) { goto L_6fe7a4; }
  /* 6fe787 push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6fe789 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe78b push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6fe790 push 0xbf800000 */ { uint32_t v = 0xbf800000u; esp -= 4; ST32(esp, v); }
  /* 6fe795 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe796 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe79bu); fi_6bd4c0(c); RC_CHECKRET(0x6fe79bu, 0x6bd4c0u, 0x6fe79bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe79b mov ecx, eax */ ecx = eax;
  /* 6fe79d call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6fe7a2u); f_6ae610(c); RC_CHECKRET(0x6fe7a2u, 0x6ae610u, 0x6fe7a2u); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6fe7a2 jmp 0x6fe7b0 */ goto L_6fe7b0;
L_6fe7a4:
  /* 6fe7a4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe7a9u); fi_6bd4c0(c); RC_CHECKRET(0x6fe7a9u, 0x6bd4c0u, 0x6fe7a9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe7a9 mov ecx, eax */ ecx = eax;
  /* 6fe7ab call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6fe7b0u); f_6a3590(c); RC_CHECKRET(0x6fe7b0u, 0x6a3590u, 0x6fe7b0u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
L_6fe7b0:
  /* 6fe7b0 mov ecx, ebx */ ecx = ebx;
  /* 6fe7b2 call 0x6fe4e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20887)) { c->esp -= 4; ST32(c->esp, 0x6fe7b7u); f_6fe4e0(c); RC_CHECKRET(0x6fe7b7u, 0x6fe4e0u, 0x6fe7b7u); } else rc_native(c, 0x6fe4e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fe7b7 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe7b9 je 0x6fe7ca */ if (zf) { goto L_6fe7ca; }
  /* 6fe7bb push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe7bc mov ecx, edi */ ecx = edi;
  /* 6fe7be call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe7c3u); fi_6bd4c0(c); RC_CHECKRET(0x6fe7c3u, 0x6bd4c0u, 0x6fe7c3u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe7c3 mov ecx, eax */ ecx = eax;
  /* 6fe7c5 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6fe7cau); f_6b4840(c); RC_CHECKRET(0x6fe7cau, 0x6b4840u, 0x6fe7cau); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6fe7ca:
  /* 6fe7ca mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6fe7ce push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fe7cf mov ecx, edi */ ecx = edi;
  /* 6fe7d1 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6fe7d6u); fi_6bd5a0(c); RC_CHECKRET(0x6fe7d6u, 0x6bd5a0u, 0x6fe7d6u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6fe7d6 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6fe7da pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fe7db pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe7dc mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe7e3 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fe7e4 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe7e7 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6fe6d0u); RC_RETCHK(esi, 0x6fe6d0u); RC_RETCHK(edi, 0x6fe6d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe7f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20893);
  /* 6fe7f0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe7f6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe7f8 push 0x841d87 */ { uint32_t v = 0x841d87u; esp -= 4; ST32(esp, v); }
  /* 6fe7fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe7fe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe805 sub esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe808 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fe809 mov ebx, dword ptr [esp + 0x38] */ ebx = LD32((uint32_t)(esp + 0x38u));
  /* 6fe80d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe80e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fe80f push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fe810 lea eax, [esp + 0x10] */ eax = (uint32_t)(esp + 0x10u);
  /* 6fe814 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe815 mov esi, ecx */ esi = ecx;
  /* 6fe817 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6fe81cu); f_6bd600(c); RC_CHECKRET(0x6fe81cu, 0x6bd600u, 0x6fe81cu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fe817u); }
  /* 6fe81c mov ecx, esi */ ecx = esi;
  /* 6fe81e call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6fe823u); fi_6bd4b0(c); RC_CHECKRET(0x6fe823u, 0x6bd4b0u, 0x6fe823u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fe81eu); }
  /* 6fe823 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6fe826 fcomp dword ptr [0x938a6c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938a6cu))); ;
  /* 6fe82c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6fe82e test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe831 jne 0x6fe8a6 */ if (!zf) { goto L_6fe8a6; }
  /* 6fe833 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fe835 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe836 mov ecx, dword ptr [0x96edc0] */ ecx = LD32((uint32_t)(0x96edc0u));
  /* 6fe83c mov eax, esp */ eax = esp;
  /* 6fe83e mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6fe842 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe844 mov ecx, esi */ ecx = esi;
  /* 6fe846 mov dword ptr [esp + 0x3c], 0xffffffff */ ST32((uint32_t)(esp + 0x3cu), 0xffffffffu);
  /* 6fe84e call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fe853u); fi_6bd4c0(c); RC_CHECKRET(0x6fe853u, 0x6bd4c0u, 0x6fe853u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fe84eu); }
  /* 6fe853 mov ecx, eax */ ecx = eax;
  /* 6fe855 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fe85au); f_6a3390(c); RC_CHECKRET(0x6fe85au, 0x6a3390u, 0x6fe85au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe855u); }
  /* 6fe85a mov edi, eax */ edi = eax;
  /* 6fe85c mov eax, dword ptr [edi + 0x1c] */ eax = LD32((uint32_t)(edi + 0x1cu));
  /* 6fe85f cmp eax, -1 */ { uint32_t a = eax, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe862 je 0x6fe8a6 */ if (zf) { goto L_6fe8a6; }
  /* 6fe864 mov eax, dword ptr [eax*8 + 0x938614] */ eax = LD32((uint32_t)(eax*8 + 0x938614u));
  /* 6fe86b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6fe86d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe86e push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fe86f lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6fe873 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe874 mov ecx, esi */ ecx = esi;
  /* 6fe876 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fe879u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fe876u); }
  /* 6fe879 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6fe87b mov dword ptr [esp + 0xc], edx */ ST32((uint32_t)(esp + 0xcu), edx);
  /* 6fe87f mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6fe882 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6fe886 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6fe889 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6fe88d mov eax, dword ptr [eax + 0xc] */ eax = LD32((uint32_t)(eax + 0xcu));
  /* 6fe890 mov ecx, edi */ ecx = edi;
  /* 6fe892 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6fe896 call 0x6fe280 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(20883)) { c->esp -= 4; ST32(c->esp, 0x6fe89bu); f_6fe280(c); RC_CHECKRET(0x6fe89bu, 0x6fe280u, 0x6fe89bu); } else rc_native(c, 0x6fe280u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe896u); }
  /* 6fe89b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe89d je 0x6fe8a6 */ if (zf) { goto L_6fe8a6; }
  /* 6fe89f mov dword ptr [edi + 0x1c], 0xffffffff */ ST32((uint32_t)(edi + 0x1cu), 0xffffffffu);
L_6fe8a6:
  /* 6fe8a6 mov eax, dword ptr [esp + 0x3c] */ eax = LD32((uint32_t)(esp + 0x3cu));
  /* 6fe8aa mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fe8ae mov edx, dword ptr [esp + 0x10] */ edx = LD32((uint32_t)(esp + 0x10u));
  /* 6fe8b2 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fe8b4 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6fe8b8 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6fe8bb mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6fe8bf pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fe8c0 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6fe8c3 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6fe8c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fe8c8 mov dword ptr [eax + 0xc], edx */ ST32((uint32_t)(eax + 0xcu), edx);
  /* 6fe8cb mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fe8d2 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fe8d3 add esp, 0x2c */ { uint32_t a = esp, b = 0x2cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe8d6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6fe7f0u); RC_RETCHK(esi, 0x6fe7f0u); RC_RETCHK(edi, 0x6fe7f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fe8e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20894);
  /* 6fe8e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fe8e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fe8e8 push 0x841dad */ { uint32_t v = 0x841dadu; esp -= 4; ST32(esp, v); }
  /* 6fe8ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe8ee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6fe8f2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fe8f9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe8fc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fe8fd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fe8fe mov esi, ecx */ esi = ecx;
  /* 6fe900 call 0x467440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6fe905u); f_467440(c); RC_CHECKRET(0x6fe905u, 0x467440u, 0x6fe905u); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fe900u); }
  /* 6fe905 test byte ptr [0x96ef18], 1 */ { uint32_t A = (uint32_t)(0x96ef18u); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe90c mov dword ptr [esi + 0x32c], 0x447a0000 */ ST32((uint32_t)(esi + 0x32cu), 0x447a0000u);
  /* 6fe916 jne 0x6fe94f */ if (!zf) { goto L_6fe94f; }
  /* 6fe918 or dword ptr [0x96ef18], 1 */ { uint32_t A = (uint32_t)(0x96ef18u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe91f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe921 push 0x8a73ec */ { uint32_t v = 0x8a73ecu; esp -= 4; ST32(esp, v); }
  /* 6fe926 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe928 mov ecx, 0x96ef14 */ ecx = 0x96ef14u;
  /* 6fe92d mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fe935 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe93au); f_547a00(c); RC_CHECKRET(0x6fe93au, 0x547a00u, 0x6fe93au); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe935u); }
  /* 6fe93a push 0x86b500 */ { uint32_t v = 0x86b500u; esp -= 4; ST32(esp, v); }
  /* 6fe93f call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe944u); f_822293(c); RC_CHECKRET(0x6fe944u, 0x822293u, 0x6fe944u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe93fu); }
  /* 6fe944 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe947 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fe94f:
  /* 6fe94f mov edx, dword ptr [0x96ef14] */ edx = LD32((uint32_t)(0x96ef14u));
  /* 6fe955 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe957 lea ecx, [esp + 0x20] */ ecx = (uint32_t)(esp + 0x20u);
  /* 6fe95b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe95c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe95d mov eax, esp */ eax = esp;
  /* 6fe95f mov dword ptr [esp + 0x28], 0 */ ST32((uint32_t)(esp + 0x28u), 0x0u);
  /* 6fe967 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fe969 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fe96c lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fe96f mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fe973 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6fe978u); f_6cdf50(c); RC_CHECKRET(0x6fe978u, 0x6cdf50u, 0x6fe978u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fe973u); }
  /* 6fe978 mov cl, byte ptr [0x96ef18] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef18u))) & 0xffu) << 0);
  /* 6fe97e test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fe980 setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fe983 mov byte ptr [esi + 0x328], al */ ST8((uint32_t)(esi + 0x328u), (eax & 0xffu));
  /* 6fe989 mov eax, 2 */ eax = 0x2u;
  /* 6fe98e test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fe990 mov byte ptr [esi + 0x330], 0 */ ST8((uint32_t)(esi + 0x330u), 0x0u);
  /* 6fe997 jne 0x6fe9cf */ if (!zf) { goto L_6fe9cf; }
  /* 6fe999 or dword ptr [0x96ef18], eax */ { uint32_t A = (uint32_t)(0x96ef18u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fe99f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe9a1 push 0x8a73d8 */ { uint32_t v = 0x8a73d8u; esp -= 4; ST32(esp, v); }
  /* 6fe9a6 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe9a8 mov ecx, 0x96ef10 */ ecx = 0x96ef10u;
  /* 6fe9ad mov dword ptr [esp + 0x20], 1 */ ST32((uint32_t)(esp + 0x20u), 0x1u);
  /* 6fe9b5 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fe9bau); f_547a00(c); RC_CHECKRET(0x6fe9bau, 0x547a00u, 0x6fe9bau); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe9b5u); }
  /* 6fe9ba push 0x86b4f0 */ { uint32_t v = 0x86b4f0u; esp -= 4; ST32(esp, v); }
  /* 6fe9bf call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fe9c4u); f_822293(c); RC_CHECKRET(0x6fe9c4u, 0x822293u, 0x6fe9c4u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fe9bfu); }
  /* 6fe9c4 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fe9c7 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fe9cf:
  /* 6fe9cf mov edx, dword ptr [0x96ef10] */ edx = LD32((uint32_t)(0x96ef10u));
  /* 6fe9d5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fe9d7 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6fe9db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe9dc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fe9dd mov eax, esp */ eax = esp;
  /* 6fe9df mov dword ptr [esp + 0x10], 0 */ ST32((uint32_t)(esp + 0x10u), 0x0u);
  /* 6fe9e7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fe9e9 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6fe9ec lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6fe9ef mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6fe9f3 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fe9f8u); f_6cdf10(c); RC_CHECKRET(0x6fe9f8u, 0x6cdf10u, 0x6fe9f8u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fe9f3u); s0 = ST(0); FPOP(); }
  /* 6fe9f8 fstp dword ptr [esi + 0x334] */ STF32((uint32_t)(esi + 0x334u), s0); ;
  /* 6fe9fe mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fea02 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fea09 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fea0a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fea0d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fe8e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fea10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20895);
  /* 6fea10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fea16 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fea18 push 0x841dc5 */ { uint32_t v = 0x841dc5u; esp -= 4; ST32(esp, v); }
  /* 6fea1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fea1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fea25 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fea26 mov esi, ecx */ esi = ecx;
  /* 6fea28 mov cl, byte ptr [0x96ef24] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef24u))) & 0xffu) << 0);
  /* 6fea2e mov eax, 1 */ eax = 0x1u;
  /* 6fea33 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fea35 jne 0x6fea80 */ if (!zf) { goto L_6fea80; }
  /* 6fea37 or dword ptr [0x96ef24], eax */ { uint32_t A = (uint32_t)(0x96ef24u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fea3d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fea3f push 0x8a740c */ { uint32_t v = 0x8a740cu; esp -= 4; ST32(esp, v); }
  /* 6fea44 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fea46 mov ecx, 0x96ef1c */ ecx = 0x96ef1cu;
  /* 6fea4b mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6fea53 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fea58u); f_547a00(c); RC_CHECKRET(0x6fea58u, 0x547a00u, 0x6fea58u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fea53u); }
  /* 6fea58 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fea5a push 0x8a7400 */ { uint32_t v = 0x8a7400u; esp -= 4; ST32(esp, v); }
  /* 6fea5f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fea61 mov ecx, 0x96ef20 */ ecx = 0x96ef20u;
  /* 6fea66 call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fea6bu); f_547a00(c); RC_CHECKRET(0x6fea6bu, 0x547a00u, 0x6fea6bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fea66u); }
  /* 6fea6b push 0x86b520 */ { uint32_t v = 0x86b520u; esp -= 4; ST32(esp, v); }
  /* 6fea70 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fea75u); f_822293(c); RC_CHECKRET(0x6fea75u, 0x822293u, 0x6fea75u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fea70u); }
  /* 6fea75 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fea78 mov dword ptr [esp + 0xc], 0xffffffff */ ST32((uint32_t)(esp + 0xcu), 0xffffffffu);
L_6fea80:
  /* 6fea80 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6fea84 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6fea88 mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6fea8c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fea8d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fea8e mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6fea90 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fea93 mov eax, esp */ eax = esp;
  /* 6fea95 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fea97 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6fea9a mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6fea9d mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6feaa0 mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6feaa4 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6feaa7 mov eax, dword ptr [esp + 0x30] */ eax = LD32((uint32_t)(esp + 0x30u));
  /* 6feaab mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6feaaf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6feab0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feab1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feab2 mov eax, esp */ eax = esp;
  /* 6feab4 mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6feab8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6feaba call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6feac0u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6feabau); }
  /* 6feac0 mov dword ptr [esp + 0x48], eax */ ST32((uint32_t)(esp + 0x48u), eax);
  /* 6feac4 fild dword ptr [esp + 0x48] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x48u)));
  /* 6feac8 fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 6feace call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6fead3u); f_822160(c); RC_CHECKRET(0x6fead3u, 0x822160u, 0x6fead3u); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6feaceu); }
  /* 6fead3 mov eax, dword ptr [eax*4 + 0x96ef1c] */ eax = LD32((uint32_t)(eax*4 + 0x96ef1cu));
  /* 6feada push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feadb mov ecx, esp */ ecx = esp;
  /* 6feadd mov dword ptr [ecx], eax */ ST32((uint32_t)(ecx), eax);
  /* 6feadf mov ecx, esi */ ecx = esi;
  /* 6feae1 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6feae5 call 0x454b60 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2985)) { c->esp -= 4; ST32(c->esp, 0x6feaeau); f_454b60(c); RC_CHECKRET(0x6feaeau, 0x454b60u, 0x6feaeau); } else rc_native(c, 0x454b60u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6feae5u); }
  /* 6feaea mov ecx, esi */ ecx = esi;
  /* 6feaec call 0x454ea0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2989)) { c->esp -= 4; ST32(c->esp, 0x6feaf1u); f_454ea0(c); RC_CHECKRET(0x6feaf1u, 0x454ea0u, 0x6feaf1u); } else rc_native(c, 0x454ea0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6feaecu); }
  /* 6feaf1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6feaf3 mov ecx, esi */ ecx = esi;
  /* 6feaf5 call dword ptr [edx + 0x100] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x100u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6feafbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6feaf5u); }
  /* 6feafb mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6feaff mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6feb06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6feb07 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6feb0a ret 0x18 */ c->target = LD32(esp); esp += 28; RC_RETCHK(esi, 0x6fea10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6feb10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20896);
  /* 6feb10 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6feb16 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6feb1a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6feb1c push 0x841de5 */ { uint32_t v = 0x841de5u; esp -= 4; ST32(esp, v); }
  /* 6feb21 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6feb22 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6feb26 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6feb2d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6feb2e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6feb2f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6feb30 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6feb34 mov esi, ecx */ esi = ecx;
  /* 6feb36 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6feb3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feb3b mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6feb3f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6feb40 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6feb41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feb42 mov ecx, esi */ ecx = esi;
  /* 6feb44 call 0x68bc90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17033)) { c->esp -= 4; ST32(c->esp, 0x6feb49u); f_68bc90(c); RC_CHECKRET(0x6feb49u, 0x68bc90u, 0x6feb49u); } else rc_native(c, 0x68bc90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6feb49 mov edx, dword ptr [0x96c47c] */ edx = LD32((uint32_t)(0x96c47cu));
  /* 6feb4f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feb51 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feb52 mov eax, esp */ eax = esp;
  /* 6feb54 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6feb58 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6feb5a mov ecx, esi */ ecx = esi;
  /* 6feb5c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6feb64 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6feb69u); fi_6bd4c0(c); RC_CHECKRET(0x6feb69u, 0x6bd4c0u, 0x6feb69u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6feb69 mov ecx, eax */ ecx = eax;
  /* 6feb6b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6feb70u); f_6a3390(c); RC_CHECKRET(0x6feb70u, 0x6a3390u, 0x6feb70u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6feb70 mov edi, eax */ edi = eax;
  /* 6feb72 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6feb74 je 0x6febd1 */ if (zf) { goto L_6febd1; }
  /* 6feb76 mov cl, byte ptr [0x96ef2c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef2cu))) & 0xffu) << 0);
  /* 6feb7c mov eax, 1 */ eax = 0x1u;
  /* 6feb81 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6feb83 jne 0x6febb7 */ if (!zf) { goto L_6febb7; }
  /* 6feb85 or dword ptr [0x96ef2c], eax */ { uint32_t A = (uint32_t)(0x96ef2cu); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6feb8b push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feb8d push 0x8a7418 */ { uint32_t v = 0x8a7418u; esp -= 4; ST32(esp, v); }
  /* 6feb92 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feb94 mov ecx, 0x96ef28 */ ecx = 0x96ef28u;
  /* 6feb99 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6feb9d call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6feba2u); f_547a00(c); RC_CHECKRET(0x6feba2u, 0x547a00u, 0x6feba2u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6feba2 push 0x86b580 */ { uint32_t v = 0x86b580u; esp -= 4; ST32(esp, v); }
  /* 6feba7 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6febacu); f_822293(c); RC_CHECKRET(0x6febacu, 0x822293u, 0x6febacu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6febac add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6febaf mov dword ptr [esp + 0x10], 0xffffffff */ ST32((uint32_t)(esp + 0x10u), 0xffffffffu);
L_6febb7:
  /* 6febb7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6febb9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6febbb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6febbc mov ecx, dword ptr [0x96ef28] */ ecx = LD32((uint32_t)(0x96ef28u));
  /* 6febc2 mov eax, esp */ eax = esp;
  /* 6febc4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6febc6 mov ecx, edi */ ecx = edi;
  /* 6febc8 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6febcc call 0x6ad2e0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17971)) { c->esp -= 4; ST32(c->esp, 0x6febd1u); f_6ad2e0(c); RC_CHECKRET(0x6febd1u, 0x6ad2e0u, 0x6febd1u); } else rc_native(c, 0x6ad2e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6febd1:
  /* 6febd1 mov ecx, esi */ ecx = esi;
  /* 6febd3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6febd8u); fi_6bd4c0(c); RC_CHECKRET(0x6febd8u, 0x6bd4c0u, 0x6febd8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6febd8 mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6febdb mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6febdd call dword ptr [edx + 0x124] */ { uint32_t t = LD32((uint32_t)(edx + 0x124u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6febe3u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6febe3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6febe5 je 0x6fec00 */ if (zf) { goto L_6fec00; }
  /* 6febe7 mov ecx, esi */ ecx = esi;
  /* 6febe9 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6febeeu); fi_6bd4c0(c); RC_CHECKRET(0x6febeeu, 0x6bd4c0u, 0x6febeeu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6febee mov ecx, dword ptr [eax + 0x64] */ ecx = LD32((uint32_t)(eax + 0x64u));
  /* 6febf1 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6febf3 call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6febf9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6febf9 or dword ptr [eax + 0xc], 0x100 */ { uint32_t A = (uint32_t)(eax + 0xcu); uint32_t a = LD32(A), b = 0x100u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
L_6fec00:
  /* 6fec00 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6fec04 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fec05 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fec0c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fec0d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fec10 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6feb10u); RC_RETCHK(edi, 0x6feb10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fec20(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20897);
  /* 6fec20 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fec26 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6fec2a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fec2c push 0x841dfd */ { uint32_t v = 0x841dfdu; esp -= 4; ST32(esp, v); }
  /* 6fec31 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fec32 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6fec36 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fec3d push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fec3e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fec3f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fec40 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fec41 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fec42 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6fec46 mov esi, ecx */ esi = ecx;
  /* 6fec48 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6fec4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fec4d mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6fec51 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fec52 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fec53 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fec54 mov ecx, esi */ ecx = esi;
  /* 6fec56 call 0x448670 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2251)) { c->esp -= 4; ST32(c->esp, 0x6fec5bu); f_448670(c); RC_CHECKRET(0x6fec5bu, 0x448670u, 0x6fec5bu); } else rc_native(c, 0x448670u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6fec56u); }
  /* 6fec5b mov ecx, esi */ ecx = esi;
  /* 6fec5d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fec62u); fi_6bd4c0(c); RC_CHECKRET(0x6fec62u, 0x6bd4c0u, 0x6fec62u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fec5du); }
  /* 6fec62 xor ebp, ebp */ { uint32_t a = ebp, b = ebp, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6fec64 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fec65 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 6fec69 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fec6a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fec6b mov ecx, dword ptr [0x96e4bc] */ ecx = LD32((uint32_t)(0x96e4bcu));
  /* 6fec71 mov ebx, eax */ ebx = eax;
  /* 6fec73 mov eax, esp */ eax = esp;
  /* 6fec75 mov dword ptr [esp + 0x3c], 0x40a00000 */ ST32((uint32_t)(esp + 0x3cu), 0x40a00000u);
  /* 6fec7d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fec7f lea edi, [ebx + 0x50] */ edi = (uint32_t)(ebx + 0x50u);
  /* 6fec82 mov ecx, edi */ ecx = edi;
  /* 6fec84 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6fec88 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fec8du); f_6cdf10(c); RC_CHECKRET(0x6fec8du, 0x6cdf10u, 0x6fec8du); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fec88u); s0 = ST(0); FPOP(); }
  /* 6fec8d fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6fec90 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fec91 lea edx, [esp + 0x34] */ edx = (uint32_t)(esp + 0x34u);
  /* 6fec95 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fec96 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fec97 mov ecx, dword ptr [0x96e4b8] */ ecx = LD32((uint32_t)(0x96e4b8u));
  /* 6fec9d mov eax, esp */ eax = esp;
  /* 6fec9f mov dword ptr [esp + 0x3c], 0x41200000 */ ST32((uint32_t)(esp + 0x3cu), 0x41200000u);
  /* 6feca7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6feca9 mov ecx, edi */ ecx = edi;
  /* 6fecab mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6fecaf call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fecb4u); f_6cdf10(c); RC_CHECKRET(0x6fecb4u, 0x6cdf10u, 0x6fecb4u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fecafu); s0 = ST(0); FPOP(); }
  /* 6fecb4 fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
  /* 6fecb7 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fecb8 lea edx, [esp + 0x30] */ edx = (uint32_t)(esp + 0x30u);
  /* 6fecbc push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fecbd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fecbe mov ecx, dword ptr [0x96e4a0] */ ecx = LD32((uint32_t)(0x96e4a0u));
  /* 6fecc4 mov eax, esp */ eax = esp;
  /* 6fecc6 mov dword ptr [esp + 0x38], ebp */ ST32((uint32_t)(esp + 0x38u), ebp);
  /* 6fecca mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6feccc mov ecx, edi */ ecx = edi;
  /* 6fecce mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 6fecd2 call 0x6cdf50 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18773)) { c->esp -= 4; ST32(c->esp, 0x6fecd7u); f_6cdf50(c); RC_CHECKRET(0x6fecd7u, 0x6cdf50u, 0x6fecd7u); } else rc_native(c, 0x6cdf50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fecd2u); }
  /* 6fecd7 cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fecd9 mov al, byte ptr [0x96ef34] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef34u))) & 0xffu) << 0);
  /* 6fecde setne dl */ edx = (edx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6fece1 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fece3 mov byte ptr [esi + 0x34], dl */ ST8((uint32_t)(esi + 0x34u), (edx & 0xffu));
  /* 6fece6 jne 0x6fed19 */ if (!zf) { goto L_6fed19; }
  /* 6fece8 or dword ptr [0x96ef34], 1 */ { uint32_t A = (uint32_t)(0x96ef34u); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fecef push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fecf0 push 0x8a7424 */ { uint32_t v = 0x8a7424u; esp -= 4; ST32(esp, v); }
  /* 6fecf5 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fecf6 mov ecx, 0x96ef30 */ ecx = 0x96ef30u;
  /* 6fecfb mov dword ptr [esp + 0x24], ebp */ ST32((uint32_t)(esp + 0x24u), ebp);
  /* 6fecff call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fed04u); f_547a00(c); RC_CHECKRET(0x6fed04u, 0x547a00u, 0x6fed04u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fecffu); }
  /* 6fed04 push 0x86b590 */ { uint32_t v = 0x86b590u; esp -= 4; ST32(esp, v); }
  /* 6fed09 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fed0eu); f_822293(c); RC_CHECKRET(0x6fed0eu, 0x822293u, 0x6fed0eu); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fed09u); }
  /* 6fed0e add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fed11 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
L_6fed19:
  /* 6fed19 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fed1a push 0x938a70 */ { uint32_t v = 0x938a70u; esp -= 4; ST32(esp, v); }
  /* 6fed1f push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fed20 mov ecx, dword ptr [0x96ef30] */ ecx = LD32((uint32_t)(0x96ef30u));
  /* 6fed26 mov eax, esp */ eax = esp;
  /* 6fed28 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fed2a mov ecx, edi */ ecx = edi;
  /* 6fed2c mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 6fed30 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6fed35u); f_6cdf10(c); RC_CHECKRET(0x6fed35u, 0x6cdf10u, 0x6fed35u); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6fed30u); s0 = ST(0); FPOP(); }
  /* 6fed35 fstp dword ptr [esi + 0x48] */ STF32((uint32_t)(esi + 0x48u), s0); ;
  /* 6fed38 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fed3a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fed3b mov dword ptr [esi + 0x4c], ebp */ ST32((uint32_t)(esi + 0x4cu), ebp);
  /* 6fed3e mov edx, dword ptr [0x96c47c] */ edx = LD32((uint32_t)(0x96c47cu));
  /* 6fed44 mov eax, esp */ eax = esp;
  /* 6fed46 mov ecx, ebx */ ecx = ebx;
  /* 6fed48 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fed4c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fed4e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fed53u); f_6a3390(c); RC_CHECKRET(0x6fed53u, 0x6a3390u, 0x6fed53u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fed4eu); }
  /* 6fed53 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fed54 call 0x69f4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17735)) { c->esp -= 4; ST32(c->esp, 0x6fed59u); f_69f4c0(c); RC_CHECKRET(0x6fed59u, 0x69f4c0u, 0x6fed59u); } else rc_native(c, 0x69f4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fed54u); }
  /* 6fed59 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fed5c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fed5d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fed5e mov dword ptr [esi + 0x40], 0xffffffff */ ST32((uint32_t)(esi + 0x40u), 0xffffffffu);
  /* 6fed65 mov dword ptr [esi + 0x44], ebp */ ST32((uint32_t)(esi + 0x44u), ebp);
  /* 6fed68 mov ecx, dword ptr [0x96c258] */ ecx = LD32((uint32_t)(0x96c258u));
  /* 6fed6e mov eax, esp */ eax = esp;
  /* 6fed70 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fed72 mov ecx, ebx */ ecx = ebx;
  /* 6fed74 mov dword ptr [esp + 0x38], esp */ ST32((uint32_t)(esp + 0x38u), esp);
  /* 6fed78 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fed7du); f_6a3390(c); RC_CHECKRET(0x6fed7du, 0x6a3390u, 0x6fed7du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fed78u); }
  /* 6fed7d cmp eax, ebp */ { uint32_t a = eax, b = ebp, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fed7f je 0x6fed85 */ if (zf) { goto L_6fed85; }
  /* 6fed81 mov byte ptr [eax + 0x59], 1 */ ST8((uint32_t)(eax + 0x59u), 0x1u);
L_6fed85:
  /* 6fed85 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6fed89 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fed8a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fed8b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fed8c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fed93 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fed94 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fed97 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6fec20u); RC_RETCHK(ebp, 0x6fec20u); RC_RETCHK(esi, 0x6fec20u); RC_RETCHK(edi, 0x6fec20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6feda0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20898);
  /* 6feda0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6feda2 push 0x841e35 */ { uint32_t v = 0x841e35u; esp -= 4; ST32(esp, v); }
  /* 6feda7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fedad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fedae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fedb5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fedb8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fedb9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6fedba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fedbb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6fedbc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fedbe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fedbf mov esi, ecx */ esi = ecx;
  /* 6fedc1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6fedc7 mov eax, esp */ eax = esp;
  /* 6fedc9 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fedcd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fedcf or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6fedd2 mov ecx, esi */ ecx = esi;
  /* 6fedd4 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6fedd8 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fedddu); fi_6bd4c0(c); RC_CHECKRET(0x6fedddu, 0x6bd4c0u, 0x6fedddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fedd8u); }
  /* 6feddd mov ecx, eax */ ecx = eax;
  /* 6feddf call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fede4u); f_6a3390(c); RC_CHECKRET(0x6fede4u, 0x6a3390u, 0x6fede4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6feddfu); }
  /* 6fede4 mov edx, dword ptr [0x96c47c] */ edx = LD32((uint32_t)(0x96c47cu));
  /* 6fedea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6fedec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feded mov edi, eax */ edi = eax;
  /* 6fedef mov eax, esp */ eax = esp;
  /* 6fedf1 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6fedf5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6fedf7 mov ecx, esi */ ecx = esi;
  /* 6fedf9 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6fedfd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fee02u); fi_6bd4c0(c); RC_CHECKRET(0x6fee02u, 0x6bd4c0u, 0x6fee02u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fedfdu); }
  /* 6fee02 mov ecx, eax */ ecx = eax;
  /* 6fee04 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fee09u); f_6a3390(c); RC_CHECKRET(0x6fee09u, 0x6a3390u, 0x6fee09u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fee04u); }
  /* 6fee09 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6fee0d mov ebx, eax */ ebx = eax;
  /* 6fee0f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6fee11 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fee12 mov ecx, edi */ ecx = edi;
  /* 6fee14 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6fee17u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6fee14u); }
  /* 6fee17 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6fee19 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fee1a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6fee1b call 0x6a2630 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edi)); if (RC_ON(17833)) { c->esp -= 4; ST32(c->esp, 0x6fee20u); f_6a2630(c); RC_CHECKRET(0x6fee20u, 0x6a2630u, 0x6fee20u); } else rc_native(c, 0x6a2630u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 0, 0x6fee1bu); }
  /* 6fee20 add esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fee23 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fee25 je 0x6feee0 */ if (zf) { goto L_6feee0; }
  /* 6fee2b mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6fee2f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6fee30 mov ecx, esi */ ecx = esi;
  /* 6fee32 call 0x4727a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3456)) { c->esp -= 4; ST32(c->esp, 0x6fee37u); f_4727a0(c); RC_CHECKRET(0x6fee37u, 0x4727a0u, 0x6fee37u); } else rc_native(c, 0x4727a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6fee32u); }
  /* 6fee37 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fee39 je 0x6feed5 */ if (zf) { goto L_6feed5; }
  /* 6fee3f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fee41 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fee42 mov ecx, dword ptr [0x96c47c] */ ecx = LD32((uint32_t)(0x96c47cu));
  /* 6fee48 mov eax, esp */ eax = esp;
  /* 6fee4a mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6fee4e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fee50 mov ecx, esi */ ecx = esi;
  /* 6fee52 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6fee56 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6fee5bu); fi_6bd4c0(c); RC_CHECKRET(0x6fee5bu, 0x6bd4c0u, 0x6fee5bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6fee56u); }
  /* 6fee5b mov ecx, eax */ ecx = eax;
  /* 6fee5d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fee62u); f_6a3390(c); RC_CHECKRET(0x6fee62u, 0x6a3390u, 0x6fee62u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fee5du); }
  /* 6fee62 mov esi, eax */ esi = eax;
  /* 6fee64 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fee66 je 0x6feebe */ if (zf) { goto L_6feebe; }
  /* 6fee68 test byte ptr [0x96ef3c], 1 */ { uint32_t A = (uint32_t)(0x96ef3cu); uint32_t a = LD8(A), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fee6f jne 0x6feea4 */ if (!zf) { goto L_6feea4; }
  /* 6fee71 or dword ptr [0x96ef3c], 1 */ { uint32_t A = (uint32_t)(0x96ef3cu); uint32_t a = LD32(A), b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fee78 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fee7a push 0x8a7438 */ { uint32_t v = 0x8a7438u; esp -= 4; ST32(esp, v); }
  /* 6fee7f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fee81 mov ecx, 0x96ef38 */ ecx = 0x96ef38u;
  /* 6fee86 mov dword ptr [esp + 0x2c], 3 */ ST32((uint32_t)(esp + 0x2cu), 0x3u);
  /* 6fee8e call 0x547a00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fee93u); f_547a00(c); RC_CHECKRET(0x6fee93u, 0x547a00u, 0x6fee93u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fee8eu); }
  /* 6fee93 push 0x86b5b0 */ { uint32_t v = 0x86b5b0u; esp -= 4; ST32(esp, v); }
  /* 6fee98 call 0x822293 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fee9du); f_822293(c); RC_CHECKRET(0x6fee9du, 0x822293u, 0x6fee9du); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6fee98u); }
  /* 6fee9d add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6feea0 mov dword ptr [esp + 0x20], ebp */ ST32((uint32_t)(esp + 0x20u), ebp);
L_6feea4:
  /* 6feea4 mov edx, dword ptr [0x96ef38] */ edx = LD32((uint32_t)(0x96ef38u));
  /* 6feeaa push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feeac push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feeae push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feeaf mov eax, esp */ eax = esp;
  /* 6feeb1 mov ecx, esi */ ecx = esi;
  /* 6feeb3 mov dword ptr [esp + 0x34], esp */ ST32((uint32_t)(esp + 0x34u), esp);
  /* 6feeb7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6feeb9 call 0x6ad2e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17971)) { c->esp -= 4; ST32(c->esp, 0x6feebeu); f_6ad2e0(c); RC_CHECKRET(0x6feebeu, 0x6ad2e0u, 0x6feebeu); } else rc_native(c, 0x6ad2e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6feeb9u); }
L_6feebe:
  /* 6feebe mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6feec0 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6feec4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6feecb pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6feecc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6feecd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6feece pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6feecf add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6feed2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6feda0u); RC_RETCHK(ebp, 0x6feda0u); RC_RETCHK(esi, 0x6feda0u); RC_RETCHK(edi, 0x6feda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6feed5:
  /* 6feed5 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6feed6 call 0x69f4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17735)) { c->esp -= 4; ST32(c->esp, 0x6feedbu); f_69f4c0(c); RC_CHECKRET(0x6feedbu, 0x69f4c0u, 0x6feedbu); } else rc_native(c, 0x69f4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6feed6u); }
  /* 6feedb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6feede jmp 0x6fef2e */ goto L_6fef2e;
L_6feee0:
  /* 6feee0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6feee2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6feee3 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6feee9 mov eax, esp */ eax = esp;
  /* 6feeeb mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6feeef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6feef1 mov ecx, esi */ ecx = esi;
  /* 6feef3 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6feef7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6feefcu); fi_6bd4c0(c); RC_CHECKRET(0x6feefcu, 0x6bd4c0u, 0x6feefcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6feef7u); }
  /* 6feefc mov ecx, eax */ ecx = eax;
  /* 6feefe call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6fef03u); f_6a3390(c); RC_CHECKRET(0x6fef03u, 0x6a3390u, 0x6fef03u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6feefeu); }
  /* 6fef03 mov esi, eax */ esi = eax;
  /* 6fef05 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6fef07 je 0x6fef2e */ if (zf) { goto L_6fef2e; }
  /* 6fef09 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6fef0fu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6fef09u); }
  /* 6fef0f mov dword ptr [esp + 0x28], eax */ ST32((uint32_t)(esp + 0x28u), eax);
  /* 6fef13 fild dword ptr [esp + 0x28] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x28u)));
  /* 6fef17 fmul dword ptr [0x87e690] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87e690u));
  /* 6fef1d fadd st(0), st(0) */ s0 = s0 + s0;
  /* 6fef1f fsub dword ptr [0x86f840] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 6fef25 fadd dword ptr [0x86f840] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(0x86f840u));
  /* 6fef2b fstp dword ptr [esi + 0x6c] */ STF32((uint32_t)(esi + 0x6cu), s0); ;
L_6fef2e:
  /* 6fef2e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6fef32 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6fef33 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6fef34 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6fef35 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6fef37 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fef3e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6fef3f add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fef42 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6feda0u); RC_RETCHK(ebp, 0x6feda0u); RC_RETCHK(esi, 0x6feda0u); RC_RETCHK(edi, 0x6feda0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6fef50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(20899);
  /* 6fef50 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6fef56 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6fef58 push 0x841e4d */ { uint32_t v = 0x841e4du; esp -= 4; ST32(esp, v); }
  /* 6fef5d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fef5e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6fef65 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fef68 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fef69 mov esi, ecx */ esi = ecx;
  /* 6fef6b mov cl, byte ptr [0x96ef44] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96ef44u))) & 0xffu) << 0);
  /* 6fef71 mov eax, 1 */ eax = 0x1u;
  /* 6fef76 test al, cl */ { uint32_t a = (eax & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6fef78 jne 0x6fefb0 */ if (!zf) { goto L_6fefb0; }
  /* 6fef7a or dword ptr [0x96ef44], eax */ { uint32_t A = (uint32_t)(0x96ef44u); uint32_t a = LD32(A), b = eax, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ST32(A, r); }
  /* 6fef80 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fef82 push 0x887638 */ { uint32_t v = 0x887638u; esp -= 4; ST32(esp, v); }
  /* 6fef87 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fef89 mov ecx, 0x96ef40 */ ecx = 0x96ef40u;
  /* 6fef8e mov dword ptr [esp + 0x20], 0 */ ST32((uint32_t)(esp + 0x20u), 0x0u);
  /* 6fef96 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fef9bu); f_547a00(c); RC_CHECKRET(0x6fef9bu, 0x547a00u, 0x6fef9bu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fef9b push 0x86b5f0 */ { uint32_t v = 0x86b5f0u; esp -= 4; ST32(esp, v); }
  /* 6fefa0 call 0x822293 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(26275)) { c->esp -= 4; ST32(c->esp, 0x6fefa5u); f_822293(c); RC_CHECKRET(0x6fefa5u, 0x822293u, 0x6fefa5u); } else rc_native(c, 0x822293u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
  /* 6fefa5 add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6fefa8 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
L_6fefb0:
  /* 6fefb0 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fefb2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fefb4 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fefb6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6fefba call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6fefbfu); f_547a00(c); RC_CHECKRET(0x6fefbfu, 0x547a00u, 0x6fefbfu); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6fefbf push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6fefc1 lea eax, [esp + 8] */ eax = (uint32_t)(esp + 0x8u);
  /* 6fefc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6fefc6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6fefc7 mov ecx, dword ptr [0x96ef40] */ ecx = LD32((uint32_t)(0x96ef40u));
  /* 6fefcd mov eax, esp */ eax = esp;
  /* 6fefcf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6fefd1 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6fefd4 mov esi, dword ptr [esp + 0x28] */ esi = LD32((uint32_t)(esp + 0x28u));
  /* 6fefd8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6fefdc push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6fefdd call 0x6cdf90 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18774)) { c->esp -= 4; ST32(c->esp, 0x6fefe2u); f_6cdf90(c); RC_CHECKRET(0x6fefe2u, 0x6cdf90u, 0x6fefe2u); } else rc_native(c, 0x6cdf90u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6fefe2 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6fefe6 mov eax, esi */ eax = esi;
  /* 6fefe8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6fefef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6feff0 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6feff3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6fef50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

