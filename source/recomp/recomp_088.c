#include "recomp.h"
#include "leaves.h"

void f_6e0fe0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19360);
  /* 6e0fe0 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6e0ff0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19361);
  /* 6e0ff0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e0ff2 push 0x840c60 */ { uint32_t v = 0x840c60u; esp -= 4; ST32(esp, v); }
  /* 6e0ff7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e0ffd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e0ffe mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1005 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1006 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e100a push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e100b push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e100c push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e100d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e100e mov esi, ecx */ esi = ecx;
  /* 6e1010 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e1015u); fi_6bd5a0(c); RC_CHECKRET(0x6e1015u, 0x6bd5a0u, 0x6e1015u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e1015 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1017 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1018 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e101e mov ebx, eax */ ebx = eax;
  /* 6e1020 mov eax, esp */ eax = esp;
  /* 6e1022 mov dword ptr [esp + 0x28], esp */ ST32((uint32_t)(esp + 0x28u), esp);
  /* 6e1026 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1028 mov ecx, esi */ ecx = esi;
  /* 6e102a mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e1032 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1037u); fi_6bd4c0(c); RC_CHECKRET(0x6e1037u, 0x6bd4c0u, 0x6e1037u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e1037 mov ecx, eax */ ecx = eax;
  /* 6e1039 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e103eu); f_6a3390(c); RC_CHECKRET(0x6e103eu, 0x6a3390u, 0x6e103eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e103e mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e1040 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e1044 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1045 mov ecx, eax */ ecx = eax;
  /* 6e1047 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e104au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e104a mov ecx, eax */ ecx = eax;
  /* 6e104c call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e1051u); f_6016c0(c); RC_CHECKRET(0x6e1051u, 0x6016c0u, 0x6e1051u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1051 mov edi, eax */ edi = eax;
  /* 6e1053 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e1055 je 0x6e108e */ if (zf) { goto L_6e108e; }
  /* 6e1057 mov ecx, esi */ ecx = esi;
  /* 6e1059 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e105eu); fi_6bd4c0(c); RC_CHECKRET(0x6e105eu, 0x6bd4c0u, 0x6e105eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e105e mov ecx, eax */ ecx = eax;
  /* 6e1060 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e1065u); f_6a3590(c); RC_CHECKRET(0x6e1065u, 0x6a3590u, 0x6e1065u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e1065 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1068 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e106b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e106e je 0x6e1079 */ if (zf) { goto L_6e1079; }
  /* 6e1070 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1072 mov ecx, edi */ ecx = edi;
  /* 6e1074 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1079u); f_4db590(c); RC_CHECKRET(0x6e1079u, 0x4db590u, 0x6e1079u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e1079:
  /* 6e1079 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e107c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e107f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1080 mov ecx, esi */ ecx = esi;
  /* 6e1082 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1087u); fi_6bd4c0(c); RC_CHECKRET(0x6e1087u, 0x6bd4c0u, 0x6e1087u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e1087 mov ecx, eax */ ecx = eax;
  /* 6e1089 call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e108eu); f_6b4840(c); RC_CHECKRET(0x6e108eu, 0x6b4840u, 0x6e108eu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6e108e:
  /* 6e108e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e1092 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1093 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1094 mov eax, ebx */ eax = ebx;
  /* 6e1096 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e109d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e109e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e10a1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e0ff0u); RC_RETCHK(esi, 0x6e0ff0u); RC_RETCHK(edi, 0x6e0ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e10b0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19362);
  /* 6e10b0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e10b2 push 0x840c7a */ { uint32_t v = 0x840c7au; esp -= 4; ST32(esp, v); }
  /* 6e10b7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e10bd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e10be mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e10c5 sub esp, 0x38 */ { uint32_t a = esp, b = 0x38u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e10c8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e10c9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e10ca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e10cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e10cd mov esi, ecx */ esi = ecx;
  /* 6e10cf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e10d5 mov eax, esp */ eax = esp;
  /* 6e10d7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e10db mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e10dd mov ecx, esi */ ecx = esi;
  /* 6e10df mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 6e10e7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e10ecu); fi_6bd4c0(c); RC_CHECKRET(0x6e10ecu, 0x6bd4c0u, 0x6e10ecu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e10e7u); }
  /* 6e10ec mov ecx, eax */ ecx = eax;
  /* 6e10ee call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e10f3u); f_6a3390(c); RC_CHECKRET(0x6e10f3u, 0x6a3390u, 0x6e10f3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e10eeu); }
  /* 6e10f3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e10f5 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e10f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e10fa mov ecx, eax */ ecx = eax;
  /* 6e10fc call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e10ffu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e10fcu); }
  /* 6e10ff mov ecx, eax */ ecx = eax;
  /* 6e1101 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e1106u); f_6016c0(c); RC_CHECKRET(0x6e1106u, 0x6016c0u, 0x6e1106u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e1101u); }
  /* 6e1106 mov edi, eax */ edi = eax;
  /* 6e1108 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e110a jne 0x6e1134 */ if (!zf) { goto L_6e1134; }
  /* 6e110c mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6e1110 mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 6e1114 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e1116 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e1118 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1119 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e111a mov ecx, esi */ ecx = esi;
  /* 6e111c call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e111fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e111cu); }
  /* 6e111f mov eax, edi */ eax = edi;
  /* 6e1121 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e1125 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e112c pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e112d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e112e add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1131 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e10b0u); RC_RETCHK(edi, 0x6e10b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e1134:
  /* 6e1134 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1136 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1137 mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6e113d mov eax, esp */ eax = esp;
  /* 6e113f mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e1143 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1145 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e1147 mov ecx, edi */ ecx = edi;
  /* 6e1149 mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 6e1151 call dword ptr [edx + 0x48] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1154u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1151u); }
  /* 6e1154 mov ecx, eax */ ecx = eax;
  /* 6e1156 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e115bu); f_6a3390(c); RC_CHECKRET(0x6e115bu, 0x6a3390u, 0x6e115bu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1156u); }
  /* 6e115b mov cl, byte ptr [eax + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6e1161 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1163 je 0x6e116f */ if (zf) { goto L_6e116f; }
  /* 6e1165 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6e1169 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e116a jmp 0x6e12d3 */ goto L_6e12d3;
L_6e116f:
  /* 6e116f mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1172 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e1175 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1178 je 0x6e1183 */ if (zf) { goto L_6e1183; }
  /* 6e117a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e117c mov ecx, edi */ ecx = edi;
  /* 6e117e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1183u); f_4db590(c); RC_CHECKRET(0x6e1183u, 0x4db590u, 0x6e1183u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e117eu); }
L_6e1183:
  /* 6e1183 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e1186 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e1189 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6e118b mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e118e mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e1191 mov dword ptr [esp + 0x20], ecx */ ST32((uint32_t)(esp + 0x20u), ecx);
  /* 6e1195 mov ecx, esi */ ecx = esi;
  /* 6e1197 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e119b mov dword ptr [esp + 0x24], edx */ ST32((uint32_t)(esp + 0x24u), edx);
  /* 6e119f call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e11a4u); fi_6bd4b0(c); RC_CHECKRET(0x6e11a4u, 0x6bd4b0u, 0x6e11a4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e119fu); }
  /* 6e11a4 mov edi, eax */ edi = eax;
  /* 6e11a6 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e11a9 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e11ac test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e11ae je 0x6e11b9 */ if (zf) { goto L_6e11b9; }
  /* 6e11b0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e11b2 mov ecx, edi */ ecx = edi;
  /* 6e11b4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e11b9u); f_4db590(c); RC_CHECKRET(0x6e11b9u, 0x4db590u, 0x6e11b9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e11b4u); }
L_6e11b9:
  /* 6e11b9 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6e11bc add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e11bf mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6e11c1 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6e11c4 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e11c7 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 6e11cb mov ecx, esi */ ecx = esi;
  /* 6e11cd mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6e11d1 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6e11d5 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e11dau); fi_6bd4b0(c); RC_CHECKRET(0x6e11dau, 0x6bd4b0u, 0x6e11dau); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e11d5u); }
  /* 6e11da mov edi, eax */ edi = eax;
  /* 6e11dc mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e11df shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e11e2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e11e5 je 0x6e11f0 */ if (zf) { goto L_6e11f0; }
  /* 6e11e7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e11e9 mov ecx, edi */ ecx = edi;
  /* 6e11eb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e11f0u); f_4db590(c); RC_CHECKRET(0x6e11f0u, 0x4db590u, 0x6e11f0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e11ebu); }
L_6e11f0:
  /* 6e11f0 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e11f4 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e11f7 fsub dword ptr [esp + 0x28] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e11fb add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e11fe mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e1200 mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6e1203 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1206 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e120a fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e120e mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6e1212 fsub dword ptr [esp + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6e1216 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e121a mov dword ptr [esp + 0x34], eax */ ST32((uint32_t)(esp + 0x34u), eax);
  /* 6e121e mov dword ptr [esp + 0x3c], edx */ ST32((uint32_t)(esp + 0x3cu), edx);
  /* 6e1222 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6e1226 fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e122a fsub dword ptr [esp + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e122e fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e1232 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6e1237u); f_4016c0(c); RC_CHECKRET(0x6e1237u, 0x4016c0u, 0x6e1237u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1232u); }
  /* 6e1237 fld dword ptr [esp + 0x3c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6e123b fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e123f fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6e1243 fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e1247 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1249 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e124d fmul dword ptr [esp + 0x34] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e1251 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1253 fld dword ptr [0x938854] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938854u)));
  /* 6e1259 fmul dword ptr [0x870f14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6e125f fcos  */ s1 = rc_fcos(s1);
  /* 6e1261 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1263 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1265 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e1267 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1269 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e126c jp 0x6e1296 */ if (pf) { goto L_6e1296; }
  /* 6e126e mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 6e1272 mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 6e1276 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e1278 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e127a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e127b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e127c mov ecx, esi */ ecx = esi;
  /* 6e127e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1281u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e127eu); }
  /* 6e1281 mov eax, edi */ eax = edi;
  /* 6e1283 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e1287 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e128e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e128f pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1290 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1293 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e10b0u); RC_RETCHK(edi, 0x6e10b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e1296:
  /* 6e1296 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e1299 fcomp dword ptr [0x938850] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938850u))); ;
  /* 6e129f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e12a1 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e12a4 jne 0x6e12ce */ if (!zf) { goto L_6e12ce; }
  /* 6e12a6 mov eax, dword ptr [esp + 0x54] */ eax = LD32((uint32_t)(esp + 0x54u));
  /* 6e12aa mov edi, dword ptr [esp + 0x50] */ edi = LD32((uint32_t)(esp + 0x50u));
  /* 6e12ae mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e12b0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e12b2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e12b3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e12b4 mov ecx, esi */ ecx = esi;
  /* 6e12b6 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e12b9u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e12b6u); }
  /* 6e12b9 mov eax, edi */ eax = edi;
  /* 6e12bb mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e12bf mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e12c6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e12c7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e12c8 add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e12cb ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e10b0u); RC_RETCHK(edi, 0x6e10b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e12ce:
  /* 6e12ce mov ecx, dword ptr [esp + 0x54] */ ecx = LD32((uint32_t)(esp + 0x54u));
  /* 6e12d2 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
L_6e12d3:
  /* 6e12d3 mov edi, dword ptr [esp + 0x54] */ edi = LD32((uint32_t)(esp + 0x54u));
  /* 6e12d7 mov ecx, esi */ ecx = esi;
  /* 6e12d9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e12da call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e12dfu); f_6bd600(c); RC_CHECKRET(0x6e12dfu, 0x6bd600u, 0x6e12dfu); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e12dau); }
  /* 6e12df mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e12e3 mov eax, edi */ eax = edi;
  /* 6e12e5 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e12e6 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e12ed pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e12ee add esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e12f1 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e10b0u); RC_RETCHK(edi, 0x6e10b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1300(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19363);
  /* 6e1300 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1301 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e1307 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e1308 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e130c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e130f mov eax, esp */ eax = esp;
  /* 6e1311 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1313 mov ecx, esi */ ecx = esi;
  /* 6e1315 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e1319 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e1320 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1325u); f_6d6e20(c); RC_CHECKRET(0x6e1325u, 0x6d6e20u, 0x6e1325u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1325 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e132b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e132e mov eax, esp */ eax = esp;
  /* 6e1330 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1332 mov ecx, esi */ ecx = esi;
  /* 6e1334 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1338 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e133f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1344u); f_6d6e20(c); RC_CHECKRET(0x6e1344u, 0x6d6e20u, 0x6e1344u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1344 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e134a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e134d mov eax, esp */ eax = esp;
  /* 6e134f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1351 mov ecx, esi */ ecx = esi;
  /* 6e1353 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1357 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e135e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1363u); f_6d6e20(c); RC_CHECKRET(0x6e1363u, 0x6d6e20u, 0x6e1363u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1363 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1364 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e1365 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e1300u); RC_RETCHK(ebp, 0x6e1300u); RC_RETCHK(esi, 0x6e1300u); RC_RETCHK(edi, 0x6e1300u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19364);
  /* 6e1370 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e1376 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e137a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e137c push 0x840c8c */ { uint32_t v = 0x840c8cu; esp -= 4; ST32(esp, v); }
  /* 6e1381 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1382 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e1386 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e138d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e138e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e138f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e1393 mov esi, ecx */ esi = ecx;
  /* 6e1395 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e1399 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e139a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e139e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e139f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e13a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e13a1 mov ecx, esi */ ecx = esi;
  /* 6e13a3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e13a8u); f_6ce1d0(c); RC_CHECKRET(0x6e13a8u, 0x6ce1d0u, 0x6e13a8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e13a8 mov ecx, esi */ ecx = esi;
  /* 6e13aa call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e13afu); fi_6bd4b0(c); RC_CHECKRET(0x6e13afu, 0x6bd4b0u, 0x6e13afu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e13af push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e13b0 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6e13b5u); f_6df2a0(c); RC_CHECKRET(0x6e13b5u, 0x6df2a0u, 0x6e13b5u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e13b5 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e13bb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e13be push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e13c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e13c1 mov eax, esp */ eax = esp;
  /* 6e13c3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e13c7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e13c9 mov ecx, esi */ ecx = esi;
  /* 6e13cb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e13d3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e13d8u); fi_6bd4c0(c); RC_CHECKRET(0x6e13d8u, 0x6bd4c0u, 0x6e13d8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e13d8 mov ecx, eax */ ecx = eax;
  /* 6e13da call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e13dfu); f_6a3390(c); RC_CHECKRET(0x6e13dfu, 0x6a3390u, 0x6e13dfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e13df mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e13e3 mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 6e13ea mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e13f1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e13f2 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e13f5 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e1370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1400(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19365);
  /* 6e1400 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e1402 push 0x840ca6 */ { uint32_t v = 0x840ca6u; esp -= 4; ST32(esp, v); }
  /* 6e1407 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e140d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e140e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1415 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1418 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6e141c push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e141d push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e141e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e141f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1420 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1421 mov esi, ecx */ esi = ecx;
  /* 6e1423 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e1428u); fi_6bd5a0(c); RC_CHECKRET(0x6e1428u, 0x6bd5a0u, 0x6e1428u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1423u); }
  /* 6e1428 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e142a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e142b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e1431 mov edi, eax */ edi = eax;
  /* 6e1433 mov eax, esp */ eax = esp;
  /* 6e1435 mov dword ptr [esp + 0x30], edi */ ST32((uint32_t)(esp + 0x30u), edi);
  /* 6e1439 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e143d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e143f or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e1442 mov ecx, esi */ ecx = esi;
  /* 6e1444 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6e1448 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e144du); fi_6bd4c0(c); RC_CHECKRET(0x6e144du, 0x6bd4c0u, 0x6e144du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1448u); }
  /* 6e144d mov ecx, eax */ ecx = eax;
  /* 6e144f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1454u); f_6a3390(c); RC_CHECKRET(0x6e1454u, 0x6a3390u, 0x6e1454u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e144fu); }
  /* 6e1454 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e1456 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e145a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e145b mov ecx, eax */ ecx = eax;
  /* 6e145d call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1460u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e145du); }
  /* 6e1460 mov ecx, eax */ ecx = eax;
  /* 6e1462 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e1467u); f_6016c0(c); RC_CHECKRET(0x6e1467u, 0x6016c0u, 0x6e1467u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e1462u); }
  /* 6e1467 mov ebx, eax */ ebx = eax;
  /* 6e1469 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e146b je 0x6e14a9 */ if (zf) { goto L_6e14a9; }
  /* 6e146d mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e1473 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1475 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1476 mov eax, esp */ eax = esp;
  /* 6e1478 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e147c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e147e mov ecx, esi */ ecx = esi;
  /* 6e1480 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6e1484 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1489u); fi_6bd4c0(c); RC_CHECKRET(0x6e1489u, 0x6bd4c0u, 0x6e1489u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1484u); }
  /* 6e1489 mov ecx, eax */ ecx = eax;
  /* 6e148b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1490u); f_6a3390(c); RC_CHECKRET(0x6e1490u, 0x6a3390u, 0x6e1490u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e148bu); }
  /* 6e1490 mov ecx, eax */ ecx = eax;
  /* 6e1492 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e1497u); f_6df3b0(c); RC_CHECKRET(0x6e1497u, 0x6df3b0u, 0x6e1497u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1492u); }
  /* 6e1497 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1499 je 0x6e14c0 */ if (zf) { goto L_6e14c0; }
  /* 6e149b mov ecx, esi */ ecx = esi;
  /* 6e149d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e14a2u); fi_6bd4c0(c); RC_CHECKRET(0x6e14a2u, 0x6bd4c0u, 0x6e14a2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e149du); }
  /* 6e14a2 mov ecx, eax */ ecx = eax;
  /* 6e14a4 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e14a9u); f_6a3590(c); RC_CHECKRET(0x6e14a9u, 0x6a3590u, 0x6e14a9u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e14a4u); }
L_6e14a9:
  /* 6e14a9 mov eax, edi */ eax = edi;
  /* 6e14ab mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e14af mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e14b6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e14b7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e14b8 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e14b9 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e14ba add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e14bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e1400u); RC_RETCHK(ebp, 0x6e1400u); RC_RETCHK(esi, 0x6e1400u); RC_RETCHK(edi, 0x6e1400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e14c0:
  /* 6e14c0 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6e14c3 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e14c6 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e14c8 je 0x6e14d3 */ if (zf) { goto L_6e14d3; }
  /* 6e14ca push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e14cc mov ecx, ebx */ ecx = ebx;
  /* 6e14ce call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e14d3u); f_4db590(c); RC_CHECKRET(0x6e14d3u, 0x4db590u, 0x6e14d3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e14ceu); }
L_6e14d3:
  /* 6e14d3 mov edi, dword ptr [ebx + 0x14] */ edi = LD32((uint32_t)(ebx + 0x14u));
  /* 6e14d6 mov ecx, esi */ ecx = esi;
  /* 6e14d8 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e14db call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e14e0u); fi_6bd4b0(c); RC_CHECKRET(0x6e14e0u, 0x6bd4b0u, 0x6e14e0u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e14dbu); }
  /* 6e14e0 mov ebp, eax */ ebp = eax;
  /* 6e14e2 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 6e14e5 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e14e8 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e14eb je 0x6e14f6 */ if (zf) { goto L_6e14f6; }
  /* 6e14ed push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e14ef mov ecx, ebp */ ecx = ebp;
  /* 6e14f1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e14f6u); f_4db590(c); RC_CHECKRET(0x6e14f6u, 0x4db590u, 0x6e14f6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e14f1u); }
L_6e14f6:
  /* 6e14f6 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 6e14f9 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6e14fc add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e14ff fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6e1501 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e1504 fsub dword ptr [edi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6e1507 fld st(0) */ s2 = (s1);
  /* 6e1509 fmul st(1) */ s2 = s2 * s1;
  /* 6e150b fld st(2) */ s3 = (s0);
  /* 6e150d fmul st(3) */ s3 = s3 * s0;
  /* 6e150f faddp st(1) */ s2 = s2 + s3; ;
  /* 6e1511 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 6e1513 fstp st(2) */ s0 = s2; ;
  /* 6e1515 fstp st(0) */ s1 = s1; ;
  /* 6e1517 fcomp dword ptr [0x87ebc4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ebc4u))); ;
  /* 6e151d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e151f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1522 jne 0x6e1561 */ if (!zf) { goto L_6e1561; }
  /* 6e1524 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e1527 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e152a test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e152d je 0x6e1538 */ if (zf) { goto L_6e1538; }
  /* 6e152f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1531 mov ecx, ebx */ ecx = ebx;
  /* 6e1533 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1538u); f_4db590(c); RC_CHECKRET(0x6e1538u, 0x4db590u, 0x6e1538u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1533u); }
L_6e1538:
  /* 6e1538 mov eax, dword ptr [0x938858] */ eax = LD32((uint32_t)(0x938858u));
  /* 6e153d mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6e1540 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e1542 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1543 push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6e1548 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e154b push 0x3f800000 */ { uint32_t v = 0x3f800000u; esp -= 4; ST32(esp, v); }
  /* 6e1550 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1551 mov ecx, esi */ ecx = esi;
  /* 6e1553 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1558u); fi_6bd4c0(c); RC_CHECKRET(0x6e1558u, 0x6bd4c0u, 0x6e1558u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1553u); }
  /* 6e1558 mov ecx, eax */ ecx = eax;
  /* 6e155a call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6e155fu); f_6ae610(c); RC_CHECKRET(0x6e155fu, 0x6ae610u, 0x6e155fu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e155au); }
  /* 6e155f jmp 0x6e156f */ goto L_6e156f;
L_6e1561:
  /* 6e1561 mov ecx, esi */ ecx = esi;
  /* 6e1563 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1568u); fi_6bd4c0(c); RC_CHECKRET(0x6e1568u, 0x6bd4c0u, 0x6e1568u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1563u); }
  /* 6e1568 mov ecx, eax */ ecx = eax;
  /* 6e156a call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e156fu); f_6a3590(c); RC_CHECKRET(0x6e156fu, 0x6a3590u, 0x6e156fu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e156au); }
L_6e156f:
  /* 6e156f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1570 mov ecx, esi */ ecx = esi;
  /* 6e1572 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1577u); fi_6bd4c0(c); RC_CHECKRET(0x6e1577u, 0x6bd4c0u, 0x6e1577u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1572u); }
  /* 6e1577 mov ecx, eax */ ecx = eax;
  /* 6e1579 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e157eu); f_6b4840(c); RC_CHECKRET(0x6e157eu, 0x6b4840u, 0x6e157eu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e1579u); }
  /* 6e157e mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e1582 mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6e1586 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1587 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1588 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e1589 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e1590 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e1591 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1594 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e1400u); RC_RETCHK(ebp, 0x6e1400u); RC_RETCHK(esi, 0x6e1400u); RC_RETCHK(edi, 0x6e1400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e15a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19366);
  /* 6e15a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e15a1 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e15a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e15a8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e15ac sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e15af mov eax, esp */ eax = esp;
  /* 6e15b1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e15b3 mov ecx, esi */ ecx = esi;
  /* 6e15b5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e15b9 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e15c0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e15c5u); f_6d6e20(c); RC_CHECKRET(0x6e15c5u, 0x6d6e20u, 0x6e15c5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e15c5 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e15cb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e15ce mov eax, esp */ eax = esp;
  /* 6e15d0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e15d2 mov ecx, esi */ ecx = esi;
  /* 6e15d4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e15d8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e15df call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e15e4u); f_6d6e20(c); RC_CHECKRET(0x6e15e4u, 0x6d6e20u, 0x6e15e4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e15e4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e15ea sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e15ed mov eax, esp */ eax = esp;
  /* 6e15ef mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e15f1 mov ecx, esi */ ecx = esi;
  /* 6e15f3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e15f7 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e15fe call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1603u); f_6d6e20(c); RC_CHECKRET(0x6e1603u, 0x6d6e20u, 0x6e1603u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1603 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1604 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e1605 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e15a0u); RC_RETCHK(ebp, 0x6e15a0u); RC_RETCHK(esi, 0x6e15a0u); RC_RETCHK(edi, 0x6e15a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1610(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19367);
  /* 6e1610 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e1612 push 0x840cc0 */ { uint32_t v = 0x840cc0u; esp -= 4; ST32(esp, v); }
  /* 6e1617 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e161d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e161e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1625 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1628 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e1629 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e162a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e162b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e162c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e162e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e162f mov esi, ecx */ esi = ecx;
  /* 6e1631 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e1637 mov eax, esp */ eax = esp;
  /* 6e1639 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e163d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e163f or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e1642 mov ecx, esi */ ecx = esi;
  /* 6e1644 mov dword ptr [esp + 0x7c], ebx */ ST32((uint32_t)(esp + 0x7cu), ebx);
  /* 6e1648 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e164du); fi_6bd4c0(c); RC_CHECKRET(0x6e164du, 0x6bd4c0u, 0x6e164du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1648u); }
  /* 6e164d mov ecx, eax */ ecx = eax;
  /* 6e164f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1654u); f_6a3390(c); RC_CHECKRET(0x6e1654u, 0x6a3390u, 0x6e1654u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e164fu); }
  /* 6e1654 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e165a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e165c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e165d mov edi, eax */ edi = eax;
  /* 6e165f mov eax, esp */ eax = esp;
  /* 6e1661 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e1665 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e1667 mov ecx, esi */ ecx = esi;
  /* 6e1669 mov dword ptr [esp + 0x7c], ebx */ ST32((uint32_t)(esp + 0x7cu), ebx);
  /* 6e166d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1672u); fi_6bd4c0(c); RC_CHECKRET(0x6e1672u, 0x6bd4c0u, 0x6e1672u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e166du); }
  /* 6e1672 mov ecx, eax */ ecx = eax;
  /* 6e1674 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1679u); f_6a3390(c); RC_CHECKRET(0x6e1679u, 0x6a3390u, 0x6e1679u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1674u); }
  /* 6e1679 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e167d mov ebx, eax */ ebx = eax;
  /* 6e167f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e1681 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1682 mov ecx, edi */ ecx = edi;
  /* 6e1684 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 6e1688 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e168bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1688u); }
  /* 6e168b mov ecx, eax */ ecx = eax;
  /* 6e168d call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e1692u); f_6016c0(c); RC_CHECKRET(0x6e1692u, 0x6016c0u, 0x6e1692u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e168du); }
  /* 6e1692 mov edi, eax */ edi = eax;
  /* 6e1694 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e1696 je 0x6e1931 */ if (zf) { goto L_6e1931; }
  /* 6e169c mov ecx, ebx */ ecx = ebx;
  /* 6e169e call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e16a3u); f_6df3b0(c); RC_CHECKRET(0x6e16a3u, 0x6df3b0u, 0x6e16a3u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e169eu); }
  /* 6e16a3 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e16a5 je 0x6e16c2 */ if (zf) { goto L_6e16c2; }
  /* 6e16a7 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e16ae mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e16b2 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e16b4 push 0x43 */ { uint32_t v = 0x43u; esp -= 4; ST32(esp, v); }
  /* 6e16b6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e16b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e16b8 mov ecx, esi */ ecx = esi;
  /* 6e16ba call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e16bdu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e16bau); }
  /* 6e16bd jmp 0x6e1945 */ goto L_6e1945;
L_6e16c2:
  /* 6e16c2 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e16c5 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e16c8 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e16cb je 0x6e16d6 */ if (zf) { goto L_6e16d6; }
  /* 6e16cd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e16cf mov ecx, edi */ ecx = edi;
  /* 6e16d1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e16d6u); f_4db590(c); RC_CHECKRET(0x6e16d6u, 0x4db590u, 0x6e16d6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e16d1u); }
L_6e16d6:
  /* 6e16d6 mov ebp, dword ptr [edi + 0x14] */ ebp = LD32((uint32_t)(edi + 0x14u));
  /* 6e16d9 mov ecx, esi */ ecx = esi;
  /* 6e16db add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e16de call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e16e3u); fi_6bd4b0(c); RC_CHECKRET(0x6e16e3u, 0x6bd4b0u, 0x6e16e3u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e16deu); }
  /* 6e16e3 mov ebx, eax */ ebx = eax;
  /* 6e16e5 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e16e8 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e16eb test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e16ee je 0x6e16f9 */ if (zf) { goto L_6e16f9; }
  /* 6e16f0 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e16f2 mov ecx, ebx */ ecx = ebx;
  /* 6e16f4 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e16f9u); f_4db590(c); RC_CHECKRET(0x6e16f9u, 0x4db590u, 0x6e16f9u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e16f4u); }
L_6e16f9:
  /* 6e16f9 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 6e16fc fld dword ptr [ebp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x8u)));
  /* 6e16ff fsub dword ptr [ebx + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x38u));
  /* 6e1702 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e1706 fld dword ptr [ebp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebp + 0x4u)));
  /* 6e1709 fsub dword ptr [ebx + 0x34] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x34u));
  /* 6e170c fld dword ptr [ebp] */ s2 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 6e170f fsub dword ptr [ebx + 0x30] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x30u));
  /* 6e1712 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 6e1716 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 6e171a fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6e171e call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6e1723u); f_4016c0(c); RC_CHECKRET(0x6e1723u, 0x4016c0u, 0x6e1723u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e171eu); }
  /* 6e1723 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e1727 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e1729 fmul dword ptr [ebx + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x28u));
  /* 6e172c mov ecx, edi */ ecx = edi;
  /* 6e172e fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e1732 fmul dword ptr [ebx + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x24u));
  /* 6e1735 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1737 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e173b fmul dword ptr [ebx + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x20u));
  /* 6e173e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1740 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e1744 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e174au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1744u); }
  /* 6e174a mov ecx, eax */ ecx = eax;
  /* 6e174c call 0x4bde00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x6e1751u); fi_4bde00(c); RC_CHECKRET(0x6e1751u, 0x4bde00u, 0x6e1751u); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e174cu); }
  /* 6e1751 mov ecx, esi */ ecx = esi;
  /* 6e1753 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1758u); fi_6bd4c0(c); RC_CHECKRET(0x6e1758u, 0x6bd4c0u, 0x6e1758u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1753u); }
  /* 6e1758 mov edx, dword ptr [0x96ddfc] */ edx = LD32((uint32_t)(0x96ddfcu));
  /* 6e175e push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e1760 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e1764 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1765 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1766 mov ecx, esp */ ecx = esp;
  /* 6e1768 mov dword ptr [esp + 0x20], 0x40a00000 */ ST32((uint32_t)(esp + 0x20u), 0x40a00000u);
  /* 6e1770 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e1772 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e1775 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e1779 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e177eu); f_6cdf10(c); RC_CHECKRET(0x6e177eu, 0x6cdf10u, 0x6e177eu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e1779u); s0 = ST(0); FPOP(); }
  /* 6e177e fstp st(0) */ s0 = s0; ;
  /* 6e1780 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1784 fcomp dword ptr [0x87eedc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eedcu))); ;
  /* 6e178a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e178c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e178f jne 0x6e18c9 */ if (!zf) { goto L_6e18c9; }
  /* 6e1795 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e1797 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 6e179b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e179c mov ecx, edi */ ecx = edi;
  /* 6e179e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e17a1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e179eu); }
  /* 6e17a1 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e17a4 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e17a7 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e17aa je 0x6e17b5 */ if (zf) { goto L_6e17b5; }
  /* 6e17ac push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e17ae mov ecx, edi */ ecx = edi;
  /* 6e17b0 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e17b5u); f_4db590(c); RC_CHECKRET(0x6e17b5u, 0x4db590u, 0x6e17b5u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e17b0u); }
L_6e17b5:
  /* 6e17b5 fld dword ptr [esp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6e17b9 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e17bc fmul dword ptr [0x938864] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938864u));
  /* 6e17c2 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e17c5 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e17c7 fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e17cb fmul dword ptr [0x938864] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938864u));
  /* 6e17d1 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 6e17d5 fld dword ptr [esp + 0x5c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 6e17d9 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e17dc fmul dword ptr [0x938864] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x938864u));
  /* 6e17e2 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 6e17e6 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e17e9 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6e17ed fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s2); ;
  /* 6e17f1 mov ecx, esi */ ecx = esi;
  /* 6e17f3 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e17f7 fadd st(2) */ s2 = s2 + s0;
  /* 6e17f9 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s2); ;
  /* 6e17fd fadd dword ptr [esp + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e1801 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s1); ;
  /* 6e1805 fstp st(0) */ s0 = s0; ;
  /* 6e1807 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6e180b fadd dword ptr [esp + 0x68] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x68u));
  /* 6e180f fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 6e1813 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1818u); fi_6bd4b0(c); RC_CHECKRET(0x6e1818u, 0x6bd4b0u, 0x6e1818u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1813u); }
  /* 6e1818 mov edi, eax */ edi = eax;
  /* 6e181a mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e181d shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e1820 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1823 je 0x6e182e */ if (zf) { goto L_6e182e; }
  /* 6e1825 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1827 mov ecx, edi */ ecx = edi;
  /* 6e1829 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e182eu); f_4db590(c); RC_CHECKRET(0x6e182eu, 0x4db590u, 0x6e182eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1829u); }
L_6e182e:
  /* 6e182e mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e1831 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e1834 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6e1836 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6e183a mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e183d mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 6e1841 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e1844 mov eax, ecx */ eax = ecx;
  /* 6e1846 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 6e184a lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6e184e mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 6e1852 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e1853 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6e1857 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6e185b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e185c lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6e1860 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1861 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e1866u); f_5c3240(c); RC_CHECKRET(0x6e1866u, 0x5c3240u, 0x6e1866u); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e1861u); s0 = ST(0); FPOP(); }
  /* 6e1866 fld dword ptr [0x938860] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938860u)));
  /* 6e186c fmul dword ptr [0x938860] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938860u));
  /* 6e1872 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1875 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1877 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e1879 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e187b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e187e jp 0x6e18c9 */ if (pf) { goto L_6e18c9; }
  /* 6e1880 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e1884 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e1888 fmul dword ptr [ebx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 6e188b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e188d fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e1891 mov ecx, esi */ ecx = esi;
  /* 6e1893 fmul dword ptr [ebx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 6e1896 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1898 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e189c fmul dword ptr [ebx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx));
  /* 6e189e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e18a0 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e18a6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e18a8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e18ab mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e18b2 jp 0x6e18c0 */ if (pf) { goto L_6e18c0; }
  /* 6e18b4 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6e18b6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e18b7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e18b8 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e18bbu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e18b8u); }
  /* 6e18bb jmp 0x6e1945 */ goto L_6e1945;
L_6e18c0:
  /* 6e18c0 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6e18c2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e18c3 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e18c4 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e18c7u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e18c4u); }
  /* 6e18c7 jmp 0x6e1945 */ goto L_6e1945;
L_6e18c9:
  /* 6e18c9 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e18cc fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6e18d2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e18d4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e18d7 jne 0x6e1905 */ if (!zf) { goto L_6e1905; }
  /* 6e18d9 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e18dd fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6e18e0 fcomp dword ptr [0x96ee48] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96ee48u))); ;
  /* 6e18e6 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e18e8 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e18eb jp 0x6e1905 */ if (pf) { goto L_6e1905; }
  /* 6e18ed mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e18f4 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e18f8 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e18fa push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6e18fc push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e18fd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e18fe mov ecx, esi */ ecx = esi;
  /* 6e1900 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1903u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1900u); }
  /* 6e1903 jmp 0x6e1945 */ goto L_6e1945;
L_6e1905:
  /* 6e1905 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e1909 fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6e190c fcomp dword ptr [0x93885c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x93885cu))); ;
  /* 6e1912 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1914 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1917 jne 0x6e1931 */ if (!zf) { goto L_6e1931; }
  /* 6e1919 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e1920 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e1924 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e1926 push 0x2d */ { uint32_t v = 0x2du; esp -= 4; ST32(esp, v); }
  /* 6e1928 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1929 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e192a mov ecx, esi */ ecx = esi;
  /* 6e192c call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e192fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e192cu); }
  /* 6e192f jmp 0x6e1945 */ goto L_6e1945;
L_6e1931:
  /* 6e1931 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 6e1938 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e193c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e193d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e193e mov ecx, esi */ ecx = esi;
  /* 6e1940 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e1945u); f_6bd600(c); RC_CHECKRET(0x6e1945u, 0x6bd600u, 0x6e1945u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e1940u); }
L_6e1945:
  /* 6e1945 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 6e1949 mov eax, edi */ eax = edi;
  /* 6e194b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e194c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e194d pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e194e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e1955 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e1956 add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1959 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e1610u); RC_RETCHK(ebp, 0x6e1610u); RC_RETCHK(esi, 0x6e1610u); RC_RETCHK(edi, 0x6e1610u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1960(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19368);
  /* 6e1960 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e1962 push 0x840cd2 */ { uint32_t v = 0x840cd2u; esp -= 4; ST32(esp, v); }
  /* 6e1967 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e196d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e196e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1975 sub esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1978 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e1979 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e197a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e197b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e197d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e197e mov esi, ecx */ esi = ecx;
  /* 6e1980 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e1986 mov eax, esp */ eax = esp;
  /* 6e1988 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e198c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e198e mov ecx, esi */ ecx = esi;
  /* 6e1990 mov dword ptr [esp + 0x50], 0xffffffff */ ST32((uint32_t)(esp + 0x50u), 0xffffffffu);
  /* 6e1998 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e199du); fi_6bd4c0(c); RC_CHECKRET(0x6e199du, 0x6bd4c0u, 0x6e199du); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1998u); }
  /* 6e199d mov ecx, eax */ ecx = eax;
  /* 6e199f call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e19a4u); f_6a3390(c); RC_CHECKRET(0x6e19a4u, 0x6a3390u, 0x6e19a4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e199fu); }
  /* 6e19a4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e19a6 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e19aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e19ab mov ecx, eax */ ecx = eax;
  /* 6e19ad call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e19b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e19adu); }
  /* 6e19b0 mov ecx, eax */ ecx = eax;
  /* 6e19b2 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e19b7u); f_6016c0(c); RC_CHECKRET(0x6e19b7u, 0x6016c0u, 0x6e19b7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e19b2u); }
  /* 6e19b7 mov ecx, esi */ ecx = esi;
  /* 6e19b9 mov ebx, eax */ ebx = eax;
  /* 6e19bb call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e19c0u); fi_6bd4b0(c); RC_CHECKRET(0x6e19c0u, 0x6bd4b0u, 0x6e19c0u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e19bbu); }
  /* 6e19c0 mov edi, eax */ edi = eax;
  /* 6e19c2 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e19c5 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e19c8 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e19cb je 0x6e19d6 */ if (zf) { goto L_6e19d6; }
  /* 6e19cd push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e19cf mov ecx, edi */ ecx = edi;
  /* 6e19d1 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e19d6u); f_4db590(c); RC_CHECKRET(0x6e19d6u, 0x4db590u, 0x6e19d6u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e19d1u); }
L_6e19d6:
  /* 6e19d6 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e19d9 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e19dc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e19de mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e19e1 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e19e4 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e19e8 mov ecx, esi */ ecx = esi;
  /* 6e19ea mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e19ee mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e19f2 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e19f7u); fi_6bd4b0(c); RC_CHECKRET(0x6e19f7u, 0x6bd4b0u, 0x6e19f7u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e19f2u); }
  /* 6e19f7 mov esi, eax */ esi = eax;
  /* 6e19f9 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e19fc shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e19ff test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1a02 je 0x6e1a0d */ if (zf) { goto L_6e1a0d; }
  /* 6e1a04 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1a06 mov ecx, esi */ ecx = esi;
  /* 6e1a08 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1a0du); f_4db590(c); RC_CHECKRET(0x6e1a0du, 0x4db590u, 0x6e1a0du); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1a08u); }
L_6e1a0d:
  /* 6e1a0d mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6e1a10 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e1a13 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e1a15 mov eax, dword ptr [esi + 4] */ eax = LD32((uint32_t)(esi + 0x4u));
  /* 6e1a18 mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e1a1b mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e1a1f fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e1a23 fmul dword ptr [esp + 0x50] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 6e1a27 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e1a2a mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e1a2e fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e1a32 fmul dword ptr [esp + 0x50] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 6e1a36 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e1a3a fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e1a3e shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e1a41 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1a44 fmul dword ptr [esp + 0x50] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(esp + 0x50u));
  /* 6e1a48 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 6e1a4c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1a4e fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e1a52 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 6e1a56 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1a5a fadd st(1) */ s1 = s1 + s0;
  /* 6e1a5c fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s1); ;
  /* 6e1a60 fstp st(0) */ s0 = s0; ;
  /* 6e1a62 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1a66 fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e1a6a fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s0); ;
  /* 6e1a6e je 0x6e1a79 */ if (zf) { goto L_6e1a79; }
  /* 6e1a70 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1a72 mov ecx, ebx */ ecx = ebx;
  /* 6e1a74 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1a79u); f_4db590(c); RC_CHECKRET(0x6e1a79u, 0x4db590u, 0x6e1a79u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1a74u); }
L_6e1a79:
  /* 6e1a79 mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6e1a7c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e1a7f mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e1a81 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e1a84 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e1a87 mov dword ptr [esp + 0x28], ecx */ ST32((uint32_t)(esp + 0x28u), ecx);
  /* 6e1a8b fld dword ptr [esp + 0x28] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e1a8f fsub dword ptr [esp + 0x34] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e1a93 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6e1a97 mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e1a9b fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e1a9f fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e1aa3 fsub dword ptr [esp + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6e1aa7 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0); ;
  /* 6e1aab fld dword ptr [esp + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e1aaf fsub dword ptr [esp + 0x3c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x3cu));
  /* 6e1ab3 fst dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0);
  /* 6e1ab7 fmul dword ptr [esp + 0x18] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e1abb fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1abf fmul dword ptr [esp + 0x14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e1ac3 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1ac5 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e1ac9 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e1acd faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1acf fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e1ad1 fld dword ptr [0x86f840] */ s1 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6e1ad7 fdiv st(1) */ s1 = s1 / s0;
  /* 6e1ad9 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e1add fmul st(1) */ s2 = s2 * s1;
  /* 6e1adf fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6e1ae3 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1ae7 fmul st(1) */ s2 = s2 * s1;
  /* 6e1ae9 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s2); ;
  /* 6e1aed fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1af1 fmul st(1) */ s2 = s2 * s1;
  /* 6e1af3 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 6e1af7 fstp st(0) */ s1 = s1; ;
  /* 6e1af9 fcomp dword ptr [esp + 0x54] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x54u))); ;
  /* 6e1afd fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1aff test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1b02 jne 0x6e1b52 */ if (!zf) { goto L_6e1b52; }
  /* 6e1b04 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1b08 fmul dword ptr [esp + 0x24] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e1b0c fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1b10 fmul dword ptr [esp + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e1b14 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1b16 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e1b1a fmul dword ptr [esp + 0x1c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6e1b1e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e1b20 fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e1b24 fmul dword ptr [0x870f14] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x870f14u));
  /* 6e1b2a fcos  */ s1 = rc_fcos(s1);
  /* 6e1b2c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1b2e fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1b30 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e1b32 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1b34 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1b37 jp 0x6e1b52 */ if (pf) { goto L_6e1b52; }
  /* 6e1b39 mov eax, 1 */ eax = 0x1u;
  /* 6e1b3e mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e1b42 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e1b49 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1b4a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1b4b pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e1b4c add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1b4f ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6e1960u); RC_RETCHK(esi, 0x6e1960u); RC_RETCHK(edi, 0x6e1960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e1b52:
  /* 6e1b52 mov ecx, dword ptr [esp + 0x40] */ ecx = LD32((uint32_t)(esp + 0x40u));
  /* 6e1b56 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1b57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1b58 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e1b5a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e1b61 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e1b62 add esp, 0x40 */ { uint32_t a = esp, b = 0x40u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1b65 ret 0xc */ c->target = LD32(esp); esp += 16; RC_RETCHK(ebx, 0x6e1960u); RC_RETCHK(esi, 0x6e1960u); RC_RETCHK(edi, 0x6e1960u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19369);
  /* 6e1b70 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1b71 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e1b77 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e1b78 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e1b7c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1b7f mov eax, esp */ eax = esp;
  /* 6e1b81 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1b83 mov ecx, esi */ ecx = esi;
  /* 6e1b85 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e1b89 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e1b90 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1b95u); f_6d6e20(c); RC_CHECKRET(0x6e1b95u, 0x6d6e20u, 0x6e1b95u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1b95 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e1b9b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1b9e mov eax, esp */ eax = esp;
  /* 6e1ba0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1ba2 mov ecx, esi */ ecx = esi;
  /* 6e1ba4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1ba8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e1baf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1bb4u); f_6d6e20(c); RC_CHECKRET(0x6e1bb4u, 0x6d6e20u, 0x6e1bb4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1bb4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e1bba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1bbd mov eax, esp */ eax = esp;
  /* 6e1bbf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e1bc1 mov ecx, esi */ ecx = esi;
  /* 6e1bc3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1bc7 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e1bce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e1bd3u); f_6d6e20(c); RC_CHECKRET(0x6e1bd3u, 0x6d6e20u, 0x6e1bd3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e1bd3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1bd4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e1bd5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e1b70u); RC_RETCHK(ebp, 0x6e1b70u); RC_RETCHK(esi, 0x6e1b70u); RC_RETCHK(edi, 0x6e1b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1be0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19370);
  /* 6e1be0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e1be6 fld dword ptr [0x96dafc] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96dafcu)));
  /* 6e1bec fcomp dword ptr [0x938870] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938870u))); ;
  /* 6e1bf2 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e1bf4 push 0x840cec */ { uint32_t v = 0x840cecu; esp -= 4; ST32(esp, v); }
  /* 6e1bf9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1bfa mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1c01 sub esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1c04 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1c06 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e1c07 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1c0a push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e1c0b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1c0c mov esi, ecx */ esi = ecx;
  /* 6e1c0e jne 0x6e1c28 */ if (!zf) { goto L_6e1c28; }
  /* 6e1c10 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e1c14 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e1c18 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e1c1a push 0x3e */ { uint32_t v = 0x3eu; esp -= 4; ST32(esp, v); }
  /* 6e1c1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1c1d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1c1e mov ecx, esi */ ecx = esi;
  /* 6e1c20 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1c23u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1c20u); }
  /* 6e1c23 jmp 0x6e1ea0 */ goto L_6e1ea0;
L_6e1c28:
  /* 6e1c28 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e1c2e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1c30 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1c31 mov eax, esp */ eax = esp;
  /* 6e1c33 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1c37 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e1c39 or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e1c3c mov ecx, esi */ ecx = esi;
  /* 6e1c3e mov dword ptr [esp + 0x44], edi */ ST32((uint32_t)(esp + 0x44u), edi);
  /* 6e1c42 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1c47u); fi_6bd4c0(c); RC_CHECKRET(0x6e1c47u, 0x6bd4c0u, 0x6e1c47u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1c42u); }
  /* 6e1c47 mov ecx, eax */ ecx = eax;
  /* 6e1c49 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1c4eu); f_6a3390(c); RC_CHECKRET(0x6e1c4eu, 0x6a3390u, 0x6e1c4eu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1c49u); }
  /* 6e1c4e mov al, byte ptr [0x96db00] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(0x96db00u))) & 0xffu) << 0);
  /* 6e1c53 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1c55 je 0x6e1c6f */ if (zf) { goto L_6e1c6f; }
  /* 6e1c57 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e1c5b mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e1c5f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e1c61 push 0x31 */ { uint32_t v = 0x31u; esp -= 4; ST32(esp, v); }
  /* 6e1c63 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1c64 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1c65 mov ecx, esi */ ecx = esi;
  /* 6e1c67 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1c6au); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1c67u); }
  /* 6e1c6a jmp 0x6e1ea0 */ goto L_6e1ea0;
L_6e1c6f:
  /* 6e1c6f mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e1c75 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1c77 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1c78 mov eax, esp */ eax = esp;
  /* 6e1c7a mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e1c7e mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e1c80 mov ecx, esi */ ecx = esi;
  /* 6e1c82 mov dword ptr [esp + 0x44], edi */ ST32((uint32_t)(esp + 0x44u), edi);
  /* 6e1c86 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1c8bu); fi_6bd4c0(c); RC_CHECKRET(0x6e1c8bu, 0x6bd4c0u, 0x6e1c8bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1c86u); }
  /* 6e1c8b mov ecx, eax */ ecx = eax;
  /* 6e1c8d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e1c92u); f_6a3390(c); RC_CHECKRET(0x6e1c92u, 0x6a3390u, 0x6e1c92u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1c8du); }
  /* 6e1c92 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e1c94 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e1c98 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1c99 mov ecx, eax */ ecx = eax;
  /* 6e1c9b call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1c9eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1c9bu); }
  /* 6e1c9e mov ecx, eax */ ecx = eax;
  /* 6e1ca0 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e1ca5u); f_6016c0(c); RC_CHECKRET(0x6e1ca5u, 0x6016c0u, 0x6e1ca5u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e1ca0u); }
  /* 6e1ca5 mov edi, eax */ edi = eax;
  /* 6e1ca7 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e1ca9 je 0x6e1dbf */ if (zf) { goto L_6e1dbf; }
  /* 6e1caf mov ecx, esi */ ecx = esi;
  /* 6e1cb1 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1cb6u); fi_6bd4b0(c); RC_CHECKRET(0x6e1cb6u, 0x6bd4b0u, 0x6e1cb6u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1cb1u); }
  /* 6e1cb6 mov ebx, eax */ ebx = eax;
  /* 6e1cb8 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e1cbb shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e1cbe test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1cc1 je 0x6e1ccc */ if (zf) { goto L_6e1ccc; }
  /* 6e1cc3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1cc5 mov ecx, ebx */ ecx = ebx;
  /* 6e1cc7 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1cccu); f_4db590(c); RC_CHECKRET(0x6e1cccu, 0x4db590u, 0x6e1cccu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1cc7u); }
L_6e1ccc:
  /* 6e1ccc mov eax, dword ptr [ebx + 0x14] */ eax = LD32((uint32_t)(ebx + 0x14u));
  /* 6e1ccf add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e1cd2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e1cd4 mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e1cd8 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e1cdb mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e1cdf mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e1ce2 mov ecx, esi */ ecx = esi;
  /* 6e1ce4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e1ce8 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1cedu); fi_6bd4b0(c); RC_CHECKRET(0x6e1cedu, 0x6bd4b0u, 0x6e1cedu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1ce8u); }
  /* 6e1ced mov ebx, eax */ ebx = eax;
  /* 6e1cef mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e1cf2 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e1cf5 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1cf8 je 0x6e1d03 */ if (zf) { goto L_6e1d03; }
  /* 6e1cfa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1cfc mov ecx, ebx */ ecx = ebx;
  /* 6e1cfe call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1d03u); f_4db590(c); RC_CHECKRET(0x6e1d03u, 0x4db590u, 0x6e1d03u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1cfeu); }
L_6e1d03:
  /* 6e1d03 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 6e1d06 fld dword ptr [0x93886c] */ s0 = ((rc_ff)LDF32((uint32_t)(0x93886cu)));
  /* 6e1d0c add ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e1d0f mov edx, dword ptr [ebx] */ edx = LD32((uint32_t)(ebx));
  /* 6e1d11 mov eax, dword ptr [ebx + 4] */ eax = LD32((uint32_t)(ebx + 0x4u));
  /* 6e1d14 mov ecx, dword ptr [ebx + 8] */ ecx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e1d17 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e1d1b fmul dword ptr [esp + 0x1c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x1cu));
  /* 6e1d1f mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e1d23 fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e1d27 fmul dword ptr [0x93886c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93886cu));
  /* 6e1d2d mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1d30 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e1d34 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e1d38 fmul dword ptr [0x93886c] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x93886cu));
  /* 6e1d3e shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e1d41 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1d44 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 6e1d48 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e1d4c fadd st(2) */ s2 = s2 + s0;
  /* 6e1d4e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s2); ;
  /* 6e1d52 fld dword ptr [esp + 0x14] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1d56 fadd st(1) */ s2 = s2 + s1;
  /* 6e1d58 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 6e1d5c fstp st(0) */ s1 = s1; ;
  /* 6e1d5e fstp st(0) */ s0 = s0; ;
  /* 6e1d60 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1d64 fadd dword ptr [esp + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e1d68 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s0); ;
  /* 6e1d6c je 0x6e1d77 */ if (zf) { goto L_6e1d77; }
  /* 6e1d6e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1d70 mov ecx, edi */ ecx = edi;
  /* 6e1d72 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1d77u); f_4db590(c); RC_CHECKRET(0x6e1d77u, 0x4db590u, 0x6e1d77u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1d72u); }
L_6e1d77:
  /* 6e1d77 mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e1d7a lea eax, [esp + 0x1c] */ eax = (uint32_t)(esp + 0x1cu);
  /* 6e1d7e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1d7f lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e1d83 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1d84 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e1d87 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e1d88 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e1d8du); f_5c3240(c); RC_CHECKRET(0x6e1d8du, 0x5c3240u, 0x6e1d8du); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e1d88u); s0 = ST(0); FPOP(); }
  /* 6e1d8d fld dword ptr [0x938868] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938868u)));
  /* 6e1d93 fmul dword ptr [0x938868] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938868u));
  /* 6e1d99 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1d9c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e1d9e fcompp  */ FCMP(s1, s0); ; ;
  /* 6e1da0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1da2 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1da5 jp 0x6e1dbf */ if (pf) { goto L_6e1dbf; }
  /* 6e1da7 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e1dab mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e1daf mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e1db1 push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6e1db3 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1db4 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1db5 mov ecx, esi */ ecx = esi;
  /* 6e1db7 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1dbau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1db7u); }
  /* 6e1dba jmp 0x6e1ea0 */ goto L_6e1ea0;
L_6e1dbf:
  /* 6e1dbf mov ecx, esi */ ecx = esi;
  /* 6e1dc1 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1dc6u); fi_6bd4b0(c); RC_CHECKRET(0x6e1dc6u, 0x6bd4b0u, 0x6e1dc6u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1dc1u); }
  /* 6e1dc6 mov edi, eax */ edi = eax;
  /* 6e1dc8 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1dcb shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e1dce test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1dd1 je 0x6e1ddc */ if (zf) { goto L_6e1ddc; }
  /* 6e1dd3 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1dd5 mov ecx, edi */ ecx = edi;
  /* 6e1dd7 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1ddcu); f_4db590(c); RC_CHECKRET(0x6e1ddcu, 0x4db590u, 0x6e1ddcu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1dd7u); }
L_6e1ddc:
  /* 6e1ddc mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e1ddf add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e1de2 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e1de4 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e1de7 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e1dea mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e1dee mov ecx, esi */ ecx = esi;
  /* 6e1df0 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e1df4 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e1df8 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1dfdu); fi_6bd4b0(c); RC_CHECKRET(0x6e1dfdu, 0x6bd4b0u, 0x6e1dfdu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1df8u); }
  /* 6e1dfd mov edi, eax */ edi = eax;
  /* 6e1dff mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1e02 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e1e05 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1e08 je 0x6e1e13 */ if (zf) { goto L_6e1e13; }
  /* 6e1e0a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1e0c mov ecx, edi */ ecx = edi;
  /* 6e1e0e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1e13u); f_4db590(c); RC_CHECKRET(0x6e1e13u, 0x4db590u, 0x6e1e13u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1e0eu); }
L_6e1e13:
  /* 6e1e13 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e1e16 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e1e19 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e1e1b mov eax, dword ptr [edi + 4] */ eax = LD32((uint32_t)(edi + 0x4u));
  /* 6e1e1e mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1e21 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e1e25 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e1e29 fmul dword ptr [0x871d34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871d34u));
  /* 6e1e2f mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e1e33 mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e1e37 fadd dword ptr [esp + 0x10] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e1e3b fcomp dword ptr [0x938460] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938460u))); ;
  /* 6e1e41 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1e43 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1e46 jp 0x6e1e6e */ if (pf) { goto L_6e1e6e; }
  /* 6e1e48 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e1e4c fcomp dword ptr [0x87e98c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87e98cu))); ;
  /* 6e1e52 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1e54 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1e57 jp 0x6e1e6e */ if (pf) { goto L_6e1e6e; }
  /* 6e1e59 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e1e5d mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e1e61 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e1e63 push 0x31 */ { uint32_t v = 0x31u; esp -= 4; ST32(esp, v); }
  /* 6e1e65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1e66 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1e67 mov ecx, esi */ ecx = esi;
  /* 6e1e69 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1e6cu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1e69u); }
  /* 6e1e6c jmp 0x6e1ea0 */ goto L_6e1ea0;
L_6e1e6e:
  /* 6e1e6e fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e1e71 mov edi, dword ptr [esp + 0x44] */ edi = LD32((uint32_t)(esp + 0x44u));
  /* 6e1e75 fcomp dword ptr [0x8a5a68] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8a5a68u))); ;
  /* 6e1e7b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e1e7d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1e80 jne 0x6e1e93 */ if (!zf) { goto L_6e1e93; }
  /* 6e1e82 mov eax, dword ptr [esp + 0x48] */ eax = LD32((uint32_t)(esp + 0x48u));
  /* 6e1e86 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e1e88 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1e8a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1e8b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1e8c mov ecx, esi */ ecx = esi;
  /* 6e1e8e call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e1e91u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e1e8eu); }
  /* 6e1e91 jmp 0x6e1ea0 */ goto L_6e1ea0;
L_6e1e93:
  /* 6e1e93 mov ecx, dword ptr [esp + 0x48] */ ecx = LD32((uint32_t)(esp + 0x48u));
  /* 6e1e97 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e1e98 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1e99 mov ecx, esi */ ecx = esi;
  /* 6e1e9b call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e1ea0u); f_6bd600(c); RC_CHECKRET(0x6e1ea0u, 0x6bd600u, 0x6e1ea0u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e1e9bu); }
  goto L_6e1ea0;
L_6e1ea0:
  /* 6e1ea0 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e1ea4 mov eax, edi */ eax = edi;
  /* 6e1ea6 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1ea7 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1ea8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e1eaf pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e1eb0 add esp, 0x34 */ { uint32_t a = esp, b = 0x34u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1eb3 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e1be0u); RC_RETCHK(esi, 0x6e1be0u); RC_RETCHK(edi, 0x6e1be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19371);
  /* 6e1ec0 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6e1ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19372);
  /* 6e1ed0 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6e1ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19373);
  /* 6e1ee0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e1ee4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e1ee5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1ee6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1ee7 mov esi, ecx */ esi = ecx;
  /* 6e1ee9 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e1eeeu); fi_6bd5a0(c); RC_CHECKRET(0x6e1eeeu, 0x6bd5a0u, 0x6e1eeeu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e1eee mov ecx, esi */ ecx = esi;
  /* 6e1ef0 mov edi, eax */ edi = eax;
  /* 6e1ef2 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e1ef7u); fi_6bd4c0(c); RC_CHECKRET(0x6e1ef7u, 0x6bd4c0u, 0x6e1ef7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e1ef7 mov ecx, eax */ ecx = eax;
  /* 6e1ef9 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e1efeu); f_6a3590(c); RC_CHECKRET(0x6e1efeu, 0x6a3590u, 0x6e1efeu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e1efe mov eax, edi */ eax = edi;
  /* 6e1f00 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e1f01 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e1f02 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e1ee0u); RC_RETCHK(edi, 0x6e1ee0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e1f10(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19374);
  /* 6e1f10 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e1f12 push 0x840d09 */ { uint32_t v = 0x840d09u; esp -= 4; ST32(esp, v); }
  /* 6e1f17 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e1f1d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e1f1e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e1f25 sub esp, 0x7c */ { uint32_t a = esp, b = 0x7cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e1f28 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e1f29 mov esi, ecx */ esi = ecx;
  /* 6e1f2b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e1f2c lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6e1f30 call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x6e1f35u); f_52edd0(c); RC_CHECKRET(0x6e1f35u, 0x52edd0u, 0x6e1f35u); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1f30u); }
  /* 6e1f35 mov ecx, esi */ ecx = esi;
  /* 6e1f37 mov dword ptr [esp + 0x8c], 0 */ ST32((uint32_t)(esp + 0x8cu), 0x0u);
  /* 6e1f42 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1f47u); fi_6bd4b0(c); RC_CHECKRET(0x6e1f47u, 0x6bd4b0u, 0x6e1f47u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1f42u); }
  /* 6e1f47 mov edi, eax */ edi = eax;
  /* 6e1f49 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e1f4c shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e1f4f test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1f51 je 0x6e1f5c */ if (zf) { goto L_6e1f5c; }
  /* 6e1f53 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1f55 mov ecx, edi */ ecx = edi;
  /* 6e1f57 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1f5cu); f_4db590(c); RC_CHECKRET(0x6e1f5cu, 0x4db590u, 0x6e1f5cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1f57u); }
L_6e1f5c:
  /* 6e1f5c mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e1f5f add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e1f62 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6e1f64 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6e1f67 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e1f6a mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e1f6e fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e1f72 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e1f78 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e1f7c mov dword ptr [esp + 0x10], ecx */ ST32((uint32_t)(esp + 0x10u), ecx);
  /* 6e1f80 mov ecx, esi */ ecx = esi;
  /* 6e1f82 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6e1f86 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e1f8a fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e1f90 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6e1f94 fld dword ptr [esp + 0x10] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e1f98 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e1f9e fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6e1fa2 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e1fa7u); fi_6bd4b0(c); RC_CHECKRET(0x6e1fa7u, 0x6bd4b0u, 0x6e1fa7u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e1fa2u); }
  /* 6e1fa7 mov edi, eax */ edi = eax;
  /* 6e1fa9 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e1fac shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e1faf test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e1fb2 je 0x6e1fbd */ if (zf) { goto L_6e1fbd; }
  /* 6e1fb4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e1fb6 mov ecx, edi */ ecx = edi;
  /* 6e1fb8 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e1fbdu); f_4db590(c); RC_CHECKRET(0x6e1fbdu, 0x4db590u, 0x6e1fbdu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e1fb8u); }
L_6e1fbd:
  /* 6e1fbd mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e1fc0 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e1fc4 fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6e1fc7 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e1fca fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e1fce push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e1fd0 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6e1fd3 fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e1fd7 fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6e1fd9 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 6e1fdd mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e1fe1 mov dword ptr [esp + 0x2c], edx */ ST32((uint32_t)(esp + 0x2cu), edx);
  /* 6e1fe5 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 6e1fe9 mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e1fed mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e1ff1 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6e1ff5 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e1ff9 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e1ffd mov dword ptr [esp + 0x34], ecx */ ST32((uint32_t)(esp + 0x34u), ecx);
  /* 6e2001 fmul dword ptr [0x87ebc4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e2007 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e200b fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e2011 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s1); ;
  /* 6e2015 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e2019 fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e201f fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s1); ;
  /* 6e2023 fadd dword ptr [esp + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e2027 fld dword ptr [esp + 0x30] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e202b fadd dword ptr [esp + 0x10] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e202f fld dword ptr [esp + 0x20] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e2033 fadd dword ptr [esp + 0x2c] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6e2037 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s2); ;
  /* 6e203b mov edx, dword ptr [esp + 0x20] */ edx = LD32((uint32_t)(esp + 0x20u));
  /* 6e203f mov dword ptr [esp + 0x38], edx */ ST32((uint32_t)(esp + 0x38u), edx);
  /* 6e2043 mov edx, dword ptr [0x960064] */ edx = LD32((uint32_t)(0x960064u));
  /* 6e2049 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s1); ;
  /* 6e204d mov eax, dword ptr [esp + 0x24] */ eax = LD32((uint32_t)(esp + 0x24u));
  /* 6e2051 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s0); ;
  /* 6e2055 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e2059 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6e205d mov eax, dword ptr [0x960068] */ eax = LD32((uint32_t)(0x960068u));
  /* 6e2062 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e2063 mov dword ptr [esp + 0x44], ecx */ ST32((uint32_t)(esp + 0x44u), ecx);
  /* 6e2067 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2068 lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6e206c call 0x52ee20 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8698)) { c->esp -= 4; ST32(c->esp, 0x6e2071u); f_52ee20(c); RC_CHECKRET(0x6e2071u, 0x52ee20u, 0x6e2071u); } else rc_native(c, 0x52ee20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e206cu); }
  /* 6e2071 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2073 je 0x6e2090 */ if (zf) { goto L_6e2090; }
  /* 6e2075 mov eax, dword ptr [esp + 0x98] */ eax = LD32((uint32_t)(esp + 0x98u));
  /* 6e207c mov edi, dword ptr [esp + 0x94] */ edi = LD32((uint32_t)(esp + 0x94u));
  /* 6e2083 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e2085 push 0x31 */ { uint32_t v = 0x31u; esp -= 4; ST32(esp, v); }
  /* 6e2087 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2088 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2089 mov ecx, esi */ ecx = esi;
  /* 6e208b call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e208eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e208bu); }
  /* 6e208e jmp 0x6e2101 */ goto L_6e2101;
L_6e2090:
  /* 6e2090 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2092 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2093 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e2099 mov eax, esp */ eax = esp;
  /* 6e209b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e209f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e20a1 mov ecx, esi */ ecx = esi;
  /* 6e20a3 mov byte ptr [esp + 0x94], 0 */ ST8((uint32_t)(esp + 0x94u), 0x0u);
  /* 6e20ab call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e20b0u); fi_6bd4c0(c); RC_CHECKRET(0x6e20b0u, 0x6bd4c0u, 0x6e20b0u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e20abu); }
  /* 6e20b0 mov ecx, eax */ ecx = eax;
  /* 6e20b2 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e20b7u); f_6a3390(c); RC_CHECKRET(0x6e20b7u, 0x6a3390u, 0x6e20b7u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e20b2u); }
  /* 6e20b7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e20b9 lea edx, [esp + 0x10] */ edx = (uint32_t)(esp + 0x10u);
  /* 6e20bd push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e20be mov ecx, eax */ ecx = eax;
  /* 6e20c0 call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6e20c5u); f_48b120(c); RC_CHECKRET(0x6e20c5u, 0x48b120u, 0x6e20c5u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e20c0u); }
  /* 6e20c5 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6e20c7 mov edx, dword ptr [0x96c1e8] */ edx = LD32((uint32_t)(0x96c1e8u));
  /* 6e20cd mov edi, dword ptr [esp + 0x94] */ edi = LD32((uint32_t)(esp + 0x94u));
  /* 6e20d4 cmp eax, edx */ { uint32_t a = eax, b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e20d6 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6e20d9 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e20db je 0x6e20f1 */ if (zf) { goto L_6e20f1; }
  /* 6e20dd mov eax, dword ptr [esp + 0x98] */ eax = LD32((uint32_t)(esp + 0x98u));
  /* 6e20e4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e20e6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e20e8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e20e9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e20ea mov ecx, esi */ ecx = esi;
  /* 6e20ec call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e20efu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e20ecu); }
  /* 6e20ef jmp 0x6e2101 */ goto L_6e2101;
L_6e20f1:
  /* 6e20f1 mov ecx, dword ptr [esp + 0x98] */ ecx = LD32((uint32_t)(esp + 0x98u));
  /* 6e20f8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e20f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e20fa mov ecx, esi */ ecx = esi;
  /* 6e20fc call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e2101u); f_6bd600(c); RC_CHECKRET(0x6e2101u, 0x6bd600u, 0x6e2101u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e20fcu); }
L_6e2101:
  /* 6e2101 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6e2105 mov dword ptr [esp + 0x8c], 0xffffffff */ ST32((uint32_t)(esp + 0x8cu), 0xffffffffu);
  /* 6e2110 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x6e2115u); f_52ee00(c); RC_CHECKRET(0x6e2115u, 0x52ee00u, 0x6e2115u); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2110u); }
  /* 6e2115 mov ecx, dword ptr [esp + 0x84] */ ecx = LD32((uint32_t)(esp + 0x84u));
  /* 6e211c mov eax, edi */ eax = edi;
  /* 6e211e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e211f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2126 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2127 add esp, 0x88 */ { uint32_t a = esp, b = 0x88u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e212d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e1f10u); RC_RETCHK(edi, 0x6e1f10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19375);
  /* 6e2130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2131 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e2137 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2138 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e213c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e213f mov eax, esp */ eax = esp;
  /* 6e2141 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2143 mov ecx, esi */ ecx = esi;
  /* 6e2145 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2149 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e2150 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2155u); f_6d6e20(c); RC_CHECKRET(0x6e2155u, 0x6d6e20u, 0x6e2155u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2155 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e215b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e215e mov eax, esp */ eax = esp;
  /* 6e2160 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2162 mov ecx, esi */ ecx = esi;
  /* 6e2164 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2168 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e216f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2174u); f_6d6e20(c); RC_CHECKRET(0x6e2174u, 0x6d6e20u, 0x6e2174u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2174 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e217a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e217d mov eax, esp */ eax = esp;
  /* 6e217f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2181 mov ecx, esi */ ecx = esi;
  /* 6e2183 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2187 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e218e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2193u); f_6d6e20(c); RC_CHECKRET(0x6e2193u, 0x6d6e20u, 0x6e2193u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2193 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2194 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e2195 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2130u); RC_RETCHK(ebp, 0x6e2130u); RC_RETCHK(esi, 0x6e2130u); RC_RETCHK(edi, 0x6e2130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e21a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19376);
  /* 6e21a0 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6e21b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19377);
  /* 6e21b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e21b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e21b5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e21b6 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e21b7 mov esi, ecx */ esi = ecx;
  /* 6e21b9 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e21beu); fi_6bd5a0(c); RC_CHECKRET(0x6e21beu, 0x6bd5a0u, 0x6e21beu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e21be mov ecx, esi */ ecx = esi;
  /* 6e21c0 mov edi, eax */ edi = eax;
  /* 6e21c2 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e21c7u); fi_6bd4c0(c); RC_CHECKRET(0x6e21c7u, 0x6bd4c0u, 0x6e21c7u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e21c7 mov ecx, eax */ ecx = eax;
  /* 6e21c9 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e21ceu); f_6a3590(c); RC_CHECKRET(0x6e21ceu, 0x6a3590u, 0x6e21ceu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e21ce mov eax, edi */ eax = edi;
  /* 6e21d0 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e21d1 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e21d2 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e21b0u); RC_RETCHK(edi, 0x6e21b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e21e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19378);
  /* 6e21e0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e21e2 push 0x840d23 */ { uint32_t v = 0x840d23u; esp -= 4; ST32(esp, v); }
  /* 6e21e7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e21ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e21ee mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e21f5 sub esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e21f8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e21f9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e21fa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e21fc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e21fd mov esi, ecx */ esi = ecx;
  /* 6e21ff mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e2205 mov eax, esp */ eax = esp;
  /* 6e2207 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e220b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e220d or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e2210 mov ecx, esi */ ecx = esi;
  /* 6e2212 mov dword ptr [esp + 0x34], edi */ ST32((uint32_t)(esp + 0x34u), edi);
  /* 6e2216 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e221bu); fi_6bd4c0(c); RC_CHECKRET(0x6e221bu, 0x6bd4c0u, 0x6e221bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2216u); }
  /* 6e221b mov ecx, eax */ ecx = eax;
  /* 6e221d call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2222u); f_6a3390(c); RC_CHECKRET(0x6e2222u, 0x6a3390u, 0x6e2222u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e221du); }
  /* 6e2222 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e2224 lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6e2228 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e2229 mov ecx, eax */ ecx = eax;
  /* 6e222b call 0x48b120 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6e2230u); f_48b120(c); RC_CHECKRET(0x6e2230u, 0x48b120u, 0x6e2230u); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e222bu); }
  /* 6e2230 mov eax, dword ptr [eax] */ eax = LD32((uint32_t)(eax));
  /* 6e2232 cmp eax, dword ptr [0x96c1e8] */ { uint32_t a = eax, b = LD32((uint32_t)(0x96c1e8u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2238 sete al */ eax = (eax & 0xffffff00u) | (((uint32_t)(zf) & 0xffu) << 0);
  /* 6e223b test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e223d je 0x6e23e9 */ if (zf) { goto L_6e23e9; }
  /* 6e2243 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2245 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2246 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e224c mov eax, esp */ eax = esp;
  /* 6e224e mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e2252 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2254 mov ecx, esi */ ecx = esi;
  /* 6e2256 mov dword ptr [esp + 0x34], edi */ ST32((uint32_t)(esp + 0x34u), edi);
  /* 6e225a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e225fu); fi_6bd4c0(c); RC_CHECKRET(0x6e225fu, 0x6bd4c0u, 0x6e225fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e225au); }
  /* 6e225f mov ecx, eax */ ecx = eax;
  /* 6e2261 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2266u); f_6a3390(c); RC_CHECKRET(0x6e2266u, 0x6a3390u, 0x6e2266u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2261u); }
  /* 6e2266 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e2268 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e226c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e226d mov ecx, eax */ ecx = eax;
  /* 6e226f call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2272u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e226fu); }
  /* 6e2272 mov ecx, eax */ ecx = eax;
  /* 6e2274 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e2279u); f_6016c0(c); RC_CHECKRET(0x6e2279u, 0x6016c0u, 0x6e2279u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e2274u); }
  /* 6e2279 mov edi, eax */ edi = eax;
  /* 6e227b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e227d je 0x6e23c1 */ if (zf) { goto L_6e23c1; }
  /* 6e2283 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2286 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e2289 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e228c je 0x6e2297 */ if (zf) { goto L_6e2297; }
  /* 6e228e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2290 mov ecx, edi */ ecx = edi;
  /* 6e2292 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2297u); f_4db590(c); RC_CHECKRET(0x6e2297u, 0x4db590u, 0x6e2297u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2292u); }
L_6e2297:
  /* 6e2297 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e229a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e229d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e229f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e22a2 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e22a5 mov dword ptr [esp + 0x18], ecx */ ST32((uint32_t)(esp + 0x18u), ecx);
  /* 6e22a9 mov ecx, esi */ ecx = esi;
  /* 6e22ab mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e22af mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e22b3 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e22b8u); fi_6bd4b0(c); RC_CHECKRET(0x6e22b8u, 0x6bd4b0u, 0x6e22b8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e22b3u); }
  /* 6e22b8 mov edi, eax */ edi = eax;
  /* 6e22ba mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e22bd shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e22c0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e22c3 je 0x6e22ce */ if (zf) { goto L_6e22ce; }
  /* 6e22c5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e22c7 mov ecx, edi */ ecx = edi;
  /* 6e22c9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e22ceu); f_4db590(c); RC_CHECKRET(0x6e22ceu, 0x4db590u, 0x6e22ceu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e22c9u); }
L_6e22ce:
  /* 6e22ce mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e22d1 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e22d5 fsub dword ptr [eax + 0x30] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x30u));
  /* 6e22d8 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e22db lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e22df fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s0); ;
  /* 6e22e3 fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e22e7 fsub dword ptr [eax + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6e22ea fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e22ee fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e22f2 fsub dword ptr [eax + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(eax + 0x8u));
  /* 6e22f5 fst dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s0);
  /* 6e22f9 fmul dword ptr [esp + 0x14] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e22fd fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e2301 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e2305 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e2307 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e230b fmul dword ptr [esp + 0xc] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e230f faddp st(1) */ s0 = s0 + s1; ;
  /* 6e2311 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e2313 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6e2317 call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6e231cu); f_4016c0(c); RC_CHECKRET(0x6e231cu, 0x4016c0u, 0x6e231cu); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2317u); }
  /* 6e231c mov ecx, esi */ ecx = esi;
  /* 6e231e call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2323u); fi_6bd4b0(c); RC_CHECKRET(0x6e2323u, 0x6bd4b0u, 0x6e2323u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e231eu); }
  /* 6e2323 mov edi, eax */ edi = eax;
  /* 6e2325 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2328 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e232b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e232e je 0x6e2339 */ if (zf) { goto L_6e2339; }
  /* 6e2330 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2332 mov ecx, edi */ ecx = edi;
  /* 6e2334 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2339u); f_4db590(c); RC_CHECKRET(0x6e2339u, 0x4db590u, 0x6e2339u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2334u); }
L_6e2339:
  /* 6e2339 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e233d mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e2340 fcomp dword ptr [0x871d34] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871d34u))); ;
  /* 6e2346 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e2349 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e234b test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e234e jne 0x6e23c1 */ if (!zf) { goto L_6e23c1; }
  /* 6e2350 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e2354 fmul dword ptr [edi + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6e2357 fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e235b fmul dword ptr [edi + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi + 0x4u));
  /* 6e235e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e2360 fld dword ptr [esp + 0xc] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e2364 fmul dword ptr [edi] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(edi));
  /* 6e2366 mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6e236a faddp st(1) */ s0 = s0 + s1; ;
  /* 6e236c fcomp dword ptr [0x938874] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938874u))); ;
  /* 6e2372 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e2374 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2377 jne 0x6e239d */ if (!zf) { goto L_6e239d; }
  /* 6e2379 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6e237d mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e237f push 0x1b */ { uint32_t v = 0x1bu; esp -= 4; ST32(esp, v); }
  /* 6e2381 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2382 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2383 mov ecx, esi */ ecx = esi;
  /* 6e2385 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2388u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e2385u); }
  /* 6e2388 mov eax, edi */ eax = edi;
  /* 6e238a mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e238e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2395 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e2396 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2397 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e239a ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e21e0u); RC_RETCHK(edi, 0x6e21e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e239d:
  /* 6e239d mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6e23a1 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e23a3 push 0x1c */ { uint32_t v = 0x1cu; esp -= 4; ST32(esp, v); }
  /* 6e23a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e23a6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e23a7 mov ecx, esi */ ecx = esi;
  /* 6e23a9 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e23acu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e23a9u); }
  /* 6e23ac mov eax, edi */ eax = edi;
  /* 6e23ae mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e23b2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e23b9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e23ba pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e23bb add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e23be ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e21e0u); RC_RETCHK(edi, 0x6e21e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e23c1:
  /* 6e23c1 mov eax, dword ptr [esp + 0x38] */ eax = LD32((uint32_t)(esp + 0x38u));
  /* 6e23c5 mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6e23c9 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e23cb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e23cd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e23ce push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e23cf mov ecx, esi */ ecx = esi;
  /* 6e23d1 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e23d4u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e23d1u); }
  /* 6e23d4 mov eax, edi */ eax = edi;
  /* 6e23d6 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e23da mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e23e1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e23e2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e23e3 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e23e6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e21e0u); RC_RETCHK(edi, 0x6e21e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e23e9:
  /* 6e23e9 mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6e23ed mov edi, dword ptr [esp + 0x34] */ edi = LD32((uint32_t)(esp + 0x34u));
  /* 6e23f1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e23f2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e23f3 mov ecx, esi */ ecx = esi;
  /* 6e23f5 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e23fau); f_6bd600(c); RC_CHECKRET(0x6e23fau, 0x6bd600u, 0x6e23fau); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e23f5u); }
  /* 6e23fa mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e23fe mov eax, edi */ eax = edi;
  /* 6e2400 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e2401 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2408 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2409 add esp, 0x28 */ { uint32_t a = esp, b = 0x28u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e240c ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e21e0u); RC_RETCHK(edi, 0x6e21e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2410(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19379);
  /* 6e2410 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2411 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e2417 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2418 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e241c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e241f mov eax, esp */ eax = esp;
  /* 6e2421 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2423 mov ecx, esi */ ecx = esi;
  /* 6e2425 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2429 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e2430 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2435u); f_6d6e20(c); RC_CHECKRET(0x6e2435u, 0x6d6e20u, 0x6e2435u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2435 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e243b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e243e mov eax, esp */ eax = esp;
  /* 6e2440 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2442 mov ecx, esi */ ecx = esi;
  /* 6e2444 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2448 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e244f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2454u); f_6d6e20(c); RC_CHECKRET(0x6e2454u, 0x6d6e20u, 0x6e2454u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2454 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e245a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e245d mov eax, esp */ eax = esp;
  /* 6e245f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2461 mov ecx, esi */ ecx = esi;
  /* 6e2463 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2467 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e246e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2473u); f_6d6e20(c); RC_CHECKRET(0x6e2473u, 0x6d6e20u, 0x6e2473u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2473 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2474 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e2475 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2410u); RC_RETCHK(ebp, 0x6e2410u); RC_RETCHK(esi, 0x6e2410u); RC_RETCHK(edi, 0x6e2410u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2480(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19380);
  /* 6e2480 jmp 0x6ce1d0 */ SYNC_OUT; rc_tail(c, 0x6ce1d0u); return;
}

void f_6e2490(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19381);
  /* 6e2490 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2491 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6e2497 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2498 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e249c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e249f mov eax, esp */ eax = esp;
  /* 6e24a1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e24a3 mov ecx, esi */ ecx = esi;
  /* 6e24a5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e24a9 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6e24b0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e24b5u); f_6d6e20(c); RC_CHECKRET(0x6e24b5u, 0x6d6e20u, 0x6e24b5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e24b5 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e24bb sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e24be mov eax, esp */ eax = esp;
  /* 6e24c0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e24c2 mov ecx, esi */ ecx = esi;
  /* 6e24c4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e24c8 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e24cf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e24d4u); f_6d6e20(c); RC_CHECKRET(0x6e24d4u, 0x6d6e20u, 0x6e24d4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e24d4 mov ecx, dword ptr [0x96d2a0] */ ecx = LD32((uint32_t)(0x96d2a0u));
  /* 6e24da sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e24dd mov eax, esp */ eax = esp;
  /* 6e24df mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e24e1 mov ecx, esi */ ecx = esi;
  /* 6e24e3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e24e7 mov dword ptr [eax + 4], 0xbc */ ST32((uint32_t)(eax + 0x4u), 0xbcu);
  /* 6e24ee call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e24f3u); f_6d6e20(c); RC_CHECKRET(0x6e24f3u, 0x6d6e20u, 0x6e24f3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e24f3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e24f4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e24f5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2490u); RC_RETCHK(ebp, 0x6e2490u); RC_RETCHK(esi, 0x6e2490u); RC_RETCHK(edi, 0x6e2490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2500(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19382);
  /* 6e2500 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6e2504 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e2506 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2507 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e250b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e250d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e250e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e250f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2512u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e2512 mov eax, esi */ eax = esi;
  /* 6e2514 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2515 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e2500u); RC_RETCHK(ebp, 0x6e2500u); RC_RETCHK(esi, 0x6e2500u); RC_RETCHK(edi, 0x6e2500u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e2520(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19383);
  /* 6e2520 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2521 mov ecx, dword ptr [0x9583d4] */ ecx = LD32((uint32_t)(0x9583d4u));
  /* 6e2527 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2528 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e252c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e252f mov eax, esp */ eax = esp;
  /* 6e2531 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2533 mov ecx, esi */ ecx = esi;
  /* 6e2535 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2539 mov dword ptr [eax + 4], 0x94 */ ST32((uint32_t)(eax + 0x4u), 0x94u);
  /* 6e2540 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2545u); f_6d6e20(c); RC_CHECKRET(0x6e2545u, 0x6d6e20u, 0x6e2545u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2545 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e254b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e254e mov eax, esp */ eax = esp;
  /* 6e2550 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2552 mov ecx, esi */ ecx = esi;
  /* 6e2554 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2558 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e255f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2564u); f_6d6e20(c); RC_CHECKRET(0x6e2564u, 0x6d6e20u, 0x6e2564u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2564 mov ecx, dword ptr [0x96d2a0] */ ecx = LD32((uint32_t)(0x96d2a0u));
  /* 6e256a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e256d mov eax, esp */ eax = esp;
  /* 6e256f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2571 mov ecx, esi */ ecx = esi;
  /* 6e2573 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2577 mov dword ptr [eax + 4], 0xbc */ ST32((uint32_t)(eax + 0x4u), 0xbcu);
  /* 6e257e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2583u); f_6d6e20(c); RC_CHECKRET(0x6e2583u, 0x6d6e20u, 0x6e2583u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2583 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2584 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e2585 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2520u); RC_RETCHK(ebp, 0x6e2520u); RC_RETCHK(esi, 0x6e2520u); RC_RETCHK(edi, 0x6e2520u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2590(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19384);
  /* 6e2590 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6e2594 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e2596 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2597 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e259b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e259d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e259e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e259f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e25a2u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e25a2 mov eax, esi */ eax = esi;
  /* 6e25a4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e25a5 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e2590u); RC_RETCHK(ebp, 0x6e2590u); RC_RETCHK(esi, 0x6e2590u); RC_RETCHK(edi, 0x6e2590u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e25b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19385);
  /* 6e25b0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e25b6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e25ba push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e25bc push 0x840d35 */ { uint32_t v = 0x840d35u; esp -= 4; ST32(esp, v); }
  /* 6e25c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e25c2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e25c6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e25cd push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e25ce push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e25cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e25d0 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e25d4 mov esi, ecx */ esi = ecx;
  /* 6e25d6 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e25da push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e25db mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e25df push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e25e0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e25e1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e25e2 mov ecx, esi */ ecx = esi;
  /* 6e25e4 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e25e9u); f_6ce1d0(c); RC_CHECKRET(0x6e25e9u, 0x6ce1d0u, 0x6e25e9u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e25e9 xor ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e25eb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e25ed push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e25ee mov dword ptr [esi + 0x30], ebx */ ST32((uint32_t)(esi + 0x30u), ebx);
  /* 6e25f1 mov dword ptr [esi + 0x34], ebx */ ST32((uint32_t)(esi + 0x34u), ebx);
  /* 6e25f4 mov dword ptr [esi + 0x38], ebx */ ST32((uint32_t)(esi + 0x38u), ebx);
  /* 6e25f7 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6e25fd mov eax, esp */ eax = esp;
  /* 6e25ff mov dword ptr [0x96db04], ebx */ ST32((uint32_t)(0x96db04u), ebx);
  /* 6e2605 mov dword ptr [esp + 0x30], esp */ ST32((uint32_t)(esp + 0x30u), esp);
  /* 6e2609 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e260b mov ecx, esi */ ecx = esi;
  /* 6e260d mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e2615 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e261au); fi_6bd4c0(c); RC_CHECKRET(0x6e261au, 0x6bd4c0u, 0x6e261au); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e261a mov ecx, eax */ ecx = eax;
  /* 6e261c call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2621u); f_6a3390(c); RC_CHECKRET(0x6e2621u, 0x6a3390u, 0x6e2621u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2621 mov edx, dword ptr [0x96c1e8] */ edx = LD32((uint32_t)(0x96c1e8u));
  /* 6e2627 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e2628 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e2629 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e262b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e262c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e262d mov ecx, esp */ ecx = esp;
  /* 6e262f mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e2631 mov ecx, eax */ ecx = eax;
  /* 6e2633 mov dword ptr [esp + 0x3c], esp */ ST32((uint32_t)(esp + 0x3cu), esp);
  /* 6e2637 call 0x689d80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16911)) { c->esp -= 4; ST32(c->esp, 0x6e263cu); f_689d80(c); RC_CHECKRET(0x6e263cu, 0x689d80u, 0x6e263cu); } else rc_native(c, 0x689d80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e263c mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e2640 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2641 mov byte ptr [0x96db08], bl */ ST8((uint32_t)(0x96db08u), (ebx & 0xffu));
  /* 6e2647 mov dword ptr [0x96db04], ebx */ ST32((uint32_t)(0x96db04u), ebx);
  /* 6e264d mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2654 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e2655 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2658 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(ebx, 0x6e25b0u); RC_RETCHK(esi, 0x6e25b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2660(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19386);
  /* 6e2660 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2661 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e2667 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2668 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e266c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e266f mov eax, esp */ eax = esp;
  /* 6e2671 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2673 mov ecx, esi */ ecx = esi;
  /* 6e2675 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2679 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e2680 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2685u); f_6d6e20(c); RC_CHECKRET(0x6e2685u, 0x6d6e20u, 0x6e2685u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2685 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e268b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e268e mov eax, esp */ eax = esp;
  /* 6e2690 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2692 mov ecx, esi */ ecx = esi;
  /* 6e2694 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2698 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e269f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e26a4u); f_6d6e20(c); RC_CHECKRET(0x6e26a4u, 0x6d6e20u, 0x6e26a4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e26a4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e26aa sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e26ad mov eax, esp */ eax = esp;
  /* 6e26af mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e26b1 mov ecx, esi */ ecx = esi;
  /* 6e26b3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e26b7 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e26be call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e26c3u); f_6d6e20(c); RC_CHECKRET(0x6e26c3u, 0x6d6e20u, 0x6e26c3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e26c3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e26c4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e26c5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2660u); RC_RETCHK(ebp, 0x6e2660u); RC_RETCHK(esi, 0x6e2660u); RC_RETCHK(edi, 0x6e2660u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e26d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19387);
  /* 6e26d0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e26d6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e26da push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e26dc push 0x840d4f */ { uint32_t v = 0x840d4fu; esp -= 4; ST32(esp, v); }
  /* 6e26e1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e26e2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e26e6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e26ed push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e26ee push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e26ef mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e26f3 mov esi, ecx */ esi = ecx;
  /* 6e26f5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e26f9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e26fa mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e26fe push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e26ff push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2700 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2701 mov ecx, esi */ ecx = esi;
  /* 6e2703 call 0x6a5c00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(17887)) { c->esp -= 4; ST32(c->esp, 0x6e2708u); f_6a5c00(c); RC_CHECKRET(0x6e2708u, 0x6a5c00u, 0x6e2708u); } else rc_native(c, 0x6a5c00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e2708 mov edx, dword ptr [0x96d29c] */ edx = LD32((uint32_t)(0x96d29cu));
  /* 6e270e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2710 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2711 mov eax, esp */ eax = esp;
  /* 6e2713 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e2717 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e2719 mov ecx, esi */ ecx = esi;
  /* 6e271b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e2723 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2728u); fi_6bd4c0(c); RC_CHECKRET(0x6e2728u, 0x6bd4c0u, 0x6e2728u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2728 mov ecx, eax */ ecx = eax;
  /* 6e272a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e272fu); f_6a3390(c); RC_CHECKRET(0x6e272fu, 0x6a3390u, 0x6e272fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e272f mov ecx, dword ptr [eax + 0x30] */ ecx = LD32((uint32_t)(eax + 0x30u));
  /* 6e2732 or ecx, 1 */ { uint32_t a = ecx, b = 0x1u, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e2735 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2737 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2738 mov dword ptr [eax + 0x30], ecx */ ST32((uint32_t)(eax + 0x30u), ecx);
  /* 6e273b mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e2741 mov eax, esp */ eax = esp;
  /* 6e2743 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e2747 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2749 mov ecx, esi */ ecx = esi;
  /* 6e274b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e2753 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2758u); fi_6bd4c0(c); RC_CHECKRET(0x6e2758u, 0x6bd4c0u, 0x6e2758u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2758 mov ecx, eax */ ecx = eax;
  /* 6e275a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e275fu); f_6a3390(c); RC_CHECKRET(0x6e275fu, 0x6a3390u, 0x6e275fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e275f push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e2761 mov ecx, eax */ ecx = eax;
  /* 6e2763 call 0x693300 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(17454)) { c->esp -= 4; ST32(c->esp, 0x6e2768u); f_693300(c); RC_CHECKRET(0x6e2768u, 0x693300u, 0x6e2768u); } else rc_native(c, 0x693300u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2768 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e276c mov dword ptr [0x96dae4], 0 */ ST32((uint32_t)(0x96dae4u), 0x0u);
  /* 6e2776 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e277d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e277e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2781 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e26d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2790(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19388);
  /* 6e2790 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e2796 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e279a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e279c push 0x840d61 */ { uint32_t v = 0x840d61u; esp -= 4; ST32(esp, v); }
  /* 6e27a1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e27a2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e27a6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e27ad push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e27ae push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e27af mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e27b3 mov esi, ecx */ esi = ecx;
  /* 6e27b5 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e27b9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e27ba mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e27be push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e27bf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e27c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e27c1 mov ecx, esi */ ecx = esi;
  /* 6e27c3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e27c8u); f_6ce1d0(c); RC_CHECKRET(0x6e27c8u, 0x6ce1d0u, 0x6e27c8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e27c8 mov ecx, esi */ ecx = esi;
  /* 6e27ca call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e27cfu); fi_6bd4b0(c); RC_CHECKRET(0x6e27cfu, 0x6bd4b0u, 0x6e27cfu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e27cf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e27d0 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6e27d5u); f_6df2a0(c); RC_CHECKRET(0x6e27d5u, 0x6df2a0u, 0x6e27d5u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e27d5 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e27db add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e27de push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e27e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e27e1 mov eax, esp */ eax = esp;
  /* 6e27e3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e27e7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e27e9 mov ecx, esi */ ecx = esi;
  /* 6e27eb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e27f3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e27f8u); fi_6bd4c0(c); RC_CHECKRET(0x6e27f8u, 0x6bd4c0u, 0x6e27f8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e27f8 mov ecx, eax */ ecx = eax;
  /* 6e27fa call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e27ffu); f_6a3390(c); RC_CHECKRET(0x6e27ffu, 0x6a3390u, 0x6e27ffu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e27ff mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 6e2806 mov ecx, esi */ ecx = esi;
  /* 6e2808 mov dword ptr [0x938458], 0x9382a0 */ ST32((uint32_t)(0x938458u), 0x9382a0u);
  /* 6e2812 mov dword ptr [0x93845c], 0xa */ ST32((uint32_t)(0x93845cu), 0xau);
  /* 6e281c call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2821u); fi_6bd4b0(c); RC_CHECKRET(0x6e2821u, 0x6bd4b0u, 0x6e2821u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2821 mov esi, eax */ esi = eax;
  /* 6e2823 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e2826 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e2829 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e282b je 0x6e2836 */ if (zf) { goto L_6e2836; }
  /* 6e282d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e282f mov ecx, esi */ ecx = esi;
  /* 6e2831 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2836u); f_4db590(c); RC_CHECKRET(0x6e2836u, 0x4db590u, 0x6e2836u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e2836:
  /* 6e2836 mov esi, dword ptr [esi + 0x14] */ esi = LD32((uint32_t)(esi + 0x14u));
  /* 6e2839 add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e283c mov ecx, dword ptr [esi] */ ecx = LD32((uint32_t)(esi));
  /* 6e283e mov dword ptr [0x96de54], ecx */ ST32((uint32_t)(0x96de54u), ecx);
  /* 6e2844 mov edx, dword ptr [esi + 4] */ edx = LD32((uint32_t)(esi + 0x4u));
  /* 6e2847 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e284b mov dword ptr [0x96de58], edx */ ST32((uint32_t)(0x96de58u), edx);
  /* 6e2851 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e2854 mov dword ptr [0x96de5c], eax */ ST32((uint32_t)(0x96de5cu), eax);
  /* 6e2859 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2860 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2861 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2864 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e2790u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2870(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19389);
  /* 6e2870 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2871 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e2877 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2878 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e287c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e287f mov eax, esp */ eax = esp;
  /* 6e2881 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2883 mov ecx, esi */ ecx = esi;
  /* 6e2885 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2889 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e2890 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2895u); f_6d6e20(c); RC_CHECKRET(0x6e2895u, 0x6d6e20u, 0x6e2895u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2895 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e289b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e289e mov eax, esp */ eax = esp;
  /* 6e28a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e28a2 mov ecx, esi */ ecx = esi;
  /* 6e28a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e28a8 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e28af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e28b4u); f_6d6e20(c); RC_CHECKRET(0x6e28b4u, 0x6d6e20u, 0x6e28b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e28b4 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e28ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e28bd mov eax, esp */ eax = esp;
  /* 6e28bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e28c1 mov ecx, esi */ ecx = esi;
  /* 6e28c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e28c7 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e28ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e28d3u); f_6d6e20(c); RC_CHECKRET(0x6e28d3u, 0x6d6e20u, 0x6e28d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e28d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e28d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e28d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2870u); RC_RETCHK(ebp, 0x6e2870u); RC_RETCHK(esi, 0x6e2870u); RC_RETCHK(edi, 0x6e2870u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e28e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19390);
  /* 6e28e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e28e6 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e28ea push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e28ec push 0x840d7b */ { uint32_t v = 0x840d7bu; esp -= 4; ST32(esp, v); }
  /* 6e28f1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e28f2 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e28f6 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e28fd push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e28fe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e28ff mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e2903 mov esi, ecx */ esi = ecx;
  /* 6e2905 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e2909 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e290a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e290e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e290f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2910 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2911 mov ecx, esi */ ecx = esi;
  /* 6e2913 call 0x688650 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebp = ebp, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16788)) { c->esp -= 4; ST32(c->esp, 0x6e2918u); f_688650(c); RC_CHECKRET(0x6e2918u, 0x688650u, 0x6e2918u); } else rc_native(c, 0x688650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e2918 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e291e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2920 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2921 mov eax, esp */ eax = esp;
  /* 6e2923 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e2927 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e2929 mov ecx, esi */ ecx = esi;
  /* 6e292b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e2933 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2938u); fi_6bd4c0(c); RC_CHECKRET(0x6e2938u, 0x6bd4c0u, 0x6e2938u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2938 mov ecx, eax */ ecx = eax;
  /* 6e293a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e293fu); f_6a3390(c); RC_CHECKRET(0x6e293fu, 0x6a3390u, 0x6e293fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e293f mov byte ptr [eax + 0x50], 1 */ ST8((uint32_t)(eax + 0x50u), 0x1u);
  /* 6e2943 mov dword ptr [eax + 0x54], 0x40c00000 */ ST32((uint32_t)(eax + 0x54u), 0x40c00000u);
  /* 6e294a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e294c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e294d mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e2953 mov eax, esp */ eax = esp;
  /* 6e2955 mov dword ptr [0x96dac4], 0 */ ST32((uint32_t)(0x96dac4u), 0x0u);
  /* 6e295f mov dword ptr [0x96db14], 0 */ ST32((uint32_t)(0x96db14u), 0x0u);
  /* 6e2969 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e296d mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e296f mov ecx, esi */ ecx = esi;
  /* 6e2971 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e2979 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e297eu); fi_6bd4c0(c); RC_CHECKRET(0x6e297eu, 0x6bd4c0u, 0x6e297eu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e297e mov ecx, eax */ ecx = eax;
  /* 6e2980 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2985u); f_6a3390(c); RC_CHECKRET(0x6e2985u, 0x6a3390u, 0x6e2985u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2985 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e2989 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2990 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2991 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2994 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e28e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e29a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19391);
  /* 6e29a0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e29a6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e29a8 push 0x840d8d */ { uint32_t v = 0x840d8du; esp -= 4; ST32(esp, v); }
  /* 6e29ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e29ae mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e29b2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e29b9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e29ba push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e29bb mov esi, ecx */ esi = ecx;
  /* 6e29bd call 0x69ee80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17718)) { c->esp -= 4; ST32(c->esp, 0x6e29c2u); f_69ee80(c); RC_CHECKRET(0x6e29c2u, 0x69ee80u, 0x6e29c2u); } else rc_native(c, 0x69ee80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e29c2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e29c4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e29c5 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e29cb mov eax, esp */ eax = esp;
  /* 6e29cd mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e29d1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e29d3 mov ecx, esi */ ecx = esi;
  /* 6e29d5 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e29dd call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e29e2u); fi_6bd4c0(c); RC_CHECKRET(0x6e29e2u, 0x6bd4c0u, 0x6e29e2u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e29e2 mov ecx, eax */ ecx = eax;
  /* 6e29e4 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e29e9u); f_6a3390(c); RC_CHECKRET(0x6e29e9u, 0x6a3390u, 0x6e29e9u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e29e9 mov edx, dword ptr [0x938294] */ edx = LD32((uint32_t)(0x938294u));
  /* 6e29ef mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e29f3 mov byte ptr [eax + 0x50], 1 */ ST8((uint32_t)(eax + 0x50u), 0x1u);
  /* 6e29f7 mov dword ptr [eax + 0x54], 0x40800000 */ ST32((uint32_t)(eax + 0x54u), 0x40800000u);
  /* 6e29fe mov dword ptr [0x938298], edx */ ST32((uint32_t)(0x938298u), edx);
  /* 6e2a04 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2a0b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2a0c add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2a0f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e29a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19392);
  /* 6e2a20 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e2a22 push 0x840daf */ { uint32_t v = 0x840dafu; esp -= 4; ST32(esp, v); }
  /* 6e2a27 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e2a2d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2a2e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e2a35 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2a38 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2a39 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2a3a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2a3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2a3d mov esi, ecx */ esi = ecx;
  /* 6e2a3f mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e2a45 mov eax, esp */ eax = esp;
  /* 6e2a47 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e2a4b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2a4d mov ecx, esi */ ecx = esi;
  /* 6e2a4f mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6e2a57 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2a5cu); fi_6bd4c0(c); RC_CHECKRET(0x6e2a5cu, 0x6bd4c0u, 0x6e2a5cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2a5c mov ecx, eax */ ecx = eax;
  /* 6e2a5e call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2a63u); f_6a3390(c); RC_CHECKRET(0x6e2a63u, 0x6a3390u, 0x6e2a63u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2a63 mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e2a69 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2a6b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2a6c mov edi, eax */ edi = eax;
  /* 6e2a6e mov eax, esp */ eax = esp;
  /* 6e2a70 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e2a74 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e2a76 mov ecx, esi */ ecx = esi;
  /* 6e2a78 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6e2a80 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2a85u); fi_6bd4c0(c); RC_CHECKRET(0x6e2a85u, 0x6bd4c0u, 0x6e2a85u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2a85 mov ecx, eax */ ecx = eax;
  /* 6e2a87 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2a8cu); f_6a3390(c); RC_CHECKRET(0x6e2a8cu, 0x6a3390u, 0x6e2a8cu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2a8c mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e2a8e lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e2a92 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2a93 mov ecx, eax */ ecx = eax;
  /* 6e2a95 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2a98u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e2a98 mov ecx, eax */ ecx = eax;
  /* 6e2a9a call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e2a9fu); f_6016c0(c); RC_CHECKRET(0x6e2a9fu, 0x6016c0u, 0x6e2a9fu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2a9f mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 6e2aa5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2aa7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2aa8 mov ecx, esp */ ecx = esp;
  /* 6e2aaa mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2aae mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e2ab0 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e2ab2 mov ecx, eax */ ecx = eax;
  /* 6e2ab4 mov dword ptr [esp + 0x24], 0xffffffff */ ST32((uint32_t)(esp + 0x24u), 0xffffffffu);
  /* 6e2abc call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2abfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e2abf mov ecx, eax */ ecx = eax;
  /* 6e2ac1 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2ac6u); f_6a3390(c); RC_CHECKRET(0x6e2ac6u, 0x6a3390u, 0x6e2ac6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2ac6 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2ac8 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2ac9 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e2acf mov eax, esp */ eax = esp;
  /* 6e2ad1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2ad3 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2ad6 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2ada call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2adfu); f_6a3390(c); RC_CHECKRET(0x6e2adfu, 0x6a3390u, 0x6e2adfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2adf mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e2ae1 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e2ae5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2ae6 mov ecx, eax */ ecx = eax;
  /* 6e2ae8 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2aebu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e2aeb mov ecx, eax */ ecx = eax;
  /* 6e2aed call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e2af2u); f_6016c0(c); RC_CHECKRET(0x6e2af2u, 0x6016c0u, 0x6e2af2u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2af2 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2af4 je 0x6e2afe */ if (zf) { goto L_6e2afe; }
  /* 6e2af6 mov edx, dword ptr [eax + 0x20] */ edx = LD32((uint32_t)(eax + 0x20u));
  /* 6e2af9 cmp edx, dword ptr [edi + 0x58] */ { uint32_t a = edx, b = LD32((uint32_t)(edi + 0x58u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2afc je 0x6e2b48 */ if (zf) { goto L_6e2b48; }
L_6e2afe:
  /* 6e2afe mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e2b03 mov ecx, dword ptr [eax + 0x230] */ ecx = LD32((uint32_t)(eax + 0x230u));
  /* 6e2b09 mov ecx, dword ptr [ecx + 0x8c] */ ecx = LD32((uint32_t)(ecx + 0x8cu));
  /* 6e2b0f test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2b11 je 0x6e2b22 */ if (zf) { goto L_6e2b22; }
  /* 6e2b13 call 0x449940 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2290)) { c->esp -= 4; ST32(c->esp, 0x6e2b18u); fi_449940(c); RC_CHECKRET(0x6e2b18u, 0x449940u, 0x6e2b18u); } else rc_native(c, 0x449940u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2b18 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2b1b je 0x6e2b48 */ if (zf) { goto L_6e2b48; }
  /* 6e2b1d cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2b20 je 0x6e2b48 */ if (zf) { goto L_6e2b48; }
L_6e2b22:
  /* 6e2b22 mov edx, dword ptr [esp + 0x28] */ edx = LD32((uint32_t)(esp + 0x28u));
  /* 6e2b26 mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6e2b2a push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e2b2b push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2b2c mov ecx, esi */ ecx = esi;
  /* 6e2b2e call 0x6ce5d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18787)) { c->esp -= 4; ST32(c->esp, 0x6e2b33u); f_6ce5d0(c); RC_CHECKRET(0x6e2b33u, 0x6ce5d0u, 0x6e2b33u); } else rc_native(c, 0x6ce5d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e2b33 mov eax, edi */ eax = edi;
  /* 6e2b35 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e2b39 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2b40 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e2b41 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2b42 add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2b45 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e2a20u); RC_RETCHK(edi, 0x6e2a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e2b48:
  /* 6e2b48 mov ecx, dword ptr [esp + 0x28] */ ecx = LD32((uint32_t)(esp + 0x28u));
  /* 6e2b4c mov edi, dword ptr [esp + 0x24] */ edi = LD32((uint32_t)(esp + 0x24u));
  /* 6e2b50 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e2b52 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2b54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2b55 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2b56 mov ecx, esi */ ecx = esi;
  /* 6e2b58 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2b5bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e2b5b mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e2b5f mov eax, edi */ eax = edi;
  /* 6e2b61 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e2b62 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2b69 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2b6a add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2b6d ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e2a20u); RC_RETCHK(edi, 0x6e2a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19393);
  /* 6e2b70 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e2b76 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e2b7a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e2b7c push 0x840dc1 */ { uint32_t v = 0x840dc1u; esp -= 4; ST32(esp, v); }
  /* 6e2b81 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2b82 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e2b86 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e2b8d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2b8e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2b8f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e2b93 mov esi, ecx */ esi = ecx;
  /* 6e2b95 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e2b99 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2b9a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e2b9e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e2b9f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2ba0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2ba1 mov ecx, esi */ ecx = esi;
  /* 6e2ba3 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e2ba8u); f_6ce1d0(c); RC_CHECKRET(0x6e2ba8u, 0x6ce1d0u, 0x6e2ba8u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2ba8 mov ecx, esi */ ecx = esi;
  /* 6e2baa call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2bafu); fi_6bd4b0(c); RC_CHECKRET(0x6e2bafu, 0x6bd4b0u, 0x6e2bafu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2baf push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2bb0 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6e2bb5u); f_6df2a0(c); RC_CHECKRET(0x6e2bb5u, 0x6df2a0u, 0x6e2bb5u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e2bb5 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e2bbb add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2bbe push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2bc0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2bc1 mov eax, esp */ eax = esp;
  /* 6e2bc3 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e2bc7 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e2bc9 mov ecx, esi */ ecx = esi;
  /* 6e2bcb mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e2bd3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2bd8u); fi_6bd4c0(c); RC_CHECKRET(0x6e2bd8u, 0x6bd4c0u, 0x6e2bd8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e2bd8 mov ecx, eax */ ecx = eax;
  /* 6e2bda call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2bdfu); f_6a3390(c); RC_CHECKRET(0x6e2bdfu, 0x6a3390u, 0x6e2bdfu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e2bdf mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e2be3 mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 6e2bea mov dword ptr [0x938458], 0x938430 */ ST32((uint32_t)(0x938458u), 0x938430u);
  /* 6e2bf4 mov dword ptr [0x93845c], 1 */ ST32((uint32_t)(0x93845cu), 0x1u);
  /* 6e2bfe mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e2c05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2c06 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2c09 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e2b70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19394);
  /* 6e2c10 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2c11 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e2c17 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2c18 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e2c1c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2c1f mov eax, esp */ eax = esp;
  /* 6e2c21 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2c23 mov ecx, esi */ ecx = esi;
  /* 6e2c25 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e2c29 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e2c30 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2c35u); f_6d6e20(c); RC_CHECKRET(0x6e2c35u, 0x6d6e20u, 0x6e2c35u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2c35 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e2c3b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2c3e mov eax, esp */ eax = esp;
  /* 6e2c40 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2c42 mov ecx, esi */ ecx = esi;
  /* 6e2c44 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2c48 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e2c4f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2c54u); f_6d6e20(c); RC_CHECKRET(0x6e2c54u, 0x6d6e20u, 0x6e2c54u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2c54 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e2c5a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2c5d mov eax, esp */ eax = esp;
  /* 6e2c5f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2c61 mov ecx, esi */ ecx = esi;
  /* 6e2c63 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e2c67 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e2c6e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e2c73u); f_6d6e20(c); RC_CHECKRET(0x6e2c73u, 0x6d6e20u, 0x6e2c73u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e2c73 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e2c74 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e2c75 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e2c10u); RC_RETCHK(ebp, 0x6e2c10u); RC_RETCHK(esi, 0x6e2c10u); RC_RETCHK(edi, 0x6e2c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e2c80(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19395);
  /* 6e2c80 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e2c86 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e2c88 push 0x840de9 */ { uint32_t v = 0x840de9u; esp -= 4; ST32(esp, v); }
  /* 6e2c8d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2c8e mov eax, dword ptr [0x96db14] */ eax = LD32((uint32_t)(0x96db14u));
  /* 6e2c93 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e2c9a sub esp, 0xac */ { uint32_t a = esp, b = 0xacu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e2ca0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e2ca1 mov esi, ecx */ esi = ecx;
  /* 6e2ca3 cmp eax, dword ptr [0x938888] */ { uint32_t a = eax, b = LD32((uint32_t)(0x938888u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2ca9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2caa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2cac jl 0x6e2cca */ if ((sf!=of)) { goto L_6e2cca; }
  /* 6e2cae mov eax, dword ptr [esp + 0xcc] */ eax = LD32((uint32_t)(esp + 0xccu));
  /* 6e2cb5 mov edi, dword ptr [esp + 0xc8] */ edi = LD32((uint32_t)(esp + 0xc8u));
  /* 6e2cbc mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e2cbe push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2cbf push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e2cc0 mov ecx, esi */ ecx = esi;
  /* 6e2cc2 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2cc5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e2cc2u); }
  /* 6e2cc5 jmp 0x6e30de */ goto L_6e30de;
L_6e2cca:
  /* 6e2cca push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2ccb mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e2cd1 mov eax, esp */ eax = esp;
  /* 6e2cd3 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e2cd7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2cd9 mov ecx, esi */ ecx = esi;
  /* 6e2cdb mov dword ptr [esp + 0xc4], 0xffffffff */ ST32((uint32_t)(esp + 0xc4u), 0xffffffffu);
  /* 6e2ce6 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2cebu); fi_6bd4c0(c); RC_CHECKRET(0x6e2cebu, 0x6bd4c0u, 0x6e2cebu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2ce6u); }
  /* 6e2ceb mov ecx, eax */ ecx = eax;
  /* 6e2ced call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2cf2u); f_6a3390(c); RC_CHECKRET(0x6e2cf2u, 0x6a3390u, 0x6e2cf2u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2cedu); }
  /* 6e2cf2 lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 6e2cf6 call 0x52edd0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8695)) { c->esp -= 4; ST32(c->esp, 0x6e2cfbu); f_52edd0(c); RC_CHECKRET(0x6e2cfbu, 0x52edd0u, 0x6e2cfbu); } else rc_native(c, 0x52edd0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2cf6u); }
  /* 6e2cfb mov ecx, esi */ ecx = esi;
  /* 6e2cfd mov dword ptr [esp + 0xbc], 1 */ ST32((uint32_t)(esp + 0xbcu), 0x1u);
  /* 6e2d08 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2d0du); fi_6bd4b0(c); RC_CHECKRET(0x6e2d0du, 0x6bd4b0u, 0x6e2d0du); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2d08u); }
  /* 6e2d0d mov edi, eax */ edi = eax;
  /* 6e2d0f mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2d12 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e2d15 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2d18 je 0x6e2d23 */ if (zf) { goto L_6e2d23; }
  /* 6e2d1a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2d1c mov ecx, edi */ ecx = edi;
  /* 6e2d1e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2d23u); f_4db590(c); RC_CHECKRET(0x6e2d23u, 0x4db590u, 0x6e2d23u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2d1eu); }
L_6e2d23:
  /* 6e2d23 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e2d26 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e2d29 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e2d2b mov ecx, dword ptr [edi + 4] */ ecx = LD32((uint32_t)(edi + 0x4u));
  /* 6e2d2e mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2d31 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6e2d35 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e2d39 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e2d3f mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6e2d43 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e2d47 mov ecx, esi */ ecx = esi;
  /* 6e2d49 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s0); ;
  /* 6e2d4d fld dword ptr [esp + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e2d51 fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e2d57 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s0); ;
  /* 6e2d5b fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e2d5f fmul dword ptr [0x871e34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x871e34u));
  /* 6e2d65 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6e2d69 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2d6eu); fi_6bd4b0(c); RC_CHECKRET(0x6e2d6eu, 0x6bd4b0u, 0x6e2d6eu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2d69u); }
  /* 6e2d6e mov edi, eax */ edi = eax;
  /* 6e2d70 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e2d73 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e2d76 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2d78 je 0x6e2d83 */ if (zf) { goto L_6e2d83; }
  /* 6e2d7a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2d7c mov ecx, edi */ ecx = edi;
  /* 6e2d7e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2d83u); f_4db590(c); RC_CHECKRET(0x6e2d83u, 0x4db590u, 0x6e2d83u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2d7eu); }
L_6e2d83:
  /* 6e2d83 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e2d86 fld dword ptr [esp + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6e2d8a fadd dword ptr [eax + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(eax + 0x38u));
  /* 6e2d8d add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e2d90 fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e2d94 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2d96 fadd dword ptr [eax + 4] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(eax + 0x4u));
  /* 6e2d99 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6e2d9d fadd dword ptr [eax] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(eax));
  /* 6e2d9f fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6e2da3 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e2da7 mov dword ptr [esp + 0x5c], ecx */ ST32((uint32_t)(esp + 0x5cu), ecx);
  /* 6e2dab fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6e2daf mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6e2db3 mov dword ptr [esp + 0x60], edx */ ST32((uint32_t)(esp + 0x60u), edx);
  /* 6e2db7 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e2dbb mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6e2dbf fld dword ptr [esp + 0x24] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e2dc3 mov dword ptr [esp + 0x64], eax */ ST32((uint32_t)(esp + 0x64u), eax);
  /* 6e2dc7 fmul dword ptr [0x87ebc4] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e2dcd fld dword ptr [esp + 0x20] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e2dd1 fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e2dd7 fstp dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s1); ;
  /* 6e2ddb fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e2ddf fmul dword ptr [0x87ebc4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x87ebc4u));
  /* 6e2de5 fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 6e2de9 fadd dword ptr [esp + 0x64] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x64u));
  /* 6e2ded fld dword ptr [esp + 0x60] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x60u)));
  /* 6e2df1 fadd dword ptr [esp + 0xc] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e2df5 fld dword ptr [esp + 0x34] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x34u)));
  /* 6e2df9 fadd dword ptr [esp + 0x5c] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x5cu));
  /* 6e2dfd fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s2); ;
  /* 6e2e01 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e2e05 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2e06 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s1); ;
  /* 6e2e0a mov edx, dword ptr [esp + 0x18] */ edx = LD32((uint32_t)(esp + 0x18u));
  /* 6e2e0e mov dword ptr [esp + 0x6c], ecx */ ST32((uint32_t)(esp + 0x6cu), ecx);
  /* 6e2e12 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e2e18 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s0); ;
  /* 6e2e1c mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e2e20 mov dword ptr [esp + 0x74], eax */ ST32((uint32_t)(esp + 0x74u), eax);
  /* 6e2e24 mov eax, esp */ eax = esp;
  /* 6e2e26 mov dword ptr [esp + 0x70], edx */ ST32((uint32_t)(esp + 0x70u), edx);
  /* 6e2e2a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e2e2e mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e2e30 mov ecx, esi */ ecx = esi;
  /* 6e2e32 mov byte ptr [esp + 0xc4], 1 */ ST8((uint32_t)(esp + 0xc4u), 0x1u);
  /* 6e2e3a call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e2e3fu); fi_6bd4c0(c); RC_CHECKRET(0x6e2e3fu, 0x6bd4c0u, 0x6e2e3fu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2e3au); }
  /* 6e2e3f mov ecx, eax */ ecx = eax;
  /* 6e2e41 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e2e46u); f_6a3390(c); RC_CHECKRET(0x6e2e46u, 0x6a3390u, 0x6e2e46u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2e41u); }
  /* 6e2e46 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e2e48 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e2e4c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2e4d mov ecx, eax */ ecx = eax;
  /* 6e2e4f call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2e52u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e2e4fu); }
  /* 6e2e52 mov ecx, eax */ ecx = eax;
  /* 6e2e54 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e2e59u); f_6016c0(c); RC_CHECKRET(0x6e2e59u, 0x6016c0u, 0x6e2e59u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e2e54u); }
  /* 6e2e59 mov edi, eax */ edi = eax;
  /* 6e2e5b test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e2e5d je 0x6e307d */ if (zf) { goto L_6e307d; }
  /* 6e2e63 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2e66 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e2e69 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2e6c je 0x6e2e77 */ if (zf) { goto L_6e2e77; }
  /* 6e2e6e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2e70 mov ecx, edi */ ecx = edi;
  /* 6e2e72 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2e77u); f_4db590(c); RC_CHECKRET(0x6e2e77u, 0x4db590u, 0x6e2e77u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2e72u); }
L_6e2e77:
  /* 6e2e77 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e2e7a add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e2e7d mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e2e7f mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e2e82 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e2e85 mov dword ptr [esp + 0x2c], eax */ ST32((uint32_t)(esp + 0x2cu), eax);
  /* 6e2e89 lea eax, [esp + 0x3c] */ eax = (uint32_t)(esp + 0x3cu);
  /* 6e2e8d mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e2e91 mov dword ptr [esp + 0x28], edx */ ST32((uint32_t)(esp + 0x28u), edx);
  /* 6e2e95 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e2e97 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2e98 mov ecx, edi */ ecx = edi;
  /* 6e2e9a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e2e9du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e2e9au); }
  /* 6e2e9d mov ecx, esi */ ecx = esi;
  /* 6e2e9f call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2ea4u); fi_6bd4b0(c); RC_CHECKRET(0x6e2ea4u, 0x6bd4b0u, 0x6e2ea4u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2e9fu); }
  /* 6e2ea4 mov edi, eax */ edi = eax;
  /* 6e2ea6 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e2ea9 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e2eac test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2eaf je 0x6e2eba */ if (zf) { goto L_6e2eba; }
  /* 6e2eb1 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2eb3 mov ecx, edi */ ecx = edi;
  /* 6e2eb5 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2ebau); f_4db590(c); RC_CHECKRET(0x6e2ebau, 0x4db590u, 0x6e2ebau); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2eb5u); }
L_6e2eba:
  /* 6e2eba mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e2ebd add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e2ec0 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6e2ec2 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e2ec5 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e2ec8 mov dword ptr [esp + 0x1c], ecx */ ST32((uint32_t)(esp + 0x1cu), ecx);
  /* 6e2ecc mov ecx, esi */ ecx = esi;
  /* 6e2ece mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e2ed2 mov dword ptr [esp + 0x20], edx */ ST32((uint32_t)(esp + 0x20u), edx);
  /* 6e2ed6 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e2edbu); fi_6bd4b0(c); RC_CHECKRET(0x6e2edbu, 0x6bd4b0u, 0x6e2edbu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e2ed6u); }
  /* 6e2edb mov edi, eax */ edi = eax;
  /* 6e2edd mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e2ee0 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e2ee3 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2ee5 je 0x6e2ef0 */ if (zf) { goto L_6e2ef0; }
  /* 6e2ee7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e2ee9 mov ecx, edi */ ecx = edi;
  /* 6e2eeb call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e2ef0u); f_4db590(c); RC_CHECKRET(0x6e2ef0u, 0x4db590u, 0x6e2ef0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e2eebu); }
L_6e2ef0:
  /* 6e2ef0 mov edi, dword ptr [edi + 0x14] */ edi = LD32((uint32_t)(edi + 0x14u));
  /* 6e2ef3 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e2ef7 fsub dword ptr [esp + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x20u));
  /* 6e2efb add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e2efe mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6e2f00 fld dword ptr [0x871780] */ s1 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6e2f06 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6e2f09 fld dword ptr [esp + 0x24] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e2f0d fsub dword ptr [esp + 0x18] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esp + 0x18u));
  /* 6e2f11 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e2f14 mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e2f18 fld dword ptr [esp + 0x10] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e2f1c fmul st(2) */ s3 = s3 * s1;
  /* 6e2f1e mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e2f22 fld dword ptr [esp + 0x14] */ s4 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e2f26 mov dword ptr [esp + 0xc], ecx */ ST32((uint32_t)(esp + 0xcu), ecx);
  /* 6e2f2a fmul st(4) */ s4 = s4 * s0;
  /* 6e2f2c mov dword ptr [esp + 0x40], 0 */ ST32((uint32_t)(esp + 0x40u), 0x0u);
  /* 6e2f34 faddp st(1) */ s3 = s3 + s4; ;
  /* 6e2f36 fxch st(1) */ { f80 t = s3; s3 = s2; s2 = t; }
  /* 6e2f38 fmul dword ptr [esp + 0xc] */ s3 = s3 * (rc_ff)LDF32((uint32_t)(esp + 0xcu));
  /* 6e2f3c faddp st(1) */ s2 = s2 + s3; ;
  /* 6e2f3e fstp st(2) */ s0 = s2; ;
  /* 6e2f40 fstp st(0) */ s1 = s1; ;
  /* 6e2f42 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e2f48 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e2f4a test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e2f4d jne 0x6e307d */ if (!zf) { goto L_6e307d; }
  /* 6e2f53 fld dword ptr [esp + 0x44] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x44u)));
  /* 6e2f57 lea ecx, [esp + 0x30] */ ecx = (uint32_t)(esp + 0x30u);
  /* 6e2f5b fmul dword ptr [0x938884] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938884u));
  /* 6e2f61 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e2f62 fld dword ptr [0x938884] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938884u)));
  /* 6e2f68 lea edx, [esp + 0x28] */ edx = (uint32_t)(esp + 0x28u);
  /* 6e2f6c fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6e2f72 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e2f73 lea eax, [esp + 0x14] */ eax = (uint32_t)(esp + 0x14u);
  /* 6e2f77 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e2f78 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6e2f7c fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6e2f80 fmul dword ptr [0x938884] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938884u));
  /* 6e2f86 fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s1); ;
  /* 6e2f8a fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6e2f8e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e2f92 fadd dword ptr [esp + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e2f96 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6e2f9a fadd dword ptr [esp + 0x30] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e2f9e fstp dword ptr [esp + 0x3c] */ STF32((uint32_t)(esp + 0x3cu), s2); ;
  /* 6e2fa2 fstp dword ptr [esp + 0x40] */ STF32((uint32_t)(esp + 0x40u), s1); ;
  /* 6e2fa6 fstp dword ptr [esp + 0x44] */ STF32((uint32_t)(esp + 0x44u), s0); ;
  /* 6e2faa fld dword ptr [esp + 0x50] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x50u)));
  /* 6e2fae fmul dword ptr [0x938880] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938880u));
  /* 6e2fb4 fld dword ptr [0x938880] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938880u)));
  /* 6e2fba fmul dword ptr [0x871780] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x871780u));
  /* 6e2fc0 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6e2fc4 fld dword ptr [esp + 0x48] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x48u)));
  /* 6e2fc8 fmul dword ptr [0x938880] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938880u));
  /* 6e2fce fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s1); ;
  /* 6e2fd2 fadd dword ptr [esp + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x38u));
  /* 6e2fd6 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e2fda fadd dword ptr [esp + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e2fde fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e2fe2 fadd dword ptr [esp + 0x30] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x30u));
  /* 6e2fe6 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s2); ;
  /* 6e2fea fstp dword ptr [esp + 0x34] */ STF32((uint32_t)(esp + 0x34u), s1); ;
  /* 6e2fee fstp dword ptr [esp + 0x38] */ STF32((uint32_t)(esp + 0x38u), s0); ;
  /* 6e2ff2 fld dword ptr [esp + 0x20] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x20u)));
  /* 6e2ff6 fmul dword ptr [0x93887c] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x93887cu));
  /* 6e2ffc fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e3000 fmul dword ptr [0x93887c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93887cu));
  /* 6e3006 fstp dword ptr [esp + 0x14] */ STF32((uint32_t)(esp + 0x14u), s1); ;
  /* 6e300a fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e300e fmul dword ptr [0x93887c] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x93887cu));
  /* 6e3014 fstp dword ptr [esp + 0x58] */ STF32((uint32_t)(esp + 0x58u), s1); ;
  /* 6e3018 fadd dword ptr [esp + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x2cu));
  /* 6e301c fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e3020 fadd dword ptr [esp + 0x28] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e3024 fld dword ptr [esp + 0x58] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e3028 fadd dword ptr [esp + 0x24] */ s2 = s2 + (rc_ff)LDF32((uint32_t)(esp + 0x24u));
  /* 6e302c fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s2); ;
  /* 6e3030 fstp dword ptr [esp + 0x1c] */ STF32((uint32_t)(esp + 0x1cu), s1); ;
  /* 6e3034 fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6e3038 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e303du); f_5c3240(c); RC_CHECKRET(0x6e303du, 0x5c3240u, 0x6e303du); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e3038u); s0 = ST(0); FPOP(); }
  /* 6e303d fld dword ptr [0x938878] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938878u)));
  /* 6e3043 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3046 fmul dword ptr [0x938878] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938878u));
  /* 6e304c fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e304e fcompp  */ FCMP(s1, s0); ; ;
  /* 6e3050 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e3052 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e3055 jp 0x6e307d */ if (pf) { goto L_6e307d; }
  /* 6e3057 mov eax, dword ptr [0x96db14] */ eax = LD32((uint32_t)(0x96db14u));
  /* 6e305c mov edi, dword ptr [esp + 0xc4] */ edi = LD32((uint32_t)(esp + 0xc4u));
  /* 6e3063 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e3065 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e3066 mov dword ptr [0x96db14], eax */ ST32((uint32_t)(0x96db14u), eax);
  /* 6e306b mov eax, dword ptr [esp + 0xc8] */ eax = LD32((uint32_t)(esp + 0xc8u));
  /* 6e3072 push 0x1f */ { uint32_t v = 0x1fu; esp -= 4; ST32(esp, v); }
  /* 6e3074 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3075 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3076 mov ecx, esi */ ecx = esi;
  /* 6e3078 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e307bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e3078u); }
  /* 6e307b jmp 0x6e30ca */ goto L_6e30ca;
L_6e307d:
  /* 6e307d mov ecx, esi */ ecx = esi;
  /* 6e307f call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e3084u); fi_6bd4b0(c); RC_CHECKRET(0x6e3084u, 0x6bd4b0u, 0x6e3084u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e307fu); }
  /* 6e3084 mov ecx, dword ptr [eax + 8] */ ecx = LD32((uint32_t)(eax + 0x8u));
  /* 6e3087 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e308a test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e308d je 0x6e3098 */ if (zf) { goto L_6e3098; }
  /* 6e308f push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e3091 mov ecx, eax */ ecx = eax;
  /* 6e3093 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3098u); f_4db590(c); RC_CHECKRET(0x6e3098u, 0x4db590u, 0x6e3098u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3093u); }
L_6e3098:
  /* 6e3098 mov ecx, esi */ ecx = esi;
  /* 6e309a call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e309fu); fi_6bd4b0(c); RC_CHECKRET(0x6e309fu, 0x6bd4b0u, 0x6e309fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e309au); }
  /* 6e309f mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6e30a2 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e30a5 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e30a8 je 0x6e30b3 */ if (zf) { goto L_6e30b3; }
  /* 6e30aa push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e30ac mov ecx, eax */ ecx = eax;
  /* 6e30ae call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e30b3u); f_4db590(c); RC_CHECKRET(0x6e30b3u, 0x4db590u, 0x6e30b3u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e30aeu); }
L_6e30b3:
  /* 6e30b3 mov eax, dword ptr [esp + 0xc8] */ eax = LD32((uint32_t)(esp + 0xc8u));
  /* 6e30ba mov edi, dword ptr [esp + 0xc4] */ edi = LD32((uint32_t)(esp + 0xc4u));
  /* 6e30c1 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e30c2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e30c3 mov ecx, esi */ ecx = esi;
  /* 6e30c5 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e30cau); f_6bd600(c); RC_CHECKRET(0x6e30cau, 0x6bd600u, 0x6e30cau); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e30c5u); }
  goto L_6e30ca;
L_6e30ca:
  /* 6e30ca lea ecx, [esp + 0x58] */ ecx = (uint32_t)(esp + 0x58u);
  /* 6e30ce mov dword ptr [esp + 0xbc], 0xffffffff */ ST32((uint32_t)(esp + 0xbcu), 0xffffffffu);
  /* 6e30d9 call 0x52ee00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(8697)) { c->esp -= 4; ST32(c->esp, 0x6e30deu); f_52ee00(c); RC_CHECKRET(0x6e30deu, 0x52ee00u, 0x6e30deu); } else rc_native(c, 0x52ee00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e30d9u); }
  goto L_6e30de;
L_6e30de:
  /* 6e30de mov ecx, dword ptr [esp + 0xb4] */ ecx = LD32((uint32_t)(esp + 0xb4u));
  /* 6e30e5 mov eax, edi */ eax = edi;
  /* 6e30e7 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e30e8 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e30ef pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e30f0 add esp, 0xb8 */ { uint32_t a = esp, b = 0xb8u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e30f6 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e2c80u); RC_RETCHK(edi, 0x6e2c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e3100(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19396);
  /* 6e3100 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e3106 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e310a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e310c push 0x840dfb */ { uint32_t v = 0x840dfbu; esp -= 4; ST32(esp, v); }
  /* 6e3111 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3112 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e3116 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e311d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e311e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e311f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e3123 mov esi, ecx */ esi = ecx;
  /* 6e3125 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e3129 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e312a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e312e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e312f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3130 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3131 mov ecx, esi */ ecx = esi;
  /* 6e3133 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e3138u); f_6ce1d0(c); RC_CHECKRET(0x6e3138u, 0x6ce1d0u, 0x6e3138u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e3138 mov ecx, esi */ ecx = esi;
  /* 6e313a call 0x6bd4b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e313fu); fi_6bd4b0(c); RC_CHECKRET(0x6e313fu, 0x6bd4b0u, 0x6e313fu); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e313f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3140 call 0x6df2a0 */ SYNC_OUT_SEL(c->esp = esp, c->edx = edx, c->ebx = ebx, RC_POISON(eax), RC_POISON(ecx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19313)) { c->esp -= 4; ST32(c->esp, 0x6e3145u); f_6df2a0(c); RC_CHECKRET(0x6e3145u, 0x6df2a0u, 0x6e3145u); } else rc_native(c, 0x6df2a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx);
  /* 6e3145 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e314b add esp, 4 */ { uint32_t a = esp, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e314e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e3150 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3151 mov eax, esp */ eax = esp;
  /* 6e3153 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e3157 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e3159 mov ecx, esi */ ecx = esi;
  /* 6e315b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e3163 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e3168u); fi_6bd4c0(c); RC_CHECKRET(0x6e3168u, 0x6bd4c0u, 0x6e3168u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e3168 mov ecx, eax */ ecx = eax;
  /* 6e316a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e316fu); f_6a3390(c); RC_CHECKRET(0x6e316fu, 0x6a3390u, 0x6e316fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e316f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e3173 mov dword ptr [eax + 0x1c], 0 */ ST32((uint32_t)(eax + 0x1cu), 0x0u);
  /* 6e317a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e3181 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3182 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3185 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e3100u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e3190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19397);
  /* 6e3190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e3192 push 0x840e15 */ { uint32_t v = 0x840e15u; esp -= 4; ST32(esp, v); }
  /* 6e3197 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e319d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e319e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e31a5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e31a8 mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6e31ac push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e31ad push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e31ae push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e31af push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e31b0 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e31b1 mov esi, ecx */ esi = ecx;
  /* 6e31b3 call 0x6bd5a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e31b8u); fi_6bd5a0(c); RC_CHECKRET(0x6e31b8u, 0x6bd5a0u, 0x6e31b8u); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e31b3u); }
  /* 6e31b8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e31ba push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e31bb mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e31c1 mov edi, eax */ edi = eax;
  /* 6e31c3 mov eax, esp */ eax = esp;
  /* 6e31c5 mov dword ptr [esp + 0x30], edi */ ST32((uint32_t)(esp + 0x30u), edi);
  /* 6e31c9 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e31cd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e31cf or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e31d2 mov ecx, esi */ ecx = esi;
  /* 6e31d4 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6e31d8 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e31ddu); fi_6bd4c0(c); RC_CHECKRET(0x6e31ddu, 0x6bd4c0u, 0x6e31ddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e31d8u); }
  /* 6e31dd mov ecx, eax */ ecx = eax;
  /* 6e31df call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e31e4u); f_6a3390(c); RC_CHECKRET(0x6e31e4u, 0x6a3390u, 0x6e31e4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e31dfu); }
  /* 6e31e4 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e31e6 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e31ea push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e31eb mov ecx, eax */ ecx = eax;
  /* 6e31ed call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e31f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e31edu); }
  /* 6e31f0 mov ecx, eax */ ecx = eax;
  /* 6e31f2 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e31f7u); f_6016c0(c); RC_CHECKRET(0x6e31f7u, 0x6016c0u, 0x6e31f7u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e31f2u); }
  /* 6e31f7 mov ebx, eax */ ebx = eax;
  /* 6e31f9 test ebx, ebx */ { uint32_t a = ebx, b = ebx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e31fb je 0x6e3239 */ if (zf) { goto L_6e3239; }
  /* 6e31fd mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e3203 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e3205 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3206 mov eax, esp */ eax = esp;
  /* 6e3208 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e320c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e320e mov ecx, esi */ ecx = esi;
  /* 6e3210 mov dword ptr [esp + 0x28], ebp */ ST32((uint32_t)(esp + 0x28u), ebp);
  /* 6e3214 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e3219u); fi_6bd4c0(c); RC_CHECKRET(0x6e3219u, 0x6bd4c0u, 0x6e3219u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e3214u); }
  /* 6e3219 mov ecx, eax */ ecx = eax;
  /* 6e321b call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e3220u); f_6a3390(c); RC_CHECKRET(0x6e3220u, 0x6a3390u, 0x6e3220u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e321bu); }
  /* 6e3220 mov ecx, eax */ ecx = eax;
  /* 6e3222 call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e3227u); f_6df3b0(c); RC_CHECKRET(0x6e3227u, 0x6df3b0u, 0x6e3227u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3222u); }
  /* 6e3227 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e3229 je 0x6e3250 */ if (zf) { goto L_6e3250; }
  /* 6e322b mov ecx, esi */ ecx = esi;
  /* 6e322d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e3232u); fi_6bd4c0(c); RC_CHECKRET(0x6e3232u, 0x6bd4c0u, 0x6e3232u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e322du); }
  /* 6e3232 mov ecx, eax */ ecx = eax;
  /* 6e3234 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e3239u); f_6a3590(c); RC_CHECKRET(0x6e3239u, 0x6a3590u, 0x6e3239u); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3234u); }
L_6e3239:
  /* 6e3239 mov eax, edi */ eax = edi;
  /* 6e323b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e323f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e3246 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e3247 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3248 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e3249 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e324a add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e324d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e3190u); RC_RETCHK(ebp, 0x6e3190u); RC_RETCHK(esi, 0x6e3190u); RC_RETCHK(edi, 0x6e3190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e3250:
  /* 6e3250 mov eax, dword ptr [ebx + 8] */ eax = LD32((uint32_t)(ebx + 0x8u));
  /* 6e3253 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e3256 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e3258 je 0x6e3263 */ if (zf) { goto L_6e3263; }
  /* 6e325a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e325c mov ecx, ebx */ ecx = ebx;
  /* 6e325e call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3263u); f_4db590(c); RC_CHECKRET(0x6e3263u, 0x4db590u, 0x6e3263u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e325eu); }
L_6e3263:
  /* 6e3263 mov edi, dword ptr [ebx + 0x14] */ edi = LD32((uint32_t)(ebx + 0x14u));
  /* 6e3266 mov ecx, esi */ ecx = esi;
  /* 6e3268 add edi, 0x30 */ { uint32_t a = edi, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e326b call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e3270u); fi_6bd4b0(c); RC_CHECKRET(0x6e3270u, 0x6bd4b0u, 0x6e3270u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e326bu); }
  /* 6e3270 mov ebp, eax */ ebp = eax;
  /* 6e3272 mov ecx, dword ptr [ebp + 8] */ ecx = LD32((uint32_t)(ebp + 0x8u));
  /* 6e3275 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e3278 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e327b je 0x6e3286 */ if (zf) { goto L_6e3286; }
  /* 6e327d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e327f mov ecx, ebp */ ecx = ebp;
  /* 6e3281 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3286u); f_4db590(c); RC_CHECKRET(0x6e3286u, 0x4db590u, 0x6e3286u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3281u); }
L_6e3286:
  /* 6e3286 mov eax, dword ptr [ebp + 0x14] */ eax = LD32((uint32_t)(ebp + 0x14u));
  /* 6e3289 fld dword ptr [eax + 0x30] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x30u)));
  /* 6e328c add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e328f fsub dword ptr [edi] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(edi));
  /* 6e3291 fld dword ptr [eax + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e3294 fsub dword ptr [edi + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(edi + 0x8u));
  /* 6e3297 fld st(0) */ s2 = (s1);
  /* 6e3299 fmul st(1) */ s2 = s2 * s1;
  /* 6e329b fld st(2) */ s3 = (s0);
  /* 6e329d fmul st(3) */ s3 = s3 * s0;
  /* 6e329f faddp st(1) */ s2 = s2 + s3; ;
  /* 6e32a1 fsqrt  */ s2 = rc_fsqrt(s2);
  /* 6e32a3 fstp st(2) */ s0 = s2; ;
  /* 6e32a5 fstp st(0) */ s1 = s1; ;
  /* 6e32a7 fcomp dword ptr [0x87ebc4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87ebc4u))); ;
  /* 6e32ad fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e32af test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e32b2 jne 0x6e32ee */ if (!zf) { goto L_6e32ee; }
  /* 6e32b4 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e32b7 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e32ba test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e32bd je 0x6e32c8 */ if (zf) { goto L_6e32c8; }
  /* 6e32bf push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e32c1 mov ecx, ebx */ ecx = ebx;
  /* 6e32c3 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e32c8u); f_4db590(c); RC_CHECKRET(0x6e32c8u, 0x4db590u, 0x6e32c8u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e32c3u); }
L_6e32c8:
  /* 6e32c8 mov eax, dword ptr [0x93888c] */ eax = LD32((uint32_t)(0x93888cu));
  /* 6e32cd mov ecx, dword ptr [ebx + 0x14] */ ecx = LD32((uint32_t)(ebx + 0x14u));
  /* 6e32d0 push 2 */ { uint32_t v = 0x2u; esp -= 4; ST32(esp, v); }
  /* 6e32d2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e32d3 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e32d5 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e32d8 push 0x40400000 */ { uint32_t v = 0x40400000u; esp -= 4; ST32(esp, v); }
  /* 6e32dd push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e32de mov ecx, esi */ ecx = esi;
  /* 6e32e0 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e32e5u); fi_6bd4c0(c); RC_CHECKRET(0x6e32e5u, 0x6bd4c0u, 0x6e32e5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e32e0u); }
  /* 6e32e5 mov ecx, eax */ ecx = eax;
  /* 6e32e7 call 0x6ae610 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6e32ecu); f_6ae610(c); RC_CHECKRET(0x6e32ecu, 0x6ae610u, 0x6e32ecu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e32e7u); }
  /* 6e32ec jmp 0x6e32fc */ goto L_6e32fc;
L_6e32ee:
  /* 6e32ee mov ecx, esi */ ecx = esi;
  /* 6e32f0 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e32f5u); fi_6bd4c0(c); RC_CHECKRET(0x6e32f5u, 0x6bd4c0u, 0x6e32f5u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e32f0u); }
  /* 6e32f5 mov ecx, eax */ ecx = eax;
  /* 6e32f7 call 0x6a3590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e32fcu); f_6a3590(c); RC_CHECKRET(0x6e32fcu, 0x6a3590u, 0x6e32fcu); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e32f7u); }
L_6e32fc:
  /* 6e32fc push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e32fd mov ecx, esi */ ecx = esi;
  /* 6e32ff call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e3304u); fi_6bd4c0(c); RC_CHECKRET(0x6e3304u, 0x6bd4c0u, 0x6e3304u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e32ffu); }
  /* 6e3304 mov ecx, eax */ ecx = eax;
  /* 6e3306 call 0x6b4840 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e330bu); f_6b4840(c); RC_CHECKRET(0x6e330bu, 0x6b4840u, 0x6e330bu); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e3306u); }
  /* 6e330b mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e330f mov eax, dword ptr [esp + 0x28] */ eax = LD32((uint32_t)(esp + 0x28u));
  /* 6e3313 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e3314 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3315 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e3316 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e331d pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e331e add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3321 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e3190u); RC_RETCHK(ebp, 0x6e3190u); RC_RETCHK(esi, 0x6e3190u); RC_RETCHK(edi, 0x6e3190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e3330(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19398);
  /* 6e3330 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3331 mov ecx, dword ptr [0x96ccfc] */ ecx = LD32((uint32_t)(0x96ccfcu));
  /* 6e3337 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3338 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e333c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e333f mov eax, esp */ eax = esp;
  /* 6e3341 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e3343 mov ecx, esi */ ecx = esi;
  /* 6e3345 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e3349 mov dword ptr [eax + 4], 0x18c */ ST32((uint32_t)(eax + 0x4u), 0x18cu);
  /* 6e3350 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e3355u); f_6d6e20(c); RC_CHECKRET(0x6e3355u, 0x6d6e20u, 0x6e3355u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e3355 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e335b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e335e mov eax, esp */ eax = esp;
  /* 6e3360 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e3362 mov ecx, esi */ ecx = esi;
  /* 6e3364 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e3368 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e336f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e3374u); f_6d6e20(c); RC_CHECKRET(0x6e3374u, 0x6d6e20u, 0x6e3374u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e3374 mov ecx, dword ptr [0x96ee20] */ ecx = LD32((uint32_t)(0x96ee20u));
  /* 6e337a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e337d mov eax, esp */ eax = esp;
  /* 6e337f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e3381 mov ecx, esi */ ecx = esi;
  /* 6e3383 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e3387 mov dword ptr [eax + 4], 0xcc */ ST32((uint32_t)(eax + 0x4u), 0xccu);
  /* 6e338e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e3393u); f_6d6e20(c); RC_CHECKRET(0x6e3393u, 0x6d6e20u, 0x6e3393u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e3393 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3394 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e3395 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e3330u); RC_RETCHK(ebp, 0x6e3330u); RC_RETCHK(esi, 0x6e3330u); RC_RETCHK(edi, 0x6e3330u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e33a0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19399);
  /* 6e33a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e33a2 push 0x840e2f */ { uint32_t v = 0x840e2fu; esp -= 4; ST32(esp, v); }
  /* 6e33a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e33ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e33ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e33b5 sub esp, 0x5c */ { uint32_t a = esp, b = 0x5cu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e33b8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e33b9 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e33ba push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e33bb push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e33bc push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e33be push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e33bf mov esi, ecx */ esi = ecx;
  /* 6e33c1 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e33c7 mov eax, esp */ eax = esp;
  /* 6e33c9 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e33cd mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e33cf or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e33d2 mov ecx, esi */ ecx = esi;
  /* 6e33d4 mov dword ptr [esp + 0x7c], ebx */ ST32((uint32_t)(esp + 0x7cu), ebx);
  /* 6e33d8 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e33ddu); fi_6bd4c0(c); RC_CHECKRET(0x6e33ddu, 0x6bd4c0u, 0x6e33ddu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e33d8u); }
  /* 6e33dd mov ecx, eax */ ecx = eax;
  /* 6e33df call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e33e4u); f_6a3390(c); RC_CHECKRET(0x6e33e4u, 0x6a3390u, 0x6e33e4u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e33dfu); }
  /* 6e33e4 mov edx, dword ptr [0x96ee20] */ edx = LD32((uint32_t)(0x96ee20u));
  /* 6e33ea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e33ec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e33ed mov edi, eax */ edi = eax;
  /* 6e33ef mov eax, esp */ eax = esp;
  /* 6e33f1 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e33f5 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e33f7 mov ecx, esi */ ecx = esi;
  /* 6e33f9 mov dword ptr [esp + 0x7c], ebx */ ST32((uint32_t)(esp + 0x7cu), ebx);
  /* 6e33fd call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e3402u); fi_6bd4c0(c); RC_CHECKRET(0x6e3402u, 0x6bd4c0u, 0x6e3402u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e33fdu); }
  /* 6e3402 mov ecx, eax */ ecx = eax;
  /* 6e3404 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e3409u); f_6a3390(c); RC_CHECKRET(0x6e3409u, 0x6a3390u, 0x6e3409u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3404u); }
  /* 6e3409 lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e340d mov ebx, eax */ ebx = eax;
  /* 6e340f mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e3411 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3412 mov ecx, edi */ ecx = edi;
  /* 6e3414 mov dword ptr [esp + 0x14], ebx */ ST32((uint32_t)(esp + 0x14u), ebx);
  /* 6e3418 call dword ptr [eax + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e341bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e3418u); }
  /* 6e341b mov ecx, eax */ ecx = eax;
  /* 6e341d call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e3422u); f_6016c0(c); RC_CHECKRET(0x6e3422u, 0x6016c0u, 0x6e3422u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e341du); }
  /* 6e3422 mov edi, eax */ edi = eax;
  /* 6e3424 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e3426 je 0x6e36c1 */ if (zf) { goto L_6e36c1; }
  /* 6e342c mov ecx, ebx */ ecx = ebx;
  /* 6e342e call 0x6df3b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(19316)) { c->esp -= 4; ST32(c->esp, 0x6e3433u); f_6df3b0(c); RC_CHECKRET(0x6e3433u, 0x6df3b0u, 0x6e3433u); } else rc_native(c, 0x6df3b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e342eu); }
  /* 6e3433 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e3435 je 0x6e3452 */ if (zf) { goto L_6e3452; }
  /* 6e3437 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e343e mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e3442 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e3444 push 0x43 */ { uint32_t v = 0x43u; esp -= 4; ST32(esp, v); }
  /* 6e3446 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3447 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3448 mov ecx, esi */ ecx = esi;
  /* 6e344a call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e344du); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e344au); }
  /* 6e344d jmp 0x6e36d5 */ goto L_6e36d5;
L_6e3452:
  /* 6e3452 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e3455 shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e3458 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e345b je 0x6e3466 */ if (zf) { goto L_6e3466; }
  /* 6e345d push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e345f mov ecx, edi */ ecx = edi;
  /* 6e3461 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3466u); f_4db590(c); RC_CHECKRET(0x6e3466u, 0x4db590u, 0x6e3466u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3461u); }
L_6e3466:
  /* 6e3466 mov ebp, dword ptr [edi + 0x14] */ ebp = LD32((uint32_t)(edi + 0x14u));
  /* 6e3469 mov ecx, esi */ ecx = esi;
  /* 6e346b add ebp, 0x30 */ { uint32_t a = ebp, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e346e call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e3473u); fi_6bd4b0(c); RC_CHECKRET(0x6e3473u, 0x6bd4b0u, 0x6e3473u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e346eu); }
  /* 6e3473 mov ebx, eax */ ebx = eax;
  /* 6e3475 mov edx, dword ptr [ebx + 8] */ edx = LD32((uint32_t)(ebx + 0x8u));
  /* 6e3478 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e347b test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e347e je 0x6e3489 */ if (zf) { goto L_6e3489; }
  /* 6e3480 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e3482 mov ecx, ebx */ ecx = ebx;
  /* 6e3484 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3489u); f_4db590(c); RC_CHECKRET(0x6e3489u, 0x4db590u, 0x6e3489u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3484u); }
L_6e3489:
  /* 6e3489 mov ebx, dword ptr [ebx + 0x14] */ ebx = LD32((uint32_t)(ebx + 0x14u));
  /* 6e348c fld dword ptr [ebp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(ebp + 0x8u)));
  /* 6e348f fsub dword ptr [ebx + 0x38] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ebx + 0x38u));
  /* 6e3492 lea ecx, [esp + 0x24] */ ecx = (uint32_t)(esp + 0x24u);
  /* 6e3496 fld dword ptr [ebp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(ebp + 0x4u)));
  /* 6e3499 fsub dword ptr [ebx + 0x34] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ebx + 0x34u));
  /* 6e349c fld dword ptr [ebp] */ s2 = ((rc_ff)LDF32((uint32_t)(ebp)));
  /* 6e349f fsub dword ptr [ebx + 0x30] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ebx + 0x30u));
  /* 6e34a2 fstp dword ptr [esp + 0x24] */ STF32((uint32_t)(esp + 0x24u), s2); ;
  /* 6e34a6 fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s1); ;
  /* 6e34aa fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s0); ;
  /* 6e34ae call 0x4016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(38)) { c->esp -= 4; ST32(c->esp, 0x6e34b3u); f_4016c0(c); RC_CHECKRET(0x6e34b3u, 0x4016c0u, 0x6e34b3u); } else rc_native(c, 0x4016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e34aeu); }
  /* 6e34b3 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e34b7 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e34b9 fmul dword ptr [ebx + 0x28] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x28u));
  /* 6e34bc mov ecx, edi */ ecx = edi;
  /* 6e34be fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e34c2 fmul dword ptr [ebx + 0x24] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x24u));
  /* 6e34c5 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e34c7 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e34cb fmul dword ptr [ebx + 0x20] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x20u));
  /* 6e34ce faddp st(1) */ s0 = s0 + s1; ;
  /* 6e34d0 fstp dword ptr [esp + 0x18] */ STF32((uint32_t)(esp + 0x18u), s0); ;
  /* 6e34d4 call dword ptr [eax + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e34dau); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e34d4u); }
  /* 6e34da mov ecx, eax */ ecx = eax;
  /* 6e34dc call 0x4bde00 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(5457)) { c->esp -= 4; ST32(c->esp, 0x6e34e1u); fi_4bde00(c); RC_CHECKRET(0x6e34e1u, 0x4bde00u, 0x6e34e1u); } else rc_native(c, 0x4bde00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e34dcu); }
  /* 6e34e1 mov ecx, esi */ ecx = esi;
  /* 6e34e3 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e34e8u); fi_6bd4c0(c); RC_CHECKRET(0x6e34e8u, 0x6bd4c0u, 0x6e34e8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e34e3u); }
  /* 6e34e8 mov edx, dword ptr [0x96ddfc] */ edx = LD32((uint32_t)(0x96ddfcu));
  /* 6e34ee push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e34f0 lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e34f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e34f5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e34f6 mov ecx, esp */ ecx = esp;
  /* 6e34f8 mov dword ptr [esp + 0x20], 0x40a00000 */ ST32((uint32_t)(esp + 0x20u), 0x40a00000u);
  /* 6e3500 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e3502 lea ecx, [eax + 0x50] */ ecx = (uint32_t)(eax + 0x50u);
  /* 6e3505 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e3509 call 0x6cdf10 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18772)) { c->esp -= 4; ST32(c->esp, 0x6e350eu); f_6cdf10(c); RC_CHECKRET(0x6e350eu, 0x6cdf10u, 0x6e350eu); } else rc_native(c, 0x6cdf10u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp); RC_CHECKFPU(fd0 + 1, 0x6e3509u); s0 = ST(0); FPOP(); }
  /* 6e350e fstp st(0) */ s0 = s0; ;
  /* 6e3510 fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e3514 fcomp dword ptr [0x87eedc] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eedcu))); ;
  /* 6e351a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e351c test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e351f jne 0x6e3659 */ if (!zf) { goto L_6e3659; }
  /* 6e3525 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e3527 lea ecx, [esp + 0x54] */ ecx = (uint32_t)(esp + 0x54u);
  /* 6e352b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e352c mov ecx, edi */ ecx = edi;
  /* 6e352e call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e3531u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e352eu); }
  /* 6e3531 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e3534 shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e3537 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e353a je 0x6e3545 */ if (zf) { goto L_6e3545; }
  /* 6e353c push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e353e mov ecx, edi */ ecx = edi;
  /* 6e3540 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e3545u); f_4db590(c); RC_CHECKRET(0x6e3545u, 0x4db590u, 0x6e3545u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e3540u); }
L_6e3545:
  /* 6e3545 fld dword ptr [esp + 0x54] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x54u)));
  /* 6e3549 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e354c fmul dword ptr [0x938898] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x938898u));
  /* 6e3552 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e3555 mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e3557 fld dword ptr [esp + 0x58] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x58u)));
  /* 6e355b fmul dword ptr [0x938898] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938898u));
  /* 6e3561 mov dword ptr [esp + 0x30], ecx */ ST32((uint32_t)(esp + 0x30u), ecx);
  /* 6e3565 fld dword ptr [esp + 0x5c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x5cu)));
  /* 6e3569 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e356c fmul dword ptr [0x938898] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x938898u));
  /* 6e3572 mov dword ptr [esp + 0x34], edx */ ST32((uint32_t)(esp + 0x34u), edx);
  /* 6e3576 mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e3579 mov dword ptr [esp + 0x38], eax */ ST32((uint32_t)(esp + 0x38u), eax);
  /* 6e357d fstp dword ptr [esp + 0x68] */ STF32((uint32_t)(esp + 0x68u), s2); ;
  /* 6e3581 mov ecx, esi */ ecx = esi;
  /* 6e3583 fld dword ptr [esp + 0x30] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x30u)));
  /* 6e3587 fadd st(2) */ s2 = s2 + s0;
  /* 6e3589 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s2); ;
  /* 6e358d fadd dword ptr [esp + 0x34] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e3591 fstp dword ptr [esp + 0x4c] */ STF32((uint32_t)(esp + 0x4cu), s1); ;
  /* 6e3595 fstp st(0) */ s0 = s0; ;
  /* 6e3597 fld dword ptr [esp + 0x38] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6e359b fadd dword ptr [esp + 0x68] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x68u));
  /* 6e359f fstp dword ptr [esp + 0x50] */ STF32((uint32_t)(esp + 0x50u), s0); ;
  /* 6e35a3 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e35a8u); fi_6bd4b0(c); RC_CHECKRET(0x6e35a8u, 0x6bd4b0u, 0x6e35a8u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e35a3u); }
  /* 6e35a8 mov edi, eax */ edi = eax;
  /* 6e35aa mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e35ad shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e35b0 test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e35b3 je 0x6e35be */ if (zf) { goto L_6e35be; }
  /* 6e35b5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e35b7 mov ecx, edi */ ecx = edi;
  /* 6e35b9 call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e35beu); f_4db590(c); RC_CHECKRET(0x6e35beu, 0x4db590u, 0x6e35beu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e35b9u); }
L_6e35be:
  /* 6e35be mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e35c1 add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e35c4 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6e35c6 mov dword ptr [esp + 0x3c], eax */ ST32((uint32_t)(esp + 0x3cu), eax);
  /* 6e35ca mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e35cd mov dword ptr [esp + 0x40], ecx */ ST32((uint32_t)(esp + 0x40u), ecx);
  /* 6e35d1 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e35d4 mov eax, ecx */ eax = ecx;
  /* 6e35d6 mov dword ptr [esp + 0x44], edx */ ST32((uint32_t)(esp + 0x44u), edx);
  /* 6e35da lea edx, [esp + 0x48] */ edx = (uint32_t)(esp + 0x48u);
  /* 6e35de mov dword ptr [esp + 0x4c], eax */ ST32((uint32_t)(esp + 0x4cu), eax);
  /* 6e35e2 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e35e3 lea eax, [esp + 0x34] */ eax = (uint32_t)(esp + 0x34u);
  /* 6e35e7 mov dword ptr [esp + 0x38], ecx */ ST32((uint32_t)(esp + 0x38u), ecx);
  /* 6e35eb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e35ec lea ecx, [esp + 0x44] */ ecx = (uint32_t)(esp + 0x44u);
  /* 6e35f0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e35f1 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e35f6u); f_5c3240(c); RC_CHECKRET(0x6e35f6u, 0x5c3240u, 0x6e35f6u); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e35f1u); s0 = ST(0); FPOP(); }
  /* 6e35f6 fld dword ptr [0x938894] */ s1 = ((rc_ff)LDF32((uint32_t)(0x938894u)));
  /* 6e35fc fmul dword ptr [0x938894] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x938894u));
  /* 6e3602 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3605 fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e3607 fcompp  */ FCMP(s1, s0); ; ;
  /* 6e3609 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e360b test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e360e jp 0x6e3659 */ if (pf) { goto L_6e3659; }
  /* 6e3610 fld dword ptr [esp + 0x2c] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x2cu)));
  /* 6e3614 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e3618 fmul dword ptr [ebx + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(ebx + 0x8u));
  /* 6e361b mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e361d fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e3621 mov ecx, esi */ ecx = esi;
  /* 6e3623 fmul dword ptr [ebx + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx + 0x4u));
  /* 6e3626 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e3628 fld dword ptr [esp + 0x24] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x24u)));
  /* 6e362c fmul dword ptr [ebx] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(ebx));
  /* 6e362e faddp st(1) */ s0 = s0 + s1; ;
  /* 6e3630 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e3636 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e3638 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e363b mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e3642 jp 0x6e3650 */ if (pf) { goto L_6e3650; }
  /* 6e3644 push 0x10 */ { uint32_t v = 0x10u; esp -= 4; ST32(esp, v); }
  /* 6e3646 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3647 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3648 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e364bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e3648u); }
  /* 6e364b jmp 0x6e36d5 */ goto L_6e36d5;
L_6e3650:
  /* 6e3650 push 0x11 */ { uint32_t v = 0x11u; esp -= 4; ST32(esp, v); }
  /* 6e3652 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3653 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3654 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e3657u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e3654u); }
  /* 6e3657 jmp 0x6e36d5 */ goto L_6e36d5;
L_6e3659:
  /* 6e3659 fld dword ptr [esi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x1cu)));
  /* 6e365c fcomp dword ptr [0x87eb70] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x87eb70u))); ;
  /* 6e3662 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e3664 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e3667 jne 0x6e3695 */ if (!zf) { goto L_6e3695; }
  /* 6e3669 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e366d fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6e3670 fcomp dword ptr [0x96ee4c] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x96ee4cu))); ;
  /* 6e3676 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e3678 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e367b jp 0x6e3695 */ if (pf) { goto L_6e3695; }
  /* 6e367d mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e3684 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e3688 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e368a push 0x1d */ { uint32_t v = 0x1du; esp -= 4; ST32(esp, v); }
  /* 6e368c push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e368d push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e368e mov ecx, esi */ ecx = esi;
  /* 6e3690 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e3693u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e3690u); }
  /* 6e3693 jmp 0x6e36d5 */ goto L_6e36d5;
L_6e3695:
  /* 6e3695 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e3699 fld dword ptr [ecx + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x48u)));
  /* 6e369c fcomp dword ptr [0x938890] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x938890u))); ;
  /* 6e36a2 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e36a4 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e36a7 jne 0x6e36c1 */ if (!zf) { goto L_6e36c1; }
  /* 6e36a9 mov eax, dword ptr [esp + 0x80] */ eax = LD32((uint32_t)(esp + 0x80u));
  /* 6e36b0 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e36b4 mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e36b6 push 0x2d */ { uint32_t v = 0x2du; esp -= 4; ST32(esp, v); }
  /* 6e36b8 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e36b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e36ba mov ecx, esi */ ecx = esi;
  /* 6e36bc call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e36bfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e36bcu); }
  /* 6e36bf jmp 0x6e36d5 */ goto L_6e36d5;
L_6e36c1:
  /* 6e36c1 mov ecx, dword ptr [esp + 0x80] */ ecx = LD32((uint32_t)(esp + 0x80u));
  /* 6e36c8 mov edi, dword ptr [esp + 0x7c] */ edi = LD32((uint32_t)(esp + 0x7cu));
  /* 6e36cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e36cd push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e36ce mov ecx, esi */ ecx = esi;
  /* 6e36d0 call 0x6bd600 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18381)) { c->esp -= 4; ST32(c->esp, 0x6e36d5u); f_6bd600(c); RC_CHECKRET(0x6e36d5u, 0x6bd600u, 0x6e36d5u); } else rc_native(c, 0x6bd600u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e36d0u); }
L_6e36d5:
  /* 6e36d5 mov ecx, dword ptr [esp + 0x6c] */ ecx = LD32((uint32_t)(esp + 0x6cu));
  /* 6e36d9 mov eax, edi */ eax = edi;
  /* 6e36db pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e36dc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e36dd pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e36de mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e36e5 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e36e6 add esp, 0x68 */ { uint32_t a = esp, b = 0x68u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e36e9 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e33a0u); RC_RETCHK(ebp, 0x6e33a0u); RC_RETCHK(esi, 0x6e33a0u); RC_RETCHK(edi, 0x6e33a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e36f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19400);
  /* 6e36f0 mov eax, dword ptr [esp + 0x14] */ eax = LD32((uint32_t)(esp + 0x14u));
  /* 6e36f4 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e36f8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e36f9 mov ebx, dword ptr [esp + 0x24] */ ebx = LD32((uint32_t)(esp + 0x24u));
  /* 6e36fd push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e36fe mov ebp, dword ptr [esp + 0x24] */ ebp = LD32((uint32_t)(esp + 0x24u));
  /* 6e3702 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3703 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3704 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6e3708 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e3709 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e370a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e370b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e370c mov esi, ecx */ esi = ecx;
  /* 6e370e mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6e3712 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3713 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3714 mov eax, esp */ eax = esp;
  /* 6e3716 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e3718 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6e371c mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6e3720 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3721 mov ecx, dword ptr [esp + 0x34] */ ecx = LD32((uint32_t)(esp + 0x34u));
  /* 6e3725 mov eax, esp */ eax = esp;
  /* 6e3727 mov dword ptr [esp + 0x4c], esp */ ST32((uint32_t)(esp + 0x4cu), esp);
  /* 6e372b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e372c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e372e mov eax, esp */ eax = esp;
  /* 6e3730 mov ecx, esi */ ecx = esi;
  /* 6e3732 mov dword ptr [esp + 0x50], esp */ ST32((uint32_t)(esp + 0x50u), esp);
  /* 6e3736 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e3738 call 0x4677f0 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3270)) { c->esp -= 4; ST32(c->esp, 0x6e373du); f_4677f0(c); RC_CHECKRET(0x6e373du, 0x4677f0u, 0x6e373du); } else rc_native(c, 0x4677f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e373d lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e3741 call 0x5374b0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(8857)) { c->esp -= 4; ST32(c->esp, 0x6e3746u); f_5374b0(c); RC_CHECKRET(0x6e3746u, 0x5374b0u, 0x6e3746u); } else rc_native(c, 0x5374b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e3746 mov ecx, dword ptr [edi] */ ecx = LD32((uint32_t)(edi));
  /* 6e3748 mov edx, dword ptr [edi + 4] */ edx = LD32((uint32_t)(edi + 0x4u));
  /* 6e374b push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e374c push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e374d sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3750 mov eax, esp */ eax = esp;
  /* 6e3752 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e3754 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e3757 mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6e375a mov edx, dword ptr [esp + 0x38] */ edx = LD32((uint32_t)(esp + 0x38u));
  /* 6e375e mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6e3761 mov eax, dword ptr [esp + 0x34] */ eax = LD32((uint32_t)(esp + 0x34u));
  /* 6e3765 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e3766 mov edx, dword ptr [esp + 0x34] */ edx = LD32((uint32_t)(esp + 0x34u));
  /* 6e376a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e376b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e376c mov ecx, dword ptr [esp + 0x38] */ ecx = LD32((uint32_t)(esp + 0x38u));
  /* 6e3770 mov eax, esp */ eax = esp;
  /* 6e3772 mov dword ptr [esp + 0x44], esp */ ST32((uint32_t)(esp + 0x44u), esp);
  /* 6e3776 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3777 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e3779 mov eax, esp */ eax = esp;
  /* 6e377b mov ecx, esi */ ecx = esi;
  /* 6e377d mov dword ptr [esp + 0x48], esp */ ST32((uint32_t)(esp + 0x48u), esp);
  /* 6e3781 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e3783 call 0x454ce0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(2986)) { c->esp -= 4; ST32(c->esp, 0x6e3788u); f_454ce0(c); RC_CHECKRET(0x6e3788u, 0x454ce0u, 0x6e3788u); } else rc_native(c, 0x454ce0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e3788 mov ecx, esi */ ecx = esi;
  /* 6e378a call 0x454e50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2988)) { c->esp -= 4; ST32(c->esp, 0x6e378fu); f_454e50(c); RC_CHECKRET(0x6e378fu, 0x454e50u, 0x6e378fu); } else rc_native(c, 0x454e50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e378f mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e3791 mov ecx, esi */ ecx = esi;
  /* 6e3793 call dword ptr [eax + 0x100] */ { uint32_t t = LD32((uint32_t)(eax + 0x100u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e3799u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e3799 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e379a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e379b pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e379c mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e379e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e379f ret 0x20 */ c->target = LD32(esp); esp += 36; RC_RETCHK(ebx, 0x6e36f0u); RC_RETCHK(ebp, 0x6e36f0u); RC_RETCHK(esi, 0x6e36f0u); RC_RETCHK(edi, 0x6e36f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e37b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19401);
  /* 6e37b0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e37c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19402);
  /* 6e37c0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e37d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19403);
  /* 6e37d0 mov eax, 0x48 */ eax = 0x48u;
  /* 6e37d5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e37d0u); RC_RETCHK(edx, 0x6e37d0u); RC_RETCHK(ebx, 0x6e37d0u); RC_RETCHK(ebp, 0x6e37d0u); RC_RETCHK(esi, 0x6e37d0u); RC_RETCHK(edi, 0x6e37d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e37e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19404);
  /* 6e37e0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6e37f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19405);
  /* 6e37f0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6e3800(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19406);
  /* 6e3800 mov eax, 0x3f */ eax = 0x3fu;
  /* 6e3805 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3800u); RC_RETCHK(edx, 0x6e3800u); RC_RETCHK(ebx, 0x6e3800u); RC_RETCHK(ebp, 0x6e3800u); RC_RETCHK(esi, 0x6e3800u); RC_RETCHK(edi, 0x6e3800u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3810(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19407);
  /* 6e3810 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3814 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3815 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3816 mov esi, ecx */ esi = ecx;
  /* 6e3818 call 0x4472f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2211)) { c->esp -= 4; ST32(c->esp, 0x6e381du); f_4472f0(c); RC_CHECKRET(0x6e381du, 0x4472f0u, 0x6e381du); } else rc_native(c, 0x4472f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e381d mov dword ptr [esi], 0x8747b8 */ ST32((uint32_t)(esi), 0x8747b8u);
  /* 6e3823 mov eax, esi */ eax = esi;
  /* 6e3825 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3826 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3810u); RC_RETCHK(ebx, 0x6e3810u); RC_RETCHK(ebp, 0x6e3810u); RC_RETCHK(esi, 0x6e3810u); RC_RETCHK(edi, 0x6e3810u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3830(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19408);
  goto L_6e3830;
L_447310:
  /* 447310 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e3830:
  /* 6e3830 jmp 0x447310 */ BARRIER; goto L_447310;
}

void f_6e3840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19409);
  goto L_6e3840;
L_447320:
  /* 447320 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e3840:
  /* 6e3840 jmp 0x447320 */ BARRIER; goto L_447320;
}

void f_6e3850(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19410);
  /* 6e3850 mov eax, 0x4d */ eax = 0x4du;
  /* 6e3855 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3850u); RC_RETCHK(edx, 0x6e3850u); RC_RETCHK(ebx, 0x6e3850u); RC_RETCHK(ebp, 0x6e3850u); RC_RETCHK(esi, 0x6e3850u); RC_RETCHK(edi, 0x6e3850u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3860(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19411);
  /* 6e3860 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3864 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3865 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3866 mov esi, ecx */ esi = ecx;
  /* 6e3868 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e386du); fi_6bd970(c); RC_CHECKRET(0x6e386du, 0x6bd970u, 0x6e386du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e386d mov dword ptr [esi], 0x874800 */ ST32((uint32_t)(esi), 0x874800u);
  /* 6e3873 mov eax, esi */ eax = esi;
  /* 6e3875 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3876 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3860u); RC_RETCHK(ebx, 0x6e3860u); RC_RETCHK(ebp, 0x6e3860u); RC_RETCHK(esi, 0x6e3860u); RC_RETCHK(edi, 0x6e3860u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3880(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19412);
  /* 6e3880 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3890(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19413);
  /* 6e3890 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e38a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19414);
  /* 6e38a0 mov eax, 0x47 */ eax = 0x47u;
  /* 6e38a5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e38a0u); RC_RETCHK(edx, 0x6e38a0u); RC_RETCHK(ebx, 0x6e38a0u); RC_RETCHK(ebp, 0x6e38a0u); RC_RETCHK(esi, 0x6e38a0u); RC_RETCHK(edi, 0x6e38a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e38b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19415);
  /* 6e38b0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e38b4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e38b5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e38b6 mov esi, ecx */ esi = ecx;
  /* 6e38b8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e38bdu); fi_6bd970(c); RC_CHECKRET(0x6e38bdu, 0x6bd970u, 0x6e38bdu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e38bd mov dword ptr [esi], 0x874840 */ ST32((uint32_t)(esi), 0x874840u);
  /* 6e38c3 mov eax, esi */ eax = esi;
  /* 6e38c5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e38c6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e38b0u); RC_RETCHK(ebx, 0x6e38b0u); RC_RETCHK(ebp, 0x6e38b0u); RC_RETCHK(esi, 0x6e38b0u); RC_RETCHK(edi, 0x6e38b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e38d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19416);
  /* 6e38d0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e38e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19417);
  /* 6e38e0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e38f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19418);
  /* 6e38f0 mov eax, 0x3e */ eax = 0x3eu;
  /* 6e38f5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e38f0u); RC_RETCHK(edx, 0x6e38f0u); RC_RETCHK(ebx, 0x6e38f0u); RC_RETCHK(ebp, 0x6e38f0u); RC_RETCHK(esi, 0x6e38f0u); RC_RETCHK(edi, 0x6e38f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19419);
  /* 6e3900 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3904 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3905 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3906 mov esi, ecx */ esi = ecx;
  /* 6e3908 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e390du); fi_6bd970(c); RC_CHECKRET(0x6e390du, 0x6bd970u, 0x6e390du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e390d mov dword ptr [esi], 0x874880 */ ST32((uint32_t)(esi), 0x874880u);
  /* 6e3913 mov eax, esi */ eax = esi;
  /* 6e3915 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3916 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3900u); RC_RETCHK(ebx, 0x6e3900u); RC_RETCHK(ebp, 0x6e3900u); RC_RETCHK(esi, 0x6e3900u); RC_RETCHK(edi, 0x6e3900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3920(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19420);
  /* 6e3920 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3930(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19421);
  /* 6e3930 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3940(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19422);
  /* 6e3940 mov eax, 0x3b */ eax = 0x3bu;
  /* 6e3945 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3940u); RC_RETCHK(edx, 0x6e3940u); RC_RETCHK(ebx, 0x6e3940u); RC_RETCHK(ebp, 0x6e3940u); RC_RETCHK(esi, 0x6e3940u); RC_RETCHK(edi, 0x6e3940u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3950(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19423);
  /* 6e3950 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3954 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3955 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3956 mov esi, ecx */ esi = ecx;
  /* 6e3958 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e395du); fi_6bd970(c); RC_CHECKRET(0x6e395du, 0x6bd970u, 0x6e395du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e395d mov dword ptr [esi], 0x8748c0 */ ST32((uint32_t)(esi), 0x8748c0u);
  /* 6e3963 mov eax, esi */ eax = esi;
  /* 6e3965 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3966 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3950u); RC_RETCHK(ebx, 0x6e3950u); RC_RETCHK(ebp, 0x6e3950u); RC_RETCHK(esi, 0x6e3950u); RC_RETCHK(edi, 0x6e3950u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3970(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19424);
  /* 6e3970 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19425);
  /* 6e3980 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19426);
  /* 6e3990 mov eax, 0x3c */ eax = 0x3cu;
  /* 6e3995 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3990u); RC_RETCHK(edx, 0x6e3990u); RC_RETCHK(ebx, 0x6e3990u); RC_RETCHK(ebp, 0x6e3990u); RC_RETCHK(esi, 0x6e3990u); RC_RETCHK(edi, 0x6e3990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e39a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19427);
  /* 6e39a0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e39a4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e39a5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e39a6 mov esi, ecx */ esi = ecx;
  /* 6e39a8 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e39adu); fi_6bd970(c); RC_CHECKRET(0x6e39adu, 0x6bd970u, 0x6e39adu); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e39ad mov dword ptr [esi], 0x874900 */ ST32((uint32_t)(esi), 0x874900u);
  /* 6e39b3 mov eax, esi */ eax = esi;
  /* 6e39b5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e39b6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e39a0u); RC_RETCHK(ebx, 0x6e39a0u); RC_RETCHK(ebp, 0x6e39a0u); RC_RETCHK(esi, 0x6e39a0u); RC_RETCHK(edi, 0x6e39a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e39c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19428);
  /* 6e39c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e39d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19429);
  /* 6e39d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e39e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19430);
  /* 6e39e0 mov eax, 0x3d */ eax = 0x3du;
  /* 6e39e5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e39e0u); RC_RETCHK(edx, 0x6e39e0u); RC_RETCHK(ebx, 0x6e39e0u); RC_RETCHK(ebp, 0x6e39e0u); RC_RETCHK(esi, 0x6e39e0u); RC_RETCHK(edi, 0x6e39e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e39f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19431);
  /* 6e39f0 jmp 0x6d75d0 */ SYNC_OUT; rc_tail(c, 0x6d75d0u); return;
}

void f_6e3a00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19432);
  goto L_6e3a00;
L_6d75f0:
  /* 6d75f0 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d75f1 mov ebx, dword ptr [esp + 8] */ ebx = LD32((uint32_t)(esp + 0x8u));
  /* 6d75f5 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d75f6 mov edi, ecx */ edi = ecx;
  /* 6d75f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6d75f9 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d75fa lea ecx, [edi + 4] */ ecx = (uint32_t)(edi + 0x4u);
  /* 6d75fd call 0x50db70 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7537)) { c->esp -= 4; ST32(c->esp, 0x6d7602u); fi_50db70(c); RC_CHECKRET(0x6d7602u, 0x50db70u, 0x6d7602u); } else rc_native(c, 0x50db70u); SYNC_IN_SEL(esp = c->esp);
  /* 6d7602 mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6d7605 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6d7607 je 0x6d762d */ if (zf) { goto L_6d762d; }
  /* 6d7609 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d760a push 4 */ { uint32_t v = 0x4u; esp -= 4; ST32(esp, v); }
  /* 6d760c push 0x18 */ { uint32_t v = 0x18u; esp -= 4; ST32(esp, v); }
  /* 6d760e mov ecx, ebx */ ecx = ebx;
  /* 6d7610 call 0x4208f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, c->edi = edi, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi)); if (RC_ON(716)) { c->esp -= 4; ST32(c->esp, 0x6d7615u); f_4208f0(c); RC_CHECKRET(0x6d7615u, 0x4208f0u, 0x6d7615u); } else rc_native(c, 0x4208f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, edi = c->edi);
  /* 6d7615 mov esi, eax */ esi = eax;
  /* 6d7617 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d7618 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d7619 mov ecx, esi */ ecx = esi;
  /* 6d761b mov dword ptr [edi + 0x14], esi */ ST32((uint32_t)(edi + 0x14u), esi);
  /* 6d761e call 0x41f880 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(617)) { c->esp -= 4; ST32(c->esp, 0x6d7623u); fi_41f880(c); RC_CHECKRET(0x6d7623u, 0x41f880u, 0x6d7623u); } else rc_native(c, 0x41f880u); SYNC_IN_SEL(esp = c->esp);
  /* 6d7623 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6d7624 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6d7625 mov ecx, esi */ ecx = esi;
  /* 6d7627 call 0x6dc500 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->esi = esi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(edi)); if (RC_ON(19068)) { c->esp -= 4; ST32(c->esp, 0x6d762cu); f_6dc500(c); RC_CHECKRET(0x6d762cu, 0x6dc500u, 0x6d762cu); } else rc_native(c, 0x6dc500u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, esi = c->esi);
  /* 6d762c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
L_6d762d:
  /* 6d762d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6d762e pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6d762f ret 8 */ c->target = LD32(esp); esp += 12; SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e3a00:
  /* 6e3a00 jmp 0x6d75f0 */ BARRIER; goto L_6d75f0;
}

void f_6e3a10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19433);
  /* 6e3a10 mov eax, 0x4b */ eax = 0x4bu;
  /* 6e3a15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3a10u); RC_RETCHK(edx, 0x6e3a10u); RC_RETCHK(ebx, 0x6e3a10u); RC_RETCHK(ebp, 0x6e3a10u); RC_RETCHK(esi, 0x6e3a10u); RC_RETCHK(edi, 0x6e3a10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3a20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19434);
  /* 6e3a20 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3a24 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3a25 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3a26 mov esi, ecx */ esi = ecx;
  /* 6e3a28 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3a2du); fi_6bd970(c); RC_CHECKRET(0x6e3a2du, 0x6bd970u, 0x6e3a2du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3a2d mov dword ptr [esi], 0x874940 */ ST32((uint32_t)(esi), 0x874940u);
  /* 6e3a33 mov eax, esi */ eax = esi;
  /* 6e3a35 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3a36 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3a20u); RC_RETCHK(ebx, 0x6e3a20u); RC_RETCHK(ebp, 0x6e3a20u); RC_RETCHK(esi, 0x6e3a20u); RC_RETCHK(edi, 0x6e3a20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19435);
  /* 6e3a40 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3a50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19436);
  /* 6e3a50 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3a60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19437);
  /* 6e3a60 mov eax, 0x46 */ eax = 0x46u;
  /* 6e3a65 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3a60u); RC_RETCHK(edx, 0x6e3a60u); RC_RETCHK(ebx, 0x6e3a60u); RC_RETCHK(ebp, 0x6e3a60u); RC_RETCHK(esi, 0x6e3a60u); RC_RETCHK(edi, 0x6e3a60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3a70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19438);
  /* 6e3a70 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3a74 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3a75 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3a76 mov esi, ecx */ esi = ecx;
  /* 6e3a78 call 0x6beb80 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18437)) { c->esp -= 4; ST32(c->esp, 0x6e3a7du); f_6beb80(c); RC_CHECKRET(0x6e3a7du, 0x6beb80u, 0x6e3a7du); } else rc_native(c, 0x6beb80u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3a7d mov dword ptr [esi], 0x874980 */ ST32((uint32_t)(esi), 0x874980u);
  /* 6e3a83 mov eax, esi */ eax = esi;
  /* 6e3a85 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3a86 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3a70u); RC_RETCHK(ebx, 0x6e3a70u); RC_RETCHK(ebp, 0x6e3a70u); RC_RETCHK(esi, 0x6e3a70u); RC_RETCHK(edi, 0x6e3a70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3a90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19439);
  goto L_6e3a90;
L_6882c0:
  /* 6882c0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6beba0:
  /* 6beba0 jmp 0x6882c0 */ BARRIER; goto L_6882c0;
L_6e3a90:
  /* 6e3a90 jmp 0x6beba0 */ BARRIER; goto L_6beba0;
}

void f_6e3aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19440);
  goto L_6e3aa0;
L_6882d0:
  /* 6882d0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6bebb0:
  /* 6bebb0 jmp 0x6882d0 */ BARRIER; goto L_6882d0;
L_6e3aa0:
  /* 6e3aa0 jmp 0x6bebb0 */ BARRIER; goto L_6bebb0;
}

void f_6e3ab0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19441);
  /* 6e3ab0 mov eax, 0x4c */ eax = 0x4cu;
  /* 6e3ab5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3ab0u); RC_RETCHK(edx, 0x6e3ab0u); RC_RETCHK(ebx, 0x6e3ab0u); RC_RETCHK(ebp, 0x6e3ab0u); RC_RETCHK(esi, 0x6e3ab0u); RC_RETCHK(edi, 0x6e3ab0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3ac0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19442);
  /* 6e3ac0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e3ac2 push 0x840e41 */ { uint32_t v = 0x840e41u; esp -= 4; ST32(esp, v); }
  /* 6e3ac7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e3acd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3ace mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e3ad5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e3ad6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3ad7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3ad8 mov edi, dword ptr [esp + 0x1c] */ edi = LD32((uint32_t)(esp + 0x1cu));
  /* 6e3adc mov esi, ecx */ esi = ecx;
  /* 6e3ade push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3adf mov dword ptr [esp + 0xc], esi */ ST32((uint32_t)(esp + 0xcu), esi);
  /* 6e3ae3 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3ae8u); fi_6bd970(c); RC_CHECKRET(0x6e3ae8u, 0x6bd970u, 0x6e3ae8u); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3ae8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e3ae9 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6e3aec mov dword ptr [esp + 0x18], 0 */ ST32((uint32_t)(esp + 0x18u), 0x0u);
  /* 6e3af4 mov dword ptr [esi], 0x8749d0 */ ST32((uint32_t)(esi), 0x8749d0u);
  /* 6e3afa call 0x54c170 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(9139)) { c->esp -= 4; ST32(c->esp, 0x6e3affu); fi_54c170(c); RC_CHECKRET(0x6e3affu, 0x54c170u, 0x6e3affu); } else rc_native(c, 0x54c170u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e3aff mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e3b03 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e3b04 mov eax, esi */ eax = esi;
  /* 6e3b06 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3b07 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e3b0e add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e3b11 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3ac0u); RC_RETCHK(ebx, 0x6e3ac0u); RC_RETCHK(ebp, 0x6e3ac0u); RC_RETCHK(esi, 0x6e3ac0u); RC_RETCHK(edi, 0x6e3ac0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3b20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19443);
  /* 6e3b20 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3b21 mov esi, ecx */ esi = ecx;
  /* 6e3b23 lea ecx, [esi + 0x30] */ ecx = (uint32_t)(esi + 0x30u);
  /* 6e3b26 call 0x50db60 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7536)) { c->esp -= 4; ST32(c->esp, 0x6e3b2bu); fi_50db60(c); RC_CHECKRET(0x6e3b2bu, 0x50db60u, 0x6e3b2bu); } else rc_native(c, 0x50db60u); SYNC_IN_SEL(esp = c->esp);
  /* 6e3b2b mov ecx, esi */ ecx = esi;
  /* 6e3b2d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3b2e jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3b40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19444);
  /* 6e3b40 mov eax, 0x40 */ eax = 0x40u;
  /* 6e3b45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3b40u); RC_RETCHK(edx, 0x6e3b40u); RC_RETCHK(ebx, 0x6e3b40u); RC_RETCHK(ebp, 0x6e3b40u); RC_RETCHK(esi, 0x6e3b40u); RC_RETCHK(edi, 0x6e3b40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3b50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19445);
  /* 6e3b50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3b54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3b55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3b56 mov esi, ecx */ esi = ecx;
  /* 6e3b58 call 0x6bf1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18488)) { c->esp -= 4; ST32(c->esp, 0x6e3b5du); f_6bf1d0(c); RC_CHECKRET(0x6e3b5du, 0x6bf1d0u, 0x6e3b5du); } else rc_native(c, 0x6bf1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3b5d mov dword ptr [esi], 0x8798d8 */ ST32((uint32_t)(esi), 0x8798d8u);
  /* 6e3b63 mov eax, esi */ eax = esi;
  /* 6e3b65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3b66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3b50u); RC_RETCHK(ebx, 0x6e3b50u); RC_RETCHK(ebp, 0x6e3b50u); RC_RETCHK(esi, 0x6e3b50u); RC_RETCHK(edi, 0x6e3b50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3b70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19446);
  goto L_6e3b70;
L_6bf1f0:
  /* 6bf1f0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
L_6e3b70:
  /* 6e3b70 jmp 0x6bf1f0 */ BARRIER; goto L_6bf1f0;
}

void f_6e3b80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19447);
  goto L_6e3b80;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e3b80u); RC_RETCHK(ebx, 0x6e3b80u); RC_RETCHK(ebp, 0x6e3b80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6bf200:
  /* 6bf200 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
L_6e3b80:
  /* 6e3b80 jmp 0x6bf200 */ BARRIER; goto L_6bf200;
}

void f_6e3b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19448);
  /* 6e3b90 mov eax, 0x52 */ eax = 0x52u;
  /* 6e3b95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3b90u); RC_RETCHK(edx, 0x6e3b90u); RC_RETCHK(ebx, 0x6e3b90u); RC_RETCHK(ebp, 0x6e3b90u); RC_RETCHK(esi, 0x6e3b90u); RC_RETCHK(edi, 0x6e3b90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19449);
  /* 6e3ba0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3ba4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3ba5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3ba6 mov esi, ecx */ esi = ecx;
  /* 6e3ba8 call 0x6bf340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18503)) { c->esp -= 4; ST32(c->esp, 0x6e3badu); fi_6bf340(c); RC_CHECKRET(0x6e3badu, 0x6bf340u, 0x6e3badu); } else rc_native(c, 0x6bf340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3bad mov dword ptr [esi], 0x874a10 */ ST32((uint32_t)(esi), 0x874a10u);
  /* 6e3bb3 mov eax, esi */ eax = esi;
  /* 6e3bb5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3bb6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3ba0u); RC_RETCHK(ebx, 0x6e3ba0u); RC_RETCHK(ebp, 0x6e3ba0u); RC_RETCHK(esi, 0x6e3ba0u); RC_RETCHK(edi, 0x6e3ba0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19450);
  goto L_6e3bc0;
L_6bf360:
  /* 6bf360 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(eax, 0x6e3bc0u); RC_RETCHK(ecx, 0x6e3bc0u); RC_RETCHK(edx, 0x6e3bc0u); RC_RETCHK(ebx, 0x6e3bc0u); RC_RETCHK(ebp, 0x6e3bc0u); RC_RETCHK(esi, 0x6e3bc0u); RC_RETCHK(edi, 0x6e3bc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e3bc0:
  /* 6e3bc0 jmp 0x6bf360 */ BARRIER; goto L_6bf360;
}

void f_6e3bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19451);
  goto L_6e3bd0;
L_6bf370:
  /* 6bf370 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(eax, 0x6e3bd0u); RC_RETCHK(ecx, 0x6e3bd0u); RC_RETCHK(edx, 0x6e3bd0u); RC_RETCHK(ebx, 0x6e3bd0u); RC_RETCHK(ebp, 0x6e3bd0u); RC_RETCHK(esi, 0x6e3bd0u); RC_RETCHK(edi, 0x6e3bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e3bd0:
  /* 6e3bd0 jmp 0x6bf370 */ BARRIER; goto L_6bf370;
}

void f_6e3be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19452);
  /* 6e3be0 mov eax, 0x51 */ eax = 0x51u;
  /* 6e3be5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3be0u); RC_RETCHK(edx, 0x6e3be0u); RC_RETCHK(ebx, 0x6e3be0u); RC_RETCHK(ebp, 0x6e3be0u); RC_RETCHK(esi, 0x6e3be0u); RC_RETCHK(edi, 0x6e3be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19453);
  /* 6e3bf0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3bf4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3bf5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3bf6 mov esi, ecx */ esi = ecx;
  /* 6e3bf8 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e3bfdu); f_699200(c); RC_CHECKRET(0x6e3bfdu, 0x699200u, 0x6e3bfdu); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3bfd mov dword ptr [esi], 0x87a268 */ ST32((uint32_t)(esi), 0x87a268u);
  /* 6e3c03 mov eax, esi */ eax = esi;
  /* 6e3c05 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3c06 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3bf0u); RC_RETCHK(ebx, 0x6e3bf0u); RC_RETCHK(ebp, 0x6e3bf0u); RC_RETCHK(esi, 0x6e3bf0u); RC_RETCHK(edi, 0x6e3bf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19454);
  goto L_6e3c10;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e3c10:
  /* 6e3c10 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e3c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19455);
  goto L_6e3c20;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e3c20:
  /* 6e3c20 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e3c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19456);
  /* 6e3c30 mov eax, 0x4a */ eax = 0x4au;
  /* 6e3c35 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3c30u); RC_RETCHK(edx, 0x6e3c30u); RC_RETCHK(ebx, 0x6e3c30u); RC_RETCHK(ebp, 0x6e3c30u); RC_RETCHK(esi, 0x6e3c30u); RC_RETCHK(edi, 0x6e3c30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19457);
  /* 6e3c40 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3c44 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3c45 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3c46 mov esi, ecx */ esi = ecx;
  /* 6e3c48 call 0x699200 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17602)) { c->esp -= 4; ST32(c->esp, 0x6e3c4du); f_699200(c); RC_CHECKRET(0x6e3c4du, 0x699200u, 0x6e3c4du); } else rc_native(c, 0x699200u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3c4d mov dword ptr [esi], 0x87a2b8 */ ST32((uint32_t)(esi), 0x87a2b8u);
  /* 6e3c53 mov eax, esi */ eax = esi;
  /* 6e3c55 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3c56 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3c40u); RC_RETCHK(ebx, 0x6e3c40u); RC_RETCHK(ebp, 0x6e3c40u); RC_RETCHK(esi, 0x6e3c40u); RC_RETCHK(edi, 0x6e3c40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19458);
  goto L_6e3c60;
L_68c410:
  /* 68c410 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
L_6e3c60:
  /* 6e3c60 jmp 0x68c410 */ BARRIER; goto L_68c410;
}

void f_6e3c70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19459);
  goto L_6e3c70;
L_68c420:
  /* 68c420 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
L_6e3c70:
  /* 6e3c70 jmp 0x68c420 */ BARRIER; goto L_68c420;
}

void f_6e3c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19460);
  /* 6e3c80 mov eax, 0x49 */ eax = 0x49u;
  /* 6e3c85 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3c80u); RC_RETCHK(edx, 0x6e3c80u); RC_RETCHK(ebx, 0x6e3c80u); RC_RETCHK(ebp, 0x6e3c80u); RC_RETCHK(esi, 0x6e3c80u); RC_RETCHK(edi, 0x6e3c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3c90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19461);
  /* 6e3c90 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e3ca0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19462);
  /* 6e3ca0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e3cb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19463);
  /* 6e3cb0 mov eax, 0x41 */ eax = 0x41u;
  /* 6e3cb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3cb0u); RC_RETCHK(edx, 0x6e3cb0u); RC_RETCHK(ebx, 0x6e3cb0u); RC_RETCHK(ebp, 0x6e3cb0u); RC_RETCHK(esi, 0x6e3cb0u); RC_RETCHK(edi, 0x6e3cb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3cc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19464);
  /* 6e3cc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3cc4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3cc5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3cc6 mov esi, ecx */ esi = ecx;
  /* 6e3cc8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e3ccdu); f_6882f0(c); RC_CHECKRET(0x6e3ccdu, 0x6882f0u, 0x6e3ccdu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3ccd mov dword ptr [esi], 0x879928 */ ST32((uint32_t)(esi), 0x879928u);
  /* 6e3cd3 mov eax, esi */ eax = esi;
  /* 6e3cd5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3cd6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3cc0u); RC_RETCHK(ebx, 0x6e3cc0u); RC_RETCHK(ebp, 0x6e3cc0u); RC_RETCHK(esi, 0x6e3cc0u); RC_RETCHK(edi, 0x6e3cc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3ce0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19465);
  /* 6e3ce0 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e3cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19466);
  goto L_6e3cf0;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e3cf0u); RC_RETCHK(ebx, 0x6e3cf0u); RC_RETCHK(ebp, 0x6e3cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e3cf0:
  /* 6e3cf0 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e3d00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19467);
  /* 6e3d00 mov eax, 0x42 */ eax = 0x42u;
  /* 6e3d05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3d00u); RC_RETCHK(edx, 0x6e3d00u); RC_RETCHK(ebx, 0x6e3d00u); RC_RETCHK(ebp, 0x6e3d00u); RC_RETCHK(esi, 0x6e3d00u); RC_RETCHK(edi, 0x6e3d00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3d10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19468);
  /* 6e3d10 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3d14 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3d15 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3d16 mov esi, ecx */ esi = ecx;
  /* 6e3d18 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e3d1du); f_6882f0(c); RC_CHECKRET(0x6e3d1du, 0x6882f0u, 0x6e3d1du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3d1d mov dword ptr [esi], 0x879970 */ ST32((uint32_t)(esi), 0x879970u);
  /* 6e3d23 mov eax, esi */ eax = esi;
  /* 6e3d25 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3d26 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3d10u); RC_RETCHK(ebx, 0x6e3d10u); RC_RETCHK(ebp, 0x6e3d10u); RC_RETCHK(esi, 0x6e3d10u); RC_RETCHK(edi, 0x6e3d10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3d30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19469);
  /* 6e3d30 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e3d40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19470);
  goto L_6e3d40;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e3d40u); RC_RETCHK(ebx, 0x6e3d40u); RC_RETCHK(ebp, 0x6e3d40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e3d40:
  /* 6e3d40 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e3d50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19471);
  /* 6e3d50 mov eax, 0x44 */ eax = 0x44u;
  /* 6e3d55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3d50u); RC_RETCHK(edx, 0x6e3d50u); RC_RETCHK(ebx, 0x6e3d50u); RC_RETCHK(ebp, 0x6e3d50u); RC_RETCHK(esi, 0x6e3d50u); RC_RETCHK(edi, 0x6e3d50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19472);
  /* 6e3d60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3d64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3d65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3d66 mov esi, ecx */ esi = ecx;
  /* 6e3d68 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3d6du); fi_6bd970(c); RC_CHECKRET(0x6e3d6du, 0x6bd970u, 0x6e3d6du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3d6d mov dword ptr [esi], 0x874a50 */ ST32((uint32_t)(esi), 0x874a50u);
  /* 6e3d73 mov eax, esi */ eax = esi;
  /* 6e3d75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3d76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3d60u); RC_RETCHK(ebx, 0x6e3d60u); RC_RETCHK(ebp, 0x6e3d60u); RC_RETCHK(esi, 0x6e3d60u); RC_RETCHK(edi, 0x6e3d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3d80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19473);
  /* 6e3d80 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3d90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19474);
  /* 6e3d90 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3da0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19475);
  /* 6e3da0 mov eax, 0x43 */ eax = 0x43u;
  /* 6e3da5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3da0u); RC_RETCHK(edx, 0x6e3da0u); RC_RETCHK(ebx, 0x6e3da0u); RC_RETCHK(ebp, 0x6e3da0u); RC_RETCHK(esi, 0x6e3da0u); RC_RETCHK(edi, 0x6e3da0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3db0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19476);
  /* 6e3db0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e3dc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19477);
  /* 6e3dc0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e3dd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19478);
  /* 6e3dd0 mov eax, 0x4f */ eax = 0x4fu;
  /* 6e3dd5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3dd0u); RC_RETCHK(edx, 0x6e3dd0u); RC_RETCHK(ebx, 0x6e3dd0u); RC_RETCHK(ebp, 0x6e3dd0u); RC_RETCHK(esi, 0x6e3dd0u); RC_RETCHK(edi, 0x6e3dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3de0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19479);
  /* 6e3de0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3de4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3de5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3de6 mov esi, ecx */ esi = ecx;
  /* 6e3de8 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e3dedu); f_6882f0(c); RC_CHECKRET(0x6e3dedu, 0x6882f0u, 0x6e3dedu); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3ded mov dword ptr [esi], 0x8799b8 */ ST32((uint32_t)(esi), 0x8799b8u);
  /* 6e3df3 mov eax, esi */ eax = esi;
  /* 6e3df5 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3df6 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3de0u); RC_RETCHK(ebx, 0x6e3de0u); RC_RETCHK(ebp, 0x6e3de0u); RC_RETCHK(esi, 0x6e3de0u); RC_RETCHK(edi, 0x6e3de0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3e00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19480);
  /* 6e3e00 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e3e10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19481);
  goto L_6e3e10;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e3e10u); RC_RETCHK(ebx, 0x6e3e10u); RC_RETCHK(ebp, 0x6e3e10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e3e10:
  /* 6e3e10 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e3e20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19482);
  /* 6e3e20 mov eax, 0x50 */ eax = 0x50u;
  /* 6e3e25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3e20u); RC_RETCHK(edx, 0x6e3e20u); RC_RETCHK(ebx, 0x6e3e20u); RC_RETCHK(ebp, 0x6e3e20u); RC_RETCHK(esi, 0x6e3e20u); RC_RETCHK(edi, 0x6e3e20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3e30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19483);
  /* 6e3e30 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3e34 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3e35 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3e36 mov esi, ecx */ esi = ecx;
  /* 6e3e38 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3e3du); fi_6bd970(c); RC_CHECKRET(0x6e3e3du, 0x6bd970u, 0x6e3e3du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3e3d mov dword ptr [esi], 0x874a90 */ ST32((uint32_t)(esi), 0x874a90u);
  /* 6e3e43 mov eax, esi */ eax = esi;
  /* 6e3e45 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3e46 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3e30u); RC_RETCHK(ebx, 0x6e3e30u); RC_RETCHK(ebp, 0x6e3e30u); RC_RETCHK(esi, 0x6e3e30u); RC_RETCHK(edi, 0x6e3e30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3e50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19484);
  /* 6e3e50 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3e60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19485);
  /* 6e3e60 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3e70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19486);
  /* 6e3e70 mov eax, 0x4e */ eax = 0x4eu;
  /* 6e3e75 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3e70u); RC_RETCHK(edx, 0x6e3e70u); RC_RETCHK(ebx, 0x6e3e70u); RC_RETCHK(ebp, 0x6e3e70u); RC_RETCHK(esi, 0x6e3e70u); RC_RETCHK(edi, 0x6e3e70u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3e80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19487);
  /* 6e3e80 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3e84 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3e85 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3e86 mov esi, ecx */ esi = ecx;
  /* 6e3e88 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3e8du); fi_6bd970(c); RC_CHECKRET(0x6e3e8du, 0x6bd970u, 0x6e3e8du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3e8d mov dword ptr [esi], 0x874ad0 */ ST32((uint32_t)(esi), 0x874ad0u);
  /* 6e3e93 mov eax, esi */ eax = esi;
  /* 6e3e95 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3e96 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3e80u); RC_RETCHK(ebx, 0x6e3e80u); RC_RETCHK(ebp, 0x6e3e80u); RC_RETCHK(esi, 0x6e3e80u); RC_RETCHK(edi, 0x6e3e80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3ea0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19488);
  /* 6e3ea0 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3eb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19489);
  /* 6e3eb0 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3ec0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19490);
  /* 6e3ec0 mov eax, 0x45 */ eax = 0x45u;
  /* 6e3ec5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3ec0u); RC_RETCHK(edx, 0x6e3ec0u); RC_RETCHK(ebx, 0x6e3ec0u); RC_RETCHK(ebp, 0x6e3ec0u); RC_RETCHK(esi, 0x6e3ec0u); RC_RETCHK(edi, 0x6e3ec0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3ed0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19491);
  /* 6e3ed0 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e3ee0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19492);
  /* 6e3ee0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e3ef0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19493);
  /* 6e3ef0 mov eax, 0x39 */ eax = 0x39u;
  /* 6e3ef5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3ef0u); RC_RETCHK(edx, 0x6e3ef0u); RC_RETCHK(ebx, 0x6e3ef0u); RC_RETCHK(ebp, 0x6e3ef0u); RC_RETCHK(esi, 0x6e3ef0u); RC_RETCHK(edi, 0x6e3ef0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3f00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19494);
  /* 6e3f00 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3f04 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3f05 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3f06 mov esi, ecx */ esi = ecx;
  /* 6e3f08 call 0x6882f0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16774)) { c->esp -= 4; ST32(c->esp, 0x6e3f0du); f_6882f0(c); RC_CHECKRET(0x6e3f0du, 0x6882f0u, 0x6e3f0du); } else rc_native(c, 0x6882f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3f0d mov dword ptr [esi], 0x879a00 */ ST32((uint32_t)(esi), 0x879a00u);
  /* 6e3f13 mov eax, esi */ eax = esi;
  /* 6e3f15 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3f16 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3f00u); RC_RETCHK(ebx, 0x6e3f00u); RC_RETCHK(ebp, 0x6e3f00u); RC_RETCHK(esi, 0x6e3f00u); RC_RETCHK(edi, 0x6e3f00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
}

void f_6e3f20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19495);
  /* 6e3f20 jmp 0x688350 */ SYNC_OUT; rc_tail(c, 0x688350u); return;
}

void f_6e3f30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19496);
  goto L_6e3f30;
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
  /* 69bd8f ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(edx, 0x6e3f30u); RC_RETCHK(ebx, 0x6e3f30u); RC_RETCHK(ebp, 0x6e3f30u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi, c->edi = edi); return;
L_6e3f30:
  /* 6e3f30 jmp 0x69bd70 */ BARRIER; goto L_69bd70;
}

void f_6e3f40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19497);
  /* 6e3f40 mov eax, 0x3a */ eax = 0x3au;
  /* 6e3f45 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3f40u); RC_RETCHK(edx, 0x6e3f40u); RC_RETCHK(ebx, 0x6e3f40u); RC_RETCHK(ebp, 0x6e3f40u); RC_RETCHK(esi, 0x6e3f40u); RC_RETCHK(edi, 0x6e3f40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3f50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19498);
  /* 6e3f50 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3f54 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e3f55 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e3f56 mov esi, ecx */ esi = ecx;
  /* 6e3f58 call 0x6bd970 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18397)) { c->esp -= 4; ST32(c->esp, 0x6e3f5du); fi_6bd970(c); RC_CHECKRET(0x6e3f5du, 0x6bd970u, 0x6e3f5du); } else rc_native(c, 0x6bd970u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e3f5d mov dword ptr [esi], 0x874b10 */ ST32((uint32_t)(esi), 0x874b10u);
  /* 6e3f63 mov eax, esi */ eax = esi;
  /* 6e3f65 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e3f66 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e3f50u); RC_RETCHK(ebx, 0x6e3f50u); RC_RETCHK(ebp, 0x6e3f50u); RC_RETCHK(esi, 0x6e3f50u); RC_RETCHK(edi, 0x6e3f50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

void f_6e3f70(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19499);
  /* 6e3f70 jmp 0x6bd990 */ SYNC_OUT; rc_tail(c, 0x6bd990u); return;
}

void f_6e3f80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19500);
  /* 6e3f80 jmp 0x6bd9a0 */ SYNC_OUT; rc_tail(c, 0x6bd9a0u); return;
}

void f_6e3f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19501);
  /* 6e3f90 mov eax, 0x38 */ eax = 0x38u;
  /* 6e3f95 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3f90u); RC_RETCHK(edx, 0x6e3f90u); RC_RETCHK(ebx, 0x6e3f90u); RC_RETCHK(ebp, 0x6e3f90u); RC_RETCHK(esi, 0x6e3f90u); RC_RETCHK(edi, 0x6e3f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3fa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19502);
  /* 6e3fa0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3fa4 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6e3fa7 lea eax, [eax*4 + 0x938714] */ eax = (uint32_t)(eax*4 + 0x938714u);
  /* 6e3fae ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3fa0u); RC_RETCHK(edx, 0x6e3fa0u); RC_RETCHK(ebx, 0x6e3fa0u); RC_RETCHK(ebp, 0x6e3fa0u); RC_RETCHK(esi, 0x6e3fa0u); RC_RETCHK(edi, 0x6e3fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3fb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19503);
  /* 6e3fb0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3fb4 lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6e3fb7 lea eax, [eax*4 + 0x938738] */ eax = (uint32_t)(eax*4 + 0x938738u);
  /* 6e3fbe ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3fb0u); RC_RETCHK(edx, 0x6e3fb0u); RC_RETCHK(ebx, 0x6e3fb0u); RC_RETCHK(ebp, 0x6e3fb0u); RC_RETCHK(esi, 0x6e3fb0u); RC_RETCHK(edi, 0x6e3fb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3fc0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19504);
  /* 6e3fc0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3fc4 fld dword ptr [eax*4 + 0x93847c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x93847cu)));
  /* 6e3fcb ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e3fc0u); RC_RETCHK(edx, 0x6e3fc0u); RC_RETCHK(ebx, 0x6e3fc0u); RC_RETCHK(ebp, 0x6e3fc0u); RC_RETCHK(esi, 0x6e3fc0u); RC_RETCHK(edi, 0x6e3fc0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e3fd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19505);
  /* 6e3fd0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e3fd4 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e3fd8 lea eax, [eax + ecx*2] */ eax = (uint32_t)(eax + ecx*2);
  /* 6e3fdb lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6e3fde lea eax, [eax*4 + 0x938760] */ eax = (uint32_t)(eax*4 + 0x938760u);
  /* 6e3fe5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(edx, 0x6e3fd0u); RC_RETCHK(ebx, 0x6e3fd0u); RC_RETCHK(ebp, 0x6e3fd0u); RC_RETCHK(esi, 0x6e3fd0u); RC_RETCHK(edi, 0x6e3fd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e3ff0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19506);
  /* 6e3ff0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e3ff4 fld dword ptr [eax*4 + 0x93847c] */ s0 = ((rc_ff)LDF32((uint32_t)(eax*4 + 0x93847cu)));
  /* 6e3ffb lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6e3ffe shl eax, 3 */ { uint32_t a = eax, n = 0x3u & 31, r; if (n) { r = (uint32_t)(((uint64_t)a << n) & 0xffffffffu); cf = n <= 32 ? (a >> (32 - n)) & 1 : 0; of = ((r >> 31) & 1) ^ cf; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e4001 fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s0); ;
  /* 6e4005 lea ecx, [eax + 0x93876c] */ ecx = (uint32_t)(eax + 0x93876cu);
  /* 6e400b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e400c lea edx, [eax + 0x938760] */ edx = (uint32_t)(eax + 0x938760u);
  /* 6e4012 mov eax, dword ptr [esp + 0xc] */ eax = LD32((uint32_t)(esp + 0xcu));
  /* 6e4016 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e4017 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4018 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e401du); f_5c3240(c); RC_CHECKRET(0x6e401du, 0x5c3240u, 0x6e401du); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e4018u); s0 = ST(0); FPOP(); }
  /* 6e401d fld dword ptr [esp + 0x10] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e4021 fmul dword ptr [esp + 0x10] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e4025 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4028 fsubp st(1) */ s0 = s0 - s1; ;
  /* 6e402a ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e3ff0u); RC_RETCHK(ebp, 0x6e3ff0u); RC_RETCHK(esi, 0x6e3ff0u); RC_RETCHK(edi, 0x6e3ff0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->esi = esi, c->edi = edi); return;
}

void f_6e4030(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19507);
  /* 6e4030 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4031 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
  /* 6e4035 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e4036 fmul dword ptr [esp + 0x10] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x10u));
  /* 6e403a mov ebx, dword ptr [esp + 0xc] */ ebx = LD32((uint32_t)(esp + 0xcu));
  /* 6e403e push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e403f push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4040 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4041 fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e4045 or ebp, 0xffffffff */ { uint32_t a = ebp, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebp = r; }
  /* 6e4048 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e404a mov edi, 0x938760 */ edi = 0x938760u;
  /* 6e404f nop  */ 
L_6e4050:
  /* 6e4050 fld dword ptr [esi*4 + 0x93847c] */ s0 = ((rc_ff)LDF32((uint32_t)(esi*4 + 0x93847cu)));
  /* 6e4057 lea eax, [edi + 0xc] */ eax = (uint32_t)(edi + 0xcu);
  /* 6e405a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e405b fstp dword ptr [esp + 0x20] */ STF32((uint32_t)(esp + 0x20u), s0); ;
  /* 6e405f push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4060 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e4061 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e4066u); f_5c3240(c); RC_CHECKRET(0x6e4066u, 0x5c3240u, 0x6e4066u); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e4061u); s0 = ST(0); FPOP(); }
  /* 6e4066 fld dword ptr [esp + 0x28] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x28u)));
  /* 6e406a fmul dword ptr [esp + 0x28] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x28u));
  /* 6e406e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4071 fsubp st(1) */ s0 = s0 - s1; ;
  /* 6e4073 fcom dword ptr [esp + 0x10] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e4077 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e4079 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e407c jp 0x6e4086 */ if (pf) { goto L_6e4086; }
  /* 6e407e fstp dword ptr [esp + 0x10] */ STF32((uint32_t)(esp + 0x10u), s0); ;
  /* 6e4082 mov ebp, esi */ ebp = esi;
  /* 6e4084 jmp 0x6e4088 */ goto L_6e4088;
L_6e4086:
  /* 6e4086 fstp st(0) */ s0 = s0; ;
L_6e4088:
  /* 6e4088 inc esi */ { uint32_t a = esi, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e4089 add edi, 0x18 */ { uint32_t a = edi, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e408c cmp esi, 5 */ { uint32_t a = esi, b = 0x5u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e408f jl 0x6e4050 */ if ((sf!=of)) { BARRIER; goto L_6e4050; }
  /* 6e4091 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4092 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4093 mov eax, ebp */ eax = ebp;
  /* 6e4095 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e4096 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e4097 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e4098 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e4030u); RC_RETCHK(ebp, 0x6e4030u); RC_RETCHK(esi, 0x6e4030u); RC_RETCHK(edi, 0x6e4030u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e40a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19508);
  /* 6e40a0 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e40a4 cmp eax, 3 */ { uint32_t a = eax, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e40a7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e40a8 jge 0x6e40b6 */ if ((sf==of)) { goto L_6e40b6; }
  /* 6e40aa lea eax, [eax + eax*2] */ eax = (uint32_t)(eax + eax*2);
  /* 6e40ad lea ecx, [eax*4 + 0x938714] */ ecx = (uint32_t)(eax*4 + 0x938714u);
  /* 6e40b4 jmp 0x6e40c3 */ goto L_6e40c3;
L_6e40b6:
  /* 6e40b6 lea edx, [eax + eax*2 - 9] */ edx = (uint32_t)(eax + eax*2 + 0xfffffff7u);
  /* 6e40ba lea eax, [edx*4 + 0x938760] */ eax = (uint32_t)(edx*4 + 0x938760u);
  /* 6e40c1 mov ecx, eax */ ecx = eax;
  goto L_6e40c3;
L_6e40c3:
  /* 6e40c3 mov esi, dword ptr [ecx] */ esi = LD32((uint32_t)(ecx));
  /* 6e40c5 mov eax, dword ptr [esp + 8] */ eax = LD32((uint32_t)(esp + 0x8u));
  /* 6e40c9 mov edx, eax */ edx = eax;
  /* 6e40cb mov dword ptr [edx], esi */ ST32((uint32_t)(edx), esi);
  /* 6e40cd mov esi, dword ptr [ecx + 4] */ esi = LD32((uint32_t)(ecx + 0x4u));
  /* 6e40d0 mov dword ptr [edx + 4], esi */ ST32((uint32_t)(edx + 0x4u), esi);
  /* 6e40d3 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e40d6 mov dword ptr [edx + 8], ecx */ ST32((uint32_t)(edx + 0x8u), ecx);
  /* 6e40d9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e40da ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e40a0u); RC_RETCHK(ebp, 0x6e40a0u); RC_RETCHK(esi, 0x6e40a0u); RC_RETCHK(edi, 0x6e40a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e40e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19509);
  /* 6e40e0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e40e4 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e40e5 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e40e6 mov esi, ecx */ esi = ecx;
  /* 6e40e8 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6e40edu); fi_6bd3e0(c); RC_CHECKRET(0x6e40edu, 0x6bd3e0u, 0x6e40edu); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e40ed push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e40ef push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e40f0 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6e40f6 mov eax, esp */ eax = esp;
  /* 6e40f8 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e40fa mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e40fd mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4101 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4106u); f_6a3390(c); RC_CHECKRET(0x6e4106u, 0x6a3390u, 0x6e4106u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4106 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4108 mov ecx, eax */ ecx = eax;
  /* 6e410a call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6e410fu); fi_688a50(c); RC_CHECKRET(0x6e410fu, 0x688a50u, 0x6e410fu); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e410f mov ecx, dword ptr [esi + 0xc] */ ecx = LD32((uint32_t)(esi + 0xcu));
  /* 6e4112 mov edx, dword ptr [0x93889c] */ edx = LD32((uint32_t)(0x93889cu));
  /* 6e4118 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e411a mov dword ptr [esp + 8], edx */ ST32((uint32_t)(esp + 0x8u), edx);
  /* 6e411e call dword ptr [eax + 0x128] */ { uint32_t t = LD32((uint32_t)(eax + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4124u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4124 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e4128 mov dword ptr [eax + 0xd0], ecx */ ST32((uint32_t)(eax + 0xd0u), ecx);
  /* 6e412e mov byte ptr [esi + 0x1c], 0 */ ST8((uint32_t)(esi + 0x1cu), 0x0u);
  /* 6e4132 mov eax, 0x42c80000 */ eax = 0x42c80000u;
  /* 6e4137 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6e413a mov dword ptr [esi + 0x24], eax */ ST32((uint32_t)(esi + 0x24u), eax);
  /* 6e413d mov dword ptr [esi + 0x28], eax */ ST32((uint32_t)(esi + 0x28u), eax);
  /* 6e4140 mov dword ptr [esi + 0x2c], eax */ ST32((uint32_t)(esi + 0x2cu), eax);
  /* 6e4143 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6e4146 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6e4149 mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 6e414c mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 6e414f mov dword ptr [esi + 0x40], 0 */ ST32((uint32_t)(esi + 0x40u), 0x0u);
  /* 6e4156 mov dword ptr [esi + 0x44], 0x3f800000 */ ST32((uint32_t)(esi + 0x44u), 0x3f800000u);
  /* 6e415d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e415e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e40e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4170(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19510);
  /* 6e4170 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4171 mov edx, dword ptr [0x96c0d8] */ edx = LD32((uint32_t)(0x96c0d8u));
  /* 6e4177 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4179 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e417a mov eax, esp */ eax = esp;
  /* 6e417c mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e417e mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e4181 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e4185 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e418au); f_6a3390(c); RC_CHECKRET(0x6e418au, 0x6a3390u, 0x6e418au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e418a push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e418c mov ecx, eax */ ecx = eax;
  /* 6e418e call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6e4193u); fi_688a50(c); RC_CHECKRET(0x6e4193u, 0x688a50u, 0x6e4193u); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4193 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e4194 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e4170u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e41a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19511);
  /* 6e41a0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e41a2 push 0x840e53 */ { uint32_t v = 0x840e53u; esp -= 4; ST32(esp, v); }
  /* 6e41a7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e41ad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e41ae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e41b5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e41b8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e41b9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e41ba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e41bc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e41bd mov edi, ecx */ edi = ecx;
  /* 6e41bf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e41c5 mov eax, esp */ eax = esp;
  /* 6e41c7 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e41c9 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e41cc mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e41d0 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e41d5u); f_6a3390(c); RC_CHECKRET(0x6e41d5u, 0x6a3390u, 0x6e41d5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e41d5 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e41d7 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e41db push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e41dc mov ecx, eax */ ecx = eax;
  /* 6e41de call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e41e1u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e41e1 mov ecx, eax */ ecx = eax;
  /* 6e41e3 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e41e8u); f_6016c0(c); RC_CHECKRET(0x6e41e8u, 0x6016c0u, 0x6e41e8u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e41e8 mov esi, eax */ esi = eax;
  /* 6e41ea test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e41ec je 0x6e422e */ if (zf) { goto L_6e422e; }
  /* 6e41ee mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e41f0 mov ecx, esi */ ecx = esi;
  /* 6e41f2 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e41f5u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e41f5 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e41f7 je 0x6e4241 */ if (zf) { goto L_6e4241; }
  /* 6e41f9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e41fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e41fc mov ecx, dword ptr [0x9583f8] */ ecx = LD32((uint32_t)(0x9583f8u));
  /* 6e4202 mov eax, esp */ eax = esp;
  /* 6e4204 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4208 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e420a mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e420c mov ecx, esi */ ecx = esi;
  /* 6e420e mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e4216 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4219u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4219 mov ecx, eax */ ecx = eax;
  /* 6e421b call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4220u); f_6a3390(c); RC_CHECKRET(0x6e4220u, 0x6a3390u, 0x6e4220u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4220 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4222 je 0x6e4241 */ if (zf) { goto L_6e4241; }
  /* 6e4224 mov cl, byte ptr [eax + 0x82] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x82u))) & 0xffu) << 0);
  /* 6e422a test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e422c je 0x6e4241 */ if (zf) { goto L_6e4241; }
L_6e422e:
  /* 6e422e xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e4230 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e4234 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e423b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e423c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e423d add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4240 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e41a0u); RC_RETCHK(edi, 0x6e41a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e4241:
  /* 6e4241 mov al, byte ptr [edi + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(edi + 0x1cu))) & 0xffu) << 0);
  /* 6e4244 mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e4248 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e424a pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e424b setne al */ eax = (eax & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e424e mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4255 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4256 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4259 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e41a0u); RC_RETCHK(edi, 0x6e41a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4260(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19512);
  /* 6e4260 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4261 mov esi, ecx */ esi = ecx;
  /* 6e4263 call 0x6e41a0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19511)) { c->esp -= 4; ST32(c->esp, 0x6e4268u); f_6e41a0(c); RC_CHECKRET(0x6e4268u, 0x6e41a0u, 0x6e4268u); } else rc_native(c, 0x6e41a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp); RC_CHECKFPU(fd0 + 0, 0x6e4263u); }
  /* 6e4268 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e426a je 0x6e42bc */ if (zf) { goto L_6e42bc; }
  /* 6e426c fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e4270 fadd dword ptr [esi + 0x20] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 6e4273 fstp dword ptr [esi + 0x20] */ STF32((uint32_t)(esi + 0x20u), s0); ;
  /* 6e4276 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e427a fadd dword ptr [esi + 0x24] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 6e427d fstp dword ptr [esi + 0x24] */ STF32((uint32_t)(esi + 0x24u), s0); ;
  /* 6e4280 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e4284 fadd dword ptr [esi + 0x28] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 6e4287 fstp dword ptr [esi + 0x28] */ STF32((uint32_t)(esi + 0x28u), s0); ;
  /* 6e428a fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e428e fadd dword ptr [esi + 0x2c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x2cu));
  /* 6e4291 fstp dword ptr [esi + 0x2c] */ STF32((uint32_t)(esi + 0x2cu), s0); ;
  /* 6e4294 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e4298 fadd dword ptr [esi + 0x30] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x30u));
  /* 6e429b fstp dword ptr [esi + 0x30] */ STF32((uint32_t)(esi + 0x30u), s0); ;
  /* 6e429e fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e42a2 fadd dword ptr [esi + 0x34] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x34u));
  /* 6e42a5 fstp dword ptr [esi + 0x34] */ STF32((uint32_t)(esi + 0x34u), s0); ;
  /* 6e42a8 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e42ac fadd dword ptr [esi + 0x38] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x38u));
  /* 6e42af fstp dword ptr [esi + 0x38] */ STF32((uint32_t)(esi + 0x38u), s0); ;
  /* 6e42b2 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e42b6 fadd dword ptr [esi + 0x3c] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esi + 0x3cu));
  /* 6e42b9 fstp dword ptr [esi + 0x3c] */ STF32((uint32_t)(esi + 0x3cu), s0); ;
L_6e42bc:
  /* 6e42bc pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e42bd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e4260u); RC_RETCHK(edi, 0x6e4260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e42c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19513);
  /* 6e42c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e42c1 mov esi, ecx */ esi = ecx;
  /* 6e42c3 fld dword ptr [esi + 0x40] */ s0 = ((rc_ff)LDF32((uint32_t)(esi + 0x40u)));
  /* 6e42c6 fsub dword ptr [esp + 8] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6e42ca fst dword ptr [esi + 0x40] */ STF32((uint32_t)(esi + 0x40u), s0);
  /* 6e42cd fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e42d3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e42d5 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e42d8 jp 0x6e4315 */ if (pf) { goto L_6e4315; }
  /* 6e42da mov eax, dword ptr [0x9388a0] */ eax = LD32((uint32_t)(0x9388a0u));
  /* 6e42df mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 6e42e2 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e42e8u); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e42e2u); }
  /* 6e42e8 mov dword ptr [esp + 8], eax */ ST32((uint32_t)(esp + 0x8u), eax);
  /* 6e42ec fild dword ptr [esp + 8] */ s0 = ((rc_ff)(int32_t)LD32((uint32_t)(esp + 0x8u)));
  /* 6e42f0 fmul dword ptr [0x888998] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(0x888998u));
  /* 6e42f6 call 0x822160 */ FPUSH(s0); { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(26269)) { c->esp -= 4; ST32(c->esp, 0x6e42fbu); f_822160(c); RC_CHECKRET(0x6e42fbu, 0x822160u, 0x6e42fbu); } else rc_native(c, 0x822160u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + -1, 0x6e42f6u); }
  /* 6e42fb test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e42fd jne 0x6e430c */ if (!zf) { goto L_6e430c; }
  /* 6e42ff fld dword ptr [0x871934] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871934u)));
  /* 6e4305 fstp dword ptr [esi + 0x44] */ STF32((uint32_t)(esi + 0x44u), s0); ;
  /* 6e4308 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4309 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e42c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e430c:
  /* 6e430c fld dword ptr [0x86f840] */ s0 = ((rc_ff)LDF32((uint32_t)(0x86f840u)));
  /* 6e4312 fstp dword ptr [esi + 0x44] */ STF32((uint32_t)(esi + 0x44u), s0); ;
L_6e4315:
  /* 6e4315 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4316 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e42c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4320(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19514);
  /* 6e4320 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e4324 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4327 test ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4329 je 0x6e43aa */ if (zf) { goto L_6e43aa; }
  /* 6e432b mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e432d lea edx, [esp] */ edx = (uint32_t)(esp);
  /* 6e4330 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e4331 call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4334u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e4331u); }
  /* 6e4334 fld dword ptr [esp + 8] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e4338 fmul dword ptr [esp + 8] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x8u));
  /* 6e433c fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e4340 fmul dword ptr [esp + 4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e4344 faddp st(1) */ s0 = s0 + s1; ;
  /* 6e4346 fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e4349 fmul dword ptr [esp] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(esp));
  /* 6e434c faddp st(1) */ s0 = s0 + s1; ;
  /* 6e434e fld dword ptr [0x9388a4] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9388a4u)));
  /* 6e4354 fmul dword ptr [0x9388a4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9388a4u));
  /* 6e435a fld st(1) */ s2 = (s0);
  /* 6e435c fcompp  */ FCMP(s2, s1); ; ;
  /* 6e435e fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e4360 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4363 jne 0x6e4389 */ if (!zf) { goto L_6e4389; }
  /* 6e4365 fsqrt  */ s0 = rc_fsqrt(s0);
  /* 6e4367 fdivr dword ptr [0x9388a4] */ s0 = (rc_ff)LDF32((uint32_t)(0x9388a4u)) / s0;
  /* 6e436d fld dword ptr [esp] */ s1 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e4370 fmul st(1) */ s1 = s1 * s0;
  /* 6e4372 fstp dword ptr [esp] */ STF32((uint32_t)(esp), s1); ;
  /* 6e4375 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e4379 fmul st(1) */ s1 = s1 * s0;
  /* 6e437b fstp dword ptr [esp + 4] */ STF32((uint32_t)(esp + 0x4u), s1); ;
  /* 6e437f fld dword ptr [esp + 8] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x8u)));
  /* 6e4383 fmul st(1) */ s1 = s1 * s0;
  /* 6e4385 fstp dword ptr [esp + 8] */ STF32((uint32_t)(esp + 0x8u), s1); ;
L_6e4389:
  /* 6e4389 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e438d fstp st(0) */ s0 = s0; ;
  /* 6e438f mov edx, dword ptr [esp] */ edx = LD32((uint32_t)(esp));
  /* 6e4392 mov ecx, eax */ ecx = eax;
  /* 6e4394 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e4396 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6e439a mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e439d mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6e43a1 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6e43a4 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e43a7 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e4320u); RC_RETCHK(ebp, 0x6e4320u); RC_RETCHK(esi, 0x6e4320u); RC_RETCHK(edi, 0x6e4320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
L_6e43aa:
  /* 6e43aa mov edx, dword ptr [0x96db30] */ edx = LD32((uint32_t)(0x96db30u));
  /* 6e43b0 mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e43b4 mov ecx, eax */ ecx = eax;
  /* 6e43b6 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e43b8 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6e43be mov dword ptr [ecx + 4], edx */ ST32((uint32_t)(ecx + 0x4u), edx);
  /* 6e43c1 mov edx, dword ptr [0x96db38] */ edx = LD32((uint32_t)(0x96db38u));
  /* 6e43c7 mov dword ptr [ecx + 8], edx */ ST32((uint32_t)(ecx + 0x8u), edx);
  /* 6e43ca add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e43cd ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e4320u); RC_RETCHK(ebp, 0x6e4320u); RC_RETCHK(esi, 0x6e4320u); RC_RETCHK(edi, 0x6e4320u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6e43d0(Ctx* restrict c) {
  f80 s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19515);
  /* 6e43d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e43d1 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e43d2 mov edi, dword ptr [esp + 0xc] */ edi = LD32((uint32_t)(esp + 0xcu));
  /* 6e43d6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e43d7 mov esi, ecx */ esi = ecx;
  /* 6e43d9 call 0x467440 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(3267)) { c->esp -= 4; ST32(c->esp, 0x6e43deu); f_467440(c); RC_CHECKRET(0x6e43deu, 0x467440u, 0x6e43deu); } else rc_native(c, 0x467440u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e43d9u); }
  /* 6e43de push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e43e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e43e1 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e43e7 mov eax, esp */ eax = esp;
  /* 6e43e9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e43eb mov ecx, edi */ ecx = edi;
  /* 6e43ed mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e43f1 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e43f6u); f_6a3390(c); RC_CHECKRET(0x6e43f6u, 0x6a3390u, 0x6e43f6u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e43f1u); }
  /* 6e43f6 mov edi, eax */ edi = eax;
  /* 6e43f8 call dword ptr [0x86f2e8] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(0x86f2e8u)); SYNC_OUT; rc_call(c, t, 0x6e43feu); SYNC_IN; } RC_CHECKFPU(fd0 + 0, 0x6e43f8u); }
  /* 6e43fe mov dword ptr [esp + 0xc], eax */ ST32((uint32_t)(esp + 0xcu), eax);
  /* 6e4402 fild dword ptr [esp + 0xc] */ s0 = ((f80)(int32_t)LD32((uint32_t)(esp + 0xcu)));
  /* 6e4406 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4408 mov ecx, 0x447a0000 */ ecx = 0x447a0000u;
  /* 6e440d fmul dword ptr [0x87e690] */ s0 = s0 * (f80)LDF32((uint32_t)(0x87e690u));
  /* 6e4413 fstp dword ptr [esi + 0x350] */ STF32((uint32_t)(esi + 0x350u), s0); ;
  /* 6e4419 fld qword ptr [0x8a7338] */ s0 = ((f80)LDF64((uint32_t)(0x8a7338u)));
  /* 6e441f mov dword ptr [esi + 0x344], eax */ ST32((uint32_t)(esi + 0x344u), eax);
  /* 6e4425 fcos  */ s0 = rc_fcos(s0);
  /* 6e4427 mov dword ptr [esi + 0x348], eax */ ST32((uint32_t)(esi + 0x348u), eax);
  /* 6e442d mov dword ptr [esi + 0x34c], eax */ ST32((uint32_t)(esi + 0x34cu), eax);
  /* 6e4433 mov dword ptr [esi + 0x328], edi */ ST32((uint32_t)(esi + 0x328u), edi);
  /* 6e4439 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e443a mov dword ptr [esi + 0x334], ecx */ ST32((uint32_t)(esi + 0x334u), ecx);
  /* 6e4440 mov dword ptr [esi + 0x330], ecx */ ST32((uint32_t)(esi + 0x330u), ecx);
  /* 6e4446 mov dword ptr [esi + 0x33c], 0x3f800000 */ ST32((uint32_t)(esi + 0x33cu), 0x3f800000u);
  /* 6e4450 mov dword ptr [esi + 0x340], eax */ ST32((uint32_t)(esi + 0x340u), eax);
  /* 6e4456 mov dword ptr [esi + 0x358], eax */ ST32((uint32_t)(esi + 0x358u), eax);
  /* 6e445c mov dword ptr [esi + 0x354], 0xbf800000 */ ST32((uint32_t)(esi + 0x354u), 0xbf800000u);
  /* 6e4466 mov dword ptr [esi + 0x35c], eax */ ST32((uint32_t)(esi + 0x35cu), eax);
  /* 6e446c mov dword ptr [esi + 0x360], 0x41a00000 */ ST32((uint32_t)(esi + 0x360u), 0x41a00000u);
  /* 6e4476 mov dword ptr [esi + 0x364], 0x40a00000 */ ST32((uint32_t)(esi + 0x364u), 0x40a00000u);
  /* 6e4480 mov dword ptr [esi + 0x338], eax */ ST32((uint32_t)(esi + 0x338u), eax);
  /* 6e4486 fstp dword ptr [esi + 0x368] */ STF32((uint32_t)(esi + 0x368u), s0); ;
  /* 6e448c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e448d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e43d0u); RC_RETCHK(edi, 0x6e43d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4490(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19516);
  /* 6e4490 fld dword ptr [ecx + 0x33c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6e4496 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e449c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e449e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e44a1 jne 0x6e44cf */ if (!zf) { goto L_6e44cf; }
  /* 6e44a3 fld dword ptr [ecx + 0x33c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6e44a9 fsub dword ptr [esp + 4] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esp + 0x4u));
  /* 6e44ad fst dword ptr [ecx + 0x33c] */ STF32((uint32_t)(ecx + 0x33cu), s0);
  /* 6e44b3 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e44b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e44bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e44be jp 0x6e44cf */ if (pf) { goto L_6e44cf; }
  /* 6e44c0 mov dword ptr [ecx + 0x330], 0 */ ST32((uint32_t)(ecx + 0x330u), 0x0u);
  /* 6e44ca mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e44cc ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e4490u); RC_RETCHK(edx, 0x6e4490u); RC_RETCHK(ebx, 0x6e4490u); RC_RETCHK(ebp, 0x6e4490u); RC_RETCHK(esi, 0x6e4490u); RC_RETCHK(edi, 0x6e4490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e44cf:
  /* 6e44cf xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e44d1 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e4490u); RC_RETCHK(edx, 0x6e4490u); RC_RETCHK(ebx, 0x6e4490u); RC_RETCHK(ebp, 0x6e4490u); RC_RETCHK(esi, 0x6e4490u); RC_RETCHK(edi, 0x6e4490u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e44e0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19517);
  /* 6e44e0 mov edx, dword ptr [ecx + 0x32c] */ edx = LD32((uint32_t)(ecx + 0x32cu));
  /* 6e44e6 cmp edx, -1 */ { uint32_t a = edx, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e44e9 je 0x6e4533 */ if (zf) { goto L_6e4533; }
  /* 6e44eb fld dword ptr [ecx + 0x338] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x338u)));
  /* 6e44f1 fcomp dword ptr [0x9388a8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9388a8u))); ;
  /* 6e44f7 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e44f9 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e44fc jnp 0x6e4530 */ if (!pf) { goto L_6e4530; }
  /* 6e44fe fld dword ptr [0x871780] */ s0 = ((rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6e4504 fld dword ptr [ecx + 0x340] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x340u)));
  /* 6e450a fucompp  */ FCMP(s1, s0); ; ;
  /* 6e450c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e450e test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4511 jnp 0x6e452d */ if (!pf) { goto L_6e452d; }
  /* 6e4513 fld dword ptr [ecx + 0x350] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x350u)));
  /* 6e4519 fcomp dword ptr [ecx + edx*4 + 0x344] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(ecx + edx*4 + 0x344u))); ;
  /* 6e4520 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e4522 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4525 jp 0x6e452d */ if (pf) { goto L_6e452d; }
  /* 6e4527 mov eax, 1 */ eax = 0x1u;
  /* 6e452c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e44e0u); RC_RETCHK(ebx, 0x6e44e0u); RC_RETCHK(ebp, 0x6e44e0u); RC_RETCHK(esi, 0x6e44e0u); RC_RETCHK(edi, 0x6e44e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6e452d:
  /* 6e452d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e452f ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e44e0u); RC_RETCHK(ebx, 0x6e44e0u); RC_RETCHK(ebp, 0x6e44e0u); RC_RETCHK(esi, 0x6e44e0u); RC_RETCHK(edi, 0x6e44e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6e4530:
  /* 6e4530 xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e4532 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e44e0u); RC_RETCHK(ebx, 0x6e44e0u); RC_RETCHK(ebp, 0x6e44e0u); RC_RETCHK(esi, 0x6e44e0u); RC_RETCHK(edi, 0x6e44e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6e4533:
  /* 6e4533 mov al, 1 */ eax = (eax & 0xffffff00u) | (((uint32_t)(0x1u) & 0xffu) << 0);
  /* 6e4535 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e44e0u); RC_RETCHK(ebx, 0x6e44e0u); RC_RETCHK(ebp, 0x6e44e0u); RC_RETCHK(esi, 0x6e44e0u); RC_RETCHK(edi, 0x6e44e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6e4540(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19518);
  /* 6e4540 fld dword ptr [esp + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e4544 mov al, byte ptr [ecx + 0x82] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(ecx + 0x82u))) & 0xffu) << 0);
  /* 6e454a fadd dword ptr [ecx + 0x330] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(ecx + 0x330u));
  /* 6e4550 xor edx, edx */ { uint32_t a = edx, b = edx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e4552 cmp al, dl */ { uint32_t a = (eax & 0xffu), b = (edx & 0xffu), r; r = (a - b) & 0xffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 7) & 1); zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4554 fst dword ptr [ecx + 0x330] */ STF32((uint32_t)(ecx + 0x330u), s0);
  /* 6e455a fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e455e fadd dword ptr [ecx + 0x334] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x334u));
  /* 6e4564 fstp dword ptr [ecx + 0x334] */ STF32((uint32_t)(ecx + 0x334u), s1); ;
  /* 6e456a je 0x6e4590 */ if (zf) { goto L_6e4590; }
  /* 6e456c mov dword ptr [ecx + 0x338], edx */ ST32((uint32_t)(ecx + 0x338u), edx);
L_6e4572:
  /* 6e4572 fstp st(0) */ s0 = s0; ;
L_6e4574:
  /* 6e4574 fld dword ptr [ecx + 0x33c] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6e457a fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e4580 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e4582 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4585 jp 0x6e458d */ if (pf) { goto L_6e458d; }
  /* 6e4587 mov dword ptr [ecx + 0x334], edx */ ST32((uint32_t)(ecx + 0x334u), edx);
L_6e458d:
  /* 6e458d ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e4540u); RC_RETCHK(ebx, 0x6e4540u); RC_RETCHK(ebp, 0x6e4540u); RC_RETCHK(esi, 0x6e4540u); RC_RETCHK(edi, 0x6e4540u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
L_6e4590:
  /* 6e4590 fld dword ptr [esp + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x4u)));
  /* 6e4594 fadd dword ptr [ecx + 0x338] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(ecx + 0x338u));
  /* 6e459a fstp dword ptr [ecx + 0x338] */ STF32((uint32_t)(ecx + 0x338u), s1); ;
  /* 6e45a0 fld dword ptr [ecx + 0x33c] */ s1 = ((rc_ff)LDF32((uint32_t)(ecx + 0x33cu)));
  /* 6e45a6 fcomp dword ptr [0x871780] */ FCMP(s1, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e45ac fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e45ae test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e45b1 jp 0x6e4572 */ if (pf) { BARRIER; goto L_6e4572; }
  /* 6e45b3 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 6e45b9 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e45bb test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e45be jne 0x6e4574 */ if (!zf) { BARRIER; goto L_6e4574; }
  /* 6e45c0 mov dword ptr [ecx + 0x33c], 0x3f800000 */ ST32((uint32_t)(ecx + 0x33cu), 0x3f800000u);
  /* 6e45ca jmp 0x6e4574 */ BARRIER; goto L_6e4574;
}

void f_6e45d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19519);
  /* 6e45d0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e45d1 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e45d2 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e45d3 mov esi, ecx */ esi = ecx;
  /* 6e45d5 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e45d7 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e45d8 mov dword ptr [esi + 0x32c], 0xffffffff */ ST32((uint32_t)(esi + 0x32cu), 0xffffffffu);
  /* 6e45e2 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e45e8 mov eax, esp */ eax = esp;
  /* 6e45ea mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e45ec mov ecx, dword ptr [esi + 8] */ ecx = LD32((uint32_t)(esi + 0x8u));
  /* 6e45ef mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e45f3 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e45f8u); f_6a3390(c); RC_CHECKRET(0x6e45f8u, 0x6a3390u, 0x6e45f8u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e45f8 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e45fa lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e45fe push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e45ff mov ecx, eax */ ecx = eax;
  /* 6e4601 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4604u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4604 mov ecx, eax */ ecx = eax;
  /* 6e4606 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e460bu); f_6016c0(c); RC_CHECKRET(0x6e460bu, 0x6016c0u, 0x6e460bu); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e460b test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e460d je 0x6e4677 */ if (zf) { goto L_6e4677; }
  /* 6e460f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4611 mov ecx, eax */ ecx = eax;
  /* 6e4613 call dword ptr [edx + 0x48] */ { uint32_t t = LD32((uint32_t)(edx + 0x48u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4616u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4616 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4618 je 0x6e4677 */ if (zf) { goto L_6e4677; }
  /* 6e461a mov edx, dword ptr [0x9583f8] */ edx = LD32((uint32_t)(0x9583f8u));
  /* 6e4620 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4622 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4623 mov ecx, esp */ ecx = esp;
  /* 6e4625 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e4627 mov ecx, eax */ ecx = eax;
  /* 6e4629 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e462d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4632u); f_6a3390(c); RC_CHECKRET(0x6e4632u, 0x6a3390u, 0x6e4632u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4632 mov edi, eax */ edi = eax;
  /* 6e4634 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4636 je 0x6e4677 */ if (zf) { goto L_6e4677; }
  /* 6e4638 mov eax, dword ptr [edi] */ eax = LD32((uint32_t)(edi));
  /* 6e463a mov ecx, edi */ ecx = edi;
  /* 6e463c call dword ptr [eax + 0xa4] */ { uint32_t t = LD32((uint32_t)(eax + 0xa4u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4642u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4642 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4644 je 0x6e4677 */ if (zf) { goto L_6e4677; }
  /* 6e4646 mov edx, dword ptr [edi] */ edx = LD32((uint32_t)(edi));
  /* 6e4648 mov ecx, edi */ ecx = edi;
  /* 6e464a call dword ptr [edx + 0xa8] */ { uint32_t t = LD32((uint32_t)(edx + 0xa8u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4650u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4650 add eax, 4 */ { uint32_t a = eax, b = 0x4u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4653 mov eax, dword ptr [eax + 0x24] */ eax = LD32((uint32_t)(eax + 0x24u));
  /* 6e4656 cmp eax, 1 */ { uint32_t a = eax, b = 0x1u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4659 jne 0x6e4665 */ if (!zf) { goto L_6e4665; }
  /* 6e465b mov dword ptr [esi + 0x32c], eax */ ST32((uint32_t)(esi + 0x32cu), eax);
  /* 6e4661 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4662 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4663 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e4664 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e45d0u); RC_RETCHK(edi, 0x6e45d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e4665:
  /* 6e4665 xor ecx, ecx */ { uint32_t a = ecx, b = ecx, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e4667 cmp eax, 0xc */ { uint32_t a = eax, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e466a setne cl */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(!zf) & 0xffu) << 0);
  /* 6e466d dec ecx */ { uint32_t a = ecx, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e466e and ecx, 2 */ { uint32_t a = ecx, b = 0x2u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e4671 mov dword ptr [esi + 0x32c], ecx */ ST32((uint32_t)(esi + 0x32cu), ecx);
L_6e4677:
  /* 6e4677 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4678 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4679 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e467a ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(esi, 0x6e45d0u); RC_RETCHK(edi, 0x6e45d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4680(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19520);
  /* 6e4680 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4681 mov eax, dword ptr [ecx + 0x32c] */ eax = LD32((uint32_t)(ecx + 0x32cu));
  /* 6e4687 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e468a mov dword ptr [esp], 0 */ ST32((uint32_t)(esp), 0x0u);
  /* 6e4691 je 0x6e46aa */ if (zf) { goto L_6e46aa; }
  /* 6e4693 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4694 je 0x6e46a0 */ if (zf) { goto L_6e46a0; }
  /* 6e4696 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4697 je 0x6e46aa */ if (zf) { goto L_6e46aa; }
  /* 6e4699 fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e469c pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e469d ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e4680u); RC_RETCHK(ebx, 0x6e4680u); RC_RETCHK(ebp, 0x6e4680u); RC_RETCHK(esi, 0x6e4680u); RC_RETCHK(edi, 0x6e4680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6e46a0:
  /* 6e46a0 fld dword ptr [0x96ee50] */ s0 = ((rc_ff)LDF32((uint32_t)(0x96ee50u)));
  /* 6e46a6 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e46a7 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e4680u); RC_RETCHK(ebx, 0x6e4680u); RC_RETCHK(ebp, 0x6e4680u); RC_RETCHK(esi, 0x6e4680u); RC_RETCHK(edi, 0x6e4680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6e46aa:
  /* 6e46aa fld dword ptr [0x9388ac] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9388acu)));
  /* 6e46b0 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e46b1 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e4680u); RC_RETCHK(ebx, 0x6e4680u); RC_RETCHK(ebp, 0x6e4680u); RC_RETCHK(esi, 0x6e4680u); RC_RETCHK(edi, 0x6e4680u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e46c0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19521);
  /* 6e46c0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e46c1 mov eax, dword ptr [ecx + 0x35c] */ eax = LD32((uint32_t)(ecx + 0x35cu));
  /* 6e46c7 mov dword ptr [esp], eax */ ST32((uint32_t)(esp), eax);
  /* 6e46ca mov eax, dword ptr [ecx + 0x32c] */ eax = LD32((uint32_t)(ecx + 0x32cu));
  /* 6e46d0 sub eax, 0 */ { uint32_t a = eax, b = 0x0u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e46d3 je 0x6e46ec */ if (zf) { goto L_6e46ec; }
  /* 6e46d5 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e46d6 je 0x6e46e2 */ if (zf) { goto L_6e46e2; }
  /* 6e46d8 dec eax */ { uint32_t a = eax, r; r = (a - 1) & 0xffffffffu; of = a == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e46d9 je 0x6e46ec */ if (zf) { goto L_6e46ec; }
  /* 6e46db fld dword ptr [esp] */ s0 = ((rc_ff)LDF32((uint32_t)(esp)));
  /* 6e46de pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e46df ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e46c0u); RC_RETCHK(ebx, 0x6e46c0u); RC_RETCHK(ebp, 0x6e46c0u); RC_RETCHK(esi, 0x6e46c0u); RC_RETCHK(edi, 0x6e46c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6e46e2:
  /* 6e46e2 fld dword ptr [ecx + 0x360] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x360u)));
  /* 6e46e8 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e46e9 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e46c0u); RC_RETCHK(ebx, 0x6e46c0u); RC_RETCHK(ebp, 0x6e46c0u); RC_RETCHK(esi, 0x6e46c0u); RC_RETCHK(edi, 0x6e46c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
L_6e46ec:
  /* 6e46ec fld dword ptr [ecx + 0x364] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x364u)));
  /* 6e46f2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e46f3 ret 4 */ FPUSH(s0); c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e46c0u); RC_RETCHK(ebx, 0x6e46c0u); RC_RETCHK(ebp, 0x6e46c0u); RC_RETCHK(esi, 0x6e46c0u); RC_RETCHK(edi, 0x6e46c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx); return;
}

void f_6e4700(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19522);
  /* 6e4700 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e4705 mov edx, dword ptr [eax + 0x160] */ edx = LD32((uint32_t)(eax + 0x160u));
  /* 6e470b mov dword ptr [ecx + 0x354], edx */ ST32((uint32_t)(ecx + 0x354u), edx);
  /* 6e4711 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e4700u); RC_RETCHK(ebx, 0x6e4700u); RC_RETCHK(ebp, 0x6e4700u); RC_RETCHK(esi, 0x6e4700u); RC_RETCHK(edi, 0x6e4700u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6e4720(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19523);
  /* 6e4720 fld dword ptr [ecx + 0x354] */ s0 = ((rc_ff)LDF32((uint32_t)(ecx + 0x354u)));
  /* 6e4726 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e472c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e472e test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4731 jne 0x6e475a */ if (!zf) { goto L_6e475a; }
  /* 6e4733 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e4738 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e473e fsub dword ptr [ecx + 0x354] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x354u));
  /* 6e4744 fcomp dword ptr [0x8820a4] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x8820a4u))); ;
  /* 6e474a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e474c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e474f jp 0x6e4757 */ if (pf) { goto L_6e4757; }
  /* 6e4751 mov eax, 1 */ eax = 0x1u;
  /* 6e4756 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e4720u); RC_RETCHK(edx, 0x6e4720u); RC_RETCHK(ebx, 0x6e4720u); RC_RETCHK(ebp, 0x6e4720u); RC_RETCHK(esi, 0x6e4720u); RC_RETCHK(edi, 0x6e4720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e4757:
  /* 6e4757 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4759 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e4720u); RC_RETCHK(edx, 0x6e4720u); RC_RETCHK(ebx, 0x6e4720u); RC_RETCHK(ebp, 0x6e4720u); RC_RETCHK(esi, 0x6e4720u); RC_RETCHK(edi, 0x6e4720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
L_6e475a:
  /* 6e475a xor al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); eax = (eax & 0xffffff00u) | (((uint32_t)(r) & 0xffu) << 0); }
  /* 6e475c ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e4720u); RC_RETCHK(edx, 0x6e4720u); RC_RETCHK(ebx, 0x6e4720u); RC_RETCHK(ebp, 0x6e4720u); RC_RETCHK(esi, 0x6e4720u); RC_RETCHK(edi, 0x6e4720u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e4760(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19524);
  /* 6e4760 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6e4764 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e4766 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4767 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e476b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e476d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e476e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e476f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4772u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4772 mov eax, esi */ eax = esi;
  /* 6e4774 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4775 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e4760u); RC_RETCHK(ebp, 0x6e4760u); RC_RETCHK(esi, 0x6e4760u); RC_RETCHK(edi, 0x6e4760u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e4780(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19525);
  /* 6e4780 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4781 mov ecx, dword ptr [0x96e700] */ ecx = LD32((uint32_t)(0x96e700u));
  /* 6e4787 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e478a mov eax, esp */ eax = esp;
  /* 6e478c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e478e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e4792 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e4796 mov dword ptr [eax + 4], 0x3f */ ST32((uint32_t)(eax + 0x4u), 0x3fu);
  /* 6e479d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e47a2u); f_6d6e20(c); RC_CHECKRET(0x6e47a2u, 0x6d6e20u, 0x6e47a2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e47a2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e47a3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e4780u); RC_RETCHK(ebp, 0x6e4780u); RC_RETCHK(esi, 0x6e4780u); RC_RETCHK(edi, 0x6e4780u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e47b0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19526);
  /* 6e47b0 mov edx, dword ptr [esp + 4] */ edx = LD32((uint32_t)(esp + 0x4u));
  /* 6e47b4 xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e47b6 mov ecx, 0x96e830 */ ecx = 0x96e830u;
  /* 6e47bb jmp 0x6e47c0 */ goto L_6e47c0;
L_6e47c0:
  /* 6e47c0 cmp dword ptr [ecx], edx */ { uint32_t A = (uint32_t)(ecx); uint32_t a = LD32(A), b = edx, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e47c2 je 0x6e47d3 */ if (zf) { goto L_6e47d3; }
  /* 6e47c4 add ecx, 0x4c */ { uint32_t a = ecx, b = 0x4cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e47c7 inc eax */ { uint32_t a = eax, r; r = (a + 1) & 0xffffffffu; of = r == 0x80000000u; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e47c8 cmp ecx, 0x96eb28 */ { uint32_t a = ecx, b = 0x96eb28u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e47ce jl 0x6e47c0 */ if ((sf!=of)) { BARRIER; goto L_6e47c0; }
  /* 6e47d0 or eax, 0xffffffff */ { uint32_t a = eax, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
L_6e47d3:
  /* 6e47d3 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e47b0u); RC_RETCHK(ebp, 0x6e47b0u); RC_RETCHK(esi, 0x6e47b0u); RC_RETCHK(edi, 0x6e47b0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6e47e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19527);
  /* 6e47e0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e47e6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e47e8 push 0x840e65 */ { uint32_t v = 0x840e65u; esp -= 4; ST32(esp, v); }
  /* 6e47ed push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e47ee mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e47f2 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e47f9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e47fa push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e47fb mov esi, ecx */ esi = ecx;
  /* 6e47fd call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e4802u); fi_6bd4a0(c); RC_CHECKRET(0x6e4802u, 0x6bd4a0u, 0x6e4802u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e4802 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4804 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4805 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e480b mov eax, esp */ eax = esp;
  /* 6e480d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e4811 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4813 mov ecx, esi */ ecx = esi;
  /* 6e4815 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e481d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4822u); fi_6bd4c0(c); RC_CHECKRET(0x6e4822u, 0x6bd4c0u, 0x6e4822u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4822 mov ecx, eax */ ecx = eax;
  /* 6e4824 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4829u); f_6a3390(c); RC_CHECKRET(0x6e4829u, 0x6a3390u, 0x6e4829u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4829 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e482d mov byte ptr [eax + 0x1c], 0 */ ST8((uint32_t)(eax + 0x1cu), 0x0u);
  /* 6e4831 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4838 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4839 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e483c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e47e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4840(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19528);
  /* 6e4840 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4841 mov ecx, dword ptr [0x96e700] */ ecx = LD32((uint32_t)(0x96e700u));
  /* 6e4847 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4848 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e484c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e484f mov eax, esp */ eax = esp;
  /* 6e4851 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4853 mov ecx, esi */ ecx = esi;
  /* 6e4855 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e4859 mov dword ptr [eax + 4], 0x3f */ ST32((uint32_t)(eax + 0x4u), 0x3fu);
  /* 6e4860 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4865u); f_6d6e20(c); RC_CHECKRET(0x6e4865u, 0x6d6e20u, 0x6e4865u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4865 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e486b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e486e mov eax, esp */ eax = esp;
  /* 6e4870 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4872 mov ecx, esi */ ecx = esi;
  /* 6e4874 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e4878 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e487f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4884u); f_6d6e20(c); RC_CHECKRET(0x6e4884u, 0x6d6e20u, 0x6e4884u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4884 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e488a sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e488d mov eax, esp */ eax = esp;
  /* 6e488f mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4891 mov ecx, esi */ ecx = esi;
  /* 6e4893 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e4897 mov dword ptr [eax + 4], 0x48 */ ST32((uint32_t)(eax + 0x4u), 0x48u);
  /* 6e489e call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e48a3u); f_6d6e20(c); RC_CHECKRET(0x6e48a3u, 0x6d6e20u, 0x6e48a3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e48a3 mov ecx, dword ptr [0x96e504] */ ecx = LD32((uint32_t)(0x96e504u));
  /* 6e48a9 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e48ac mov eax, esp */ eax = esp;
  /* 6e48ae mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e48b0 mov ecx, esi */ ecx = esi;
  /* 6e48b2 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e48b6 mov dword ptr [eax + 4], 0x36 */ ST32((uint32_t)(eax + 0x4u), 0x36u);
  /* 6e48bd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e48c2u); f_6d6e20(c); RC_CHECKRET(0x6e48c2u, 0x6d6e20u, 0x6e48c2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e48c2 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e48c3 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e48c4 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e4840u); RC_RETCHK(ebp, 0x6e4840u); RC_RETCHK(esi, 0x6e4840u); RC_RETCHK(edi, 0x6e4840u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e48d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19529);
  /* 6e48d0 jmp 0x6d76d0 */ SYNC_OUT; rc_tail(c, 0x6d76d0u); return;
}

void f_6e48e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19530);
  /* 6e48e0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e48e5 mov edx, dword ptr [eax + 0x160] */ edx = LD32((uint32_t)(eax + 0x160u));
  /* 6e48eb mov dword ptr [ecx + 0x2c], edx */ ST32((uint32_t)(ecx + 0x2cu), edx);
  /* 6e48ee ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e48e0u); RC_RETCHK(ebx, 0x6e48e0u); RC_RETCHK(ebp, 0x6e48e0u); RC_RETCHK(esi, 0x6e48e0u); RC_RETCHK(edi, 0x6e48e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->edx = edx); return;
}

void f_6e48f0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 1 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19531);
  /* 6e48f0 mov eax, dword ptr [0x95c770] */ eax = LD32((uint32_t)(0x95c770u));
  /* 6e48f5 fld dword ptr [eax + 0x160] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x160u)));
  /* 6e48fb fsub dword ptr [ecx + 0x2c] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx + 0x2cu));
  /* 6e48fe ret  */ FPUSH(s0); c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e48f0u); RC_RETCHK(edx, 0x6e48f0u); RC_RETCHK(ebx, 0x6e48f0u); RC_RETCHK(ebp, 0x6e48f0u); RC_RETCHK(esi, 0x6e48f0u); RC_RETCHK(edi, 0x6e48f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e4900(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19532);
  /* 6e4900 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4906 mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e490a push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e490c push 0x840e77 */ { uint32_t v = 0x840e77u; esp -= 4; ST32(esp, v); }
  /* 6e4911 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4912 mov eax, dword ptr [esp + 0x20] */ eax = LD32((uint32_t)(esp + 0x20u));
  /* 6e4916 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e491d push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e491e push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e491f mov eax, dword ptr [esp + 0x1c] */ eax = LD32((uint32_t)(esp + 0x1cu));
  /* 6e4923 mov esi, ecx */ esi = ecx;
  /* 6e4925 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
  /* 6e4929 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e492a mov ecx, dword ptr [esp + 0x1c] */ ecx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e492e push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e492f push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4930 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4931 mov ecx, esi */ ecx = esi;
  /* 6e4933 call 0x6ce1d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->ebx = ebx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18783)) { c->esp -= 4; ST32(c->esp, 0x6e4938u); f_6ce1d0(c); RC_CHECKRET(0x6e4938u, 0x6ce1d0u, 0x6e4938u); } else rc_native(c, 0x6ce1d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4938 mov edx, dword ptr [0x96e4c4] */ edx = LD32((uint32_t)(0x96e4c4u));
  /* 6e493e push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4940 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4941 mov eax, esp */ eax = esp;
  /* 6e4943 mov dword ptr [esp + 0x2c], esp */ ST32((uint32_t)(esp + 0x2cu), esp);
  /* 6e4947 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e4949 mov ecx, esi */ ecx = esi;
  /* 6e494b mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e4953 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4958u); fi_6bd4c0(c); RC_CHECKRET(0x6e4958u, 0x6bd4c0u, 0x6e4958u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4958 mov ecx, eax */ ecx = eax;
  /* 6e495a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e495fu); f_6a3390(c); RC_CHECKRET(0x6e495fu, 0x6a3390u, 0x6e495fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e495f mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e4963 mov dword ptr [eax + 0x2c], 0xc61c4000 */ ST32((uint32_t)(eax + 0x2cu), 0xc61c4000u);
  /* 6e496a mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4971 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4972 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4975 ret 0x14 */ c->target = LD32(esp); esp += 24; RC_RETCHK(esi, 0x6e4900u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19533);
  /* 6e4980 mov edx, dword ptr [esp + 8] */ edx = LD32((uint32_t)(esp + 0x8u));
  /* 6e4984 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e4986 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4987 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e498b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e498d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e498e push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e498f call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4992u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4992 mov eax, esi */ eax = esi;
  /* 6e4994 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4995 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e4980u); RC_RETCHK(ebp, 0x6e4980u); RC_RETCHK(esi, 0x6e4980u); RC_RETCHK(edi, 0x6e4980u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e49a0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19534);
  /* 6e49a0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e49a1 mov ecx, dword ptr [0x96e4c4] */ ecx = LD32((uint32_t)(0x96e4c4u));
  /* 6e49a7 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e49aa mov eax, esp */ eax = esp;
  /* 6e49ac mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e49ae mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e49b2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e49b6 mov dword ptr [eax + 4], 0x4b */ ST32((uint32_t)(eax + 0x4u), 0x4bu);
  /* 6e49bd call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e49c2u); f_6d6e20(c); RC_CHECKRET(0x6e49c2u, 0x6d6e20u, 0x6e49c2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e49c2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e49c3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e49a0u); RC_RETCHK(ebp, 0x6e49a0u); RC_RETCHK(esi, 0x6e49a0u); RC_RETCHK(edi, 0x6e49a0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e49d0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19535);
  /* 6e49d0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e49d1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e49d5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e49d6 call 0x6d7720 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18943)) { c->esp -= 4; ST32(c->esp, 0x6e49dbu); f_6d7720(c); RC_CHECKRET(0x6e49dbu, 0x6d7720u, 0x6e49dbu); } else rc_native(c, 0x6d7720u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e49db mov ecx, dword ptr [0x96ce60] */ ecx = LD32((uint32_t)(0x96ce60u));
  /* 6e49e1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e49e4 mov eax, esp */ eax = esp;
  /* 6e49e6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e49e8 mov ecx, esi */ ecx = esi;
  /* 6e49ea mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e49ee mov dword ptr [eax + 4], 0x19e */ ST32((uint32_t)(eax + 0x4u), 0x19eu);
  /* 6e49f5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e49fau); f_6d6e20(c); RC_CHECKRET(0x6e49fau, 0x6d6e20u, 0x6e49fau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e49fa mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4a00 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4a03 mov eax, esp */ eax = esp;
  /* 6e4a05 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4a07 mov ecx, esi */ ecx = esi;
  /* 6e4a09 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4a0d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e4a14 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4a19u); f_6d6e20(c); RC_CHECKRET(0x6e4a19u, 0x6d6e20u, 0x6e4a19u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4a19 mov ecx, dword ptr [0x96e4c4] */ ecx = LD32((uint32_t)(0x96e4c4u));
  /* 6e4a1f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4a22 mov eax, esp */ eax = esp;
  /* 6e4a24 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4a26 mov ecx, esi */ ecx = esi;
  /* 6e4a28 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4a2c mov dword ptr [eax + 4], 0x4b */ ST32((uint32_t)(eax + 0x4u), 0x4bu);
  /* 6e4a33 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4a38u); f_6d6e20(c); RC_CHECKRET(0x6e4a38u, 0x6d6e20u, 0x6e4a38u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4a38 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4a39 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e49d0u); RC_RETCHK(ebp, 0x6e49d0u); RC_RETCHK(esi, 0x6e49d0u); RC_RETCHK(edi, 0x6e49d0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19536);
  /* 6e4a40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4a46 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e4a48 push 0x840e91 */ { uint32_t v = 0x840e91u; esp -= 4; ST32(esp, v); }
  /* 6e4a4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4a4e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e4a52 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e4a59 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4a5a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4a5b push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4a5c mov esi, ecx */ esi = ecx;
  /* 6e4a5e call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e4a63u); fi_6bd4a0(c); RC_CHECKRET(0x6e4a63u, 0x6bd4a0u, 0x6e4a63u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e4a63 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4a65 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4a66 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6e4a6c mov eax, esp */ eax = esp;
  /* 6e4a6e mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e4a72 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4a74 mov ecx, esi */ ecx = esi;
  /* 6e4a76 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e4a7e call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4a83u); fi_6bd4c0(c); RC_CHECKRET(0x6e4a83u, 0x6bd4c0u, 0x6e4a83u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4a83 mov ecx, eax */ ecx = eax;
  /* 6e4a85 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4a8au); f_6a3390(c); RC_CHECKRET(0x6e4a8au, 0x6a3390u, 0x6e4a8au); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4a8a push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4a8b mov edi, eax */ edi = eax;
  /* 6e4a8d mov eax, esp */ eax = esp;
  /* 6e4a8f mov ecx, edi */ ecx = edi;
  /* 6e4a91 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e4a95 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6e4a98 call 0x6901d0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17364)) { c->esp -= 4; ST32(c->esp, 0x6e4a9du); f_6901d0(c); RC_CHECKRET(0x6e4a9du, 0x6901d0u, 0x6e4a9du); } else rc_native(c, 0x6901d0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6e4a9d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4a9e mov eax, esp */ eax = esp;
  /* 6e4aa0 mov ecx, edi */ ecx = edi;
  /* 6e4aa2 mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e4aa6 mov byte ptr [eax], 1 */ ST8((uint32_t)(eax), 0x1u);
  /* 6e4aa9 call 0x690090 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi)); if (RC_ON(17361)) { c->esp -= 4; ST32(c->esp, 0x6e4aaeu); f_690090(c); RC_CHECKRET(0x6e4aaeu, 0x690090u, 0x6e4aaeu); } else rc_native(c, 0x690090u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp, edi = c->edi);
  /* 6e4aae mov edx, dword ptr [0x96e700] */ edx = LD32((uint32_t)(0x96e700u));
  /* 6e4ab4 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4ab6 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4ab7 mov eax, esp */ eax = esp;
  /* 6e4ab9 mov dword ptr [esp + 0x20], esp */ ST32((uint32_t)(esp + 0x20u), esp);
  /* 6e4abd mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e4abf mov ecx, esi */ ecx = esi;
  /* 6e4ac1 mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e4ac9 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4aceu); fi_6bd4c0(c); RC_CHECKRET(0x6e4aceu, 0x6bd4c0u, 0x6e4aceu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4ace mov ecx, eax */ ecx = eax;
  /* 6e4ad0 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4ad5u); f_6a3390(c); RC_CHECKRET(0x6e4ad5u, 0x6a3390u, 0x6e4ad5u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4ad5 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e4ad9 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4ada mov dword ptr [eax + 0x358], 0 */ ST32((uint32_t)(eax + 0x358u), 0x0u);
  /* 6e4ae4 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4aeb pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4aec add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4aef ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e4a40u); RC_RETCHK(edi, 0x6e4a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4b00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19537);
  /* 6e4b00 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e4b02 push 0x840eab */ { uint32_t v = 0x840eabu; esp -= 4; ST32(esp, v); }
  /* 6e4b07 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4b0d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4b0e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e4b15 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4b18 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4b19 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4b1a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4b1c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4b1d mov esi, ecx */ esi = ecx;
  /* 6e4b1f mov ecx, dword ptr [0x96e700] */ ecx = LD32((uint32_t)(0x96e700u));
  /* 6e4b25 mov eax, esp */ eax = esp;
  /* 6e4b27 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4b2b mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4b2d or edi, 0xffffffff */ { uint32_t a = edi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e4b30 mov ecx, esi */ ecx = esi;
  /* 6e4b32 mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6e4b36 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4b3bu); fi_6bd4c0(c); RC_CHECKRET(0x6e4b3bu, 0x6bd4c0u, 0x6e4b3bu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4b3b mov ecx, eax */ ecx = eax;
  /* 6e4b3d call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4b42u); f_6a3390(c); RC_CHECKRET(0x6e4b42u, 0x6a3390u, 0x6e4b42u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4b42 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4b44 mov dword ptr [eax + 0x358], 0xbf800000 */ ST32((uint32_t)(eax + 0x358u), 0xbf800000u);
  /* 6e4b4e mov edx, dword ptr [0x96c1b4] */ edx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4b54 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4b55 mov eax, esp */ eax = esp;
  /* 6e4b57 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4b5b mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e4b5d mov ecx, esi */ ecx = esi;
  /* 6e4b5f mov dword ptr [esp + 0x20], edi */ ST32((uint32_t)(esp + 0x20u), edi);
  /* 6e4b63 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4b68u); fi_6bd4c0(c); RC_CHECKRET(0x6e4b68u, 0x6bd4c0u, 0x6e4b68u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4b68 mov ecx, eax */ ecx = eax;
  /* 6e4b6a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4b6fu); f_6a3390(c); RC_CHECKRET(0x6e4b6fu, 0x6a3390u, 0x6e4b6fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4b6f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4b71 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e4b75 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4b76 mov ecx, eax */ ecx = eax;
  /* 6e4b78 call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4b7bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4b7b mov ecx, eax */ ecx = eax;
  /* 6e4b7d call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e4b82u); f_6016c0(c); RC_CHECKRET(0x6e4b82u, 0x6016c0u, 0x6e4b82u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4b82 mov edi, eax */ edi = eax;
  /* 6e4b84 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4b86 je 0x6e4bb1 */ if (zf) { goto L_6e4bb1; }
  /* 6e4b88 mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e4b8b shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e4b8e test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4b91 je 0x6e4b9c */ if (zf) { goto L_6e4b9c; }
  /* 6e4b93 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4b95 mov ecx, edi */ ecx = edi;
  /* 6e4b97 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e4b9cu); f_4db590(c); RC_CHECKRET(0x6e4b9cu, 0x4db590u, 0x6e4b9cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e4b9c:
  /* 6e4b9c mov eax, dword ptr [edi + 0x14] */ eax = LD32((uint32_t)(edi + 0x14u));
  /* 6e4b9f add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e4ba2 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4ba3 mov ecx, esi */ ecx = esi;
  /* 6e4ba5 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4baau); fi_6bd4c0(c); RC_CHECKRET(0x6e4baau, 0x6bd4c0u, 0x6e4baau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4baa mov ecx, eax */ ecx = eax;
  /* 6e4bac call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e4bb1u); f_6b4840(c); RC_CHECKRET(0x6e4bb1u, 0x6b4840u, 0x6e4bb1u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6e4bb1:
  /* 6e4bb1 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e4bb5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4bb6 mov ecx, esi */ ecx = esi;
  /* 6e4bb8 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e4bbdu); fi_6bd5a0(c); RC_CHECKRET(0x6e4bbdu, 0x6bd5a0u, 0x6e4bbdu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4bbd mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e4bc1 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4bc2 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4bc9 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4bca add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4bcd ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e4b00u); RC_RETCHK(edi, 0x6e4b00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19538);
  /* 6e4bd0 sub esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4bd3 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e4bd4 push ebp */ { uint32_t v = ebp; esp -= 4; ST32(esp, v); }
  /* 6e4bd5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4bd6 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4bd7 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4bd9 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4bdb mov esi, ecx */ esi = ecx;
  /* 6e4bdd push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4bdf lea ecx, [esp + 0x1c] */ ecx = (uint32_t)(esp + 0x1cu);
  /* 6e4be3 call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e4be8u); f_547a00(c); RC_CHECKRET(0x6e4be8u, 0x547a00u, 0x6e4be8u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4be8 mov ebx, dword ptr [esp + 0x10] */ ebx = LD32((uint32_t)(esp + 0x10u));
  /* 6e4bec mov ecx, esi */ ecx = esi;
  /* 6e4bee mov edi, 3 */ edi = 0x3u;
  /* 6e4bf3 mov ebp, 0x4b */ ebp = 0x4bu;
  /* 6e4bf8 mov dword ptr [esp + 0x24], 0 */ ST32((uint32_t)(esp + 0x24u), 0x0u);
  /* 6e4c00 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4c05u); fi_6bd4c0(c); RC_CHECKRET(0x6e4c05u, 0x6bd4c0u, 0x6e4c05u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4c05 mov edx, dword ptr [0x96c0f4] */ edx = LD32((uint32_t)(0x96c0f4u));
  /* 6e4c0b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4c0d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4c0e mov ecx, esp */ ecx = esp;
  /* 6e4c10 mov dword ptr [ecx], edx */ ST32((uint32_t)(ecx), edx);
  /* 6e4c12 mov ecx, eax */ ecx = eax;
  /* 6e4c14 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e4c18 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4c1du); f_6a3390(c); RC_CHECKRET(0x6e4c1du, 0x6a3390u, 0x6e4c1du); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4c1d push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e4c1f lea ecx, [esp + 0x18] */ ecx = (uint32_t)(esp + 0x18u);
  /* 6e4c23 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4c24 mov ecx, eax */ ecx = eax;
  /* 6e4c26 call 0x48b120 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi, RC_POISON(eax)); if (RC_ON(3752)) { c->esp -= 4; ST32(c->esp, 0x6e4c2bu); f_48b120(c); RC_CHECKRET(0x6e4c2bu, 0x48b120u, 0x6e4c2bu); } else rc_native(c, 0x48b120u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4c2b mov edx, dword ptr [esp + 0x14] */ edx = LD32((uint32_t)(esp + 0x14u));
  /* 6e4c2f cmp edx, dword ptr [esi + 0x30] */ { uint32_t a = edx, b = LD32((uint32_t)(esi + 0x30u)), r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4c32 je 0x6e4c54 */ if (zf) { goto L_6e4c54; }
  /* 6e4c34 mov ecx, dword ptr [esp + 0x30] */ ecx = LD32((uint32_t)(esp + 0x30u));
  /* 6e4c38 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e4c3a push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4c3c push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4c3d lea edx, [esp + 0x20] */ edx = (uint32_t)(esp + 0x20u);
  /* 6e4c41 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e4c42 mov ecx, esi */ ecx = esi;
  /* 6e4c44 call dword ptr [eax + 0x30] */ { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4c47u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4c47 mov edi, dword ptr [eax] */ edi = LD32((uint32_t)(eax));
  /* 6e4c49 mov ebx, dword ptr [eax + 4] */ ebx = LD32((uint32_t)(eax + 0x4u));
  /* 6e4c4c mov ebp, dword ptr [eax + 8] */ ebp = LD32((uint32_t)(eax + 0x8u));
  /* 6e4c4f mov ecx, dword ptr [eax + 0xc] */ ecx = LD32((uint32_t)(eax + 0xcu));
  /* 6e4c52 jmp 0x6e4c58 */ goto L_6e4c58;
L_6e4c54:
  /* 6e4c54 mov ecx, dword ptr [esp + 0x24] */ ecx = LD32((uint32_t)(esp + 0x24u));
L_6e4c58:
  /* 6e4c58 mov eax, dword ptr [esp + 0x2c] */ eax = LD32((uint32_t)(esp + 0x2cu));
  /* 6e4c5c mov dword ptr [eax], edi */ ST32((uint32_t)(eax), edi);
  /* 6e4c5e pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4c5f mov dword ptr [eax + 4], ebx */ ST32((uint32_t)(eax + 0x4u), ebx);
  /* 6e4c62 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4c63 mov dword ptr [eax + 8], ebp */ ST32((uint32_t)(eax + 0x8u), ebp);
  /* 6e4c66 pop ebp */ { uint32_t v = LD32(esp); esp += 4; ebp = v; }
  /* 6e4c67 mov dword ptr [eax + 0xc], ecx */ ST32((uint32_t)(eax + 0xcu), ecx);
  /* 6e4c6a pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e4c6b add esp, 0x18 */ { uint32_t a = esp, b = 0x18u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4c6e ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(ebx, 0x6e4bd0u); RC_RETCHK(ebp, 0x6e4bd0u); RC_RETCHK(esi, 0x6e4bd0u); RC_RETCHK(edi, 0x6e4bd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4c80(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19539);
  /* 6e4c80 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4c81 mov ecx, dword ptr [0x96c0f4] */ ecx = LD32((uint32_t)(0x96c0f4u));
  /* 6e4c87 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4c88 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e4c8c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4c8f mov eax, esp */ eax = esp;
  /* 6e4c91 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4c93 mov ecx, esi */ ecx = esi;
  /* 6e4c95 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e4c99 mov dword ptr [eax + 4], 0x14d */ ST32((uint32_t)(eax + 0x4u), 0x14du);
  /* 6e4ca0 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4ca5u); f_6d6e20(c); RC_CHECKRET(0x6e4ca5u, 0x6d6e20u, 0x6e4ca5u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4ca5 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e4cab sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4cae mov eax, esp */ eax = esp;
  /* 6e4cb0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4cb2 mov ecx, esi */ ecx = esi;
  /* 6e4cb4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e4cb8 mov dword ptr [eax + 4], 0x48 */ ST32((uint32_t)(eax + 0x4u), 0x48u);
  /* 6e4cbf call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4cc4u); f_6d6e20(c); RC_CHECKRET(0x6e4cc4u, 0x6d6e20u, 0x6e4cc4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4cc4 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4cca sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4ccd mov eax, esp */ eax = esp;
  /* 6e4ccf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4cd1 mov ecx, esi */ ecx = esi;
  /* 6e4cd3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e4cd7 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e4cde call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4ce3u); f_6d6e20(c); RC_CHECKRET(0x6e4ce3u, 0x6d6e20u, 0x6e4ce3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4ce3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4ce4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e4ce5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e4c80u); RC_RETCHK(ebp, 0x6e4c80u); RC_RETCHK(esi, 0x6e4c80u); RC_RETCHK(edi, 0x6e4c80u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4cf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19540);
  /* 6e4cf0 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4cf6 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e4cf8 push 0x840ebd */ { uint32_t v = 0x840ebdu; esp -= 4; ST32(esp, v); }
  /* 6e4cfd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4cfe mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e4d02 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e4d09 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4d0a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4d0b mov esi, ecx */ esi = ecx;
  /* 6e4d0d call 0x6bf800 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18523)) { c->esp -= 4; ST32(c->esp, 0x6e4d12u); f_6bf800(c); RC_CHECKRET(0x6e4d12u, 0x6bf800u, 0x6e4d12u); } else rc_native(c, 0x6bf800u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4d12 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4d14 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4d15 mov ecx, dword ptr [0x96c0d8] */ ecx = LD32((uint32_t)(0x96c0d8u));
  /* 6e4d1b mov eax, esp */ eax = esp;
  /* 6e4d1d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e4d21 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4d23 mov ecx, esi */ ecx = esi;
  /* 6e4d25 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e4d2d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4d32u); fi_6bd4c0(c); RC_CHECKRET(0x6e4d32u, 0x6bd4c0u, 0x6e4d32u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4d32 mov ecx, eax */ ecx = eax;
  /* 6e4d34 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4d39u); f_6a3390(c); RC_CHECKRET(0x6e4d39u, 0x6a3390u, 0x6e4d39u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e4d39 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4d3b mov ecx, eax */ ecx = eax;
  /* 6e4d3d call 0x688a50 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(16819)) { c->esp -= 4; ST32(c->esp, 0x6e4d42u); fi_688a50(c); RC_CHECKRET(0x6e4d42u, 0x688a50u, 0x6e4d42u); } else rc_native(c, 0x688a50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e4d42 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e4d46 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4d4d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4d4e add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4d51 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e4cf0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4d60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19541);
  /* 6e4d60 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4d61 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e4d65 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4d66 call 0x6d7930 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18951)) { c->esp -= 4; ST32(c->esp, 0x6e4d6bu); f_6d7930(c); RC_CHECKRET(0x6e4d6bu, 0x6d7930u, 0x6e4d6bu); } else rc_native(c, 0x6d7930u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4d6b mov ecx, dword ptr [0x96ce60] */ ecx = LD32((uint32_t)(0x96ce60u));
  /* 6e4d71 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4d74 mov eax, esp */ eax = esp;
  /* 6e4d76 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4d78 mov ecx, esi */ ecx = esi;
  /* 6e4d7a mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4d7e mov dword ptr [eax + 4], 0x19e */ ST32((uint32_t)(eax + 0x4u), 0x19eu);
  /* 6e4d85 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4d8au); f_6d6e20(c); RC_CHECKRET(0x6e4d8au, 0x6d6e20u, 0x6e4d8au); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4d8a mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4d90 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4d93 mov eax, esp */ eax = esp;
  /* 6e4d95 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4d97 mov ecx, esi */ ecx = esi;
  /* 6e4d99 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4d9d mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e4da4 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4da9u); f_6d6e20(c); RC_CHECKRET(0x6e4da9u, 0x6d6e20u, 0x6e4da9u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4da9 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e4daf sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4db2 mov eax, esp */ eax = esp;
  /* 6e4db4 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4db6 mov ecx, esi */ ecx = esi;
  /* 6e4db8 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4dbc mov dword ptr [eax + 4], 0x48 */ ST32((uint32_t)(eax + 0x4u), 0x48u);
  /* 6e4dc3 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e4dc8u); f_6d6e20(c); RC_CHECKRET(0x6e4dc8u, 0x6d6e20u, 0x6e4dc8u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e4dc8 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4dc9 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e4d60u); RC_RETCHK(ebp, 0x6e4d60u); RC_RETCHK(esi, 0x6e4d60u); RC_RETCHK(edi, 0x6e4d60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4dd0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19542);
  /* 6e4dd0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e4dd2 push 0x840ed7 */ { uint32_t v = 0x840ed7u; esp -= 4; ST32(esp, v); }
  /* 6e4dd7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4ddd push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4dde mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e4de5 sub esp, 0x44 */ { uint32_t a = esp, b = 0x44u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4de8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4de9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4dea push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4dec push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4ded mov esi, ecx */ esi = ecx;
  /* 6e4def mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4df5 mov eax, esp */ eax = esp;
  /* 6e4df7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4dfb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4dfd mov ecx, esi */ ecx = esi;
  /* 6e4dff mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 6e4e07 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4e0cu); fi_6bd4c0(c); RC_CHECKRET(0x6e4e0cu, 0x6bd4c0u, 0x6e4e0cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e4e07u); }
  /* 6e4e0c mov ecx, eax */ ecx = eax;
  /* 6e4e0e call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4e13u); f_6a3390(c); RC_CHECKRET(0x6e4e13u, 0x6a3390u, 0x6e4e13u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e4e0eu); }
  /* 6e4e13 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4e15 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e4e19 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4e1a mov ecx, eax */ ecx = eax;
  /* 6e4e1c call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4e1fu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e4e1cu); }
  /* 6e4e1f mov ecx, eax */ ecx = eax;
  /* 6e4e21 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e4e26u); f_6016c0(c); RC_CHECKRET(0x6e4e26u, 0x6016c0u, 0x6e4e26u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e4e21u); }
  /* 6e4e26 mov edi, eax */ edi = eax;
  /* 6e4e28 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4e2a je 0x6e4f5e */ if (zf) { goto L_6e4f5e; }
  /* 6e4e30 mov edx, dword ptr [0x96ce60] */ edx = LD32((uint32_t)(0x96ce60u));
  /* 6e4e36 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4e38 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4e39 mov eax, esp */ eax = esp;
  /* 6e4e3b mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e4e3f mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e4e41 mov ecx, esi */ ecx = esi;
  /* 6e4e43 mov dword ptr [esp + 0x5c], 0xffffffff */ ST32((uint32_t)(esp + 0x5cu), 0xffffffffu);
  /* 6e4e4b call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4e50u); fi_6bd4c0(c); RC_CHECKRET(0x6e4e50u, 0x6bd4c0u, 0x6e4e50u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e4e4bu); }
  /* 6e4e50 mov ecx, eax */ ecx = eax;
  /* 6e4e52 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4e57u); f_6a3390(c); RC_CHECKRET(0x6e4e57u, 0x6a3390u, 0x6e4e57u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e4e52u); }
  /* 6e4e57 cmp dword ptr [eax + 0x1c], 3 */ { uint32_t A = (uint32_t)(eax + 0x1cu); uint32_t a = LD32(A), b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4e5b jne 0x6e4f5e */ if (!zf) { goto L_6e4f5e; }
  /* 6e4e61 mov ecx, esi */ ecx = esi;
  /* 6e4e63 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e4e68u); fi_6bd4b0(c); RC_CHECKRET(0x6e4e68u, 0x6bd4b0u, 0x6e4e68u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e4e63u); }
  /* 6e4e68 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4e6a lea ecx, [esp + 0x34] */ ecx = (uint32_t)(esp + 0x34u);
  /* 6e4e6e push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4e6f mov ecx, eax */ ecx = eax;
  /* 6e4e71 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4e74u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e4e71u); }
  /* 6e4e74 mov ecx, esi */ ecx = esi;
  /* 6e4e76 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e4e7bu); f_6bd4f0(c); RC_CHECKRET(0x6e4e7bu, 0x6bd4f0u, 0x6e4e7bu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e4e76u); }
  /* 6e4e7b fld dword ptr [0x9388b4] */ s0 = ((rc_ff)LDF32((uint32_t)(0x9388b4u)));
  /* 6e4e81 fmul dword ptr [esp + 0x34] */ s0 = s0 * (rc_ff)LDF32((uint32_t)(esp + 0x34u));
  /* 6e4e85 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4e87 fld dword ptr [esp + 0x38] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x38u)));
  /* 6e4e8b mov dword ptr [esp + 0x10], edx */ ST32((uint32_t)(esp + 0x10u), edx);
  /* 6e4e8f fmul dword ptr [0x9388b4] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9388b4u));
  /* 6e4e95 mov ecx, dword ptr [eax + 4] */ ecx = LD32((uint32_t)(eax + 0x4u));
  /* 6e4e98 fld dword ptr [esp + 0x3c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x3cu)));
  /* 6e4e9c mov dword ptr [esp + 0x14], ecx */ ST32((uint32_t)(esp + 0x14u), ecx);
  /* 6e4ea0 fmul dword ptr [0x9388b4] */ s2 = s2 * (rc_ff)LDF32((uint32_t)(0x9388b4u));
  /* 6e4ea6 mov edx, dword ptr [eax + 8] */ edx = LD32((uint32_t)(eax + 0x8u));
  /* 6e4ea9 mov eax, dword ptr [edi + 8] */ eax = LD32((uint32_t)(edi + 0x8u));
  /* 6e4eac mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e4eb0 fstp dword ptr [esp + 0x48] */ STF32((uint32_t)(esp + 0x48u), s2); ;
  /* 6e4eb4 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e4eb7 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4eb9 fld dword ptr [esp + 0x10] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x10u)));
  /* 6e4ebd fadd st(2) */ s2 = s2 + s0;
  /* 6e4ebf fstp dword ptr [esp + 0x28] */ STF32((uint32_t)(esp + 0x28u), s2); ;
  /* 6e4ec3 fadd dword ptr [esp + 0x14] */ s1 = s1 + (rc_ff)LDF32((uint32_t)(esp + 0x14u));
  /* 6e4ec7 fstp dword ptr [esp + 0x2c] */ STF32((uint32_t)(esp + 0x2cu), s1); ;
  /* 6e4ecb fstp st(0) */ s0 = s0; ;
  /* 6e4ecd fld dword ptr [esp + 0x18] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e4ed1 fadd dword ptr [esp + 0x48] */ s0 = s0 + (rc_ff)LDF32((uint32_t)(esp + 0x48u));
  /* 6e4ed5 fstp dword ptr [esp + 0x30] */ STF32((uint32_t)(esp + 0x30u), s0); ;
  /* 6e4ed9 je 0x6e4ee4 */ if (zf) { goto L_6e4ee4; }
  /* 6e4edb push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4edd mov ecx, edi */ ecx = edi;
  /* 6e4edf call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e4ee4u); f_4db590(c); RC_CHECKRET(0x6e4ee4u, 0x4db590u, 0x6e4ee4u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e4edfu); }
L_6e4ee4:
  /* 6e4ee4 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6e4ee7 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e4eea mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6e4eec mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e4ef0 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6e4ef3 mov dword ptr [esp + 0x20], eax */ ST32((uint32_t)(esp + 0x20u), eax);
  /* 6e4ef7 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e4efa mov edx, eax */ edx = eax;
  /* 6e4efc mov dword ptr [esp + 0x24], ecx */ ST32((uint32_t)(esp + 0x24u), ecx);
  /* 6e4f00 lea ecx, [esp + 0x28] */ ecx = (uint32_t)(esp + 0x28u);
  /* 6e4f04 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e4f08 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4f09 lea edx, [esp + 0x14] */ edx = (uint32_t)(esp + 0x14u);
  /* 6e4f0d mov dword ptr [esp + 0x30], eax */ ST32((uint32_t)(esp + 0x30u), eax);
  /* 6e4f11 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e4f12 lea eax, [esp + 0x24] */ eax = (uint32_t)(esp + 0x24u);
  /* 6e4f16 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4f17 call 0x5c3240 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(11864)) { c->esp -= 4; ST32(c->esp, 0x6e4f1cu); f_5c3240(c); RC_CHECKRET(0x6e4f1cu, 0x5c3240u, 0x6e4f1cu); } else rc_native(c, 0x5c3240u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 1, 0x6e4f17u); s0 = ST(0); FPOP(); }
  /* 6e4f1c fld dword ptr [0x9388b0] */ s1 = ((rc_ff)LDF32((uint32_t)(0x9388b0u)));
  /* 6e4f22 fmul dword ptr [0x9388b0] */ s1 = s1 * (rc_ff)LDF32((uint32_t)(0x9388b0u));
  /* 6e4f28 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4f2b fxch st(1) */ { f80 t = s1; s1 = s0; s0 = t; }
  /* 6e4f2d fcompp  */ FCMP(s1, s0); ; ;
  /* 6e4f2f fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e4f31 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e4f34 jp 0x6e4f5e */ if (pf) { goto L_6e4f5e; }
  /* 6e4f36 mov eax, dword ptr [esp + 0x60] */ eax = LD32((uint32_t)(esp + 0x60u));
  /* 6e4f3a mov edi, dword ptr [esp + 0x5c] */ edi = LD32((uint32_t)(esp + 0x5cu));
  /* 6e4f3e mov edx, dword ptr [esi] */ edx = LD32((uint32_t)(esi));
  /* 6e4f40 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 6e4f42 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4f43 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4f44 mov ecx, esi */ ecx = esi;
  /* 6e4f46 call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4f49u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e4f46u); }
  /* 6e4f49 mov eax, edi */ eax = edi;
  /* 6e4f4b mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6e4f4f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4f56 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4f57 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4f58 add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4f5b ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e4dd0u); RC_RETCHK(edi, 0x6e4dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e4f5e:
  /* 6e4f5e mov ecx, dword ptr [esp + 0x60] */ ecx = LD32((uint32_t)(esp + 0x60u));
  /* 6e4f62 mov edi, dword ptr [esp + 0x5c] */ edi = LD32((uint32_t)(esp + 0x5cu));
  /* 6e4f66 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4f67 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4f68 mov ecx, esi */ ecx = esi;
  /* 6e4f6a call 0x6c90e0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(esi)); if (RC_ON(18700)) { c->esp -= 4; ST32(c->esp, 0x6e4f6fu); f_6c90e0(c); RC_CHECKRET(0x6e4f6fu, 0x6c90e0u, 0x6e4f6fu); } else rc_native(c, 0x6c90e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e4f6au); }
  /* 6e4f6f mov ecx, dword ptr [esp + 0x4c] */ ecx = LD32((uint32_t)(esp + 0x4cu));
  /* 6e4f73 mov eax, edi */ eax = edi;
  /* 6e4f75 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e4f76 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e4f7d pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e4f7e add esp, 0x50 */ { uint32_t a = esp, b = 0x50u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4f81 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e4dd0u); RC_RETCHK(edi, 0x6e4dd0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e4f90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19543);
  /* 6e4f90 mov edx, dword ptr [ecx + 0xc] */ edx = LD32((uint32_t)(ecx + 0xcu));
  /* 6e4f93 mov eax, dword ptr [ecx] */ eax = LD32((uint32_t)(ecx));
  /* 6e4f95 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e4f96 call dword ptr [eax + 0x40] */ { uint32_t t = LD32((uint32_t)(eax + 0x40u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4f99u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e4f99 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e4f90u); RC_RETCHK(ebp, 0x6e4f90u); RC_RETCHK(esi, 0x6e4f90u); RC_RETCHK(edi, 0x6e4f90u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx); return;
}

void f_6e4fa0(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19544);
  /* 6e4fa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e4fa2 push 0x840ee9 */ { uint32_t v = 0x840ee9u; esp -= 4; ST32(esp, v); }
  /* 6e4fa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e4fad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e4fae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e4fb5 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e4fb8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e4fb9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e4fba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e4fbc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4fbd mov esi, ecx */ esi = ecx;
  /* 6e4fbf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e4fc5 mov eax, esp */ eax = esp;
  /* 6e4fc7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e4fcb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e4fcd mov ecx, esi */ ecx = esi;
  /* 6e4fcf mov dword ptr [esp + 0x28], 0xffffffff */ ST32((uint32_t)(esp + 0x28u), 0xffffffffu);
  /* 6e4fd7 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e4fdcu); fi_6bd4c0(c); RC_CHECKRET(0x6e4fdcu, 0x6bd4c0u, 0x6e4fdcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e4fd7u); }
  /* 6e4fdc mov ecx, eax */ ecx = eax;
  /* 6e4fde call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e4fe3u); f_6a3390(c); RC_CHECKRET(0x6e4fe3u, 0x6a3390u, 0x6e4fe3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e4fdeu); }
  /* 6e4fe3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e4fe5 lea ecx, [esp + 8] */ ecx = (uint32_t)(esp + 0x8u);
  /* 6e4fe9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e4fea mov ecx, eax */ ecx = eax;
  /* 6e4fec call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e4fefu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e4fecu); }
  /* 6e4fef mov ecx, eax */ ecx = eax;
  /* 6e4ff1 call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e4ff6u); f_6016c0(c); RC_CHECKRET(0x6e4ff6u, 0x6016c0u, 0x6e4ff6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e4ff1u); }
  /* 6e4ff6 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e4ff8 je 0x6e5095 */ if (zf) { goto L_6e5095; }
  /* 6e4ffe mov ecx, esi */ ecx = esi;
  /* 6e5000 call 0x68c710 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17092)) { c->esp -= 4; ST32(c->esp, 0x6e5005u); fi_68c710(c); RC_CHECKRET(0x6e5005u, 0x68c710u, 0x6e5005u); } else rc_native(c, 0x68c710u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e5000u); }
  /* 6e5005 cmp eax, 2 */ { uint32_t a = eax, b = 0x2u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e5008 jne 0x6e5095 */ if (!zf) { goto L_6e5095; }
  /* 6e500e mov ecx, esi */ ecx = esi;
  /* 6e5010 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e5015u); fi_6bd4b0(c); RC_CHECKRET(0x6e5015u, 0x6bd4b0u, 0x6e5015u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e5010u); }
  /* 6e5015 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e5017 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e501b push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e501c mov ecx, eax */ ecx = eax;
  /* 6e501e call dword ptr [edx + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e5021u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e501eu); }
  /* 6e5021 fld dword ptr [eax + 4] */ s0 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e5024 fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e502a fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e502c test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e502f jp 0x6e5095 */ if (pf) { goto L_6e5095; }
  /* 6e5031 mov ecx, esi */ ecx = esi;
  /* 6e5033 call 0x6bd4b0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18370)) { c->esp -= 4; ST32(c->esp, 0x6e5038u); fi_6bd4b0(c); RC_CHECKRET(0x6e5038u, 0x6bd4b0u, 0x6e5038u); } else rc_native(c, 0x6bd4b0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e5033u); }
  /* 6e5038 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e503a mov ecx, eax */ ecx = eax;
  /* 6e503c call dword ptr [edx + 0x128] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x128u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e5042u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e503cu); }
  /* 6e5042 test eax, eax */ { uint32_t a = eax, b = eax, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e5044 je 0x6e5095 */ if (zf) { goto L_6e5095; }
  /* 6e5046 mov ecx, eax */ ecx = eax;
  /* 6e5048 call 0x4df450 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, RC_POISON(edi)); if (RC_ON(6573)) { c->esp -= 4; ST32(c->esp, 0x6e504du); f_4df450(c); RC_CHECKRET(0x6e504du, 0x4df450u, 0x6e504du); } else rc_native(c, 0x4df450u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi); RC_CHECKFPU(fd0 + 1, 0x6e5048u); s0 = ST(0); FPOP(); }
  /* 6e504d fld dword ptr [0x8a72f8] */ s1 = ((rc_ff)LDF32((uint32_t)(0x8a72f8u)));
  /* 6e5053 fld st(1) */ s2 = (s0);
  /* 6e5055 fucompp  */ FCMP(s2, s1); ; ;
  /* 6e5057 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e5059 test ah, 0x44 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x44u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e505c jnp 0x6e5093 */ if (!pf) { goto L_6e5093; }
  /* 6e505e fcomp dword ptr [0x9388b8] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x9388b8u))); ;
  /* 6e5064 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e5066 test ah, 5 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x5u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5069 jp 0x6e5095 */ if (pf) { goto L_6e5095; }
  /* 6e506b mov ecx, dword ptr [esp + 0x2c] */ ecx = LD32((uint32_t)(esp + 0x2cu));
  /* 6e506f mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6e5073 mov eax, dword ptr [esi] */ eax = LD32((uint32_t)(esi));
  /* 6e5075 push 0xf */ { uint32_t v = 0xfu; esp -= 4; ST32(esp, v); }
  /* 6e5077 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5078 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e5079 mov ecx, esi */ ecx = esi;
  /* 6e507b call dword ptr [eax + 0x30] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(eax + 0x30u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e507eu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e507bu); }
  /* 6e507e mov eax, edi */ eax = edi;
  /* 6e5080 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e5084 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e508b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e508c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e508d add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5090 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e4fa0u); RC_RETCHK(edi, 0x6e4fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e5093:
  /* 6e5093 fstp st(0) */ s0 = s0; ;
L_6e5095:
  /* 6e5095 mov edx, dword ptr [esp + 0x2c] */ edx = LD32((uint32_t)(esp + 0x2cu));
  /* 6e5099 mov edi, dword ptr [esp + 0x28] */ edi = LD32((uint32_t)(esp + 0x28u));
  /* 6e509d push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e509e push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e509f mov ecx, esi */ ecx = esi;
  /* 6e50a1 call 0x6a9010 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17922)) { c->esp -= 4; ST32(c->esp, 0x6e50a6u); f_6a9010(c); RC_CHECKRET(0x6e50a6u, 0x6a9010u, 0x6e50a6u); } else rc_native(c, 0x6a9010u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e50a1u); }
  /* 6e50a6 mov ecx, dword ptr [esp + 0x18] */ ecx = LD32((uint32_t)(esp + 0x18u));
  /* 6e50aa mov eax, edi */ eax = edi;
  /* 6e50ac pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e50ad mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e50b4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e50b5 add esp, 0x1c */ { uint32_t a = esp, b = 0x1cu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e50b8 ret 8 */ c->target = LD32(esp); esp += 12; RC_RETCHK(esi, 0x6e4fa0u); RC_RETCHK(edi, 0x6e4fa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e50c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19545);
  /* 6e50c0 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e50c1 mov esi, dword ptr [esp + 8] */ esi = LD32((uint32_t)(esp + 0x8u));
  /* 6e50c5 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e50c6 call 0x68c6a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(17091)) { c->esp -= 4; ST32(c->esp, 0x6e50cbu); f_68c6a0(c); RC_CHECKRET(0x6e50cbu, 0x68c6a0u, 0x6e50cbu); } else rc_native(c, 0x68c6a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e50cb mov ecx, dword ptr [0x96c0e0] */ ecx = LD32((uint32_t)(0x96c0e0u));
  /* 6e50d1 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e50d4 mov eax, esp */ eax = esp;
  /* 6e50d6 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e50d8 mov ecx, esi */ ecx = esi;
  /* 6e50da mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e50de mov dword ptr [eax + 4], 0x182 */ ST32((uint32_t)(eax + 0x4u), 0x182u);
  /* 6e50e5 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e50eau); f_6d6e20(c); RC_CHECKRET(0x6e50eau, 0x6d6e20u, 0x6e50eau); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e50ea mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e50f0 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e50f3 mov eax, esp */ eax = esp;
  /* 6e50f5 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e50f7 mov ecx, esi */ ecx = esi;
  /* 6e50f9 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e50fd mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e5104 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5109u); f_6d6e20(c); RC_CHECKRET(0x6e5109u, 0x6d6e20u, 0x6e5109u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5109 mov ecx, dword ptr [0x96e548] */ ecx = LD32((uint32_t)(0x96e548u));
  /* 6e510f sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5112 mov eax, esp */ eax = esp;
  /* 6e5114 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5116 mov ecx, esi */ ecx = esi;
  /* 6e5118 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e511c mov dword ptr [eax + 4], 0x48 */ ST32((uint32_t)(eax + 0x4u), 0x48u);
  /* 6e5123 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5128u); f_6d6e20(c); RC_CHECKRET(0x6e5128u, 0x6d6e20u, 0x6e5128u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5128 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5129 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e50c0u); RC_RETCHK(ebp, 0x6e50c0u); RC_RETCHK(esi, 0x6e50c0u); RC_RETCHK(edi, 0x6e50c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5130(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19546);
  /* 6e5130 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5134 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5135 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5136 mov esi, ecx */ esi = ecx;
  /* 6e5138 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6e513du); fi_6bd3e0(c); RC_CHECKRET(0x6e513du, 0x6bd3e0u, 0x6e513du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e513d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e513f mov dword ptr [esi + 0x2c], 0x40400000 */ ST32((uint32_t)(esi + 0x2cu), 0x40400000u);
  /* 6e5146 mov dword ptr [esi + 0x30], eax */ ST32((uint32_t)(esi + 0x30u), eax);
  /* 6e5149 mov dword ptr [esi + 0x34], eax */ ST32((uint32_t)(esi + 0x34u), eax);
  /* 6e514c mov dword ptr [esi + 0x38], eax */ ST32((uint32_t)(esi + 0x38u), eax);
  /* 6e514f mov dword ptr [esi + 0x3c], eax */ ST32((uint32_t)(esi + 0x3cu), eax);
  /* 6e5152 mov dword ptr [esi + 0x40], eax */ ST32((uint32_t)(esi + 0x40u), eax);
  /* 6e5155 mov dword ptr [esi + 0x44], eax */ ST32((uint32_t)(esi + 0x44u), eax);
  /* 6e5158 mov ecx, dword ptr [0x96db30] */ ecx = LD32((uint32_t)(0x96db30u));
  /* 6e515e add esi, 0x20 */ { uint32_t a = esi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e5161 mov dword ptr [esi], ecx */ ST32((uint32_t)(esi), ecx);
  /* 6e5163 mov edx, dword ptr [0x96db34] */ edx = LD32((uint32_t)(0x96db34u));
  /* 6e5169 mov dword ptr [esi + 4], edx */ ST32((uint32_t)(esi + 0x4u), edx);
  /* 6e516c mov eax, dword ptr [0x96db38] */ eax = LD32((uint32_t)(0x96db38u));
  /* 6e5171 mov dword ptr [esi + 8], eax */ ST32((uint32_t)(esi + 0x8u), eax);
  /* 6e5174 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5175 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5130u); RC_RETCHK(ebp, 0x6e5130u); RC_RETCHK(esi, 0x6e5130u); RC_RETCHK(edi, 0x6e5130u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->esi = esi); return;
}

void f_6e5180(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19547);
  /* 6e5180 jmp 0x69ee80 */ SYNC_OUT; rc_tail(c, 0x69ee80u); return;
}

void f_6e5190(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19548);
  /* 6e5190 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5192 push 0x840efb */ { uint32_t v = 0x840efbu; esp -= 4; ST32(esp, v); }
  /* 6e5197 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e519d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e519e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e51a5 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e51a6 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e51a7 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e51a8 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e51aa push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e51ab mov edi, ecx */ edi = ecx;
  /* 6e51ad mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e51b3 mov eax, esp */ eax = esp;
  /* 6e51b5 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e51b9 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e51bb mov ecx, edi */ ecx = edi;
  /* 6e51bd mov dword ptr [esp + 0x1c], 0xffffffff */ ST32((uint32_t)(esp + 0x1cu), 0xffffffffu);
  /* 6e51c5 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e51cau); fi_6bd4c0(c); RC_CHECKRET(0x6e51cau, 0x6bd4c0u, 0x6e51cau); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e51c5u); }
  /* 6e51ca mov ecx, eax */ ecx = eax;
  /* 6e51cc call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e51d1u); f_6a3390(c); RC_CHECKRET(0x6e51d1u, 0x6a3390u, 0x6e51d1u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e51ccu); }
  /* 6e51d1 mov esi, eax */ esi = eax;
  /* 6e51d3 mov al, byte ptr [esi + 0x1c] */ eax = (eax & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(esi + 0x1cu))) & 0xffu) << 0);
  /* 6e51d6 test al, al */ { uint32_t a = (eax & 0xffu), b = (eax & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e51d8 jne 0x6e523b */ if (!zf) { goto L_6e523b; }
  /* 6e51da fld dword ptr [edi + 0x48] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x48u)));
  /* 6e51dd fcomp dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u))); ;
  /* 6e51e3 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e51e5 test ah, 1 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e51e8 jne 0x6e51f7 */ if (!zf) { goto L_6e51f7; }
  /* 6e51ea fld dword ptr [edi + 0x1c] */ s0 = ((rc_ff)LDF32((uint32_t)(edi + 0x1cu)));
  /* 6e51ed fcomp dword ptr [edi + 0x48] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(edi + 0x48u))); ;
  /* 6e51f0 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(0)) & 0xffffu) << 0);
  /* 6e51f2 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e51f5 je 0x6e5237 */ if (zf) { goto L_6e5237; }
L_6e51f7:
  /* 6e51f7 mov ecx, edi */ ecx = edi;
  /* 6e51f9 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e51feu); f_6bd4f0(c); RC_CHECKRET(0x6e51feu, 0x6bd4f0u, 0x6e51feu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e51f9u); }
  /* 6e51fe fld dword ptr [eax] */ s0 = ((rc_ff)LDF32((uint32_t)(eax)));
  /* 6e5200 fsub dword ptr [esi + 0x20] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(esi + 0x20u));
  /* 6e5203 fld dword ptr [eax + 4] */ s1 = ((rc_ff)LDF32((uint32_t)(eax + 0x4u)));
  /* 6e5206 fsub dword ptr [esi + 0x24] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(esi + 0x24u));
  /* 6e5209 fld dword ptr [eax + 8] */ s2 = ((rc_ff)LDF32((uint32_t)(eax + 0x8u)));
  /* 6e520c fsub dword ptr [esi + 0x28] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(esi + 0x28u));
  /* 6e520f fld dword ptr [esi + 0x2c] */ s3 = ((rc_ff)LDF32((uint32_t)(esi + 0x2cu)));
  /* 6e5212 fld st(1) */ s4 = (s2);
  /* 6e5214 fmul st(2) */ s4 = s4 * s2;
  /* 6e5216 fld st(3) */ s5 = (s1);
  /* 6e5218 fmul st(4) */ s5 = s5 * s1;
  /* 6e521a faddp st(1) */ s4 = s4 + s5; ;
  /* 6e521c fld st(4) */ s5 = (s0);
  /* 6e521e fmul st(5) */ s5 = s5 * s0;
  /* 6e5220 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e5222 fld st(1) */ s5 = (s3);
  /* 6e5224 fmul st(2) */ s5 = s5 * s3;
  /* 6e5226 fcompp  */ FCMP(s5, s4); ; ;
  /* 6e5228 fstp st(0) */ s3 = s3; ;
  /* 6e522a fstp st(0) */ s2 = s2; ;
  /* 6e522c fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(2)) & 0xffffu) << 0);
  /* 6e522e fstp st(0) */ s1 = s1; ;
  /* 6e5230 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5233 fstp st(0) */ s0 = s0; ;
  /* 6e5235 jne 0x6e523b */ if (!zf) { goto L_6e523b; }
L_6e5237:
  /* 6e5237 mov byte ptr [esi + 0x1c], 1 */ ST8((uint32_t)(esi + 0x1cu), 0x1u);
L_6e523b:
  /* 6e523b mov edx, dword ptr [esp + 0x1c] */ edx = LD32((uint32_t)(esp + 0x1cu));
  /* 6e523f push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e5240 mov ecx, edi */ ecx = edi;
  /* 6e5242 call 0x6af230 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18009)) { c->esp -= 4; ST32(c->esp, 0x6e5247u); f_6af230(c); RC_CHECKRET(0x6e5247u, 0x6af230u, 0x6e5247u); } else rc_native(c, 0x6af230u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e5242u); }
  /* 6e5247 mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e524b pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e524c mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e5253 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5254 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5257 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e5190u); RC_RETCHK(edi, 0x6e5190u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5260(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19549);
  /* 6e5260 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5261 mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e5267 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e526a mov eax, esp */ eax = esp;
  /* 6e526c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e526e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e5272 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e5276 mov dword ptr [eax + 4], 0x41 */ ST32((uint32_t)(eax + 0x4u), 0x41u);
  /* 6e527d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5282u); f_6d6e20(c); RC_CHECKRET(0x6e5282u, 0x6d6e20u, 0x6e5282u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5282 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e5283 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5260u); RC_RETCHK(ebp, 0x6e5260u); RC_RETCHK(esi, 0x6e5260u); RC_RETCHK(edi, 0x6e5260u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5290(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19550);
  /* 6e5290 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5292 push 0x840f15 */ { uint32_t v = 0x840f15u; esp -= 4; ST32(esp, v); }
  /* 6e5297 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e529d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e529e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e52a5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e52a8 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e52a9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e52aa push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e52ab push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e52ad push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e52ae mov edi, ecx */ edi = ecx;
  /* 6e52b0 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e52b6 mov eax, esp */ eax = esp;
  /* 6e52b8 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e52bc mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e52be or ebx, 0xffffffff */ { uint32_t a = ebx, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e52c1 mov ecx, edi */ ecx = edi;
  /* 6e52c3 mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6e52c7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e52ccu); fi_6bd4c0(c); RC_CHECKRET(0x6e52ccu, 0x6bd4c0u, 0x6e52ccu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e52cc mov ecx, eax */ ecx = eax;
  /* 6e52ce call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e52d3u); f_6a3390(c); RC_CHECKRET(0x6e52d3u, 0x6a3390u, 0x6e52d3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e52d3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e52d5 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e52d9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e52da mov ecx, eax */ ecx = eax;
  /* 6e52dc call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e52dfu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e52df mov ecx, eax */ ecx = eax;
  /* 6e52e1 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e52e6u); f_6016c0(c); RC_CHECKRET(0x6e52e6u, 0x6016c0u, 0x6e52e6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e52e6 mov esi, eax */ esi = eax;
  /* 6e52e8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e52ea je 0x6e533d */ if (zf) { goto L_6e533d; }
  /* 6e52ec mov edx, dword ptr [0x96e46c] */ edx = LD32((uint32_t)(0x96e46cu));
  /* 6e52f2 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e52f4 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e52f5 mov eax, esp */ eax = esp;
  /* 6e52f7 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e52fb mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e52fd mov ecx, edi */ ecx = edi;
  /* 6e52ff mov dword ptr [esp + 0x24], ebx */ ST32((uint32_t)(esp + 0x24u), ebx);
  /* 6e5303 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5308u); fi_6bd4c0(c); RC_CHECKRET(0x6e5308u, 0x6bd4c0u, 0x6e5308u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5308 mov ecx, eax */ ecx = eax;
  /* 6e530a call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e530fu); f_6a3390(c); RC_CHECKRET(0x6e530fu, 0x6a3390u, 0x6e530fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e530f mov ebx, eax */ ebx = eax;
  /* 6e5311 mov eax, dword ptr [esi + 8] */ eax = LD32((uint32_t)(esi + 0x8u));
  /* 6e5314 shr eax, 0x1c */ { uint32_t a = eax, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; } }
  /* 6e5317 test al, 1 */ { uint32_t a = (eax & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5319 je 0x6e5324 */ if (zf) { goto L_6e5324; }
  /* 6e531b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e531d mov ecx, esi */ ecx = esi;
  /* 6e531f call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e5324u); f_4db590(c); RC_CHECKRET(0x6e5324u, 0x4db590u, 0x6e5324u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e5324:
  /* 6e5324 mov ecx, dword ptr [esi + 0x14] */ ecx = LD32((uint32_t)(esi + 0x14u));
  /* 6e5327 add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e532a mov edx, dword ptr [ecx] */ edx = LD32((uint32_t)(ecx));
  /* 6e532c add ebx, 0x20 */ { uint32_t a = ebx, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ebx = r; }
  /* 6e532f mov dword ptr [ebx], edx */ ST32((uint32_t)(ebx), edx);
  /* 6e5331 mov eax, dword ptr [ecx + 4] */ eax = LD32((uint32_t)(ecx + 0x4u));
  /* 6e5334 mov dword ptr [ebx + 4], eax */ ST32((uint32_t)(ebx + 0x4u), eax);
  /* 6e5337 mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e533a mov dword ptr [ebx + 8], ecx */ ST32((uint32_t)(ebx + 0x8u), ecx);
L_6e533d:
  /* 6e533d mov edx, dword ptr [esp + 0x24] */ edx = LD32((uint32_t)(esp + 0x24u));
  /* 6e5341 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e5342 mov ecx, edi */ ecx = edi;
  /* 6e5344 call 0x6e5190 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(19548)) { c->esp -= 4; ST32(c->esp, 0x6e5349u); f_6e5190(c); RC_CHECKRET(0x6e5349u, 0x6e5190u, 0x6e5349u); } else rc_native(c, 0x6e5190u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
  /* 6e5349 mov ecx, dword ptr [esp + 0x14] */ ecx = LD32((uint32_t)(esp + 0x14u));
  /* 6e534d pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e534e pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e534f mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e5356 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e5357 add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e535a ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5290u); RC_RETCHK(esi, 0x6e5290u); RC_RETCHK(edi, 0x6e5290u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5360(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19551);
  /* 6e5360 jmp 0x6bd4a0 */ SYNC_OUT; rc_tail(c, 0x6bd4a0u); return;
}

void f_6e5370(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19552);
  /* 6e5370 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5372 push 0x840f27 */ { uint32_t v = 0x840f27u; esp -= 4; ST32(esp, v); }
  /* 6e5377 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e537d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e537e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e5385 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5386 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5387 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5389 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e538a mov esi, ecx */ esi = ecx;
  /* 6e538c mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e5392 mov eax, esp */ eax = esp;
  /* 6e5394 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e5398 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e539a mov ecx, esi */ ecx = esi;
  /* 6e539c mov dword ptr [esp + 0x18], 0xffffffff */ ST32((uint32_t)(esp + 0x18u), 0xffffffffu);
  /* 6e53a4 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e53a9u); fi_6bd4c0(c); RC_CHECKRET(0x6e53a9u, 0x6bd4c0u, 0x6e53a9u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e53a9 mov ecx, eax */ ecx = eax;
  /* 6e53ab call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e53b0u); f_6a3390(c); RC_CHECKRET(0x6e53b0u, 0x6a3390u, 0x6e53b0u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e53b0 mov cl, byte ptr [eax + 0x1c] */ ecx = (ecx & 0xffffff00u) | (((uint32_t)(LD8((uint32_t)(eax + 0x1cu))) & 0xffu) << 0);
  /* 6e53b3 test cl, cl */ { uint32_t a = (ecx & 0xffu), b = (ecx & 0xffu), r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e53b5 jne 0x6e53df */ if (!zf) { goto L_6e53df; }
  /* 6e53b7 mov edx, dword ptr [0x9388c4] */ edx = LD32((uint32_t)(0x9388c4u));
  /* 6e53bd mov eax, dword ptr [0x9388c0] */ eax = LD32((uint32_t)(0x9388c0u));
  /* 6e53c2 mov ecx, dword ptr [0x9388bc] */ ecx = LD32((uint32_t)(0x9388bcu));
  /* 6e53c8 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e53ca push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e53cb push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e53cc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e53cd lea edx, [esi + 0x34] */ edx = (uint32_t)(esi + 0x34u);
  /* 6e53d0 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e53d1 mov ecx, esi */ ecx = esi;
  /* 6e53d3 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e53d8u); fi_6bd4c0(c); RC_CHECKRET(0x6e53d8u, 0x6bd4c0u, 0x6e53d8u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e53d8 mov ecx, eax */ ecx = eax;
  /* 6e53da call 0x6ae610 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18001)) { c->esp -= 4; ST32(c->esp, 0x6e53dfu); f_6ae610(c); RC_CHECKRET(0x6e53dfu, 0x6ae610u, 0x6e53dfu); } else rc_native(c, 0x6ae610u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
L_6e53df:
  /* 6e53df mov eax, dword ptr [esp + 0x18] */ eax = LD32((uint32_t)(esp + 0x18u));
  /* 6e53e3 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e53e4 mov ecx, esi */ ecx = esi;
  /* 6e53e6 call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e53ebu); fi_6bd5a0(c); RC_CHECKRET(0x6e53ebu, 0x6bd5a0u, 0x6e53ebu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e53eb mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e53ef mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e53f6 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e53f7 add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e53fa ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e5370u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5400(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19553);
  /* 6e5400 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5401 mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e5407 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e540a mov eax, esp */ eax = esp;
  /* 6e540c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e540e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e5412 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e5416 mov dword ptr [eax + 4], 0x41 */ ST32((uint32_t)(eax + 0x4u), 0x41u);
  /* 6e541d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5422u); f_6d6e20(c); RC_CHECKRET(0x6e5422u, 0x6d6e20u, 0x6e5422u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5422 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e5423 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5400u); RC_RETCHK(ebp, 0x6e5400u); RC_RETCHK(esi, 0x6e5400u); RC_RETCHK(edi, 0x6e5400u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5430(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19554);
  /* 6e5430 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5434 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5435 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5436 mov esi, ecx */ esi = ecx;
  /* 6e5438 call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6e543du); fi_6bd3e0(c); RC_CHECKRET(0x6e543du, 0x6bd3e0u, 0x6e543du); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e543d xor eax, eax */ { uint32_t a = eax, b = eax, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e543f mov dword ptr [esi + 0x1c], eax */ ST32((uint32_t)(esi + 0x1cu), eax);
  /* 6e5442 mov dword ptr [esi + 0x20], eax */ ST32((uint32_t)(esi + 0x20u), eax);
  /* 6e5445 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5446 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e5430u); RC_RETCHK(edx, 0x6e5430u); RC_RETCHK(ebx, 0x6e5430u); RC_RETCHK(ebp, 0x6e5430u); RC_RETCHK(esi, 0x6e5430u); RC_RETCHK(edi, 0x6e5430u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->esi = esi); return;
}

void f_6e5450(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19555);
  /* 6e5450 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5454 mov dword ptr [ecx + 0x1c], 0 */ ST32((uint32_t)(ecx + 0x1cu), 0x0u);
  /* 6e545b mov dword ptr [ecx + 0x20], eax */ ST32((uint32_t)(ecx + 0x20u), eax);
  /* 6e545e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ecx, 0x6e5450u); RC_RETCHK(edx, 0x6e5450u); RC_RETCHK(ebx, 0x6e5450u); RC_RETCHK(ebp, 0x6e5450u); RC_RETCHK(esi, 0x6e5450u); RC_RETCHK(edi, 0x6e5450u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5470(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19556);
  /* 6e5470 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5471 mov ecx, dword ptr [0x96ed28] */ ecx = LD32((uint32_t)(0x96ed28u));
  /* 6e5477 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5478 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e547c sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e547f mov eax, esp */ eax = esp;
  /* 6e5481 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5483 mov ecx, esi */ ecx = esi;
  /* 6e5485 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e5489 mov dword ptr [eax + 4], 0x4f */ ST32((uint32_t)(eax + 0x4u), 0x4fu);
  /* 6e5490 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5495u); f_6d6e20(c); RC_CHECKRET(0x6e5495u, 0x6d6e20u, 0x6e5495u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5495 mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e549b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e549e mov eax, esp */ eax = esp;
  /* 6e54a0 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e54a2 mov ecx, esi */ ecx = esi;
  /* 6e54a4 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e54a8 mov dword ptr [eax + 4], 0x41 */ ST32((uint32_t)(eax + 0x4u), 0x41u);
  /* 6e54af call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e54b4u); f_6d6e20(c); RC_CHECKRET(0x6e54b4u, 0x6d6e20u, 0x6e54b4u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e54b4 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e54ba sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e54bd mov eax, esp */ eax = esp;
  /* 6e54bf mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e54c1 mov ecx, esi */ ecx = esi;
  /* 6e54c3 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e54c7 mov dword ptr [eax + 4], 0x15f */ ST32((uint32_t)(eax + 0x4u), 0x15fu);
  /* 6e54ce call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e54d3u); f_6d6e20(c); RC_CHECKRET(0x6e54d3u, 0x6d6e20u, 0x6e54d3u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e54d3 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e54d4 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e54d5 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5470u); RC_RETCHK(ebp, 0x6e5470u); RC_RETCHK(esi, 0x6e5470u); RC_RETCHK(edi, 0x6e5470u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e54e0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19557);
  /* 6e54e0 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e54e1 mov ecx, dword ptr [0x96ed28] */ ecx = LD32((uint32_t)(0x96ed28u));
  /* 6e54e7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e54e8 mov esi, dword ptr [esp + 0xc] */ esi = LD32((uint32_t)(esp + 0xcu));
  /* 6e54ec sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e54ef mov eax, esp */ eax = esp;
  /* 6e54f1 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e54f3 mov ecx, esi */ ecx = esi;
  /* 6e54f5 mov dword ptr [esp + 0xc], esp */ ST32((uint32_t)(esp + 0xcu), esp);
  /* 6e54f9 mov dword ptr [eax + 4], 0x4f */ ST32((uint32_t)(eax + 0x4u), 0x4fu);
  /* 6e5500 call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5505u); f_6d6e20(c); RC_CHECKRET(0x6e5505u, 0x6d6e20u, 0x6e5505u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5505 mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e550b sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e550e mov eax, esp */ eax = esp;
  /* 6e5510 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5512 mov ecx, esi */ ecx = esi;
  /* 6e5514 mov dword ptr [esp + 0x14], esp */ ST32((uint32_t)(esp + 0x14u), esp);
  /* 6e5518 mov dword ptr [eax + 4], 0x41 */ ST32((uint32_t)(eax + 0x4u), 0x41u);
  /* 6e551f call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5524u); f_6d6e20(c); RC_CHECKRET(0x6e5524u, 0x6d6e20u, 0x6e5524u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5524 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5525 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e5526 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e54e0u); RC_RETCHK(ebp, 0x6e54e0u); RC_RETCHK(esi, 0x6e54e0u); RC_RETCHK(edi, 0x6e54e0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5530(Ctx* restrict c) {
  rc_ff s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0; /* static x87 stack, takes 0 leaves 0 */ 
  (void)s0; (void)s1; (void)s2; (void)s3; (void)s4; (void)s5; (void)s6; (void)s7;
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19558);
  /* 6e5530 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5532 push 0x840f41 */ { uint32_t v = 0x840f41u; esp -= 4; ST32(esp, v); }
  /* 6e5537 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e553d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e553e mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e5545 sub esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5548 push ebx */ { uint32_t v = ebx; esp -= 4; ST32(esp, v); }
  /* 6e5549 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e554a push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e554b push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e554d push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e554e mov ebx, ecx */ ebx = ecx;
  /* 6e5550 mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e5556 mov eax, esp */ eax = esp;
  /* 6e5558 mov dword ptr [esp + 0x14], 0 */ ST32((uint32_t)(esp + 0x14u), 0x0u);
  /* 6e5560 or esi, 0xffffffff */ { uint32_t a = esi, b = 0xffffffffu, r; r = a | b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e5563 mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e5567 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5569 mov ecx, ebx */ ecx = ebx;
  /* 6e556b mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6e5573 call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5578u); fi_6bd4c0(c); RC_CHECKRET(0x6e5578u, 0x6bd4c0u, 0x6e5578u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e5573u); }
  /* 6e5578 mov ecx, eax */ ecx = eax;
  /* 6e557a call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e557fu); f_6a3390(c); RC_CHECKRET(0x6e557fu, 0x6a3390u, 0x6e557fu); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e557au); }
  /* 6e557f mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e5581 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e5585 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5586 mov ecx, eax */ ecx = eax;
  /* 6e5588 call dword ptr [edx + 0x38] */ { unsigned fd0 = c->fdepth; { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e558bu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); } RC_CHECKFPU(fd0 + 0, 0x6e5588u); }
  /* 6e558b mov ecx, eax */ ecx = eax;
  /* 6e558d call 0x6016c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e5592u); f_6016c0(c); RC_CHECKRET(0x6e5592u, 0x6016c0u, 0x6e5592u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); RC_CHECKFPU(fd0 + 0, 0x6e558du); }
  /* 6e5592 mov edi, eax */ edi = eax;
  /* 6e5594 test edi, edi */ { uint32_t a = edi, b = edi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e5596 je 0x6e5842 */ if (zf) { goto L_6e5842; }
  /* 6e559c mov edx, dword ptr [edi + 8] */ edx = LD32((uint32_t)(edi + 0x8u));
  /* 6e559f shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e55a2 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e55a5 je 0x6e55b0 */ if (zf) { goto L_6e55b0; }
  /* 6e55a7 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e55a9 mov ecx, edi */ ecx = edi;
  /* 6e55ab call 0x4db590 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e55b0u); f_4db590(c); RC_CHECKRET(0x6e55b0u, 0x4db590u, 0x6e55b0u); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e55abu); }
L_6e55b0:
  /* 6e55b0 mov eax, dword ptr [0x938714] */ eax = LD32((uint32_t)(0x938714u));
  /* 6e55b5 mov ecx, dword ptr [edi + 0x14] */ ecx = LD32((uint32_t)(edi + 0x14u));
  /* 6e55b8 mov edx, dword ptr [0x938718] */ edx = LD32((uint32_t)(0x938718u));
  /* 6e55be add ecx, 0x30 */ { uint32_t a = ecx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; }
  /* 6e55c1 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e55c5 fld dword ptr [esp + 0x14] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e55c9 fsub dword ptr [ecx] */ s0 = s0 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e55cb mov eax, dword ptr [0x93871c] */ eax = LD32((uint32_t)(0x93871cu));
  /* 6e55d0 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e55d4 fld dword ptr [esp + 0x18] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e55d8 fsub dword ptr [ecx + 4] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e55db mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e55df fld dword ptr [esp + 0x1c] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e55e3 fsub dword ptr [ecx + 8] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e55e6 fld st(0) */ s3 = (s2);
  /* 6e55e8 fmul st(1) */ s3 = s3 * s2;
  /* 6e55ea fld st(2) */ s4 = (s1);
  /* 6e55ec fmul st(3) */ s4 = s4 * s1;
  /* 6e55ee faddp st(1) */ s3 = s3 + s4; ;
  /* 6e55f0 fld st(3) */ s4 = (s0);
  /* 6e55f2 fmul st(4) */ s4 = s4 * s0;
  /* 6e55f4 faddp st(1) */ s3 = s3 + s4; ;
  /* 6e55f6 fstp st(3) */ s0 = s3; ;
  /* 6e55f8 fstp st(0) */ s2 = s2; ;
  /* 6e55fa fstp st(0) */ s1 = s1; ;
  /* 6e55fc fcom dword ptr [0x871780] */ FCMP(s0, (rc_ff)LDF32((uint32_t)(0x871780u)));
  /* 6e5602 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e5604 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5607 jne 0x6e560d */ if (!zf) { goto L_6e560d; }
  /* 6e5609 xor esi, esi */ { uint32_t a = esi, b = esi, r; r = a ^ b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esi = r; }
  /* 6e560b jmp 0x6e5613 */ goto L_6e5613;
L_6e560d:
  /* 6e560d fstp st(0) */ s0 = s0; ;
  /* 6e560f fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e5613:
  /* 6e5613 mov edx, dword ptr [0x938720] */ edx = LD32((uint32_t)(0x938720u));
  /* 6e5619 mov eax, dword ptr [0x938724] */ eax = LD32((uint32_t)(0x938724u));
  /* 6e561e mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e5622 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e5626 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e5628 mov edx, dword ptr [0x938728] */ edx = LD32((uint32_t)(0x938728u));
  /* 6e562e mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e5632 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e5636 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e5639 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e563d fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e5641 fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e5644 fld st(0) */ s4 = (s3);
  /* 6e5646 fmul st(1) */ s4 = s4 * s3;
  /* 6e5648 fld st(2) */ s5 = (s2);
  /* 6e564a fmul st(3) */ s5 = s5 * s2;
  /* 6e564c faddp st(1) */ s4 = s4 + s5; ;
  /* 6e564e fld st(3) */ s5 = (s1);
  /* 6e5650 fmul st(4) */ s5 = s5 * s1;
  /* 6e5652 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e5654 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4);
  /* 6e5658 fstp st(3) */ s1 = s4; ;
  /* 6e565a fstp st(0) */ s3 = s3; ;
  /* 6e565c fstp st(0) */ s2 = s2; ;
  /* 6e565e fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e5660 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e5662 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5665 jne 0x6e5672 */ if (!zf) { goto L_6e5672; }
  /* 6e5667 fstp st(0) */ s0 = s0; ;
  /* 6e5669 mov esi, 1 */ esi = 0x1u;
  /* 6e566e fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e5672:
  /* 6e5672 mov eax, dword ptr [0x93872c] */ eax = LD32((uint32_t)(0x93872cu));
  /* 6e5677 mov edx, dword ptr [0x938730] */ edx = LD32((uint32_t)(0x938730u));
  /* 6e567d mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e5681 fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e5685 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e5687 mov eax, dword ptr [0x938734] */ eax = LD32((uint32_t)(0x938734u));
  /* 6e568c mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e5690 fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e5694 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e5697 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e569b fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e569f fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e56a2 fld st(0) */ s4 = (s3);
  /* 6e56a4 fmul st(1) */ s4 = s4 * s3;
  /* 6e56a6 fld st(2) */ s5 = (s2);
  /* 6e56a8 fmul st(3) */ s5 = s5 * s2;
  /* 6e56aa faddp st(1) */ s4 = s4 + s5; ;
  /* 6e56ac fld st(3) */ s5 = (s1);
  /* 6e56ae fmul st(4) */ s5 = s5 * s1;
  /* 6e56b0 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e56b2 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4);
  /* 6e56b6 fstp st(3) */ s1 = s4; ;
  /* 6e56b8 fstp st(0) */ s3 = s3; ;
  /* 6e56ba fstp st(0) */ s2 = s2; ;
  /* 6e56bc fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e56be fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e56c0 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e56c3 jne 0x6e56d0 */ if (!zf) { goto L_6e56d0; }
  /* 6e56c5 fstp st(0) */ s0 = s0; ;
  /* 6e56c7 mov esi, 2 */ esi = 0x2u;
  /* 6e56cc fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e56d0:
  /* 6e56d0 mov edx, dword ptr [0x938760] */ edx = LD32((uint32_t)(0x938760u));
  /* 6e56d6 mov eax, dword ptr [0x938764] */ eax = LD32((uint32_t)(0x938764u));
  /* 6e56db mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e56df fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e56e3 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e56e5 mov edx, dword ptr [0x938768] */ edx = LD32((uint32_t)(0x938768u));
  /* 6e56eb mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e56ef fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e56f3 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e56f6 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e56fa fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e56fe fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e5701 fld st(0) */ s4 = (s3);
  /* 6e5703 fmul st(1) */ s4 = s4 * s3;
  /* 6e5705 fld st(2) */ s5 = (s2);
  /* 6e5707 fmul st(3) */ s5 = s5 * s2;
  /* 6e5709 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e570b fld st(3) */ s5 = (s1);
  /* 6e570d fmul st(4) */ s5 = s5 * s1;
  /* 6e570f faddp st(1) */ s4 = s4 + s5; ;
  /* 6e5711 fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4);
  /* 6e5715 fstp st(3) */ s1 = s4; ;
  /* 6e5717 fstp st(0) */ s3 = s3; ;
  /* 6e5719 fstp st(0) */ s2 = s2; ;
  /* 6e571b fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e571d fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e571f test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5722 jne 0x6e572f */ if (!zf) { goto L_6e572f; }
  /* 6e5724 fstp st(0) */ s0 = s0; ;
  /* 6e5726 mov esi, 3 */ esi = 0x3u;
  /* 6e572b fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e572f:
  /* 6e572f mov eax, dword ptr [0x93876c] */ eax = LD32((uint32_t)(0x93876cu));
  /* 6e5734 mov edx, dword ptr [0x938770] */ edx = LD32((uint32_t)(0x938770u));
  /* 6e573a mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e573e fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e5742 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e5744 mov eax, dword ptr [0x938774] */ eax = LD32((uint32_t)(0x938774u));
  /* 6e5749 mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e574d fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e5751 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e5754 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e5758 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e575c fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e575f fld st(0) */ s4 = (s3);
  /* 6e5761 fmul st(1) */ s4 = s4 * s3;
  /* 6e5763 fld st(2) */ s5 = (s2);
  /* 6e5765 fmul st(3) */ s5 = s5 * s2;
  /* 6e5767 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e5769 fld st(3) */ s5 = (s1);
  /* 6e576b fmul st(4) */ s5 = s5 * s1;
  /* 6e576d faddp st(1) */ s4 = s4 + s5; ;
  /* 6e576f fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4);
  /* 6e5773 fstp st(3) */ s1 = s4; ;
  /* 6e5775 fstp st(0) */ s3 = s3; ;
  /* 6e5777 fstp st(0) */ s2 = s2; ;
  /* 6e5779 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e577b fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e577d test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5780 jne 0x6e578d */ if (!zf) { goto L_6e578d; }
  /* 6e5782 fstp st(0) */ s0 = s0; ;
  /* 6e5784 mov esi, 4 */ esi = 0x4u;
  /* 6e5789 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e578d:
  /* 6e578d mov edx, dword ptr [0x938778] */ edx = LD32((uint32_t)(0x938778u));
  /* 6e5793 mov eax, dword ptr [0x93877c] */ eax = LD32((uint32_t)(0x93877cu));
  /* 6e5798 mov dword ptr [esp + 0x14], edx */ ST32((uint32_t)(esp + 0x14u), edx);
  /* 6e579c fld dword ptr [esp + 0x14] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e57a0 fsub dword ptr [ecx] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e57a2 mov edx, dword ptr [0x938780] */ edx = LD32((uint32_t)(0x938780u));
  /* 6e57a8 mov dword ptr [esp + 0x18], eax */ ST32((uint32_t)(esp + 0x18u), eax);
  /* 6e57ac fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e57b0 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e57b3 mov dword ptr [esp + 0x1c], edx */ ST32((uint32_t)(esp + 0x1cu), edx);
  /* 6e57b7 fld dword ptr [esp + 0x1c] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e57bb fsub dword ptr [ecx + 8] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e57be fld st(0) */ s4 = (s3);
  /* 6e57c0 fmul st(1) */ s4 = s4 * s3;
  /* 6e57c2 fld st(2) */ s5 = (s2);
  /* 6e57c4 fmul st(3) */ s5 = s5 * s2;
  /* 6e57c6 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e57c8 fld st(3) */ s5 = (s1);
  /* 6e57ca fmul st(4) */ s5 = s5 * s1;
  /* 6e57cc faddp st(1) */ s4 = s4 + s5; ;
  /* 6e57ce fst dword ptr [esp + 0xc] */ STF32((uint32_t)(esp + 0xcu), s4);
  /* 6e57d2 fstp st(3) */ s1 = s4; ;
  /* 6e57d4 fstp st(0) */ s3 = s3; ;
  /* 6e57d6 fstp st(0) */ s2 = s2; ;
  /* 6e57d8 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e57da fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e57dc test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e57df jne 0x6e57ec */ if (!zf) { goto L_6e57ec; }
  /* 6e57e1 fstp st(0) */ s0 = s0; ;
  /* 6e57e3 mov esi, 5 */ esi = 0x5u;
  /* 6e57e8 fld dword ptr [esp + 0xc] */ s0 = ((rc_ff)LDF32((uint32_t)(esp + 0xcu)));
L_6e57ec:
  /* 6e57ec mov eax, dword ptr [0x938784] */ eax = LD32((uint32_t)(0x938784u));
  /* 6e57f1 mov edx, dword ptr [0x938788] */ edx = LD32((uint32_t)(0x938788u));
  /* 6e57f7 mov dword ptr [esp + 0x14], eax */ ST32((uint32_t)(esp + 0x14u), eax);
  /* 6e57fb mov eax, dword ptr [0x93878c] */ eax = LD32((uint32_t)(0x93878cu));
  /* 6e5800 mov dword ptr [esp + 0x1c], eax */ ST32((uint32_t)(esp + 0x1cu), eax);
  /* 6e5804 fld dword ptr [esp + 0x1c] */ s1 = ((rc_ff)LDF32((uint32_t)(esp + 0x1cu)));
  /* 6e5808 fsub dword ptr [ecx + 8] */ s1 = s1 - (rc_ff)LDF32((uint32_t)(ecx + 0x8u));
  /* 6e580b mov dword ptr [esp + 0x18], edx */ ST32((uint32_t)(esp + 0x18u), edx);
  /* 6e580f fld dword ptr [esp + 0x18] */ s2 = ((rc_ff)LDF32((uint32_t)(esp + 0x18u)));
  /* 6e5813 fsub dword ptr [ecx + 4] */ s2 = s2 - (rc_ff)LDF32((uint32_t)(ecx + 0x4u));
  /* 6e5816 fld dword ptr [esp + 0x14] */ s3 = ((rc_ff)LDF32((uint32_t)(esp + 0x14u)));
  /* 6e581a fsub dword ptr [ecx] */ s3 = s3 - (rc_ff)LDF32((uint32_t)(ecx));
  /* 6e581c fld st(0) */ s4 = (s3);
  /* 6e581e fmul st(1) */ s4 = s4 * s3;
  /* 6e5820 fld st(2) */ s5 = (s2);
  /* 6e5822 fmul st(3) */ s5 = s5 * s2;
  /* 6e5824 faddp st(1) */ s4 = s4 + s5; ;
  /* 6e5826 fld st(3) */ s5 = (s1);
  /* 6e5828 fmul st(4) */ s5 = s5 * s1;
  /* 6e582a faddp st(1) */ s4 = s4 + s5; ;
  /* 6e582c fstp st(3) */ s1 = s4; ;
  /* 6e582e fstp st(0) */ s3 = s3; ;
  /* 6e5830 fstp st(0) */ s2 = s2; ;
  /* 6e5832 fcomp st(1) */ FCMP(s1, s0); ;
  /* 6e5834 fnstsw ax */ eax = (eax & 0xffff0000u) | (((uint32_t)(FSWS(1)) & 0xffffu) << 0);
  /* 6e5836 fstp st(0) */ s0 = s0; ;
  /* 6e5838 test ah, 0x41 */ { uint32_t a = ((eax >> 8) & 0xffu), b = 0x41u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e583b jne 0x6e5842 */ if (!zf) { goto L_6e5842; }
  /* 6e583d mov esi, 6 */ esi = 0x6u;
L_6e5842:
  /* 6e5842 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5844 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5845 mov ecx, dword ptr [0x96e46c] */ ecx = LD32((uint32_t)(0x96e46cu));
  /* 6e584b mov eax, esp */ eax = esp;
  /* 6e584d mov dword ptr [esp + 0x18], esp */ ST32((uint32_t)(esp + 0x18u), esp);
  /* 6e5851 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5853 mov ecx, ebx */ ecx = ebx;
  /* 6e5855 mov dword ptr [esp + 0x30], 0xffffffff */ ST32((uint32_t)(esp + 0x30u), 0xffffffffu);
  /* 6e585d call 0x6bd4c0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5862u); fi_6bd4c0(c); RC_CHECKRET(0x6e5862u, 0x6bd4c0u, 0x6e5862u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax); RC_CHECKFPU(fd0 + 0, 0x6e585du); }
  /* 6e5862 mov ecx, eax */ ecx = eax;
  /* 6e5864 call 0x6a3390 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e5869u); f_6a3390(c); RC_CHECKRET(0x6e5869u, 0x6a3390u, 0x6e5869u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e5864u); }
  /* 6e5869 cmp esi, -1 */ { uint32_t a = esi, b = 0xffffffffu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e586c mov edi, eax */ edi = eax;
  /* 6e586e je 0x6e58b5 */ if (zf) { goto L_6e58b5; }
  /* 6e5870 cmp esi, 3 */ { uint32_t a = esi, b = 0x3u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e5873 jge 0x6e5883 */ if ((sf==of)) { goto L_6e5883; }
  /* 6e5875 lea edx, [esi + esi*2] */ edx = (uint32_t)(esi + esi*2);
  /* 6e5878 lea eax, [edx*4 + 0x938714] */ eax = (uint32_t)(edx*4 + 0x938714u);
  /* 6e587f mov edx, eax */ edx = eax;
  /* 6e5881 jmp 0x6e5890 */ goto L_6e5890;
L_6e5883:
  /* 6e5883 lea eax, [esi + esi*2 - 9] */ eax = (uint32_t)(esi + esi*2 + 0xfffffff7u);
  /* 6e5887 lea ecx, [eax*4 + 0x938760] */ ecx = (uint32_t)(eax*4 + 0x938760u);
  /* 6e588e mov edx, ecx */ edx = ecx;
L_6e5890:
  /* 6e5890 mov eax, dword ptr [edx] */ eax = LD32((uint32_t)(edx));
  /* 6e5892 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e5895 mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e5898 add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e589b mov dword ptr [edi], eax */ ST32((uint32_t)(edi), eax);
  /* 6e589d mov dword ptr [edi + 4], ecx */ ST32((uint32_t)(edi + 0x4u), ecx);
  /* 6e58a0 mov dword ptr [edi + 8], edx */ ST32((uint32_t)(edi + 0x8u), edx);
  /* 6e58a3 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e58a7 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e58ae pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e58af pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e58b0 pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e58b1 add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e58b4 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e5530u); RC_RETCHK(esi, 0x6e5530u); RC_RETCHK(edi, 0x6e5530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
L_6e58b5:
  /* 6e58b5 mov ecx, ebx */ ecx = ebx;
  /* 6e58b7 call 0x6bd4f0 */ { unsigned fd0 = c->fdepth; SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(18373)) { c->esp -= 4; ST32(c->esp, 0x6e58bcu); f_6bd4f0(c); RC_CHECKRET(0x6e58bcu, 0x6bd4f0u, 0x6e58bcu); } else rc_native(c, 0x6bd4f0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi); RC_CHECKFPU(fd0 + 0, 0x6e58b7u); }
  /* 6e58bc mov ecx, dword ptr [eax] */ ecx = LD32((uint32_t)(eax));
  /* 6e58be add edi, 0x20 */ { uint32_t a = edi, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edi = r; }
  /* 6e58c1 mov dword ptr [edi], ecx */ ST32((uint32_t)(edi), ecx);
  /* 6e58c3 mov edx, dword ptr [eax + 4] */ edx = LD32((uint32_t)(eax + 0x4u));
  /* 6e58c6 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e58ca mov dword ptr [edi + 4], edx */ ST32((uint32_t)(edi + 0x4u), edx);
  /* 6e58cd mov eax, dword ptr [eax + 8] */ eax = LD32((uint32_t)(eax + 0x8u));
  /* 6e58d0 mov dword ptr [edi + 8], eax */ ST32((uint32_t)(edi + 0x8u), eax);
  /* 6e58d3 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e58d4 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e58d5 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e58dc pop ebx */ { uint32_t v = LD32(esp); esp += 4; ebx = v; }
  /* 6e58dd add esp, 0x20 */ { uint32_t a = esp, b = 0x20u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e58e0 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ebx, 0x6e5530u); RC_RETCHK(esi, 0x6e5530u); RC_RETCHK(edi, 0x6e5530u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e58f0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19559);
  /* 6e58f0 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e58f4 sub esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e58f7 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e58f8 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e58f9 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e58fa mov esi, ecx */ esi = ecx;
  /* 6e58fc call 0x6bd3e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18361)) { c->esp -= 4; ST32(c->esp, 0x6e5901u); fi_6bd3e0(c); RC_CHECKRET(0x6e5901u, 0x6bd3e0u, 0x6e5901u); } else rc_native(c, 0x6bd3e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5901 mov byte ptr [esi + 0x20], 1 */ ST8((uint32_t)(esi + 0x20u), 0x1u);
  /* 6e5905 mov edi, dword ptr [esi + 0xc] */ edi = LD32((uint32_t)(esi + 0xcu));
  /* 6e5908 mov ecx, dword ptr [edi + 8] */ ecx = LD32((uint32_t)(edi + 0x8u));
  /* 6e590b shr ecx, 0x1c */ { uint32_t a = ecx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); ecx = r; } }
  /* 6e590e test cl, 1 */ { uint32_t a = (ecx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5911 je 0x6e591c */ if (zf) { goto L_6e591c; }
  /* 6e5913 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5915 mov ecx, edi */ ecx = edi;
  /* 6e5917 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e591cu); f_4db590(c); RC_CHECKRET(0x6e591cu, 0x4db590u, 0x6e591cu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e591c:
  /* 6e591c mov edx, dword ptr [edi + 0x14] */ edx = LD32((uint32_t)(edi + 0x14u));
  /* 6e591f add edx, 0x30 */ { uint32_t a = edx, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; }
  /* 6e5922 mov ecx, dword ptr [edx] */ ecx = LD32((uint32_t)(edx));
  /* 6e5924 lea eax, [esi + 0x3c] */ eax = (uint32_t)(esi + 0x3cu);
  /* 6e5927 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5929 mov ecx, dword ptr [edx + 4] */ ecx = LD32((uint32_t)(edx + 0x4u));
  /* 6e592c mov dword ptr [eax + 4], ecx */ ST32((uint32_t)(eax + 0x4u), ecx);
  /* 6e592f mov edx, dword ptr [edx + 8] */ edx = LD32((uint32_t)(edx + 0x8u));
  /* 6e5932 mov dword ptr [eax + 8], edx */ ST32((uint32_t)(eax + 0x8u), edx);
  /* 6e5935 lea eax, [esi + 0x30] */ eax = (uint32_t)(esi + 0x30u);
  /* 6e5938 mov dword ptr [esp + 8], 0xc0a00000 */ ST32((uint32_t)(esp + 0x8u), 0xc0a00000u);
  /* 6e5940 mov ecx, dword ptr [esp + 8] */ ecx = LD32((uint32_t)(esp + 0x8u));
  /* 6e5944 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5946 mov dword ptr [esp + 0xc], 0xc2c5b333 */ ST32((uint32_t)(esp + 0xcu), 0xc2c5b333u);
  /* 6e594e mov edx, dword ptr [esp + 0xc] */ edx = LD32((uint32_t)(esp + 0xcu));
  /* 6e5952 mov dword ptr [esp + 0x10], 0x454fb000 */ ST32((uint32_t)(esp + 0x10u), 0x454fb000u);
  /* 6e595a mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e595e mov dword ptr [eax + 4], edx */ ST32((uint32_t)(eax + 0x4u), edx);
  /* 6e5961 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e5962 mov dword ptr [esi + 0x2c], 0x41700000 */ ST32((uint32_t)(esi + 0x2cu), 0x41700000u);
  /* 6e5969 mov dword ptr [eax + 8], ecx */ ST32((uint32_t)(eax + 0x8u), ecx);
  /* 6e596c pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e596d add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5970 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e58f0u); RC_RETCHK(edi, 0x6e58f0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5980(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19560);
  /* 6e5980 jmp 0x69ee80 */ SYNC_OUT; rc_tail(c, 0x69ee80u); return;
}

void f_6e5990(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19561);
  /* 6e5990 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5991 mov ecx, dword ptr [0x96e564] */ ecx = LD32((uint32_t)(0x96e564u));
  /* 6e5997 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e599a mov eax, esp */ eax = esp;
  /* 6e599c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e599e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e59a2 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e59a6 mov dword ptr [eax + 4], 0x39 */ ST32((uint32_t)(eax + 0x4u), 0x39u);
  /* 6e59ad call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e59b2u); f_6d6e20(c); RC_CHECKRET(0x6e59b2u, 0x6d6e20u, 0x6e59b2u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e59b2 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e59b3 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5990u); RC_RETCHK(ebp, 0x6e5990u); RC_RETCHK(esi, 0x6e5990u); RC_RETCHK(edi, 0x6e5990u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e59c0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19562);
  /* 6e59c0 sub esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e59c3 mov edx, dword ptr [0x96c0e4] */ edx = LD32((uint32_t)(0x96c0e4u));
  /* 6e59c9 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e59ca push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e59cc push 0x9388c8 */ { uint32_t v = 0x9388c8u; esp -= 4; ST32(esp, v); }
  /* 6e59d1 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e59d2 mov eax, esp */ eax = esp;
  /* 6e59d4 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e59d8 mov dword ptr [eax], edx */ ST32((uint32_t)(eax), edx);
  /* 6e59da mov ecx, dword ptr [ecx + 8] */ ecx = LD32((uint32_t)(ecx + 0x8u));
  /* 6e59dd call 0x6cdff0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebp = ebp, RC_POISON(eax), RC_POISON(ebx), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18775)) { c->esp -= 4; ST32(c->esp, 0x6e59e2u); f_6cdff0(c); RC_CHECKRET(0x6e59e2u, 0x6cdff0u, 0x6e59e2u); } else rc_native(c, 0x6cdff0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebp = c->ebp);
  /* 6e59e2 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e59e4 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e59e5 push 0 */ { uint32_t v = 0x0u; esp -= 4; ST32(esp, v); }
  /* 6e59e7 lea ecx, [esp + 0x10] */ ecx = (uint32_t)(esp + 0x10u);
  /* 6e59eb call 0x547a00 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(9090)) { c->esp -= 4; ST32(c->esp, 0x6e59f0u); f_547a00(c); RC_CHECKRET(0x6e59f0u, 0x547a00u, 0x6e59f0u); } else rc_native(c, 0x547a00u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e59f0 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e59f4 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6e59f9u); fi_50db50(c); RC_CHECKRET(0x6e59f9u, 0x50db50u, 0x6e59f9u); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e59f9 push 0x37 */ { uint32_t v = 0x37u; esp -= 4; ST32(esp, v); }
  /* 6e59fb push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e59fc mov ecx, dword ptr [esp + 0xc] */ ecx = LD32((uint32_t)(esp + 0xcu));
  /* 6e5a00 mov eax, esp */ eax = esp;
  /* 6e5a02 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5a04 lea ecx, [esp + 0x14] */ ecx = (uint32_t)(esp + 0x14u);
  /* 6e5a08 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e5a0c call 0x4201e0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(662)) { c->esp -= 4; ST32(c->esp, 0x6e5a11u); fi_4201e0(c); RC_CHECKRET(0x6e5a11u, 0x4201e0u, 0x6e5a11u); } else rc_native(c, 0x4201e0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6e5a11 mov esi, dword ptr [esp + 0x18] */ esi = LD32((uint32_t)(esp + 0x18u));
  /* 6e5a15 mov ecx, esi */ ecx = esi;
  /* 6e5a17 call 0x50db50 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(7535)) { c->esp -= 4; ST32(c->esp, 0x6e5a1cu); fi_50db50(c); RC_CHECKRET(0x6e5a1cu, 0x50db50u, 0x6e5a1cu); } else rc_native(c, 0x50db50u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5a1c lea edx, [esp + 0xc] */ edx = (uint32_t)(esp + 0xcu);
  /* 6e5a20 push edx */ { uint32_t v = edx; esp -= 4; ST32(esp, v); }
  /* 6e5a21 mov ecx, esi */ ecx = esi;
  /* 6e5a23 call 0x4201c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(661)) { c->esp -= 4; ST32(c->esp, 0x6e5a28u); fi_4201c0(c); RC_CHECKRET(0x6e5a28u, 0x4201c0u, 0x6e5a28u); } else rc_native(c, 0x4201c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, edx = c->edx);
  /* 6e5a28 mov eax, esi */ eax = esi;
  /* 6e5a2a pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5a2b add esp, 0x10 */ { uint32_t a = esp, b = 0x10u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5a2e ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e59c0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5a40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19563);
  /* 6e5a40 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e5a46 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5a48 push 0x840f53 */ { uint32_t v = 0x840f53u; esp -= 4; ST32(esp, v); }
  /* 6e5a4d push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5a4e mov eax, dword ptr [esp + 0x10] */ eax = LD32((uint32_t)(esp + 0x10u));
  /* 6e5a52 mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e5a59 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5a5a push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5a5b mov esi, ecx */ esi = ecx;
  /* 6e5a5d call 0x6bd4a0 */ SYNC_OUT_SEL(c->esp = esp, RC_POISON(eax), RC_POISON(ecx), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18369)) { c->esp -= 4; ST32(c->esp, 0x6e5a62u); fi_6bd4a0(c); RC_CHECKRET(0x6e5a62u, 0x6bd4a0u, 0x6e5a62u); } else rc_native(c, 0x6bd4a0u); SYNC_IN_SEL(esp = c->esp);
  /* 6e5a62 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5a64 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5a65 mov ecx, dword ptr [0x96e564] */ ecx = LD32((uint32_t)(0x96e564u));
  /* 6e5a6b mov eax, esp */ eax = esp;
  /* 6e5a6d mov dword ptr [esp + 0x1c], esp */ ST32((uint32_t)(esp + 0x1cu), esp);
  /* 6e5a71 mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5a73 mov ecx, esi */ ecx = esi;
  /* 6e5a75 mov dword ptr [esp + 0x14], 0xffffffff */ ST32((uint32_t)(esp + 0x14u), 0xffffffffu);
  /* 6e5a7d call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5a82u); fi_6bd4c0(c); RC_CHECKRET(0x6e5a82u, 0x6bd4c0u, 0x6e5a82u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5a82 mov ecx, eax */ ecx = eax;
  /* 6e5a84 call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e5a89u); f_6a3390(c); RC_CHECKRET(0x6e5a89u, 0x6a3390u, 0x6e5a89u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e5a89 mov ecx, dword ptr [esp + 4] */ ecx = LD32((uint32_t)(esp + 0x4u));
  /* 6e5a8d mov byte ptr [eax + 0x20], 0 */ ST8((uint32_t)(eax + 0x20u), 0x0u);
  /* 6e5a91 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e5a98 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5a99 add esp, 0xc */ { uint32_t a = esp, b = 0xcu, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5a9c ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e5a40u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5aa0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19564);
  /* 6e5aa0 push -1 */ { uint32_t v = 0xffffffffu; esp -= 4; ST32(esp, v); }
  /* 6e5aa2 push 0x840f65 */ { uint32_t v = 0x840f65u; esp -= 4; ST32(esp, v); }
  /* 6e5aa7 mov eax, dword ptr fs:[0] */ eax = LD32((uint32_t)(c->fsbase));
  /* 6e5aad push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5aae mov dword ptr fs:[0], esp */ ST32((uint32_t)(c->fsbase), esp);
  /* 6e5ab5 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5ab8 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5ab9 push edi */ { uint32_t v = edi; esp -= 4; ST32(esp, v); }
  /* 6e5aba push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5abc push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5abd mov edi, ecx */ edi = ecx;
  /* 6e5abf mov ecx, dword ptr [0x96c1b4] */ ecx = LD32((uint32_t)(0x96c1b4u));
  /* 6e5ac5 mov eax, esp */ eax = esp;
  /* 6e5ac7 mov dword ptr [esp + 0x10], esp */ ST32((uint32_t)(esp + 0x10u), esp);
  /* 6e5acb mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5acd mov ecx, edi */ ecx = edi;
  /* 6e5acf mov dword ptr [esp + 0x20], 0xffffffff */ ST32((uint32_t)(esp + 0x20u), 0xffffffffu);
  /* 6e5ad7 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5adcu); fi_6bd4c0(c); RC_CHECKRET(0x6e5adcu, 0x6bd4c0u, 0x6e5adcu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5adc mov ecx, eax */ ecx = eax;
  /* 6e5ade call 0x6a3390 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17852)) { c->esp -= 4; ST32(c->esp, 0x6e5ae3u); f_6a3390(c); RC_CHECKRET(0x6e5ae3u, 0x6a3390u, 0x6e5ae3u); } else rc_native(c, 0x6a3390u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e5ae3 mov edx, dword ptr [eax] */ edx = LD32((uint32_t)(eax));
  /* 6e5ae5 lea ecx, [esp + 0xc] */ ecx = (uint32_t)(esp + 0xcu);
  /* 6e5ae9 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5aea mov ecx, eax */ ecx = eax;
  /* 6e5aec call dword ptr [edx + 0x38] */ { uint32_t t = LD32((uint32_t)(edx + 0x38u)); SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); rc_call(c, t, 0x6e5aefu); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx); }
  /* 6e5aef mov ecx, eax */ ecx = eax;
  /* 6e5af1 call 0x6016c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, RC_POISON(eax), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(13391)) { c->esp -= 4; ST32(c->esp, 0x6e5af6u); f_6016c0(c); RC_CHECKRET(0x6e5af6u, 0x6016c0u, 0x6e5af6u); } else rc_native(c, 0x6016c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5af6 mov esi, eax */ esi = eax;
  /* 6e5af8 test esi, esi */ { uint32_t a = esi, b = esi, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); }
  /* 6e5afa je 0x6e5b33 */ if (zf) { goto L_6e5b33; }
  /* 6e5afc mov ecx, edi */ ecx = edi;
  /* 6e5afe call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5b03u); fi_6bd4c0(c); RC_CHECKRET(0x6e5b03u, 0x6bd4c0u, 0x6e5b03u); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5b03 mov ecx, eax */ ecx = eax;
  /* 6e5b05 call 0x6a3590 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->edi = edi, RC_POISON(eax), RC_POISON(esi)); if (RC_ON(17854)) { c->esp -= 4; ST32(c->esp, 0x6e5b0au); f_6a3590(c); RC_CHECKRET(0x6e5b0au, 0x6a3590u, 0x6e5b0au); } else rc_native(c, 0x6a3590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, edi = c->edi);
  /* 6e5b0a mov edx, dword ptr [esi + 8] */ edx = LD32((uint32_t)(esi + 0x8u));
  /* 6e5b0d shr edx, 0x1c */ { uint32_t a = edx, n = 0x1cu & 31, r; if (n) { r = n < 32 ? a >> n : 0; cf = (a >> (n - 1)) & 1; of = ((a >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); edx = r; } }
  /* 6e5b10 test dl, 1 */ { uint32_t a = (edx & 0xffu), b = 0x1u, r; r = a & b; cf = 0; of = 0; zf = r == 0; sf = ((r >> 7) & 1); pf = PARITY(r); }
  /* 6e5b13 je 0x6e5b1e */ if (zf) { goto L_6e5b1e; }
  /* 6e5b15 push 1 */ { uint32_t v = 0x1u; esp -= 4; ST32(esp, v); }
  /* 6e5b17 mov ecx, esi */ ecx = esi;
  /* 6e5b19 call 0x4db590 */ SYNC_OUT_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); if (RC_ON(6504)) { c->esp -= 4; ST32(c->esp, 0x6e5b1eu); f_4db590(c); RC_CHECKRET(0x6e5b1eu, 0x4db590u, 0x6e5b1eu); } else rc_native(c, 0x4db590u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp, esi = c->esi, edi = c->edi);
L_6e5b1e:
  /* 6e5b1e mov eax, dword ptr [esi + 0x14] */ eax = LD32((uint32_t)(esi + 0x14u));
  /* 6e5b21 add eax, 0x30 */ { uint32_t a = eax, b = 0x30u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); eax = r; }
  /* 6e5b24 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5b25 mov ecx, edi */ ecx = edi;
  /* 6e5b27 call 0x6bd4c0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18371)) { c->esp -= 4; ST32(c->esp, 0x6e5b2cu); fi_6bd4c0(c); RC_CHECKRET(0x6e5b2cu, 0x6bd4c0u, 0x6e5b2cu); } else rc_native(c, 0x6bd4c0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5b2c mov ecx, eax */ ecx = eax;
  /* 6e5b2e call 0x6b4840 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, RC_POISON(eax), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18081)) { c->esp -= 4; ST32(c->esp, 0x6e5b33u); f_6b4840(c); RC_CHECKRET(0x6e5b33u, 0x6b4840u, 0x6e5b33u); } else rc_native(c, 0x6b4840u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, ebp = c->ebp);
L_6e5b33:
  /* 6e5b33 mov ecx, dword ptr [esp + 0x20] */ ecx = LD32((uint32_t)(esp + 0x20u));
  /* 6e5b37 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5b38 mov ecx, edi */ ecx = edi;
  /* 6e5b3a call 0x6bd5a0 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18379)) { c->esp -= 4; ST32(c->esp, 0x6e5b3fu); fi_6bd5a0(c); RC_CHECKRET(0x6e5b3fu, 0x6bd5a0u, 0x6e5b3fu); } else rc_native(c, 0x6bd5a0u); SYNC_IN_SEL(esp = c->esp, eax = c->eax);
  /* 6e5b3f mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e5b43 pop edi */ { uint32_t v = LD32(esp); esp += 4; edi = v; }
  /* 6e5b44 mov dword ptr fs:[0], ecx */ ST32((uint32_t)(c->fsbase), ecx);
  /* 6e5b4b pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5b4c add esp, 0x14 */ { uint32_t a = esp, b = 0x14u, r; r = (a + b) & 0xffffffffu; cf = r < a; of = ((((a ^ r) & (b ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5b4f ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(esi, 0x6e5aa0u); RC_RETCHK(edi, 0x6e5aa0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5b60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19565);
  /* 6e5b60 push ecx */ { uint32_t v = ecx; esp -= 4; ST32(esp, v); }
  /* 6e5b61 mov ecx, dword ptr [0x96e564] */ ecx = LD32((uint32_t)(0x96e564u));
  /* 6e5b67 sub esp, 8 */ { uint32_t a = esp, b = 0x8u, r; r = (a - b) & 0xffffffffu; cf = a < b; of = ((((a ^ b) & (a ^ r)) >> 31) & 1); zf = r == 0; sf = ((r >> 31) & 1); pf = PARITY(r); esp = r; }
  /* 6e5b6a mov eax, esp */ eax = esp;
  /* 6e5b6c mov dword ptr [eax], ecx */ ST32((uint32_t)(eax), ecx);
  /* 6e5b6e mov ecx, dword ptr [esp + 0x10] */ ecx = LD32((uint32_t)(esp + 0x10u));
  /* 6e5b72 mov dword ptr [esp + 8], esp */ ST32((uint32_t)(esp + 0x8u), esp);
  /* 6e5b76 mov dword ptr [eax + 4], 0x39 */ ST32((uint32_t)(eax + 0x4u), 0x39u);
  /* 6e5b7d call 0x6d6e20 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(18912)) { c->esp -= 4; ST32(c->esp, 0x6e5b82u); f_6d6e20(c); RC_CHECKRET(0x6e5b82u, 0x6d6e20u, 0x6e5b82u); } else rc_native(c, 0x6d6e20u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx, edx = c->edx);
  /* 6e5b82 pop ecx */ { uint32_t v = LD32(esp); esp += 4; ecx = v; }
  /* 6e5b83 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(ebx, 0x6e5b60u); RC_RETCHK(ebp, 0x6e5b60u); RC_RETCHK(esi, 0x6e5b60u); RC_RETCHK(edi, 0x6e5b60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->edx = edx, c->ebx = ebx, c->ebp = ebp, c->esi = esi, c->edi = edi); return;
}

void f_6e5b90(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19566);
  /* 6e5b90 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e5ba0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19567);
  /* 6e5ba0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e5bb0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19568);
  /* 6e5bb0 mov eax, 0x73 */ eax = 0x73u;
  /* 6e5bb5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5bb0u); RC_RETCHK(edx, 0x6e5bb0u); RC_RETCHK(ebx, 0x6e5bb0u); RC_RETCHK(ebp, 0x6e5bb0u); RC_RETCHK(esi, 0x6e5bb0u); RC_RETCHK(edi, 0x6e5bb0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5bc0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19569);
  /* 6e5bc0 jmp 0x454390 */ SYNC_OUT; rc_tail(c, 0x454390u); return;
}

void f_6e5bd0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19570);
  /* 6e5bd0 jmp 0x476ab0 */ SYNC_OUT; rc_tail(c, 0x476ab0u); return;
}

void f_6e5be0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19571);
  /* 6e5be0 mov eax, 0x69 */ eax = 0x69u;
  /* 6e5be5 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5be0u); RC_RETCHK(edx, 0x6e5be0u); RC_RETCHK(ebx, 0x6e5be0u); RC_RETCHK(ebp, 0x6e5be0u); RC_RETCHK(esi, 0x6e5be0u); RC_RETCHK(edi, 0x6e5be0u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5bf0(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19572);
  /* 6e5bf0 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e5c00(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19573);
  /* 6e5c00 mov eax, 0x66 */ eax = 0x66u;
  /* 6e5c05 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5c00u); RC_RETCHK(edx, 0x6e5c00u); RC_RETCHK(ebx, 0x6e5c00u); RC_RETCHK(ebp, 0x6e5c00u); RC_RETCHK(esi, 0x6e5c00u); RC_RETCHK(edi, 0x6e5c00u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5c10(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19574);
  /* 6e5c10 mov eax, 0x75 */ eax = 0x75u;
  /* 6e5c15 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5c10u); RC_RETCHK(edx, 0x6e5c10u); RC_RETCHK(ebx, 0x6e5c10u); RC_RETCHK(ebp, 0x6e5c10u); RC_RETCHK(esi, 0x6e5c10u); RC_RETCHK(edi, 0x6e5c10u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5c20(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19575);
  /* 6e5c20 mov eax, 0x7b */ eax = 0x7bu;
  /* 6e5c25 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5c20u); RC_RETCHK(edx, 0x6e5c20u); RC_RETCHK(ebx, 0x6e5c20u); RC_RETCHK(ebp, 0x6e5c20u); RC_RETCHK(esi, 0x6e5c20u); RC_RETCHK(edi, 0x6e5c20u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5c30(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19576);
  /* 6e5c30 jmp 0x6d6f80 */ SYNC_OUT; rc_tail(c, 0x6d6f80u); return;
}

void f_6e5c40(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19577);
  /* 6e5c40 jmp 0x6d6fa0 */ SYNC_OUT; rc_tail(c, 0x6d6fa0u); return;
}

void f_6e5c50(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19578);
  /* 6e5c50 mov eax, 0x67 */ eax = 0x67u;
  /* 6e5c55 ret  */ c->target = LD32(esp); esp += 4; RC_RETCHK(ecx, 0x6e5c50u); RC_RETCHK(edx, 0x6e5c50u); RC_RETCHK(ebx, 0x6e5c50u); RC_RETCHK(ebp, 0x6e5c50u); RC_RETCHK(esi, 0x6e5c50u); RC_RETCHK(edi, 0x6e5c50u); SYNC_RET_SEL(c->esp = esp, c->eax = eax); return;
}

void f_6e5c60(Ctx* restrict c) {
  uint32_t eax = c->eax, ecx = c->ecx, edx = c->edx, ebx = c->ebx, esp = c->esp, ebp = c->ebp, esi = c->esi, edi = c->edi;
  uint32_t cf = 0, zf = 0, sf = 0, of = 0, pf = 0, fcc = 0;
  (void)cf; (void)zf; (void)sf; (void)of; (void)pf; (void)fcc;
  RC_RETSAVE;
  RC_HIT(19579);
  /* 6e5c60 mov eax, dword ptr [esp + 4] */ eax = LD32((uint32_t)(esp + 0x4u));
  /* 6e5c64 push esi */ { uint32_t v = esi; esp -= 4; ST32(esp, v); }
  /* 6e5c65 push eax */ { uint32_t v = eax; esp -= 4; ST32(esp, v); }
  /* 6e5c66 mov esi, ecx */ esi = ecx;
  /* 6e5c68 call 0x447340 */ SYNC_OUT_SEL(c->esp = esp, c->ecx = ecx, RC_POISON(eax), RC_POISON(edx), RC_POISON(ebx), RC_POISON(ebp), RC_POISON(esi), RC_POISON(edi)); if (RC_ON(2215)) { c->esp -= 4; ST32(c->esp, 0x6e5c6du); f_447340(c); RC_CHECKRET(0x6e5c6du, 0x447340u, 0x6e5c6du); } else rc_native(c, 0x447340u); SYNC_IN_SEL(esp = c->esp, eax = c->eax, ecx = c->ecx);
  /* 6e5c6d mov dword ptr [esi], 0x874e28 */ ST32((uint32_t)(esi), 0x874e28u);
  /* 6e5c73 mov eax, esi */ eax = esi;
  /* 6e5c75 pop esi */ { uint32_t v = LD32(esp); esp += 4; esi = v; }
  /* 6e5c76 ret 4 */ c->target = LD32(esp); esp += 8; RC_RETCHK(edx, 0x6e5c60u); RC_RETCHK(ebx, 0x6e5c60u); RC_RETCHK(ebp, 0x6e5c60u); RC_RETCHK(esi, 0x6e5c60u); RC_RETCHK(edi, 0x6e5c60u); SYNC_RET_SEL(c->esp = esp, c->eax = eax, c->ecx = ecx, c->esi = esi); return;
}

